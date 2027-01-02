// Base Vehicle, Vehicle::DoorsAndSeats, TurretPlatform, and Moto implementations.

#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/Audio/VehicleAudio.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/Vehicle/Vehicle.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>
#include <vector>

// Extracted own-field helpers in TU15_SceneTweakerAndAudio.cpp
void g4_Vehicle_InitOwnFields(uint32_t *self);
void g4_Moto_InitOwnFields(uint32_t *self);
void g4_Moto_DestroyOwnFields(uint32_t *self);

// Already-migrated helpers defined in VehicleAudio.cpp / LevelObject.cpp
namespace VehicleAudio {
void SetupLodNodes(Vehicle *vehicle); // 0x888850
void OnVehicleDestroyed(Vehicle *vehicle); // 0x886a00
} // namespace VehicleAudio
uint8_t LevelObject_SetLodIndex(LevelObject *self, uint8_t lod); // 0xc16310

extern "C" {
void   *sub_8A6700(char *a1, uint8_t a2);
// Out-of-scope external Recovered/*.c callees (non-virtual TU15 / glf / Glitch helpers)
void    g4r_874f10(int32_t *a1, int32_t a2);
int32_t g4r_c81720();
int32_t g4r_e22b20(uint32_t *self, uint32_t *paramName, int32_t flags);
void    g4r_e4b900(char ****self);
}

namespace {

// ============================================================================
// Constants & binary-layout local view structs
// ============================================================================

constexpr float kKmhToMs = 0.2777778f;
constexpr float kKmhToCms = 27.777779f;
constexpr float kCmToMeters = 0.01f;
constexpr float kMsToSec = 0.001f;
constexpr float kDegToRad = 0.017453292f;
constexpr float kRadToDeg = 57.295776f;
constexpr double kRadToDegExact = 57.29577951308232;
constexpr double kDegToRadExact = 0.017453292519943295;
constexpr float kPi = 3.1415927f;
constexpr float kDefaultSoundParam = 0.05f;
constexpr float kBankingMinSpeedKmh = 5.0f;
constexpr float kBankingStepPerMs = 0.004f;
constexpr float kAccelSmoothingAlpha = 0.01f;
constexpr float kDrownOrFlipTimeoutMs = 2500.0f;

constexpr uint32_t kVehicleFlag_Driving = 0x10u;
constexpr uint32_t kVehicleFlag_AiControlled = 0x40u;
constexpr uint32_t kVehicleFlag_ToppledBit = 0x800u;
constexpr uint32_t kVehicleFlag_SirenForcedBit = 0x1000u;
constexpr uint32_t kVehicleFlag_KillTagBit = 0x02000000u;
constexpr uint32_t kVehicleFlag_CruiseOverrideBit = 0x20000000u;

constexpr uint32_t kSceneNodeFourCCMesh = 0x6d656164u;   // 'daem'
constexpr int32_t  kSceneNodeFourCCMeshObj = 1835360612; // 'dsem'

constexpr int32_t kSoundCommandPlay = 1;
constexpr int32_t kSoundCommandStop = 2;
constexpr int32_t kSoundCommandUpdatePos = 16;
constexpr int32_t kSoundCommandUpdateImpact = 17;

struct G4AABB {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};
static_assert(sizeof(G4AABB) == 24, "G4AABB size mismatch");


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
    void    *seatNode;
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

struct WheelEntry {
    void                  *sceneNode;   // +0x00
    uint32_t               fxHandle;    // +0x04
    uint32_t               field08[3];  // +0x08..+0x13
    float                  hardpointX;  // +0x14 (20)
    float                  hardpointY;  // +0x18 (24)
    uint32_t               field1C[3];  // +0x1c..+0x27
    uint8_t                flag28;      // +0x28 (40)
    uint8_t                pad29[3];
    uint32_t               field2C[3];
    int32_t                trailHandle; // +0x38
    G4VoxEmitterHandleFull emitter;     // +0x3c..+0x5b
};
static_assert(sizeof(WheelEntry) == 92, "WheelEntry size mismatch");

struct LightNodeEntry {
    uint32_t  field00;         // +0x00
    int32_t   orientationCode; // +0x04 (1, 2, 4, 8)
    uint32_t  field08;         // +0x08
    int32_t   lightRole;       // +0x0c (2=head/brake, 4=headlight beam, 8=tail)
    uint8_t   flag10;          // +0x10
    uint8_t   pad11[3];
    uint32_t *sceneNode;       // +0x14
};
static_assert(sizeof(LightNodeEntry) == 24, "LightNodeEntry size mismatch");

struct CountdownTimer20 {
    float current;   // +0x00
    float previous;  // +0x04
    float duration;  // +0x08
    float stepDelta; // +0x0c
    float stepRem;   // +0x10
};
static_assert(sizeof(CountdownTimer20) == 20, "CountdownTimer20 size mismatch");

struct DriverInputInfo {
    float   steer;          // +0x00
    float   throttle;       // +0x04
    float   tiltPitch;      // +0x08
    float   tiltRoll;       // +0x0c
    float   lift;           // +0x10
    uint8_t handbrake;      // +0x14
    uint8_t isReversing;    // +0x15
    uint8_t pad16[2];       // +0x16..+0x17
    G4Vec3f extraVec;       // +0x18..+0x23
    uint8_t hasDriver;      // +0x24
    uint8_t isPlayerDriver; // +0x25
    uint8_t hasTargetPos;   // +0x26
    uint8_t pad27;          // +0x27
    G4Vec3f driverTargetPos;// +0x28..+0x33
};
static_assert(sizeof(DriverInputInfo) == 52, "DriverInputInfo size mismatch");

struct PhysicsContactRaw {
    uint32_t field00[3];     // +0x00..+0x0b
    G4Vec3f  position;       // +0x0c..+0x17
    G4Vec3f  normal;         // +0x18..+0x23
    uint32_t field24[2];     // +0x24..+0x2b
    float    impactForce;    // +0x2c (44)
    uint32_t field30[3];     // +0x30..+0x3b
    uint32_t otherBodyHandle;// +0x3c (60)
};
static_assert(sizeof(PhysicsContactRaw) == 64, "PhysicsContactRaw size mismatch");

struct PhysicsBoxRaw {
    void        *vptr;               // +0x00 (&off_204A200)
    int32_t      boxType;            // +0x04
    G4AABB       bounds;             // +0x08..+0x1f
    float        accumulatedDamage;  // +0x20 (v15[8])
    float        pendingDamage;      // +0x24 (v15[9])
    uint32_t     field28;            // +0x28 (v15[10])
    float        maxImpactForce;     // +0x2c (v15[11])
    G4VectorRaw  contacts;           // +0x30..+0x3b (v15[12..14])
    uint32_t     field3C[6];         // +0x3c..+0x53 (v15[15..20])
    float        maxDamageThreshold; // +0x54 (v15[21])
    uint32_t     field58[7];         // +0x58..+0x73 (v15[22..28])
};
static_assert(sizeof(PhysicsBoxRaw) == 116, "PhysicsBoxRaw size mismatch");

struct MotoWheelCInfoRaw {
    float    radiusM;    // +0x00
    uint32_t field04;    // +0x04
    float    widthM;     // +0x08
    float    field0C;    // +0x0c
    float    field10;    // +0x10
    float    field14;    // +0x14
    float    field18;    // +0x18
    float    field1C;    // +0x1c
    float    field20;    // +0x20
    float    field24;    // +0x24
};
static_assert(sizeof(MotoWheelCInfoRaw) == 40, "MotoWheelCInfoRaw size mismatch");

// Ground-truth x86 PhysicsMotoBodyCInfo layout (spec.md §0A: sizeof == 0x844, align == 4).
struct PhysicsMotoBodyCInfoView {
    void             *vptr;                       // +0x000 (&off_2061998)
    Vehicle          *owner;                      // +0x004
    G4CowStringSlot   name;                       // +0x008
    G4CowStringSlot   physicsFile;                // +0x00c
    G4VectorRaw       physicsBoxes;               // +0x010..+0x01b
    float             waterParams[6];             // +0x01c..+0x033
    uint32_t          field034;                   // +0x034
    int32_t           bodyType;                   // +0x038 (3)
    uint32_t          field03C[2];                // +0x03c..+0x043
    G4Vec3f           position;                   // +0x044..+0x04f
    G4Quatf           rotation;                   // +0x050..+0x05f
    uint32_t          field060[3];                // +0x060..+0x06b
    G4Vec3f           centerOfMass;               // +0x06c..+0x077
    uint32_t          field078[34];               // +0x078..+0x0ff
    float             field100;                   // +0x100
    int32_t           numWheels;                  // +0x104
    MotoWheelCInfoRaw wheels[16];                 // +0x108..+0x387
    uint32_t          field388[27];               // +0x388..+0x3f3
    float             wheelExtra[16];             // +0x3f4..+0x433
    uint32_t          field434;                   // +0x434
    float             accumWheelMetric;           // +0x438
    uint32_t          field43C[4];                // +0x43c..+0x44b
    uint8_t           flag44C;                    // +0x44c
    uint8_t           flag44D;                    // +0x44d
    uint8_t           pad44E[2];                  // +0x44e..+0x44f
    uint32_t          field450[3];                // +0x450..+0x45b
    uint8_t           handlingBlock[152];         // +0x45c..+0x4f3
    float             wheelClearance[16];         // +0x4f4..+0x533
    uint32_t          field534[48];               // +0x534..+0x5f3
    G4Vec3f           wheelHardpoints[16];        // +0x5f4..+0x6b3
    uint32_t          field6B4[64];               // +0x6b4..+0x7b3
    void             *wheelFrictionCallback;      // +0x7b4
    uint32_t          field7B8;                   // +0x7b8
    int32_t           field7BC;                   // +0x7bc
    void             *subVptr7C0;                 // +0x7c0 (&off_2058D10 / &off_2055870)
    uint32_t          field7C4[19];               // +0x7c4..+0x80f
    void             *subVptr810;                 // +0x810 (&off_2058CB0 / &off_2055870)
    uint32_t          field814[9];                // +0x814..+0x837
    float             centerOfMassNormalOffset;   // +0x838
    float             centerOfMassFallingOffset;  // +0x83c
    float             centerOfMassToppledOffset;  // +0x840
};
static_assert(sizeof(PhysicsMotoBodyCInfoView) == 0x844, "PhysicsMotoBodyCInfoView size mismatch");
static_assert(offsetof(PhysicsMotoBodyCInfoView, field100) == 0x100, "PhysicsMotoBodyCInfoView::field100");
static_assert(offsetof(PhysicsMotoBodyCInfoView, numWheels) == 0x104, "PhysicsMotoBodyCInfoView::numWheels");
static_assert(offsetof(PhysicsMotoBodyCInfoView, wheels) == 0x108, "PhysicsMotoBodyCInfoView::wheels");
static_assert(offsetof(PhysicsMotoBodyCInfoView, wheelExtra) == 0x3f4, "PhysicsMotoBodyCInfoView::wheelExtra");
static_assert(offsetof(PhysicsMotoBodyCInfoView, accumWheelMetric) == 0x438, "PhysicsMotoBodyCInfoView::accumWheelMetric");
static_assert(offsetof(PhysicsMotoBodyCInfoView, flag44C) == 0x44c, "PhysicsMotoBodyCInfoView::flag44C");
static_assert(offsetof(PhysicsMotoBodyCInfoView, handlingBlock) == 0x45c, "PhysicsMotoBodyCInfoView::handlingBlock");
static_assert(offsetof(PhysicsMotoBodyCInfoView, wheelClearance) == 0x4f4, "PhysicsMotoBodyCInfoView::wheelClearance");
static_assert(offsetof(PhysicsMotoBodyCInfoView, wheelHardpoints) == 0x5f4, "PhysicsMotoBodyCInfoView::wheelHardpoints");
static_assert(offsetof(PhysicsMotoBodyCInfoView, wheelFrictionCallback) == 0x7b4, "PhysicsMotoBodyCInfoView::wheelFrictionCallback");
static_assert(offsetof(PhysicsMotoBodyCInfoView, subVptr7C0) == 0x7c0, "PhysicsMotoBodyCInfoView::subVptr7C0");
static_assert(offsetof(PhysicsMotoBodyCInfoView, subVptr810) == 0x810, "PhysicsMotoBodyCInfoView::subVptr810");
static_assert(offsetof(PhysicsMotoBodyCInfoView, centerOfMassNormalOffset) == 0x838, "PhysicsMotoBodyCInfoView::centerOfMassNormalOffset");
static_assert(offsetof(PhysicsMotoBodyCInfoView, centerOfMassFallingOffset) == 0x83c, "PhysicsMotoBodyCInfoView::centerOfMassFallingOffset");
static_assert(offsetof(PhysicsMotoBodyCInfoView, centerOfMassToppledOffset) == 0x840, "PhysicsMotoBodyCInfoView::centerOfMassToppledOffset");

// GNU libstdc++ std::map<float, LevelObject*> header used by sub_861A40 / sub_85FDB0 (24 bytes).
struct NearbyObjectMapNode {
    int32_t              color;  // +0x00
    NearbyObjectMapNode *parent; // +0x04
    NearbyObjectMapNode *left;   // +0x08
    NearbyObjectMapNode *right;  // +0x0c
    LevelObject         *object; // +0x10
    uint32_t             distSqBits; // +0x14 (float bits of squared distance)
};

struct NearbyObjectMap {
    int32_t              comparator; // +0x00
    int32_t              headerColor;// +0x04
    NearbyObjectMapNode *root;       // +0x08
    NearbyObjectMapNode *leftmost;   // +0x0c
    NearbyObjectMapNode *rightmost;  // +0x10
    int32_t              count;      // +0x14

    NearbyObjectMap()
        : comparator(0)
        , headerColor(0)
        , root(nullptr)
        , leftmost(HeaderNode())
        , rightmost(HeaderNode())
        , count(0)
    {
    }

    NearbyObjectMapNode *HeaderNode()
    {
        return reinterpret_cast<NearbyObjectMapNode *>(&headerColor);
    }

    ~NearbyObjectMap()
    {
        sub_85FDB0(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            reinterpret_cast<uint32_t *>(root));
    }
};
static_assert(sizeof(NearbyObjectMap) == 24, "NearbyObjectMap size mismatch");

// Raw 4-byte Glitch SAllocator COW string (empty sentinel at byte_20D3E78 = &dword_20D3E6C + 12).
using GlitchStringT = std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, 0>>;

struct GlitchCowString {
    char *data;

    GlitchCowString() : data(reinterpret_cast<char *>(byte_20D3E78)) {}
    explicit GlitchCowString(const char *cstr) : data(nullptr)
    {
        sub_862340(reinterpret_cast<uint32_t *>(&data), cstr);
    }
    ~GlitchCowString()
    {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(AsStdString());
    }

    GlitchCowString(const GlitchCowString &) = delete;
    GlitchCowString &operator=(const GlitchCowString &) = delete;

    GlitchStringT *AsStdString() { return reinterpret_cast<GlitchStringT *>(&data); }
    const GlitchStringT *AsStdString() const { return reinterpret_cast<const GlitchStringT *>(&data); }

    uint32_t Length() const { return *reinterpret_cast<const uint32_t *>(data - 12); }

    void Assign(const char *cstr, size_t len)
    {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(AsStdString(), cstr, len);
    }

    void Append(const char *cstr)
    {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::append(AsStdString(), cstr);
    }

    // Builds substring [0, count) and appends suffix (matching x86 0x8a4a80 refcount clone).
    void InitFromPrefixAndSuffix(const GlitchCowString &src, uint32_t count, const char *suffix)
    {
        char *subData = nullptr;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
            reinterpret_cast<GlitchStringT *>(&subData), src.AsStdString(), 0u, count);

        auto *subWords = reinterpret_cast<int32_t *>(subData);
        char *cloned = subData;
        if (subWords[-1] < 0)
        {
            cloned = reinterpret_cast<char *>(static_cast<uintptr_t>(
                sub_862230(static_cast<int>(reinterpret_cast<uintptr_t>(subWords - 3)))));
        }
        else if (reinterpret_cast<uint32_t *>(subWords - 3) != &dword_20D3E6C)
        {
            __sync_add_and_fetch(subWords - 1, 1u);
        }

        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(AsStdString());
        data = cloned;
        Append(suffix);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
            reinterpret_cast<GlitchStringT *>(&subData));
    }
};
static_assert(sizeof(GlitchCowString) == 4, "GlitchCowString size mismatch");

// ============================================================================
// Low-level math, sret vcall, and RTTI helpers
// ============================================================================

static inline int32_t FloatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

static inline float BitsToFloat(uint32_t bits)
{
    float v = 0.0f;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

// Preserves x86 fast sqrt approximation: COERCE_FLOAT((distSqBits >> 1) + 0x1FC00000).
static inline float FastApproxSqrt(uint32_t distSqBits)
{
    return BitsToFloat((distSqBits >> 1) + 0x1FC00000u);
}

// Preserves x86 rsqrtss + 1 Newton-Raphson refinement step.
static inline void NormalizeFast(G4Vec3f &v)
{
    const float lenSq = (v.y * v.y + v.x * v.x) + v.z * v.z;
    if (lenSq == 0.0f)
        return;

    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = ((lenSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
    v.x *= refined;
    v.y *= refined;
    v.z *= refined;
}

static inline void NormalizeFastQuat(G4Quatf &q)
{
    const float lenSq = ((q.y * q.y + q.x * q.x) + q.z * q.z) + q.w * q.w;
    if (lenSq == 0.0f)
        return;

    const float invLen = 1.0f / std::sqrt(lenSq);
    const float refined = ((lenSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
    q.x *= refined;
    q.y *= refined;
    q.z *= refined;
    q.w *= refined;
}

template <typename Out, typename... Args>
static inline void VCallSret(const void *obj, size_t byteOffset, Out &out, Args... args)
{
    auto *vtable = *reinterpret_cast<void *const *const *>(obj);
    using Fn = void (*)(Out *, void *, Args...);
    reinterpret_cast<Fn>(vtable[byteOffset / sizeof(void *)])(&out, const_cast<void *>(obj), args...);
}

static inline void *PhysicsBodyBase(void *physicsVehicleBody)
{
    auto *words = static_cast<uint32_t *>(physicsVehicleBody);
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*words) - 12u);
    return reinterpret_cast<uint8_t *>(physicsVehicleBody) + vbaseOffset;
}

static inline bool IsRttiDerivedFrom(const void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    const auto *rtti = reinterpret_cast<const void *const *>(G4_VCALL<const void *>(obj, 16));
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = reinterpret_cast<const void *const *>(rtti[1]);
    }
    return false;
}

static inline size_t CowStringLength(const G4CowStringSlot &slot)
{
    return *reinterpret_cast<const uint32_t *>(slot.data - 12);
}

// ============================================================================
// Vehicle & Moto opaque-field accessors (mapped directly to Vehicle.h slots)
// ============================================================================

static inline uint8_t *VehBytes(Vehicle *v) { return reinterpret_cast<uint8_t *>(v); }
static inline const uint8_t *VehBytes(const Vehicle *v) { return reinterpret_cast<const uint8_t *>(v); }

static inline SeatEntry *SeatEntries(Vehicle *v) { return static_cast<SeatEntry *>(v->m_seats); }
static inline const SeatEntry *SeatEntries(const Vehicle *v) { return static_cast<const SeatEntry *>(v->m_seats); }
static inline DoorEntry *DoorEntries(Vehicle *v) { return reinterpret_cast<DoorEntry *>(static_cast<uintptr_t>(v->m_field2D4[2])); }
static inline WheelEntry *WheelEntries(Vehicle *v) { return static_cast<WheelEntry *>(v->m_wheelEntries); }
static inline int32_t DoorCount(const Vehicle *v) { return static_cast<int32_t>(v->m_field44C); }
static inline void *GetDriver(const Vehicle *v) { return (v->m_seatCount > 0) ? SeatEntries(v)[0].occupant : nullptr; }

static inline uint32_t &VehicleFlags(Vehicle *v) { return v->m_field3F8[0]; }
static inline uint32_t VehicleFlags(const Vehicle *v) { return v->m_field3F8[0]; }
static inline int32_t &HandlingMode(Vehicle *v) { return reinterpret_cast<int32_t &>(v->m_field88C[0]); }
static inline int32_t HandlingMode(const Vehicle *v) { return static_cast<int32_t>(v->m_field88C[0]); }

static inline float &ThrottleComputed(Vehicle *v) { return reinterpret_cast<float &>(v->m_field338[0]); }
static inline float &CruiseSpeedTargetMs(Vehicle *v) { return reinterpret_cast<float &>(v->m_field34C[0]); }
static inline float CruiseSpeedTargetMs(const Vehicle *v) { return BitsToFloat(v->m_field34C[0]); }
static inline float &CruiseSpeedBaseMs(Vehicle *v) { return reinterpret_cast<float &>(v->m_field34C[1]); }
static inline uint8_t &BankingEnabledFlag(Vehicle *v) { return reinterpret_cast<uint8_t *>(&v->m_field34C[5])[0]; }
static inline float &BankingRoll(Vehicle *v) { return reinterpret_cast<float &>(v->m_field378[0]); }
static inline float &BankingPitch(Vehicle *v) { return reinterpret_cast<float &>(v->m_field378[1]); }
static inline float &ShadowIntensityFactor(Vehicle *v) { return reinterpret_cast<float &>(v->m_field378[2]); }
static inline float &JumpBurnoutTimerSec(Vehicle *v) { return reinterpret_cast<float &>(v->m_field868); }
static inline float &PrevSpeedForAccel(Vehicle *v) { return reinterpret_cast<float &>(v->m_field88C[18]); }
static inline float &ApproxAccel(Vehicle *v) { return reinterpret_cast<float &>(v->m_field88C[19]); }
static inline float &SmoothedAccel(Vehicle *v) { return reinterpret_cast<float &>(v->m_field88C[20]); }
static inline int32_t &VelocityDirectionCache(Vehicle *v) { return reinterpret_cast<int32_t &>(v->m_field2E4[3]); }
static inline int32_t VelocityDirectionCache(const Vehicle *v) { return static_cast<int32_t>(v->m_field2E4[3]); }

static inline G4AABB &LocalBounds(Vehicle *v) { return *reinterpret_cast<G4AABB *>(&v->m_field3BC[3]); }
static inline const G4AABB &LocalBounds(const Vehicle *v) { return *reinterpret_cast<const G4AABB *>(&v->m_field3BC[3]); }

static inline G4Vec3f &LastTrackedPos(Vehicle *v) { return *reinterpret_cast<G4Vec3f *>(&v->m_field2E4[7]); }
static inline float &DrivenDistanceCm(Vehicle *v) { return reinterpret_cast<float &>(v->m_field8EC[0]); }

static inline LightNodeEntry *LightEntriesBegin(Vehicle *v) { return reinterpret_cast<LightNodeEntry *>(static_cast<uintptr_t>(v->m_field4A8[12])); }
static inline LightNodeEntry *LightEntriesEnd(Vehicle *v) { return reinterpret_cast<LightNodeEntry *>(static_cast<uintptr_t>(v->m_field4A8[13])); }

static inline int32_t DrivingBehaviorIndex(const Vehicle *v)
{
    bool isReckless = false;
    void *driver = GetDriver(v);
    if (driver != nullptr)
        isReckless = (reinterpret_cast<const uint8_t *>(driver)[1873] & 2u) != 0;
    return isReckless ? v->m_drivingBehaviorReckless : v->m_drivingBehaviorCruising;
}

static inline const uint8_t *DrivingBehaviorRow(int32_t index)
{
    return reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D9570) + static_cast<size_t>(184 * index));
}

static inline const uint8_t *CurrentQualityConfig()
{
    return reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * static_cast<size_t>(dword_20BAD70));
}

static inline PhysicsMotoBodyCInfoView &MotoBodyCInfo(Moto *m)
{
    return *reinterpret_cast<PhysicsMotoBodyCInfoView *>(m->m_physicsCarCInfo);
}

static inline PhysicsBoxRaw &MotoBoxPrimary(Moto *m)
{
    return *reinterpret_cast<PhysicsBoxRaw *>(reinterpret_cast<uint8_t *>(m) + 0x1234);
}

static inline PhysicsBoxRaw &MotoBoxSecondary(Moto *m)
{
    return *reinterpret_cast<PhysicsBoxRaw *>(reinterpret_cast<uint8_t *>(m) + 0x12a8);
}

// ============================================================================
// Singleton & engine boundary helpers
// ============================================================================

static inline int GetSoundManagerAddr()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
}

static inline void *GetPlayerCharacter()
{
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680()));
}

static inline const float *GetIdentityMatrix4x4()
{
    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 64u);
        constexpr uint32_t kOneBits = 0x3F800000u;
        dword_20D4940 = kOneBits;
        dword_20D4954 = kOneBits;
        dword_20D4968 = kOneBits;
        dword_20D497C = kOneBits;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }
    return reinterpret_cast<const float *>(&dword_20D4940);
}

static inline const float *GetWorldTransform4x4(const LevelObject *obj)
{
    GetIdentityMatrix4x4();
    void *sceneNode = obj->GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return reinterpret_cast<const float *>(&dword_20D4940);
    return G4_VCALL<const float *>(sceneNode, 72);
}

static inline void *GetInputManagerSingleton()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
    {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? static_cast<void *>(&dword_20D5240) : nullptr;
}

static inline void *GetVfxManagerSingleton()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

static inline void *GetCameraManagerSingleton()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

static inline void *GetExplosionManagerSingleton()
{
    if (byte_20D4D58 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58)) != 0)
    {
        sub_8082D0(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D60)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D58));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F4170), &unk_20D4D60, &unk_20D1280);
    }
    return (byte_20D4D64 == 0) ? static_cast<void *>(&unk_20D4D60) : nullptr;
}

static inline WantedLevelManager *GetWantedLevelManagerSingleton()
{
    if (byte_20D3BA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0)) != 0)
    {
        ::new (&dword_20D3BC0) WantedLevelManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3BA0));
        __cxa_atexit(&WantedLevelManager::DestroyAtExit, &dword_20D3BC0, &unk_20D1280);
    }
    return (byte_20D3BC4 == 0) ? reinterpret_cast<WantedLevelManager *>(&dword_20D3BC0) : nullptr;
}

static inline SoundPlayParams MakeDefaultSoundParams(const G4Vec3f &pos, float param0C = kDefaultSoundParam)
{
    SoundPlayParams params{};
    params.position = pos;
    params.param0C = param0C;
    params.gain = 1.0f;
    params.pitch = 1.0f;
    return params;
}

static inline void StopEmitter(void *emitterHandle)
{
    SoundPlayParams params = MakeDefaultSoundParams(G4Vec3f{0.0f, 0.0f, 0.0f});
    sub_AB1FF0(
        GetSoundManagerAddr(),
        kSoundCommandStop,
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterHandle),
        static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
}

static inline void PlayOneShot3DSound(const char *label, const G4Vec3f &pos, void *assignToEmitter = nullptr)
{
    G4VoxEmitterHandleFull temp{};
    G4Vec3f posCopy = pos;
    sub_AC50D0(
        reinterpret_cast<vox::EmitterHandle::Self *>(&temp),
        GetSoundManagerAddr(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(label)),
        reinterpret_cast<int *>(&posCopy),
        FloatBits(kDefaultSoundParam));
    if (assignToEmitter != nullptr)
    {
        vox::EmitterHandle::opAssign(
            reinterpret_cast<vox::EmitterHandle::Self *>(assignToEmitter),
            reinterpret_cast<vox::EmitterHandle::Self *>(&temp));
    }
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&temp));
}

static inline void PlayOneShot2DSound(const char *label)
{
    G4VoxEmitterHandleFull temp{};
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(&temp),
        sub_5F28E0(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(label)),
        FloatBits(kDefaultSoundParam));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&temp));
}

static inline uint32_t *FindChildSceneNode(uint32_t *rootNode, const char *uid)
{
    uint32_t *rootRef = nullptr;
    sub_866F00(reinterpret_cast<uint32_t *>(&rootRef), rootNode);
    uint32_t *foundRef = nullptr;
    sub_520B60(
        reinterpret_cast<uint32_t *>(&foundRef),
        reinterpret_cast<const char **>(static_cast<void *>(&rootRef)),
        static_cast<int>(reinterpret_cast<uintptr_t>(uid)));
    sub_5EDFE0(&rootRef);
    return foundRef; // Caller must release via sub_5EDFE0(&foundRef)
}

static inline void AssignSceneNodeRef(uint32_t *&slot, uint32_t *newPtr)
{
    uint32_t *tmp = nullptr;
    sub_866F00(reinterpret_cast<uint32_t *>(&tmp), newPtr);
    uint32_t *old = slot;
    slot = tmp;
    tmp = old;
    sub_5EDFE0(&tmp);
}

static inline void AssignTextureRef(int32_t &slot, int32_t newTex)
{
    int32_t retained = 0;
    if (newTex != 0)
    {
        sub_8B1B00(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(newTex) + 4u));
        retained = newTex;
    }
    int32_t old = slot;
    slot = retained;
    sub_5ED480(&old);
}

static inline void AssignMaterialRef(uint32_t *&slot, uint32_t *newMat)
{
    uint32_t *retained = nullptr;
    if (newMat != nullptr)
    {
        sub_8B1B00(reinterpret_cast<volatile int32_t *>(newMat));
        retained = newMat;
    }
    auto *old = reinterpret_cast<glitch::video::CMaterial::Self *>(slot);
    slot = retained;
    sub_5ED4F0(&old);
}

static inline void ReleaseMaterialRenderer(uint32_t *renderer)
{
    if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(renderer), -1) == 1)
    {
        g4r_e4b900(reinterpret_cast<char ****>(renderer));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(renderer)));
    }
}

static inline void DrawDebugConeRay(
    const G4Vec3f &origin,
    const G4Vec3f &dir,
    float angleRad,
    float range,
    int32_t colorA,
    int32_t colorB)
{
    const double rad = static_cast<double>(kRadToDeg * angleRad) * kDegToRadExact;
    const float cosA = static_cast<float>(std::cos(rad));
    const float sinA = static_cast<float>(std::sin(rad));
    G4Vec3f start{origin.x, origin.y, origin.z + 50.0f};
    G4Vec3f end{
        ((dir.x * cosA) - (dir.y * sinA)) * range + origin.x,
        ((cosA * dir.y) + (sinA * dir.x)) * range + origin.y,
        (origin.z + 50.0f) + (range * dir.z),
    };
    sub_62D890(
        reinterpret_cast<int *>(&start),
        reinterpret_cast<int *>(&end),
        colorA,
        colorB);
}

static inline bool StepCountdownTimer(CountdownTimer20 &timer, float dtUnits)
{
    timer.previous = timer.current;
    float next = timer.current - dtUnits;
    if (next < 0.0f)
        next = 0.0f;
    timer.current = next;

    if (timer.stepDelta != 0.0f)
    {
        timer.current = next + timer.stepDelta;
        if ((timer.stepRem >= 0.0f) != (timer.stepDelta >= 0.0f))
        {
            timer.stepDelta = 0.0f;
            timer.stepRem = 0.0f;
        }
        else
        {
            timer.stepRem -= timer.stepDelta;
        }
    }
    return timer.current <= 0.0f;
}

static inline void DestroyPhysicsBoxes(G4VectorRaw &vec)
{
    auto *begin = static_cast<PhysicsBoxRaw *>(vec.m_start);
    auto *end = static_cast<PhysicsBoxRaw *>(vec.m_finish);
    for (PhysicsBoxRaw *it = begin; it != end; ++it)
    {
        void *contactsBuf = it->contacts.m_start;
        it->vptr = &off_204A200;
        if (contactsBuf != nullptr)
            opDelete(contactsBuf);
    }
    vec.m_finish = vec.m_start;
}

static inline void AppendPhysicsBox(G4VectorRaw &vec, PhysicsBoxRaw &src)
{
    auto *end = static_cast<PhysicsBoxRaw *>(vec.m_finish);
    auto *cap = static_cast<PhysicsBoxRaw *>(vec.m_endOfStorage);
    if (end == cap)
    {
        g4_std::vector_PhysicsBox_543af4::M_insert_aux(
            reinterpret_cast<int *>(&vec),
            reinterpret_cast<void **>(cap),
            reinterpret_cast<uint32_t *>(&src));
        return;
    }

    if (end != nullptr)
    {
        end->vptr = &off_204A200;
        end->boxType = src.boxType;
        end->bounds = src.bounds;
        end->accumulatedDamage = src.accumulatedDamage;
        end->pendingDamage = src.pendingDamage;
        end->field28 = src.field28;
        end->maxImpactForce = src.maxImpactForce;

        const uint32_t count = static_cast<uint32_t>(
            (reinterpret_cast<uintptr_t>(src.contacts.m_finish) - reinterpret_cast<uintptr_t>(src.contacts.m_start)) >> 2);
        end->contacts = G4VectorRaw{nullptr, nullptr, nullptr};
        void *buf = nullptr;
        size_t bytes = 0;
        if (count != 0)
        {
            if (count > 0x3FFFFFFFu)
                sub_18FFEE0();
            bytes = static_cast<size_t>(count) * 4u;
            buf = reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(bytes)));
        }
        end->contacts.m_start = buf;
        end->contacts.m_endOfStorage = reinterpret_cast<uint8_t *>(buf) + bytes;
        end->contacts.m_finish = buf;
        if (count != 0)
        {
            std::memmove(buf, src.contacts.m_start, bytes);
            end->contacts.m_finish = reinterpret_cast<uint8_t *>(buf) + bytes;
        }
        std::memcpy(end->field3C, src.field3C, sizeof(end->field3C));
        end->maxDamageThreshold = src.maxDamageThreshold;
        std::memcpy(end->field58, src.field58, sizeof(end->field58));
    }
    vec.m_finish = end + 1;
}

static inline int32_t FindUnderscoreDTgaPos(const GlitchCowString &str)
{
    const uint32_t len = str.Length();
    if (len <= 5u)
        return -1;
    const uint32_t maxPos = len - 6u;
    for (uint32_t pos = 0; pos <= maxPos; ++pos)
    {
        if (str.data[pos] == '_' && std::memcmp(str.data + pos + 1, "d.tga", 5u) == 0)
            return static_cast<int32_t>(pos);
    }
    return -1;
}

static inline const char *GetDoorsAndSeatsEntryStr(int32_t seatType, size_t listOffset, int32_t index)
{
    Vehicle::DoorsAndSeats *ds = Vehicle::DoorsAndSeats::GetInstance();
    const int32_t entryCount = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ds->m_entries));
    const size_t rowOffset = (seatType >= 0 && seatType < entryCount) ? static_cast<size_t>(48 * seatType) : 0u;
    const uintptr_t rowAddr = static_cast<uintptr_t>(dword_20D7D50) + rowOffset;
    const char *const *strArray = *reinterpret_cast<const char *const *const *>(rowAddr + listOffset);
    return strArray[index];
}

// Exact own-field destruction from g4r_89f110 (recovered_flagged.c:144247-144639)
// WITHOUT overwriting the 4 vptrs and WITHOUT calling LevelObject::~LevelObject()
// (which C++ destructor chaining invokes automatically after ~Vehicle()).
static void DestroyVehicleOwnFields(Vehicle *self)
{
    uint32_t *arg0 = reinterpret_cast<uint32_t *>(self);
    arg0[622] = 0;
    sub_89C720(arg0);

    uint32_t *v61 = arg0 + 174;
    if (arg0[174] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[174])));
        sub_5F7820(v61, 0);
    }
    uint32_t *v62 = arg0 + 175;
    if (arg0[175] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[175])));
        sub_5F7820(v62, 0);
    }
    uint32_t *v63 = arg0 + 180;
    if (arg0[180] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[180])));
        sub_5F7820(v63, 0);
    }

    uint32_t *v5 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    uint32_t *v6 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
    arg0[622] = 0;
    uint32_t *v58 = v5;
    if (v5 != v6)
    {
        for (uint32_t *it = v5; it != v6; ++it)
        {
            if (*it != 0)
                sub_7AFE20(static_cast<int>(*it));
        }
        uint32_t *v8 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
        v58 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
        for (uint32_t *it = v58; it != v8; ++it)
            sub_5F7820(it, 0);
    }
    reinterpret_cast<void **>(arg0)[624] = v58;

    // Slot [91] Vehicle::_cleanupSounds(true)
    self->Vehicle::_cleanupSounds(true);

    uint32_t *v11 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[372]));
    if (v11 != nullptr)
    {
        int *mgr = sub_5F28E0();
        sub_AB15B0(mgr, v11);
        if (arg0[372] != 0)
            G4_VCALL<void>(arg0[372], 4);
        arg0[372] = 0;
        arg0[398] = 1065353216u; // 1.0f
    }
    uint32_t *v14 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[399]));
    if (v14 != nullptr)
    {
        int *mgr = sub_5F28E0();
        sub_AB15B0(mgr, v14);
        if (arg0[399] != 0)
            G4_VCALL<void>(arg0[399], 4);
        arg0[399] = 0;
    }

    uint32_t *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
    if (sub_8F0680() != 0)
    {
        int p1 = sub_8F0680();
        if (arg0 == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(p1, 456))))
        {
            sub_90C010(reinterpret_cast<glitch::os::Timer::Self *>(player), 0);
            G4_VCALL<void>(player, 452, 0);
            sub_9AC2C0(player, 0);
            sub_924080(player, 0);
        }
        else
        {
            int p2 = sub_8F0680();
            if (arg0 == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F5BA0(p2))))
                sub_924080(player, 0);
        }
    }

    if (arg0[195] != 0)
        G4_VCALL<void>(arg0[195], 4);
    arg0[195] = 0;
    if (arg0[196] != 0)
        G4_VCALL<void>(arg0[196], 4);
    arg0[196] = 0;

    uint32_t *v22 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[239]));
    arg0[239] = 0;
    if (v22 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v22 - 12u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v22) + off));
    }

    uint32_t *a1Timer = arg0 + 168;
    if ((static_cast<uint32_t>(sub_520300(a1Timer)) & 0xFFu) != 0 && arg0[170] != 0)
    {
        uint8_t *v23 = sub_520290(a1Timer);
        G4_VCALL<void>(v23, 132);
        sub_520250(a1Timer);
    }

    glitch::video::CMaterial::Self *v64 = reinterpret_cast<glitch::video::CMaterial::Self *>(static_cast<uintptr_t>(arg0[329]));
    arg0[329] = 0;
    sub_5ED4F0(&v64);

    if (static_cast<int32_t>(arg0[331]) > 0)
    {
        uint32_t *v25 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[333]));
        if (v25 != nullptr)
        {
            uint32_t *v26 = &v25[23 * *(v25 - 1)];
            while (v25 != v26)
            {
                vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(v26 - 8));
                sub_5F7820(v26 - 22, 0);
                v25 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[333]));
                v26 -= 23;
            }
            opDeleteArray(v25 - 1);
        }
        arg0[333] = 0;
    }

    uint32_t *v27 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[183]));
    if (v27 != nullptr)
    {
        uint32_t *v28 = &v27[11 * *(v27 - 1)];
        while (v27 != v28)
        {
            uint32_t *v29 = v28 - 11;
            sub_5F7770(v28 - 2, 0);
            v27 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[183]));
            v28 = v29;
        }
        opDeleteArray(v27 - 1);
    }
    arg0[183] = 0;

    uint32_t *v30 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[276]));
    if (v30 != nullptr)
    {
        for (uint32_t *it = &v30[5 * *(v30 - 1)]; v30 != it; v30 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[276])))
        {
            it -= 5;
            sub_5F7770(it, 0);
        }
        opDeleteArray(v30 - 1);
    }
    arg0[276] = 0;
    arg0[274] = 0;

    if (arg0[262] != 0)
    {
        G4_VCALL<void>(arg0[262], 12);
        if (arg0[262] != 0)
            G4_VCALL<void>(arg0[262], 4);
        arg0[262] = 0;
    }

    if (arg0[285] != 0)
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(arg0[285])));
    arg0[285] = 0;

    if (arg0[631] != 0)
        sub_4EB870(static_cast<int>(arg0[631]));

    uint32_t *v35 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[627]));
    uint32_t *v36 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[626]));
    if (v35 != v36)
    {
        do
        {
            sub_67E990(v36 + 1, 0);
            v36 += 21;
        }
        while (v35 != v36);
        v36 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[626]));
    }
    if (v36 != nullptr)
        opDelete(v36);

    uint32_t *v38 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
    uint32_t *v39 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    if (v38 != v39)
    {
        do
        {
            sub_5F7820(v39++, 0);
        }
        while (v38 != v39);
        v39 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    }
    if (v39 != nullptr)
        opDelete(v39);

    g4_std::string::Destroy(arg0 + 534);
    g4_std::string::Destroy(arg0 + 533);
    g4_std::string::Destroy(arg0 + 532);
    g4_std::string::Destroy(arg0 + 531);
    g4_std::string::Destroy(arg0 + 530);
    g4_std::string::Destroy(arg0 + 529);
    g4_std::string::Destroy(arg0 + 528);
    g4_std::string::Destroy(arg0 + 527);
    g4_std::string::Destroy(arg0 + 509);

    for (int idx = 9; idx >= 0; --idx)
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(arg0 + 426 + idx * 8));

    uint32_t *v40 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[364]));
    if (v40 != nullptr)
        sub_5459F0(arg0 + 364, v40 + 4);
    arg0[364] = 0;

    sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(arg0 + 329));
    if (arg0[324] != 0)
        sub_4EB870(static_cast<int>(arg0[324]));

    uint32_t *v41 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[322]));
    uint32_t *v42 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[321]));
    if (v41 != v42)
    {
        do
        {
            sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(v42++));
        }
        while (v41 != v42);
        v42 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[321]));
    }
    if (v42 != nullptr)
        opDelete(v42);

    uint32_t *v43 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[310]));
    uint32_t *v46 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[311]));
    if (v46 != v43)
    {
        uint32_t *v44 = v43;
        do
        {
            uint32_t *tmpSlot = nullptr;
            sub_866F00(reinterpret_cast<uint32_t *>(&tmpSlot), nullptr);
            void **v44Slots = reinterpret_cast<void **>(v44);
            uint32_t *curNode = static_cast<uint32_t *>(v44Slots[5]);
            v44Slots[5] = tmpSlot;
            tmpSlot = curNode;
            sub_5EDFE0(&tmpSlot);
            sub_5EDFE0(reinterpret_cast<uint32_t **>(v44 + 5));
            v44 += 6;
        }
        while (v46 != v44);
        v43 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[310]));
    }
    if (v43 != nullptr)
        opDelete(v43);

    g4_std::string::Destroy(arg0 + 291);
    sub_5F7770(arg0 + 277, 0);
    g4_std::string::Destroy(arg0 + 270);
    g4_std::string::Destroy(arg0 + 269);
    sub_5F7770(arg0 + 259, 0);

    uint32_t *v49 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[239]));
    if (v49 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v49 - 12u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v49) + off));
    }

    sub_4EE520(arg0 + 236);
    sub_5ED480(reinterpret_cast<int *>(arg0 + 234));
    sub_5ED480(reinterpret_cast<int *>(arg0 + 233));
    sub_4EE520(arg0 + 230);
    sub_4EE520(arg0 + 227);
    sub_5EDFE0(reinterpret_cast<uint32_t **>(arg0 + 226));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(arg0 + 225));
    g4_std::string::Destroy(arg0 + 184);

    uint32_t *v50 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[181]));
    if (v50 != nullptr)
        sub_5459F0(arg0 + 181, v50 + 4);
    arg0[181] = 0;

    sub_5F7820(v63, 0);
    sub_5F7820(arg0 + 176, 0);
    sub_5F7820(v62, 0);
    sub_5F7820(v61, 0);
    sub_4EE520(a1Timer);
    g4_std::string::Destroy(arg0 + 152);
    g4_std::string::Destroy(arg0 + 151);

    uint32_t *v51 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[118]));
    uint32_t *v52 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[117]));
    if (v51 != v52)
    {
        do
        {
            sub_8BA270(v52++, 0);
        }
        while (v51 != v52);
        v52 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[117]));
    }
    if (v52 != nullptr)
        opDelete(v52);
}

} // namespace

// ============================================================================
// Vehicle::DoorsAndSeats
// ============================================================================

void Vehicle::DoorsAndSeats::VerifyLayout()
{
    static_assert(sizeof(DoorsAndSeats) == 0x0c, "Vehicle::DoorsAndSeats size mismatch");
    static_assert(alignof(DoorsAndSeats) == 4, "Vehicle::DoorsAndSeats align mismatch");
    static_assert(offsetof(DoorsAndSeats, m_entries) == 0x08, "DoorsAndSeats::m_entries");
}

Vehicle::DoorsAndSeats *Vehicle::DoorsAndSeats::GetInstance()
{
    if (byte_20D5CE8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CE8)) != 0)
    {
        new (&dword_20D5CF0) DoorsAndSeats();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CE8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_85B3A0), &dword_20D5CF0, &unk_20D1280);
    }
    return byte_20D5CF4 == 0 ? reinterpret_cast<DoorsAndSeats *>(&dword_20D5CF0) : nullptr;
}

// Binary VA: 0x86a840
Vehicle::DoorsAndSeats::DoorsAndSeats()
    : m_entries(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D7D60)))
{
}

// Binary VA: 0x85b3a0 (D1) / 0x85bd90 (D0)
Vehicle::DoorsAndSeats::~DoorsAndSeats()
{
}

// ============================================================================
// Vehicle
// ============================================================================

void Vehicle::VerifyLayout()
{
    static_assert(sizeof(PhysicsVehicleWheelFrictionCallback) == 0x04, "PhysicsVehicleWheelFrictionCallback size");
    static_assert(sizeof(G4VehicleTimer12) == 0x0c, "G4VehicleTimer12 size");
    static_assert(sizeof(G4VehicleRotorData64) == 0x40, "G4VehicleRotorData64 size");
    static_assert(sizeof(Vehicle) == 0x9e8, "Vehicle size mismatch");
    static_assert(alignof(Vehicle) == 4, "Vehicle align mismatch");
    static_assert(offsetof(Vehicle, m_field1D4) == 0x1d4, "Vehicle::m_field1D4");
    static_assert(offsetof(Vehicle, m_palettes) == 0x25c, "Vehicle::m_palettes");
    static_assert(offsetof(Vehicle, m_physicsVehicleBody) == 0x30c, "Vehicle::m_physicsVehicleBody");
    static_assert(offsetof(Vehicle, m_soundEmitters) == 0x6a8, "Vehicle::m_soundEmitters");
    static_assert(offsetof(Vehicle, m_sndVehicleSounds) == 0x83c, "Vehicle::m_sndVehicleSounds");
    static_assert(offsetof(Vehicle, m_maxSpeed) == 0x87c, "Vehicle::m_maxSpeed");
    static_assert(offsetof(Vehicle, m_gyrophareVFXTwo) == 0x9b4, "Vehicle::m_gyrophareVFXTwo");
}

// Binary VA: 0x8964d0 (C2)
Vehicle::Vehicle(const char *className)
    : LevelObject(className)
{
    g4_Vehicle_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

// [0] Binary VA: 0x881310
void Vehicle::DeclareProperties() { sub_881310(this); }
// [1] Binary VA: 0x89bcf0
void Vehicle::PostLoadProperties() { sub_89BCF0(reinterpret_cast<uint32_t *>(this)); }
// [2..3] Binary VA: 0x89f110 (D1) / 0x89fa40 (D0), -12 (0x89f100 / 0x89fa30)
Vehicle::~Vehicle() { DestroyVehicleOwnFields(this); }
// [4] Binary VA: 0x8ace80
const void *Vehicle::GetRttiStatic() { return &dword_20D68D0; }
const void *Vehicle::GetRtti() const { return GetRttiStatic(); }
// [5] Binary VA: 0x85cde0
void Vehicle::WarmUp() { sub_85CDE0(this); }
// [6] Binary VA: 0x89abe0
void Vehicle::Update(int32_t dt) { sub_89ABE0(reinterpret_cast<uint8_t *>(this), dt); }
// [8] Binary VA: 0x861870
void Vehicle::PostLoad() { sub_861870(this); }
// [15] Binary VA: 0x85d180
void Vehicle::loadSceneNode(bool async) { sub_85D180(this, async ? 1u : 0u); }

// [16] Binary VA: 0x8a0290
void Vehicle::init()
{
    if (m_physicsVehicleBody == nullptr)
        CreateBody();

    if (m_physicsVehicleBody != nullptr)
    {
        sub_69FB40(
            static_cast<uint32_t *>(PhysicsBodyBase(m_physicsVehicleBody)),
            static_cast<unsigned int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsExplosionListener *>(this))));
        resetCollisions();

        if (m_physicsVehicleBody != nullptr)
        {
            G4AABB aabb{};
            VCallSret(PhysicsBodyBase(m_physicsVehicleBody), 172, aabb, 1);
            LocalBounds(this) = aabb;
            m_field98[0] = static_cast<uint32_t>(
                static_cast<int32_t>(((aabb.maxX + aabb.maxY) - aabb.minX - aabb.minY) * 0.5f));
        }
    }

    WheelEntry *wheels = WheelEntries(this);
    for (int32_t i = 0; i < m_numberOfWheels; ++i)
        wheels[i].flag28 = 0;

    VehicleFlags(this) = 0;
    m_field1D4[8] = 0;
    reinterpret_cast<uint8_t *>(&m_field2D4[1])[0] = 0;
    m_field318[0] = 0;

    if (m_field2D4[0] != 0)
    {
        auto *refObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field2D4[0]));
        sub_5459F0(&m_field2D4[0], refObj + 4);
    }
    m_field2D4[0] = 0;
    reinterpret_cast<uint8_t *>(&m_field318[1])[0] = 0;
    reinterpret_cast<uint8_t *>(&m_field808)[0] = 0;
    m_field4A0 = 0;

    const float maxSpeedMs = static_cast<float>(getMaxSpeed()) * kKmhToMs;
    if ((VehicleFlags(this) & kVehicleFlag_CruiseOverrideBit) == 0)
    {
        CruiseSpeedTargetMs(this) = maxSpeedMs;
        CruiseSpeedBaseMs(this) = maxSpeedMs;
    }

    sub_87AD50(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    reinterpret_cast<uint8_t *>(&m_field3BC[10])[2] = 0;
    m_health = m_maxHealth;
    m_field43C[0] = static_cast<uint32_t>(-1);
    m_field43C[1] = static_cast<uint32_t>(-1);
    m_field88C[20] = 0;
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_handle40C), 0);
    m_field5BC[3] = 0;
    sub_86CF40(reinterpret_cast<uint32_t *>(this));
    SetFlag(0x8000, false);
    VehicleFlags(this) &= ~kVehicleFlag_Driving;

    if (!m_collisionsEnabled)
        removeCollisions();

    // Prepare NPC engine looping emitter handle.
    G4VoxEmitterHandleFull tempEmitter{};
    SoundPlayParams npcParams = MakeDefaultSoundParams(G4Vec3f{0.0f, 0.0f, 0.0f}, 1.0f);
    sub_AC3450(
        reinterpret_cast<vox::EmitterHandle::Self *>(&tempEmitter),
        GetSoundManagerAddr(),
        1,
        reinterpret_cast<glf::Self *>(m_sndNpcEngineSounds.data),
        reinterpret_cast<int *>(&npcParams));
    vox::EmitterHandle::opAssign(
        reinterpret_cast<vox::EmitterHandle::Self *>(&m_soundEmitters[0]),
        reinterpret_cast<vox::EmitterHandle::Self *>(&tempEmitter));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&tempEmitter));

    void *sceneNode = GetGlitchSceneNode();
    char *nodeName = G4_VCALL<char *>(sceneNode, 48);
    sub_940A10(static_cast<int>(reinterpret_cast<uintptr_t>(&m_status1FC[0])), nodeName);
    if (static_cast<int32_t>(m_status1FC[0]) != -1)
    {
        G4CowStringSlot paletteName{};
        g4_std::string::construct_from_cstr(&paletteName, "");
        if (CowStringLength(m_palettes) != 0)
        {
            G4CowStringSlot pickedPalette{};
            sub_9233D0(
                static_cast<int>(reinterpret_cast<uintptr_t>(&pickedPalette)),
                &m_palettes.data,
                const_cast<const char **>(&m_paletteProbability.data));
            g4_std::string::assign_str(&paletteName, &pickedPalette);
            g4_std::string::Destroy(&pickedPalette);
        }
        sub_940570(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_status1FC[0])),
            reinterpret_cast<char **>(&paletteName));
        sub_877870(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        g4_std::string::Destroy(&paletteName);
    }

    clearAttacker();
    sub_89FE90(reinterpret_cast<glf::Self *>(this));
}

// [17] Binary VA: 0x8a06b0
void Vehicle::clean() { sub_8A06B0(this); }
// [18] Binary VA: 0x885670
void Vehicle::UpdateAmbient3dSound() { VehicleAudio::UpdateAmbient3dSound(this); }
// [19] Binary VA: 0x862fc0
void Vehicle::Stop() { sub_862FC0(reinterpret_cast<uint32_t *>(this)); }

// [20] Binary VA: 0x8a4a80
void Vehicle::grabSceneNode(bool load)
{
    G4CowStringSlot savedBdae{};
    g4_std::string::construct_copy(&savedBdae, &m_bdae);

    const bool useMorphMeshes = (CurrentQualityConfig()[146] != 0);
    if (!useMorphMeshes)
    {
        sub_19394C0(
            reinterpret_cast<const void **>(&m_bdae),
            0u,
            reinterpret_cast<int *>(const_cast<char *>("nomorph/")),
            8u);
        const int extPos = g4_std::string::find(&m_bdae, ".bdae", 0u, 5u);
        if (extPos != -1)
        {
            sub_19394C0(
                reinterpret_cast<const void **>(&m_bdae),
                static_cast<size_t>(extPos),
                reinterpret_cast<int *>(const_cast<char *>("_nomorph")),
                8u);
        }
    }

    LevelObject::grabSceneNode(load);
    auto *sceneNode = static_cast<uint32_t *>(GetGlitchSceneNode());

    uint8_t shadowCasterFlag = 1;
    glitch::scene::SSetAsShadowCasterTraversal::traverse(
        reinterpret_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(&shadowCasterFlag),
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode));

    uint32_t *collisionNode = FindChildSceneNode(sceneNode, "collision-mesh");
    if (collisionNode != nullptr)
        G4_VCALL<void>(collisionNode, 132);

    g4_std::string::assign_str(&m_bdae, &savedBdae);

    if (sceneNode != nullptr)
    {
        AssignSceneNodeRef(reinterpret_cast<uint32_t *&>(m_chassisNode), nullptr);
        AssignSceneNodeRef(reinterpret_cast<uint32_t *&>(m_wheelsRootNode), nullptr);

        if (useMorphMeshes)
        {
            // Walk linked list at sceneNode + 82*4 to grab the first morph controller.
            auto *listHead = sceneNode + 82;
            auto *first = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneNode[82]));
            if (first != listHead)
            {
                auto *it = first;
                do
                    it = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*it));
                while (it != listHead);
                m_field3BC[2] = first[2];
            }
        }

        // Bind door scene nodes and door open/close animators.
        uint32_t *doorAnimator = nullptr;
        const int32_t doorCount = DoorCount(this);
        for (int32_t i = 0; i < doorCount; ++i)
        {
            DoorEntry &door = DoorEntries(this)[i];
            const char *doorNodeName = GetDoorsAndSeatsEntryStr(m_seatType, 20u, i);
            uint32_t *foundDoorNode = FindChildSceneNode(sceneNode, doorNodeName);
            door.nodePtr = reinterpret_cast<int *>(foundDoorNode);
            sub_5EDFE0(&foundDoorNode);

            const char *animName = GetDoorsAndSeatsEntryStr(m_seatType, 8u, i);
            if (animName[0] == '\0')
                continue;

            uint32_t *constructedAnim = nullptr;
            glitch::collada::CColladaDatabase::constructAnimator(
                reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&constructedAnim),
                reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(const_cast<char *>(animName)),
                nullptr);

            uint32_t *retainedAnim = constructedAnim;
            if (constructedAnim != nullptr)
            {
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(*constructedAnim) - 12u);
                sub_8B1B00(reinterpret_cast<volatile int32_t *>(
                    reinterpret_cast<uint8_t *>(constructedAnim) + vbaseOff + 4));
            }

            if (doorAnimator != nullptr)
            {
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(*doorAnimator) - 12u);
                sub_5459C0(reinterpret_cast<uint8_t *>(doorAnimator) + vbaseOff);
            }
            doorAnimator = retainedAnim;

            if (constructedAnim != nullptr)
            {
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(*constructedAnim) - 12u);
                sub_5459C0(reinterpret_cast<uint8_t *>(constructedAnim) + vbaseOff);
            }

            auto **animCtrlSlot = G4_VCALL<uint32_t **>(doorAnimator, 68);
            G4_VCALL<void>(*animCtrlSlot, 72, 0);
            auto **animCtrlSlot2 = G4_VCALL<uint32_t **>(doorAnimator, 68);
            auto **animCtrlSlot3 = G4_VCALL<uint32_t **>(doorAnimator, 68);
            G4_VCALL<void>(*animCtrlSlot2, 16, (*animCtrlSlot3)[5]);

            G4_VCALL<void>(sceneNode, 144, &doorAnimator);
            DoorEntry &refreshedDoor = DoorEntries(this)[i];
            refreshedDoor.animController = doorAnimator;
            refreshedDoor.openAnimId = G4_VCALL<int32_t>(doorAnimator, 60, "car_open_door");
            refreshedDoor.closeAnimId = G4_VCALL<int32_t>(doorAnimator, 60, "car_close_door");
        }

        // Bind seat scene nodes.
        for (int32_t i = 0; i < m_seatCount; ++i)
        {
            const char *seatNodeName = GetDoorsAndSeatsEntryStr(m_seatType, 40u, i);
            uint32_t *foundSeatNode = FindChildSceneNode(sceneNode, seatNodeName);
            SeatEntries(this)[i].seatNode = foundSeatNode;
            sub_5EDFE0(&foundSeatNode);
        }

        // Bind turret & fixed mounted weapons to this vehicle.
        void *turretCtrl = reinterpret_cast<void *>(static_cast<uintptr_t>(m_field418));
        if (m_weaponTurretOID != -1
            && G4_VCALL<uint8_t>(turretCtrl, 24, m_weaponTurretOID, 1) != 0)
        {
            const int32_t weaponObj = G4_VCALL<int32_t>(turretCtrl, 32);
            if (sub_5B1B10(weaponObj))
            {
                void *turretMount = *reinterpret_cast<void **>(
                    static_cast<uintptr_t>(weaponObj) + 844u);
                if (turretMount != nullptr)
                    G4_VCALL<void>(turretMount, 68, this);
            }
        }
        if (m_weaponFixedOID != -1
            && G4_VCALL<uint8_t>(turretCtrl, 24, m_weaponFixedOID, 1) != 0)
        {
            const int32_t weaponObj = G4_VCALL<int32_t>(turretCtrl, 32);
            if (sub_5B1B30(weaponObj))
            {
                void *fixedMount = *reinterpret_cast<void **>(
                    static_cast<uintptr_t>(weaponObj) + 844u);
                if (fixedMount != nullptr)
                    G4_VCALL<void>(fixedMount, 68, this);
            }
        }

        // Extract base diffuse texture name from COLLADA "car_texture" material.
        GlitchCowString carTexName;
        const char **carMat = glitch::collada::CColladaDatabase::getMaterial(
            reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(sceneNode + 72),
            const_cast<char *>("car_texture"));
        if (carMat != nullptr)
        {
            const int32_t paramCount = static_cast<int32_t>(reinterpret_cast<intptr_t>(carMat[4]));
            if (paramCount > 0)
            {
                auto *paramsBase = reinterpret_cast<uint32_t *>(
                    reinterpret_cast<uint8_t *>(carMat) + 20 + reinterpret_cast<uintptr_t>(carMat[5]));
                for (int32_t i = 0; i < paramCount; ++i)
                {
                    uint32_t *entry = paramsBase + 6 * i;
                    if (entry[2] != 13u)
                        continue;
                    const uintptr_t relOff = static_cast<uintptr_t>(entry[5]);
                    uint32_t *texPtrRef = (relOff != 0u)
                        ? reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(entry) + 20 + relOff)
                        : nullptr;
                    if (*texPtrRef == 0u)
                        continue;

                    const int32_t innerRel1 = static_cast<int32_t>(*texPtrRef);
                    const auto *node1 = (innerRel1 != 0)
                        ? reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(texPtrRef) + innerRel1)
                        : nullptr;
                    const int32_t innerRel2 = *node1;
                    const auto *node2 = (innerRel2 != 0)
                        ? reinterpret_cast<const char *const *>(reinterpret_cast<const uint8_t *>(node1) + innerRel2)
                        : nullptr;
                    const char *texFile = node2[2];
                    carTexName.Assign(texFile, std::strlen(texFile));

                    int32_t loadedTex = 0;
                    glitch::video::CTextureManager::getTexture(
                        reinterpret_cast<glitch::video::CTextureManager::Self *>(&loadedTex),
                        reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40())),
                        carTexName.data,
                        nullptr);
                    AssignTextureRef(reinterpret_cast<int32_t &>(m_vec3A4[0]), loadedTex);
                    sub_5ED480(&loadedTex);
                    break;
                }
            }
        }

        // Load "<prefix>_damage.tga" when car texture ends in "_d.tga" at a non-zero offset.
        const int32_t damagePrefixLen = FindUnderscoreDTgaPos(carTexName);
        if (damagePrefixLen > 0)
        {
            GlitchCowString damageTexName;
            damageTexName.InitFromPrefixAndSuffix(
                carTexName, static_cast<uint32_t>(damagePrefixLen), "_damage.tga");
            int32_t loadedDamageTex = 0;
            glitch::video::CTextureManager::getTexture(
                reinterpret_cast<glitch::video::CTextureManager::Self *>(&loadedDamageTex),
                reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40())),
                damageTexName.data,
                nullptr);
            AssignTextureRef(reinterpret_cast<int32_t &>(m_vec3A4[1]), loadedDamageTex);
            sub_5ED480(&loadedDamageTex);
        }

        // Resolve car body mesh node (prefer skinned, fall back to unskinned).
        G4CowStringSlot bodyMeshName{};
        g4_std::string::construct_from_cstr(&bodyMeshName, "car_body-mesh");
        if (useMorphMeshes)
            g4_std::string::append(&bodyMeshName, const_cast<char *>("-morpher"), 8u);

        G4CowStringSlot bodySkinName{};
        g4_std::string::construct_copy(&bodySkinName, &bodyMeshName);
        g4_std::string::append(&bodySkinName, const_cast<char *>("-skin"), 5u);

        uint32_t *bodyNode = FindChildSceneNode(sceneNode, bodySkinName.data);
        sub_520270(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer3B0)),
            static_cast<int>(reinterpret_cast<uintptr_t>(bodyNode)),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        sub_5EDFE0(&bodyNode);

        if ((static_cast<uint32_t>(sub_520300(&m_timer3B0)) & 0xFFu) == 0 || m_timer3B0.m_word08 == 0)
        {
            uint32_t *unskinnedBodyNode = FindChildSceneNode(sceneNode, bodyMeshName.data);
            sub_520270(
                static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer3B0)),
                static_cast<int>(reinterpret_cast<uintptr_t>(unskinnedBodyNode)),
                static_cast<int>(reinterpret_cast<uintptr_t>(this)));
            sub_5EDFE0(&unskinnedBodyNode);
        }

        // Bind mandatory shadow-node and configure shadow-mesh material depth bias.
        uint32_t *shadowNodeFound = FindChildSceneNode(sceneNode, "shadow-node");
        sub_520270(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer2A0)),
            static_cast<int>(reinterpret_cast<uintptr_t>(shadowNodeFound)),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        sub_5EDFE0(&shadowNodeFound);

        if ((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0 && m_timer2A0.m_word08 != 0)
        {
            uint8_t *shadowNode = sub_520290(&m_timer2A0);
            if (*reinterpret_cast<uint32_t **>(shadowNode + 208) != sceneNode)
            {
                GlitchCowString errMsg("ERROR [for CAR ARTIST]: shadow-node is not child\n\n");
                errMsg.Append("Please verify file: ");
                errMsg.Append(G4_VCALL<const char *>(sceneNode, 96));
                errMsg.Append("\n");
            }

            uint32_t *shadowMeshFound = FindChildSceneNode(sceneNode, "shadow-mesh");
            uint32_t *shadowMeshRef = nullptr;
            sub_866F00(reinterpret_cast<uint32_t *>(&shadowMeshRef), shadowMeshFound);
            sub_5EDFE0(&shadowMeshFound);

            if (shadowMeshRef != nullptr)
            {
                const uint8_t useGroundShadow = reinterpret_cast<uint8_t *>(&m_field4A8[30])[0];
                G4_VCALL<void>(shadowMeshRef, 236, useGroundShadow != 0 ? 0 : 9002);

                uint32_t *shadowMeshObj = nullptr;
                VCallSret(shadowMeshRef, 288, shadowMeshObj);
                if (G4_VCALL<int32_t>(shadowMeshObj, 16) != 0)
                {
                    uint32_t *matPtr = nullptr;
                    VCallSret(shadowMeshObj, 24, matPtr, 0);
                    AssignMaterialRef(reinterpret_cast<uint32_t *&>(m_field4A8[31]), matPtr);

                    auto *renderer = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matPtr[1]));
                    if (renderer != nullptr)
                        sub_8B1B00(reinterpret_cast<volatile int32_t *>(renderer));
                    if (glf::Strncmp(
                            reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(renderer[2])),
                            "ShadowEffects-fx",
                            16u) == 0)
                    {
                        const uint8_t techIdx = reinterpret_cast<const uint8_t *>(matPtr)[8];
                        const uintptr_t techArray = static_cast<uintptr_t>(renderer[6]);
                        uint8_t *passState = *reinterpret_cast<uint8_t **>(techArray + 12u * techIdx + 4u);
                        auto *slopeBias = reinterpret_cast<float *>(passState + 20);
                        auto *depthBias = reinterpret_cast<float *>(passState + 24);
                        if (*slopeBias != 1.0f || *depthBias != -50.0f)
                        {
                            *slopeBias = 1.0f;
                            *depthBias = -50.0f;
                            passState[54] = 1;
                        }
                    }
                    ReleaseMaterialRenderer(renderer);
                    auto *matSelf = reinterpret_cast<glitch::video::CMaterial::Self *>(matPtr);
                    sub_5ED4F0(&matSelf);
                }
                if (shadowMeshObj != nullptr)
                    sub_5459C0(reinterpret_cast<volatile int32_t *>(shadowMeshObj));
            }
            sub_5EDFE0(&shadowMeshRef);
        }
        else
        {
            GlitchCowString errMsg("ERROR [for CAR ARTIST]: Did not find mandatory shadow-node:\n\n");
            errMsg.Append("Please verify file: ");
            errMsg.Append(G4_VCALL<const char *>(sceneNode, 96));
            errMsg.Append("\n");
        }

        g4r_c81720();
        if (CurrentQualityConfig()[159] == 0)
            reinterpret_cast<uint8_t *>(&m_field4A8[15])[1] = 1;

        // Golden vehicle override: bind specular mask ("_s.tga") and custom diffuse texture.
        if (m_golden)
        {
            int32_t maskTex = 0;
            int32_t diffuseTex = 0;

            const int32_t specPrefixLen = FindUnderscoreDTgaPos(carTexName);
            if (specPrefixLen >= 0)
            {
                GlitchCowString specTexName;
                specTexName.InitFromPrefixAndSuffix(
                    carTexName, static_cast<uint32_t>(specPrefixLen), "_s.tga");
                int32_t loadedSpecTex = 0;
                glitch::video::CTextureManager::getTexture(
                    reinterpret_cast<glitch::video::CTextureManager::Self *>(&loadedSpecTex),
                    reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40())),
                    specTexName.data,
                    nullptr);
                AssignTextureRef(maskTex, loadedSpecTex);
                sub_5ED480(&loadedSpecTex);
            }

            const bool hasCustomDiffuse = (CowStringLength(m_diffuseTexture) != 0);
            if (hasCustomDiffuse)
            {
                int32_t loadedDiffTex = 0;
                glitch::video::CTextureManager::getTexture(
                    reinterpret_cast<glitch::video::CTextureManager::Self *>(&loadedDiffTex),
                    reinterpret_cast<char *>(static_cast<uintptr_t>(sub_B97E40())),
                    m_diffuseTexture.data,
                    nullptr);
                AssignTextureRef(diffuseTex, loadedDiffTex);
                sub_5ED480(&loadedDiffTex);
            }

            if (maskTex != 0)
            {
                const int32_t matCount = G4_VCALL<int32_t>(sceneNode, 160);
                for (int32_t i = 0; i < matCount; ++i)
                {
                    uint32_t *matPtr = nullptr;
                    VCallSret(sceneNode, 156, matPtr, i);
                    if (matPtr != nullptr)
                    {
                        auto *renderer = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matPtr[1]));
                        if (renderer != nullptr)
                            sub_8B1B00(reinterpret_cast<volatile int32_t *>(renderer));
                        if (glf::Strnicmp(
                                reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(renderer[2])),
                                "CarShader-fx",
                                reinterpret_cast<const char *>(static_cast<uintptr_t>(12u))) == 0)
                        {
                            const uint16_t maskParamId = static_cast<uint16_t>(g4r_e22b20(
                                renderer,
                                reinterpret_cast<uint32_t *>(const_cast<char *>("MaskSampler")),
                                0));
                            if (maskParamId != 0xFFFFu)
                            {
                                glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                                    setParameter_intrusive_ptr_video_ITex_4a91ce(matPtr, maskParamId, 0u, &maskTex);
                            }

                            if (hasCustomDiffuse)
                            {
                                const uint16_t diffParamId = static_cast<uint16_t>(g4r_e22b20(
                                    renderer,
                                    reinterpret_cast<uint32_t *>(const_cast<char *>("diffuse-sampler")),
                                    0));
                                if (diffParamId != 0xFFFFu)
                                {
                                    glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                                        setParameter_intrusive_ptr_video_ITex_4a91ce(matPtr, diffParamId, 0u, &diffuseTex);
                                }
                            }
                        }
                        ReleaseMaterialRenderer(renderer);
                    }
                    auto *matSelf = reinterpret_cast<glitch::video::CMaterial::Self *>(matPtr);
                    sub_5ED4F0(&matSelf);
                }
                sub_878870(reinterpret_cast<uint8_t *>(this));
            }
            else
            {
                m_golden = false;
            }

            sub_5ED480(&diffuseTex);
            sub_5ED480(&maskTex);
        }

        g4_std::string::Destroy(&bodySkinName);
        g4_std::string::Destroy(&bodyMeshName);
        if (doorAnimator != nullptr)
        {
            const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                static_cast<uintptr_t>(*doorAnimator) - 12u);
            sub_5459C0(reinterpret_cast<uint8_t *>(doorAnimator) + vbaseOff);
        }
    }

    sub_5EDFE0(&collisionNode);
    g4_std::string::Destroy(&savedBdae);
}

// [21] Binary VA: 0x893580
void Vehicle::dropSceneNode()
{
    void *sceneNode = GetGlitchSceneNode();

    for (LightNodeEntry *it = LightEntriesBegin(this); it != LightEntriesEnd(this); ++it)
        AssignSceneNodeRef(it->sceneNode, nullptr);

    if ((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0 && m_timer2A0.m_word08 != 0)
    {
        uint8_t *shadowNode = sub_520290(&m_timer2A0);
        G4_VCALL<void>(shadowNode, 76, 0);

        uint32_t *shadowRef = nullptr;
        sub_866F00(reinterpret_cast<uint32_t *>(&shadowRef), reinterpret_cast<uint32_t *>(sub_520290(&m_timer2A0)));
        G4_VCALL<void>(sceneNode, 104, &shadowRef);
        sub_5EDFE0(&shadowRef);

        uint8_t *shadowNodeAgain = sub_520290(&m_timer2A0);
        void *userData = *reinterpret_cast<void **>(shadowNodeAgain + 248);
        *reinterpret_cast<void **>(shadowNodeAgain + 248) = nullptr;
        if (userData != nullptr)
            G4_VCALL<void>(userData, 12);
        sub_520250(&m_timer2A0);
    }

    for (int32_t i = 0; i < m_seatCount; ++i)
    {
        SeatEntry &seat = SeatEntries(this)[i];
        sub_5F7770(reinterpret_cast<uint32_t *>(&seat.occupant), 0);
        seat.seatNode = nullptr;
        seat.field08 = 0;
        seat.field0C = 0;
        seat.field10 = 0;
    }

    for (int32_t i = 0; i < DoorCount(this); ++i)
    {
        DoorEntry &door = DoorEntries(this)[i];
        if (door.animController != nullptr)
        {
            auto **cbSlot = G4_VCALL<uint32_t **>(door.animController, 68);
            if (*cbSlot != nullptr)
            {
                (*cbSlot)[2] = 0;
                (*cbSlot)[3] = 0;
            }
        }
        DoorEntry &refreshed = DoorEntries(this)[i];
        refreshed.openAnimId = -1;
        refreshed.closeAnimId = -1;
        refreshed.nodePtr = nullptr;
        refreshed.animController = nullptr;
        sub_5F7770(&refreshed.handle24, 0);
        refreshed.state = 0;
        refreshed.field14 = 0;
        refreshed.field18 = 0;
        refreshed.flag28 = 0;
    }

    auto *shadowMat = reinterpret_cast<glitch::video::CMaterial::Self *>(
        static_cast<uintptr_t>(m_field4A8[31]));
    m_field4A8[31] = 0;
    sub_5ED4F0(&shadowMat);

    m_field3BC[2] = 0;
    m_vec3A4[2] = 0;
    sub_520250(&m_timer38C);
    AssignSceneNodeRef(reinterpret_cast<uint32_t *&>(m_chassisNode), nullptr);
    AssignSceneNodeRef(reinterpret_cast<uint32_t *&>(m_wheelsRootNode), nullptr);

    int32_t baseTex = static_cast<int32_t>(m_vec3A4[0]);
    m_vec3A4[0] = 0;
    sub_5ED480(&baseTex);

    int32_t dmgTex = static_cast<int32_t>(m_vec3A4[1]);
    m_vec3A4[1] = 0;
    sub_5ED480(&dmgTex);

    sub_520250(&m_timer3B0);

    WheelEntry *wheels = WheelEntries(this);
    for (int32_t i = 0; i < m_numberOfWheels; ++i)
        wheels[i].sceneNode = nullptr;

    sub_C170B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    LevelObject::dropSceneNode();
}

// [22] Binary VA: 0x88e9d0
void Vehicle::DoOnSpawn(bool flag) { sub_88E9D0(reinterpret_cast<uint32_t *>(this), flag ? 1u : 0u); }
// [23] Binary VA: 0x85bec0
void Vehicle::DoOnPostSpawn() { sub_85BEC0(this); }
// [24] Binary VA: 0x891760
void Vehicle::OnDespawn() { sub_891760(reinterpret_cast<uint32_t *>(this)); }
// [25] Binary VA: 0x87d260
void Vehicle::enable() { sub_87D260(this); }

// [26] Binary VA: 0x89d5b0
void Vehicle::disable()
{
    auto *gyroBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field9B8[1]));
    auto *gyroEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field9B8[2]));
    m_field9B8[0] = 0;
    if (gyroBegin != gyroEnd)
    {
        for (uint32_t *it = gyroBegin; it != gyroEnd; ++it)
        {
            if (*it != 0)
                sub_7AFE20(static_cast<int>(*it));
        }
        auto *curBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field9B8[1]));
        auto *curEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field9B8[2]));
        for (uint32_t *it = curBegin; it != curEnd; ++it)
            sub_5F7820(it, 0);
        gyroBegin = curBegin;
    }
    m_field9B8[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(gyroBegin));

    if ((static_cast<uint32_t>(sub_C170A0(this)) & 0xFFu) == 0)
        return;

    void *driver = GetDriver(this);
    if (driver != nullptr)
    {
        G4_VCALL<void>(driver, 604, 0);
        if (!sub_97FD30(static_cast<int>(reinterpret_cast<uintptr_t>(driver)))
            && (static_cast<uint32_t>(sub_C16830(static_cast<int>(reinterpret_cast<uintptr_t>(driver)))) & 0xFFu) == 0)
        {
            sub_5D8870(
                static_cast<int>(reinterpret_cast<uintptr_t>(m_objManager)),
                static_cast<uint32_t *>(driver),
                0);
        }
    }

    if ((VehicleFlags(this) & kVehicleFlag_KillTagBit) != 0)
        tagForKill(false);

    if ((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0 && m_timer2A0.m_word08 != 0)
    {
        if (m_chassisNode != nullptr)
        {
            uint32_t *shadowRef = nullptr;
            sub_866F00(
                reinterpret_cast<uint32_t *>(&shadowRef),
                reinterpret_cast<uint32_t *>(sub_520290(&m_timer2A0)));
            G4_VCALL<void>(m_chassisNode, 116, &shadowRef);
            sub_5EDFE0(&shadowRef);
        }
        uint8_t *shadowNode = sub_520290(&m_timer2A0);
        G4_VCALL<void>(shadowNode, 76, 0);
    }

    clean();
    LevelObject::disable();
}

// [27] Binary VA: 0x861270
void Vehicle::hide(bool /*flag*/) { sub_861270(reinterpret_cast<uint32_t *>(this)); }

// [29] Binary VA: 0x85da70
int32_t Vehicle::getProperty(int32_t propId) const
{
    switch (propId)
    {
        case 0:
            return m_type;
        case 8:
            return isAttacked() ? 1 : 0;
        case 9:
            return m_handle40C.ptr != nullptr ? 1 : 0;
        case 58:
        {
            // Original v1.8.2f behavior: queries physicsVehicleBody+32 twice when not bypassed.
            const uint8_t bypass = reinterpret_cast<const uint8_t *>(&m_field46C[0])[3];
            if (bypass == 0 && m_physicsVehicleBody != nullptr)
            {
                G4_VCALL<uint8_t>(m_physicsVehicleBody, 32);
                if (reinterpret_cast<const uint8_t *>(&m_field46C[0])[3] == 0 && m_physicsVehicleBody != nullptr)
                    return G4_VCALL<uint8_t>(m_physicsVehicleBody, 32) != 0 ? 1 : 0;
            }
            return 0;
        }
        case 71:
            return m_field9B8[0] != 0 ? 1 : 0;
        case 137:
            return isDead() ? 1 : 0;
        case 213:
            return isAlive() ? 1 : 0;
        case 214:
            return reinterpret_cast<const uint8_t *>(&m_field3BC[13])[2];
        case 215:
            return reinterpret_cast<const uint8_t *>(&m_field3BC[13])[3];
        case 217:
            return GetDriver(this) != nullptr ? 1 : 0;
        case 218:
            // Original v1.8.2f behavior: invokes getSpeed() twice before truncating to int.
            (void)getSpeed();
            return static_cast<int32_t>(static_cast<float>(getSpeed()));
        case 219:
            return m_handle2BC.ptr != nullptr ? 1 : 0;
        case 220:
            return 0;
        case 223:
            return (VehicleFlags(this) & kVehicleFlag_ToppledBit) != 0 ? 1 : 0;
        default:
            return LevelObject::getProperty(propId);
    }
}

// [30] Binary VA: 0x85d2d0
void Vehicle::setProperty(int32_t propId, int32_t value) { sub_85D2D0(this, propId, value); }
// [32] Binary VA: 0x891c70
void Vehicle::notifyTargeted(bool targeted, Character *by) { sub_891C70(this, targeted ? 1 : 0, by); }
// [33] Binary VA: 0x85d360
void Vehicle::onSetLod(uint8_t lod) { sub_85D360(this, lod); }
// [35] Binary VA: 0x866470
int32_t Vehicle::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) { return sub_866470(reinterpret_cast<int *>(this), dmg, filter, info, reinterpret_cast<uint32_t *>(src)); }
// [37] Binary VA: 0x8ad070
void Vehicle::removeCollisions() { sub_8AD070(this); }
// [38] Binary VA: 0x8ad0a0
void Vehicle::resetCollisions() { sub_8AD0A0(this); }
// [39] Binary VA: 0x85b640
bool Vehicle::hasCollisions() const { return (static_cast<uint32_t>(sub_85B640()) & 0xFFu) != 0; }
// [40] Binary VA: 0x8acf10
int32_t Vehicle::GetLastDamageFilter() const { return sub_8ACF10(this); }
// [41] Binary VA: 0x8acf40
int32_t Vehicle::vslot41_v182_added() const { return sub_8ACF40(this); }
// [46] Binary VA: 0x8ad120
bool Vehicle::isTaggedForKill() const { return sub_8AD120(this); }
// [47] Binary VA: 0x8acf00
int32_t Vehicle::getTargetingOffset() const { return sub_8ACF00(); }
// [48] Binary VA: 0x8ad0d0
int32_t Vehicle::getSpawnType() { return sub_8AD0D0(this); }
// [52] Binary VA: 0x8af230
bool Vehicle::isDead() const { return sub_8AF230(this); }
// [53] Binary VA: 0x85cbf0 (LOBYTE return mask required!)
bool Vehicle::isAlive() const { return (reinterpret_cast<uintptr_t>(sub_85CBF0(this)) & 0xFFu) != 0; }
// [54] Binary VA: 0x85b650 (softfp double)
double Vehicle::getSpeed() const { return static_cast<double>(sub_85B650(this)); }
// [55] Binary VA: 0x85b6a0 (sret)
G4Vec3f Vehicle::getLinearVelocity() const
{
    G4Vec3f out = {0.0f, 0.0f, 0.0f};
    sub_85B6A0(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}
// [56] Binary VA: 0x8ad2c0 (softfp double)
double Vehicle::getHeight() const { return static_cast<double>(sub_8AD2C0(this)); }
// [58] Binary VA: 0x8acee0
void *Vehicle::getSkinMesh() { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACEE0(this))); }
// [60] Binary VA: 0x85d110
bool Vehicle::hasLod() const { return sub_85D110(reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this))); }

// [61] Binary VA: 0x8af200
bool Vehicle::canDelete() const
{
    void *player = GetPlayerCharacter();
    return G4_VCALL<const void *>(player, 456) != static_cast<const void *>(this);
}

// [62] Binary VA: 0x8acfc0
bool Vehicle::isAttacked() const { return (static_cast<uint32_t>(sub_8ACFC0(this)) & 0xFFu) != 0; }
// [64] Binary VA: 0x8acf70
bool Vehicle::WasAttackedThisFrame() const { return (static_cast<uint32_t>(sub_8ACF70(this)) & 0xFFu) != 0; }
// [66] Binary VA: 0x8ad0e0
void Vehicle::setSpawnType(int32_t spawnType) { sub_8AD0E0(this, spawnType); }

// [67] Binary VA: 0x8af910
void Vehicle::AwardRespect()
{
    if (m_raDestroy == -1)
        return;
    const int32_t respectPoints = *reinterpret_cast<const int32_t *>(
        dword_20D9630 + 16 * m_raDestroy + 8);
    sub_91EF20(sub_8F0680(), respectPoints);
}

// [68] Binary VA: 0x85d0c0
void Vehicle::tagForKill(bool tag) { sub_85D0C0(reinterpret_cast<int *>(this), tag ? 1 : 0); }
// [77] Binary VA: 0x85ccf0
void Vehicle::SetPosition(const G4Vec3f &pos) { sub_85CCF0(this, reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos))); }
// [79] Binary VA: 0x85cc90
void Vehicle::SetRotation(const G4Quatf &quat) { sub_85CC90(this, &quat); }
// [82] Binary VA: 0x8acfa0
PhysicsBody *Vehicle::GetPhysicsBody() const { return reinterpret_cast<PhysicsBody *>(sub_8ACFA0(this)); }
// [84] Binary VA: 0x85d1f0
void Vehicle::vslot84_v182_added(int32_t a2, int32_t a3, uint32_t * /*a4*/) { sub_85D1F0(this, a2, static_cast<char>(a3)); }

// [85] Binary VA: 0x888f90
void Vehicle::setLodNodes()
{
    if (!m_flag13C)
        VehicleAudio::SetupLodNodes(this);
}

// [87] Binary VA: 0x8aced0
int32_t Vehicle::getSunOcclusion() { return sub_8ACED0(this); }
// [89] Binary VA: 0x85b900 (nop)
void Vehicle::addToDebugger() {}
// [90] Binary VA: 0x85b910 (nop)
void Vehicle::removeFromDebugger() {}

// --- Vehicle new virtual slots [91..209] ---
// [91] Binary VA: 0x8852d0
void Vehicle::_cleanupSounds(bool /*flag*/) { sub_8852D0(this); }
// [92] Binary VA: 0x886650 -> jmp 0x886200
void Vehicle::InitSounds() { VehicleAudio::InitSounds(this); }
// [93] Binary VA: 0x8acea0 (nop)
void Vehicle::SmoothRPMCurveForSound(PhysicsVehicleStatus &/*st*/, int32_t /*dt*/) {}

// [94] Binary VA: 0x85b740 — Semantic: Vehicle::ApplyJumpAndBurnoutRpmBoost
int32_t Vehicle::vslot94_v182_added(float *outRpm, int32_t dtMs)
{
    float &rpmBoostTimer = JumpBurnoutTimerSec(this);
    const float dtSec = static_cast<float>(dtMs) * kMsToSec;

    if (isAirborne())
    {
        rpmBoostTimer += dtSec;
        const float riseTime = m_sndJumpRPMRaiseTime;
        const float maxRaise = m_sndJumpRPMRaise;
        const float boost = (rpmBoostTimer > riseTime)
            ? ((maxRaise + maxRaise) - (maxRaise / riseTime) * rpmBoostTimer)
            : ((maxRaise / riseTime) * rpmBoostTimer);
        *outRpm += std::fminf(std::fmaxf(0.0f, boost), m_sndJumpRPMRaise);
    }

    if (HandlingMode(this) == 2)
    {
        rpmBoostTimer += dtSec;
        const float t1Time = m_sndBurnoutT1RaiseTime;
        float burnoutBoost = 0.0f;
        if (rpmBoostTimer < t1Time)
        {
            burnoutBoost = std::fmaxf((m_sndBurnoutT1Raise / t1Time) * rpmBoostTimer, 0.0f);
        }
        else if (rpmBoostTimer >= m_sndBurnoutT2RaiseTime)
        {
            rpmBoostTimer = t1Time;
            burnoutBoost = 0.0f;
        }
        else
        {
            const float slope = (m_sndBurnoutT2Raise - m_sndBurnoutT1Raise) / m_sndBurnoutT2RaiseTime;
            burnoutBoost = std::fmaxf((rpmBoostTimer - t1Time) * slope + m_sndBurnoutT1Raise, 0.0f);
        }
        *outRpm += std::fminf(burnoutBoost, m_sndJumpRPMRaise);
    }

    const bool airborneNow = isAirborne();
    if (!airborneNow && HandlingMode(this) != 2)
        rpmBoostTimer = 0.0f;
    return airborneNow ? 1 : 0;
}

// [95] Binary VA: 0x886fe0
void Vehicle::UpdateCarSounds(int32_t dt) { VehicleAudio::UpdateCarSounds(this, dt); }
// [96] Binary VA: 0x8aceb0 (nop)
void Vehicle::SpecialUpdateStatus(PhysicsVehicleStatus &/*st*/) {}
// [97] Binary VA: 0x8acec0 (nop)
void Vehicle::playDriveSfx(uint32_t /*dt*/) {}
// [98] Binary VA: 0x8acef0 (softfp double)
double Vehicle::GetMeshUpOffset() const { return static_cast<double>(sub_8ACEF0(this)); }
// [99] Binary VA: 0x885230
void Vehicle::menuCleanup() { sub_885230(reinterpret_cast<int *>(this)); }
// [100] Binary VA: 0x8acf20
void Vehicle::vslot100_v182_added() { sub_8ACF20(this); }
// [101] Binary VA: 0x8acf50
void Vehicle::ResetLastDamageFilter() { sub_8ACF50(this); }
// [102] Binary VA: 0x8acf80
void Vehicle::SetWasAttackedThisFrame(bool value) { sub_8ACF80(this, value ? 1 : 0); }
// [103] Binary VA: 0x85d220, -460 thunk 0x85d210 (softfp double)
double Vehicle::WheelFrictionCallback(int32_t wheelIndex, int32_t materialType, float friction) { return static_cast<double>(sub_85D220(this, wheelIndex, materialType, friction)); }
// [104] Binary VA: 0x8858f0
void Vehicle::startDriving() { VehicleAudio::StartDriving(this); }
// [105] Binary VA: 0x885c50
void Vehicle::stopDriving() { VehicleAudio::StopDriving(this); }
// [106] Binary VA: 0x8acfd0
bool Vehicle::isOnGround() const { return (static_cast<uint32_t>(sub_8ACFD0(this)) & 0xFFu) != 0; }
// [107] Binary VA: 0x85b9b0
bool Vehicle::isAirborne() const { return (static_cast<uint32_t>(sub_85B9B0(this)) & 0xFFu) != 0; }
// [108] Binary VA: 0x85b700
bool Vehicle::isInWater() const { return sub_85B700(this); }
// [109] Binary VA: 0x8acff0 (softfp double)
double Vehicle::GetWheelWidth() const { return static_cast<double>(sub_8ACFF0()); }
// [110] Binary VA: 0x85cfa0
void Vehicle::accelerate(float value) { sub_85CFA0(this, FloatBits(value)); }
// [111] Binary VA: 0x85b3d0
void Vehicle::brake(float value) { sub_85B3D0(this, FloatBits(value)); }
// [112] Binary VA: 0x8630b0
void Vehicle::turn(bool flag, float value) { sub_8630B0(this, flag ? 1 : 0, value); }
// [113] Binary VA: 0x8ad000
void Vehicle::lift(float value) { sub_8AD000(this, FloatBits(value)); }
// [114] Binary VA: 0x8ad020
void Vehicle::tilt(float pitch, float roll) { sub_8AD020(this, FloatBits(pitch), FloatBits(roll)); }
// [115] Binary VA: 0x85bdc0
void Vehicle::CreateBody() { sub_85BDC0(this); }
// [116] Binary VA: 0x868060
void Vehicle::CreateWheels(void * /*wheels*/) { sub_868060(reinterpret_cast<float *>(this)); }
// [117] Binary VA: 0x8ad040 (nop)
void Vehicle::ResetBodyPosition() {}
// [118] Binary VA: 0x8ad050
int32_t Vehicle::vslot118_v182_added() const { return sub_8AD050(); }
// [119] Binary VA: 0x8894d0
void Vehicle::UpdateDamage(int32_t dt) { sub_8894D0(reinterpret_cast<int *>(this), dt); }
// [120] Binary VA: 0x85d710
void Vehicle::UpdateTransparency(int32_t dt) { sub_85D710(reinterpret_cast<int *>(this), dt); }
// [121] Binary VA: 0x88f370
void Vehicle::UpdateGroundDetectionBeforeShadowAndLights(int32_t /*dt*/) { sub_88F370(this); }

// [122] Binary VA: 0x86dd40
void Vehicle::UpdateShadow(int32_t /*dt*/)
{
    float shadowAlpha = 0.0f;
    const bool hasShadowNode =
        ((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0) && (m_timer2A0.m_word08 != 0);
    const bool useGroundRaycast = (reinterpret_cast<uint8_t *>(&m_field4A8[30])[0] != 0);
    const bool forceFlatShadow = (reinterpret_cast<uint8_t *>(&m_field5BC[4])[0] != 0);

    if (hasShadowNode)
    {
        if (useGroundRaycast)
        {
            const uintptr_t hitsBegin = static_cast<uintptr_t>(m_field9B8[4]);
            const uintptr_t hitsEnd = static_cast<uintptr_t>(m_field9B8[5]);
            if (forceFlatShadow)
            {
                if (((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0) && m_timer2A0.m_word08 != 0)
                {
                    shadowAlpha = 1.0f;
                    auto *sn = reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(&m_timer2A0));
                    glitch::scene::ISceneNode::setPosition(sn, 0.0f, 0.0f, 0.0f);

                    uint8_t *sn2 = sub_520290(&m_timer2A0);
                    G4Quatf zeroRot{};
                    sub_860A80(&zeroRot.x, 0.0f, 0.0f, 0.0f);
                    G4_VCALL<void>(sn2, 176, &zeroRot);

                    glitch::scene::ISceneNode::updateAbsolutePosition(
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(&m_timer2A0)), true);
                    glitch::scene::ISceneNode::getRelativeTransformation(
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(&m_timer2A0)));
                }
            }
            else if (hitsBegin != hitsEnd)
            {
                const auto *hitEntry = reinterpret_cast<const uint8_t *>(hitsBegin);
                void *hitObj = *reinterpret_cast<void *const *>(hitEntry + 4);
                bool ignoreHit = false;
                if (hitObj != nullptr)
                    ignoreHit = (G4_VCALL<int8_t>(hitObj, 228) != 0);

                if (((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) != 0)
                    && m_timer2A0.m_word08 != 0
                    && !ignoreHit)
                {
                    const float groundZ = *reinterpret_cast<const float *>(hitEntry + 72);
                    G4Vec3f worldPos{};
                    sub_5EBF20(&worldPos.x, static_cast<int *>(GetGlitchSceneNode()));
                    const float heightAboveGround = worldPos.z - groundZ;
                    const float maxRayLen = static_cast<float>(GroundCollideRayLength());
                    shadowAlpha = 1.0f - static_cast<float>(sub_520380(0.0f, maxRayLen * 0.8f, heightAboveGround));

                    glitch::scene::ISceneNode::setPosition(
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(&m_timer2A0)),
                        0.0f,
                        0.0f,
                        2.0f - heightAboveGround);
                    glitch::scene::ISceneNode::updateAbsolutePosition(
                        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(&m_timer2A0)), true);
                }
            }
            G4_VCALL<void>(sub_520290(&m_timer2A0), 76, 1);
        }
        else
        {
            bool visible = true;
            if (!forceFlatShadow)
            {
                const bool shadowOnGround = (reinterpret_cast<uint8_t *>(&m_field4A8[30])[2] != 0);
                if (m_physicsVehicleBody == nullptr
                    || G4_VCALL<uint8_t>(PhysicsBodyBase(m_physicsVehicleBody), 220) == 0
                    || sub_86DBD0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))
                    || !shadowOnGround)
                {
                    G4_VCALL<void>(sub_520290(&m_timer2A0), 76, 0);
                    visible = false;
                }
                else
                {
                    G4Vec3f zeroPos{0.0f, 0.0f, 0.0f};
                    G4_VCALL<void>(sub_520290(&m_timer2A0), 184, &zeroPos);
                }
            }

            if (visible)
            {
                G4_VCALL<void>(sub_520290(&m_timer2A0), 76, 1);
                shadowAlpha = 1.0f;
            }
        }

        if ((*reinterpret_cast<const uint32_t *>(sub_520290(&m_timer2A0) + 244) & 0x18u) == 0x18u)
            G4_VCALL<void>(sub_520290(&m_timer2A0), 76, static_cast<int32_t>(unk_20C17F4[0]));
    }

    void *sceneNode = GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return;
    if ((static_cast<uint32_t>(sub_520300(&m_timer2A0)) & 0xFFu) == 0 || m_timer2A0.m_word08 == 0)
        return;

    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode), true);

    if (useGroundRaycast)
    {
        const auto *rotPtr = G4_VCALL<const G4Quatf *>(GetGlitchSceneNode(), 172);
        G4Quatf nodeRot = *rotPtr;
        G4Vec3f euler{0.0f, 0.0f, 0.0f};
        sub_8B1790(&nodeRot.x, &euler.x);

        const float halfYaw = 0.5f * euler.z;
        G4Quatf yawQuat{0.0f, 0.0f, std::sinf(halfYaw), std::cosf(halfYaw)};
        shadowAlpha *= std::fmaxf(std::cosf(euler.y), 0.0f);

        uint8_t *sn = sub_520290(&m_timer2A0);
        if (!forceFlatShadow)
        {
            G4Quatf conjRot{-nodeRot.x, -nodeRot.y, -nodeRot.z, nodeRot.w};
            G4Quatf relRot{};
            sub_776210(&relRot.x, &conjRot.x, &yawQuat.x);
            G4_VCALL<void>(sn, 176, &relRot);
        }
        else
        {
            G4Quatf zeroRot{};
            sub_860A80(&zeroRot.x, 0.0f, 0.0f, 0.0f);
            G4_VCALL<void>(sn, 176, &zeroRot);
        }
    }
    else if (reinterpret_cast<uint8_t *>(&m_field4A8[29])[2] != 0)
    {
        // Two-wheeled / ground-aligned shadow orientation from wheel contact normal.
        if (m_physicsVehicleBody != nullptr && m_numberOfWheels > 0)
        {
            uint8_t wheelContact[16] = {};
            int32_t contactCount = 0;
            for (int32_t i = 0; i < m_numberOfWheels; ++i)
            {
                const uint8_t hit = G4_VCALL<uint8_t>(m_physicsVehicleBody, 84, i);
                if (i < 16)
                    wheelContact[i] = hit;
                if (hit != 0)
                    ++contactCount;
            }

            if (contactCount != 0)
            {
                G4Vec3f fwd{}, up{}, right{};
                sub_69FE40(&fwd.x, static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))));
                sub_69FCB0(&up.x, static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))));
                sub_69FD60(&right.x, static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))));

                const int32_t wheelIdx = static_cast<int32_t>(wheelContact[1]);
                G4Vec3f groundNormal{}, contactPos{};
                VCallSret(m_physicsVehicleBody, 68, groundNormal, wheelIdx);
                VCallSret(m_physicsVehicleBody, 64, contactPos, wheelIdx);

                // Project vehicle forward vector onto the contact plane (original v1.8.2f cross sign order).
                G4Vec3f planeSide{
                    groundNormal.z * fwd.y - groundNormal.y * fwd.z,
                    groundNormal.x * fwd.z - groundNormal.z * fwd.x,
                    groundNormal.y * fwd.x - groundNormal.x * fwd.y,
                };
                NormalizeFast(planeSide);

                G4Vec3f planeUp{
                    planeSide.y * fwd.z - planeSide.z * fwd.y,
                    planeSide.z * fwd.x - planeSide.x * fwd.z,
                    planeSide.x * fwd.y - planeSide.y * fwd.x,
                };
                NormalizeFast(planeUp);

                const float dotPlane = std::fminf(
                    std::fmaxf(planeUp.y * groundNormal.y + planeUp.x * groundNormal.x + planeUp.z * groundNormal.z, -1.0f),
                    1.0f);
                const double bankAngle = std::acos(static_cast<double>(dotPlane));
                const float dotFwdNormal = fwd.y * groundNormal.y + fwd.x * groundNormal.x + fwd.z * groundNormal.z;
                const double sign = (dotFwdNormal >= 0.0f) ? 1.0 : -1.0;

                float sinHalfX = 0.0f;
                float cosHalfX = 1.0f;
                float heightScale = 1.0f;
                float absAngle = 0.0f;
                if (contactCount != 1 || ((contactPos.y < 0.0f) == (dotFwdNormal < 0.0f)))
                {
                    const float signedAngle = static_cast<float>(sign * bankAngle);
                    heightScale = 1.0f - static_cast<float>(std::sin(static_cast<double>(signedAngle)));
                    absAngle = std::fabs(signedAngle);
                    sinHalfX = std::sinf(signedAngle * 0.5f);
                    cosHalfX = std::cosf(signedAngle * 0.5f);
                }

                const float dotRightNormal = groundNormal.y * right.y + groundNormal.x * right.x + groundNormal.z * right.z;
                const float rollAngle = -static_cast<float>(std::asin(static_cast<double>(dotRightNormal)));

                G4Quatf pitchQuat{sinHalfX, 0.0f, 0.0f, cosHalfX};
                G4Vec3f negY{0.0f, -1.0f, 0.0f};
                G4Vec3f offsetDir{};
                sub_654730(&offsetDir.x, &pitchQuat.x, &negY.x);
                NormalizeFast(offsetDir);

                G4Vec3f wheelLocalPos{};
                VCallSret(m_physicsVehicleBody, 48, wheelLocalPos, wheelIdx);
                const float scale = heightScale * wheelLocalPos.y;
                G4Vec3f shadowPos{
                    offsetDir.x * scale + contactPos.x,
                    offsetDir.y * scale + contactPos.y,
                    offsetDir.z * scale + contactPos.z,
                };
                G4_VCALL<void>(sub_520290(&m_timer2A0), 184, &shadowPos);

                G4Quatf rollQuat{0.0f, std::sinf(rollAngle * 0.5f), 0.0f, std::cosf(rollAngle * 0.5f)};
                G4Quatf combinedRot{};
                sub_776210(&combinedRot.x, &rollQuat.x, &pitchQuat.x);
                G4_VCALL<void>(sub_520290(&m_timer2A0), 176, &combinedRot);

                ShadowIntensityFactor(this) = 1.0f - static_cast<float>(sub_520380(0.0f, 0.3f, absAngle));
            }
        }
    }

    auto *shadowMat = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field4A8[31]));
    if (shadowMat != nullptr)
    {
        const uint16_t paramId = static_cast<uint16_t>(g4r_e22b20(
            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(shadowMat[1])),
            reinterpret_cast<uint32_t *>(const_cast<char *>("Object_Alpha")),
            0));
        if (paramId != 0xFFFFu)
        {
            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::
                setParameter_float_id_ca1afb(shadowMat, paramId, 0u, &shadowAlpha);
        }
    }
}

// [123] Binary VA: 0x863b50
void Vehicle::UpdateHandling(int32_t /*dt*/)
{
    const G4Vec3f linVel = getLinearVelocity();
    const float *worldMat = GetWorldTransform4x4(this);
    const float localLateralVel = (worldMat[5] * linVel.y + worldMat[4] * linVel.x) + worldMat[6] * linVel.z;
    const float speedKmh = static_cast<float>(getSpeed());
    const float accelInput = BitsToFloat(m_field55C[7]);
    const float brakeInput = BitsToFloat(m_field55C[6]);

    if (GetDriver(this) == GetPlayerCharacter())
    {
        if (accelInput <= 0.2f)
        {
            ChangeHandling(0);
            return;
        }
        if (brakeInput > 0.2f && ((speedKmh * kKmhToMs) < m_burnoutMaxSpeed || HandlingMode(this) == 2))
        {
            ChangeHandling(2);
            return;
        }
    }
    else if (accelInput <= 0.2f)
    {
        ChangeHandling(0);
        return;
    }

    const float turnIntensity = static_cast<float>(getTurnIntensity());
    if (std::fabs(turnIntensity) > m_driftMinTurnIntensity && (-localLateralVel * kCmToMeters) > m_driftMinSpeed)
        ChangeHandling(1);
    else
        ChangeHandling(0);
}

// [124] Binary VA: 0x862670
void Vehicle::UpdateInputs(int32_t dt)
{
    const auto isControlBlocked = []() -> bool {
        void *mgr = GetInputManagerSingleton();
        if (sub_9767E0(static_cast<int>(reinterpret_cast<uintptr_t>(mgr))))
            return true;
        return sub_977850(static_cast<int>(reinterpret_cast<uintptr_t>(GetInputManagerSingleton())));
    };

    if (reinterpret_cast<uint8_t *>(&m_field544[0])[0] != 0 && !isControlBlocked())
    {
        const float turnVal = BitsToFloat(m_field1D4[8]);
        if (turnVal > 0.0f)
            turn(true, turnVal);
        else if (turnVal < 0.0f)
            turn(false, -turnVal);
    }

    const float tiltVal = BitsToFloat(m_field1D4[9]);
    if (tiltVal != 0.0f && !isControlBlocked())
    {
        const float pitch = (tiltVal < 0.0f) ? kPi : 0.0f;
        tilt(pitch, std::fabs(tiltVal));
    }

    const float speedKmh = static_cast<float>(getSpeed());
    bool isReversing = false;
    if (GetDriver(this) != nullptr && (VehicleFlags(this) & kVehicleFlag_AiControlled) == 0)
    {
        isReversing = (speedKmh < 1.0f) || (getVelocityDirection() == 3);
    }

    float accelInput = BitsToFloat(m_field55C[7]);
    const float brakeInput = BitsToFloat(m_field55C[6]);
    ThrottleComputed(this) = accelInput - brakeInput;
    if (accelInput > 0.2f)
    {
        ThrottleComputed(this) = accelInput;
        if ((VehicleFlags(this) & kVehicleFlag_Driving) != 0 && accelInput > 0.94f)
        {
            reinterpret_cast<float &>(m_field55C[7]) = 0.94f;
            accelInput = 0.94f;
        }
    }

    bool handbrake = false;
    const int32_t handlingMode = HandlingMode(this);
    if (std::fabs(brakeInput) <= 0.01f && std::fabs(accelInput) <= 0.01f)
    {
        void *driver = GetDriver(this);
        if (driver != nullptr && sub_97FD30(static_cast<int>(reinterpret_cast<uintptr_t>(driver))))
        {
            if (getVelocityDirection() == 3)
                ThrottleComputed(this) = -0.1f;
            else if (getVelocityDirection() == 1)
                ThrottleComputed(this) = 0.1f;
        }

        if (handlingMode == 2)
        {
            isReversing = false;
            ThrottleComputed(this) = -BitsToFloat(m_field55C[6]);
            handbrake = true;
        }
        else
        {
            handbrake = (speedKmh < 1.0f);
            if (isReversing && std::fabs(BitsToFloat(m_field55C[6])) > 0.5f && std::fabs(BitsToFloat(m_field55C[7])) > 0.5f)
                handbrake = true;
        }
    }
    else if (handlingMode == 2)
    {
        isReversing = false;
        ThrottleComputed(this) = -BitsToFloat(m_field55C[6]);
        handbrake = true;
    }
    else if (isReversing && std::fabs(BitsToFloat(m_field55C[6])) > 0.5f && std::fabs(BitsToFloat(m_field55C[7])) > 0.5f)
    {
        handbrake = true;
    }

    if (reinterpret_cast<uint8_t *>(&m_field46C[1])[0] != 0)
    {
        if ((VehicleFlags(this) & kVehicleFlag_Driving) != 0)
        {
            if (handbrake && handlingMode != 2)
            {
                ThrottleComputed(this) = 1.0f;
                isReversing = false;
            }
        }
        else
        {
            handbrake = true;
            ThrottleComputed(this) = (speedKmh >= 1.0f) ? m_parkBrakeIntensity : 1.0f;
        }
    }

    void *driverCheck = GetDriver(this);
    if (!isAlive() || (driverCheck != nullptr && G4_VCALL<uint8_t>(driverCheck, 208) != 0))
    {
        ThrottleComputed(this) = 0.0f;
        m_field55C[2] = 0;
        m_field55C[4] = 0;
        m_field55C[5] = 0;
        handbrake = true;
    }

    float steer = static_cast<float>(getTurnIntensity());
    void *driver = GetDriver(this);
    if (driver != nullptr && driver == GetPlayerCharacter())
    {
        const float rawTurn = static_cast<float>(getTurnIntensity());
        auto *ctrlMgr = *reinterpret_cast<int **>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
        steer = static_cast<float>(sub_978C90(ctrlMgr, rawTurn));
    }

    G4Vec3f driverTargetPos{0.0f, 0.0f, 0.0f};
    bool hasTargetPos = false;
    driver = GetDriver(this);
    if (driver != nullptr
        && *reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(driver) + 2296u) != 0
        && (static_cast<uint32_t>(sub_987EE0(static_cast<uint32_t *>(driver))) & 0xFFu) != 0)
    {
        sub_986D80(
            static_cast<int>(reinterpret_cast<uintptr_t>(&driverTargetPos)),
            reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(driver) + 2296u));
        hasTargetPos = true;
    }

    driver = GetDriver(this);
    const bool isPlayerDriver = (driver != nullptr) && (driver == GetPlayerCharacter());
    const bool hasDriver = (driver != nullptr);

    DriverInputInfo inputInfo{};
    inputInfo.steer = steer;
    inputInfo.throttle = ThrottleComputed(this);
    inputInfo.tiltPitch = BitsToFloat(m_field55C[3]);
    inputInfo.tiltRoll = BitsToFloat(m_field55C[4]);
    inputInfo.lift = BitsToFloat(m_field55C[5]);
    inputInfo.handbrake = handbrake ? 1u : 0u;
    inputInfo.isReversing = isReversing ? 1u : 0u;
    inputInfo.extraVec = G4Vec3f{
        BitsToFloat(m_field458[0]),
        BitsToFloat(m_field458[1]),
        BitsToFloat(m_field458[2]),
    };
    inputInfo.hasDriver = hasDriver ? 1u : 0u;
    inputInfo.isPlayerDriver = isPlayerDriver ? 1u : 0u;
    inputInfo.hasTargetPos = hasTargetPos ? 1u : 0u;
    inputInfo.driverTargetPos = driverTargetPos;

    if (m_physicsVehicleBody != nullptr && (static_cast<uint32_t>(sub_663A80()) & 0xFFu) != 0)
        G4_VCALL<void>(m_physicsVehicleBody, 16, &inputInfo, static_cast<float>(dt) * kMsToSec);
}

// [125] Binary VA: 0x89dad0
void Vehicle::UpdateMesh(int32_t /*dt*/)
{
    if (m_physicsVehicleBody != nullptr
        && G4_VCALL<uint8_t>(PhysicsBodyBase(m_physicsVehicleBody), 56) != 0
        && GetGlitchSceneNode() != nullptr)
    {
        WheelEntry *wheels = WheelEntries(this);
        for (int32_t i = 0; i < m_numberOfWheels; ++i)
        {
            G4Mat4f wheelMat{};
            VCallSret(m_physicsVehicleBody, 40, wheelMat, i);

            // Build front-wheel steering exaggeration rotation around local Z axis (wheelMat[2,6,10]).
            const float halfAngle = (0.5f * BankingRoll(this)) * (-m_wheelSteerExagerate);
            const float sinH = std::sinf(halfAngle);
            const float cosH = std::cosf(halfAngle);
            const float qx = wheelMat.m[2] * sinH;
            const float qy = wheelMat.m[6] * sinH;
            const float qz = wheelMat.m[10] * sinH;
            const float xx2 = 2.0f * qx * qx;
            const float yy2 = 2.0f * qy * qy;
            const float zz2 = 2.0f * qz * qz;
            const float xy2 = 2.0f * qx * qy;
            const float xz2 = 2.0f * qx * qz;
            const float yz2 = 2.0f * qy * qz;
            const float wx2 = 2.0f * cosH * qx;
            const float wy2 = 2.0f * cosH * qy;
            const float wz2 = 2.0f * cosH * qz;

            G4Mat4f steerMat{};
            steerMat.m[0] = 1.0f - (yy2 + zz2);
            steerMat.m[1] = xy2 + wz2;
            steerMat.m[2] = xz2 - wy2;
            steerMat.m[3] = 0.0f;
            steerMat.m[4] = xy2 - wz2;
            steerMat.m[5] = 1.0f - (xx2 + zz2);
            steerMat.m[6] = yz2 + wx2;
            steerMat.m[7] = 0.0f;
            steerMat.m[8] = xz2 + wy2;
            steerMat.m[9] = yz2 - wx2;
            steerMat.m[10] = 1.0f - (xx2 + yy2);
            steerMat.m[11] = 0.0f;
            steerMat.m[12] = 0.0f;
            steerMat.m[13] = 0.0f;
            steerMat.m[14] = 0.0f;
            steerMat.m[15] = 1.0f;

            if (i <= 1)
            {
                G4Mat4f combined{};
                sub_5F87C0(combined.m, wheelMat.m, steerMat.m);
                wheelMat = combined;
            }

            if (m_wheelsRootNode != nullptr)
            {
                const auto *scale = G4_VCALL<const G4Vec3f *>(m_wheelsRootNode, 164);
                wheelMat.m[12] /= scale->x;
                wheelMat.m[13] /= scale->y;
                wheelMat.m[14] /= scale->z;
            }

            if (reinterpret_cast<uint8_t *>(&m_field530)[0] != 0)
            {
                const float pitch = std::asinf(std::fminf(std::fmaxf(-1.0f, wheelMat.m[2]), 1.0f));
                const double cosPitch = std::cos(static_cast<double>(-pitch));
                float sinRoll = 0.0f;
                float cosRoll = 1.0f;
                float negSinRoll = -0.0f;
                if (std::fabs(cosPitch) > 1e-8)
                {
                    double deg = std::atan2(
                        static_cast<double>(wheelMat.m[6]) / cosPitch,
                        static_cast<double>(wheelMat.m[10]) / cosPitch) * kRadToDegExact;
                    if (deg < 0.0)
                        deg += 360.0;
                    const double rad = static_cast<double>(static_cast<float>(deg) * kDegToRad);
                    cosRoll = static_cast<float>(std::cos(rad));
                    const double s = std::sin(rad);
                    sinRoll = static_cast<float>(s);
                    negSinRoll = static_cast<float>(-s);
                }
                wheelMat.m[0] = 1.0f;
                wheelMat.m[1] = 0.0f;
                wheelMat.m[2] = -0.0f;
                wheelMat.m[4] = 0.0f;
                wheelMat.m[5] = cosRoll;
                wheelMat.m[6] = sinRoll;
                wheelMat.m[8] = 0.0f;
                wheelMat.m[9] = negSinRoll;
                wheelMat.m[10] = cosRoll;
            }

            if (wheels[i].sceneNode != nullptr)
            {
                glitch::scene::ISceneNode::setRelativeTransformation(
                    reinterpret_cast<glitch::scene::ISceneNode::Self *>(wheels[i].sceneNode),
                    reinterpret_cast<const glitch::core::CMatrix4<float> *>(wheelMat.m));
            }
        }

        const float upOffset = static_cast<float>(GetMeshUpOffset());
        G4Vec3f bodyUp{};
        sub_69FCB0(&bodyUp.x, static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))));

        G4Vec3f bodyPos{};
        VCallSret(PhysicsBodyBase(m_physicsVehicleBody), 140, bodyPos);
        G4Vec3f meshPos{
            bodyPos.x + bodyUp.x * upOffset,
            bodyPos.y + bodyUp.y * upOffset,
            bodyPos.z + bodyUp.z * upOffset,
        };
        G4_VCALL<void>(GetGlitchSceneNode(), 184, &meshPos);

        G4Quatf bodyRot{};
        VCallSret(PhysicsBodyBase(m_physicsVehicleBody), 148, bodyRot);
        G4_VCALL<void>(GetGlitchSceneNode(), 176, &bodyRot);

        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode()), true);

        // Track driven distance for player stats/respect when vehicle moves.
        void *driver = GetDriver(this);
        if ((static_cast<uint32_t>(sub_62F450(0)) & 0xFFu) != 0
            && driver != nullptr
            && sub_97FD30(static_cast<int>(reinterpret_cast<uintptr_t>(driver))))
        {
            const G4Vec3f curPos = GetPosition();
            const G4Vec3f &prevPos = LastTrackedPos(this);
            if (prevPos.x != curPos.x || prevPos.y != curPos.y || prevPos.z != curPos.z)
            {
                const G4Vec3f nowPos = GetPosition();
                const float dx = nowPos.x - prevPos.x;
                const float dy = nowPos.y - prevPos.y;
                const float dz = nowPos.z - prevPos.z;
                const float totalDist = DrivenDistanceCm(this) + std::sqrt((dy * dy + dx * dx) + dz * dz);
                DrivenDistanceCm(this) = totalDist;

                if (totalDist > 100.0f)
                {
                    if (totalDist < 10000.0f)
                    {
                        void *curDriver = GetDriver(this);
                        void *playerObj = IsRttiDerivedFrom(curDriver, &dword_20D707C) ? curDriver : nullptr;
                        sub_86FF10(
                            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                            static_cast<int>(reinterpret_cast<uintptr_t>(playerObj)),
                            totalDist * kCmToMeters);
                    }
                    DrivenDistanceCm(this) = 0.0f;
                }
            }
        }

        LastTrackedPos(this) = GetPosition();
        return;
    }

    // Fallback when vehicle is destroyed and using detached debris physics body (m_field310).
    void *debrisBody = reinterpret_cast<void *>(static_cast<uintptr_t>(m_field310));
    if (debrisBody != nullptr
        && G4_VCALL<uint8_t>(debrisBody, 56) != 0
        && GetGlitchSceneNode() != nullptr)
    {
        const float upOffset = static_cast<float>(GetMeshUpOffset());
        G4Vec3f bodyUp{};
        sub_69FCB0(&bodyUp.x, static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))));

        G4Vec3f debrisPos{};
        VCallSret(debrisBody, 140, debrisPos);
        G4Vec3f meshPos{
            debrisPos.x + bodyUp.x * upOffset,
            debrisPos.y + bodyUp.y * upOffset,
            debrisPos.z + bodyUp.z * upOffset,
        };
        G4_VCALL<void>(GetGlitchSceneNode(), 184, &meshPos);

        G4Quatf debrisRot{};
        VCallSret(debrisBody, 148, debrisRot);
        G4_VCALL<void>(GetGlitchSceneNode(), 176, &debrisRot);

        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode()), true);
    }
}

// [126] Binary VA: 0x85b610 (nop)
void Vehicle::UpdateDebugInfo(int32_t /*dt*/) const {}
// [127] Binary VA: 0x887e80
void Vehicle::UpdateSounds(int32_t dt, bool flag) { VehicleAudio::UpdateSounds(this, dt, flag); }

// [128] Binary VA: 0x892c80
void Vehicle::UpdatePassengers(int32_t dt)
{
    // Determine whether occupants should start/continue the bail-out timer (dead, submerged, or flipped).
    bool shouldBailOut = isDead();
    if (!shouldBailOut)
    {
        const bool waterBypass = (reinterpret_cast<uint8_t *>(&m_field46C[0])[3] != 0);
        if (!waterBypass && m_physicsVehicleBody != nullptr && G4_VCALL<uint8_t>(m_physicsVehicleBody, 32) != 0)
        {
            shouldBailOut = true;
        }
        else if (m_physicsVehicleBody != nullptr)
        {
            float flipDot = 0.0f;
            if (sub_69FC70(static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))), &flipDot)
                && (VehicleFlags(this) & kVehicleFlag_ToppledBit) == 0)
            {
                void *physBase = PhysicsBodyBase(m_physicsVehicleBody);
                if (G4_VCALL<int32_t>(physBase, 68, 1, 0) != 0
                    || G4_VCALL<uint8_t>(physBase, 220) != 0)
                {
                    shouldBailOut = true;
                }
            }
        }
    }

    auto *&bailTimer = reinterpret_cast<CountdownTimer20 *&>(m_field46C[2]);
    if (shouldBailOut)
    {
        if (bailTimer == nullptr && (static_cast<uint32_t>(sub_86C0B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0)
        {
            bailTimer = reinterpret_cast<CountdownTimer20 *>(static_cast<uintptr_t>(sub_4EBBF0(sizeof(CountdownTimer20), 1)));
            bailTimer->current = kDrownOrFlipTimeoutMs;
            bailTimer->previous = kDrownOrFlipTimeoutMs;
            bailTimer->duration = kDrownOrFlipTimeoutMs;
            bailTimer->stepDelta = 0.0f;
            bailTimer->stepRem = 0.0f;
        }

        if (bailTimer != nullptr)
        {
            if (m_physicsVehicleBody != nullptr)
            {
                const float waterHeightM = static_cast<float>(
                    G4_VCALL<double>(PhysicsBodyBase(m_physicsVehicleBody), 72, 2, 0));
                const G4Vec3f pos = GetPosition();
                if ((waterHeightM * 100.0f - 300.0f) > pos.z)
                    std::memset(bailTimer, 0, sizeof(CountdownTimer20));
            }

            if (StepCountdownTimer(*bailTimer, static_cast<float>(dt)))
            {
                for (int32_t i = 0; i < m_seatCount; ++i)
                {
                    void *occ = SeatEntries(this)[i].occupant;
                    if (occ != nullptr && G4_VCALL<uint8_t>(occ, 208) == 0)
                        G4_VCALL<void>(occ, 668, 0, 1);
                }
            }
        }
    }
    else if (bailTimer != nullptr)
    {
        opDelete(bailTimer);
        bailTimer = nullptr;
    }

    // Step optional delayed physics-mode reset timer (m_field46C[3]).
    auto *&resetTimer = reinterpret_cast<CountdownTimer20 *&>(m_field46C[3]);
    if (resetTimer != nullptr && StepCountdownTimer(*resetTimer, static_cast<float>(dt)))
    {
        if (m_physicsVehicleBody != nullptr)
        {
            bool playerInside = false;
            for (int32_t i = 0; i < m_seatCount; ++i)
            {
                if (SeatEntries(this)[i].occupant == GetPlayerCharacter())
                {
                    playerInside = true;
                    break;
                }
            }
            if (!playerInside)
                G4_VCALL<void>(PhysicsBodyBase(m_physicsVehicleBody), 48, 3);
        }

        if (m_physicsVehicleBody != nullptr)
        {
            void *bodyRef = *reinterpret_cast<void **>(
                reinterpret_cast<uint8_t *>(PhysicsBodyBase(m_physicsVehicleBody)) + 28u);
            if (bodyRef != nullptr)
            {
                const int32_t rigidBody = *reinterpret_cast<const int32_t *>(
                    reinterpret_cast<const uint8_t *>(bodyRef) + 32u);
                if (rigidBody != 0)
                    sub_65DF70(rigidBody, 0x0000000F00000008LL);
            }
        }

        if (resetTimer != nullptr)
            opDelete(resetTimer);
        resetTimer = nullptr;
    }

    // Process pending seat swap (e.g. passenger moving to driver seat).
    const int32_t fromSeat = static_cast<int32_t>(m_field43C[0]);
    if (fromSeat >= 0 && fromSeat < m_seatCount && SeatEntries(this)[fromSeat].occupant != nullptr)
    {
        const int32_t toSeat = static_cast<int32_t>(m_field43C[1]);
        if (toSeat >= 0 && toSeat < m_seatCount && SeatEntries(this)[toSeat].occupant == nullptr)
        {
            if (fromSeat != toSeat)
                sub_892890(reinterpret_cast<uint32_t *>(this), fromSeat, toSeat, 0);
            m_field43C[0] = static_cast<uint32_t>(-1);
            m_field43C[1] = static_cast<uint32_t>(-1);
        }
    }

    sub_86C5E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    // Update driver steering/leaning blend animation.
    void *driver = GetDriver(this);
    if (driver != nullptr && G4_VCALL<int32_t>(driver, 456) != 0)
    {
        const auto *driverWords = static_cast<const int32_t *>(driver);
        const int32_t flags0 = driverWords[468];
        const int32_t flags1 = driverWords[469];
        if ((flags0 & 0x100) != 0 && flags0 >= 0 && (flags1 & 1) == 0 && (flags1 & 4) == 0)
        {
            const float leanX = std::fminf(std::fmaxf(-static_cast<float>(getLeanIntensity()), -1.0f), 1.0f);
            float leanY = 1.0f - std::fabs(leanX);
            const float minLeanY = -(*reinterpret_cast<const float *>(reinterpret_cast<const uint8_t *>(driver) + 1056u));
            if (leanY >= minLeanY)
                leanY = std::fmaxf(-leanY, minLeanY);

            auto *lerpBlock = reinterpret_cast<float *>(&m_field88C[1]); // +0x890 (2192)
            sub_522F70(static_cast<int>(reinterpret_cast<uintptr_t>(lerpBlock)), static_cast<float>(dt), 0, 0, 0);

            const float transitionTime = m_driverLeanAnimTransition;
            float startX = lerpBlock[0];
            float startY = lerpBlock[1];
            float startZ = lerpBlock[2];
            if (transitionTime == 0.0f)
            {
                lerpBlock[0] = leanX;
                lerpBlock[1] = leanY;
                lerpBlock[2] = 0.0f;
                startX = leanX;
                startY = leanY;
                startZ = 0.0f;
            }
            lerpBlock[3] = startX;
            lerpBlock[4] = startY;
            lerpBlock[5] = startZ;
            lerpBlock[6] = leanX;
            lerpBlock[7] = leanY;
            lerpBlock[8] = 0.0f;
            lerpBlock[9] = 0.0f;
            lerpBlock[10] = 0.0f;
            lerpBlock[11] = 0.0f;
            lerpBlock[12] = transitionTime;
            lerpBlock[13] = transitionTime;

            (void)GetPlayerCharacter();
            void *curDriver = GetDriver(this);
            sub_9E62B0(static_cast<float *>(curDriver), lerpBlock[0], lerpBlock[1]);
        }
    }

    if (!isAlive())
    {
        auto *playerBytes = static_cast<uint8_t *>(GetPlayerCharacter());
        if (*reinterpret_cast<Vehicle **>(playerBytes + 5004u) == this)
        {
            uint32_t *slotPtr = reinterpret_cast<uint32_t *>(playerBytes + 5004u);
            if (*slotPtr != 0)
                sub_5459F0(slotPtr, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*slotPtr)) + 4);
            *slotPtr = 0;
            *reinterpret_cast<int32_t *>(static_cast<uint8_t *>(GetPlayerCharacter()) + 5000u) = -1;
        }
    }
}

// [129] Binary VA: 0x85b400
void Vehicle::UpdateBanking(int32_t dt)
{
    auto stepClamped = [](float &cur, float target, float step) {
        if (target > cur)
            cur = std::fminf(cur + step, target);
        else
            cur = std::fmaxf(cur - step, target);
        cur = std::fminf(std::fmaxf(cur, -1.0f), 1.0f);
    };

    float targetRoll = static_cast<float>(getTurnIntensity());
    if (static_cast<float>(getSpeed()) < kBankingMinSpeedKmh || BankingEnabledFlag(this) == 0)
        targetRoll = 0.0f;

    float targetPitch = ThrottleComputed(this);
    if (static_cast<float>(getSpeed()) < kBankingMinSpeedKmh || BankingEnabledFlag(this) == 0)
        targetPitch = 0.0f;

    const float step = static_cast<float>(dt) * kBankingStepPerMs;
    stepClamped(BankingRoll(this), targetRoll, step);
    stepClamped(BankingPitch(this), targetPitch, step);
}

// [130] Binary VA: 0x8603a0
void Vehicle::UpdateMountedWeapons(int32_t dt) { sub_8603A0(this, dt); }

// [131] Binary VA: 0x85cfd0
void Vehicle::UpdateAccelerationApproxSmoothed(int32_t dt)
{
    VelocityDirectionCache(this) = getVelocityDirection();
    if (dt <= 0)
        return;

    const float curSpeed = static_cast<float>(getSpeed());
    float accel = (curSpeed - PrevSpeedForAccel(this)) / (static_cast<float>(dt) * kMsToSec);
    if (accel < -50.0f)
        accel = -50.0f;
    ApproxAccel(this) = accel;

    const int32_t steps = std::max(dt / 10, 1);
    const float weightedAccel = accel * kAccelSmoothingAlpha;
    float smoothed = SmoothedAccel(this);
    for (int32_t i = 0; i < steps; ++i)
        smoothed = smoothed * (1.0f - kAccelSmoothingAlpha) + weightedAccel;

    SmoothedAccel(this) = smoothed;
    PrevSpeedForAccel(this) = curSpeed;
}

// [132] Binary VA: 0x8884e0
void Vehicle::PostUpdate(int32_t /*dt*/) { VehicleAudio::PostUpdate(this); }
// [133] Binary VA: 0x8ad060 (nop)
void Vehicle::ChangeHandling(int32_t /*handling*/) {}
// [134] Binary VA: 0x860970
int32_t Vehicle::getVelocityDirection() const { return sub_860970(reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this))); }
// [135] Binary VA: 0x87cbe0
void Vehicle::setTransparent(bool transparent, float alpha) { sub_87CBE0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), transparent ? 1 : 0, alpha); }
// [136] Binary VA: 0x8ad100
bool Vehicle::vslot136_v182_added(int32_t filter) const { return sub_8AD100(this, filter); }
// [137] Binary VA: 0x8ad140
bool Vehicle::hasWheels() const { return (static_cast<uint32_t>(sub_8AD140()) & 0xFFu) != 0; }

// [138] Binary VA: 0x8ad150 (softfp double)
double Vehicle::getTurnIntensity() const { return static_cast<double>(sub_8AD150(this)); }
// [139] Binary VA: 0x8ad1a0 (softfp double)
double Vehicle::turningRight() const { return static_cast<double>(sub_8AD1A0(this)); }
// [140] Binary VA: 0x8ad1e0 (softfp double)
double Vehicle::getLeanIntensity() const { return static_cast<double>(sub_8AD1E0(this)); }
// [141] Binary VA: 0x8ad230
bool Vehicle::vslot141_v182_added() const { return (static_cast<uint32_t>(sub_8AD230()) & 0xFFu) != 0; }
// [142] Binary VA: 0x85b9a0
int32_t Vehicle::getCameraMode() const { return sub_85B9A0(); }
// [143] Binary VA: 0x85bd60
void Vehicle::moveTo(LevelObject *target) { sub_85BD60(this, target); }

// [144] Binary VA: 0x861e00 (softfp double)
double Vehicle::ComputeTurn(const G4Vec3f &targetPos)
{
    G4Vec3f pos{};
    VCallSret(this, 52, pos);
    const float dx = targetPos.x - pos.x;
    const float dy = targetPos.y - pos.y;
    const float distSq2D = dx * dx + dy * dy;

    G4Vec3f fwd{};
    VCallSret(this, 296, fwd);

    // 2D signed cross product (with original cos(pi/2) = 6.123234e-17f term from 90-degree rotation).
    constexpr float kCosHalfPi = 6.123234e-17f;
    const float sideSign = ((dy * kCosHalfPi) + dx) * fwd.y + ((kCosHalfPi * dx) - dy) * fwd.x;

    float angleRad = 0.0f;
    if (distSq2D >= 0.1f)
    {
        const float fwdLen2D = std::sqrt(fwd.y * fwd.y + fwd.x * fwd.x);
        const float cosAngle = std::fminf(
            std::fmaxf((dy * fwd.y + dx * fwd.x) / (fwdLen2D * std::sqrt(distSq2D)), -1.0f),
            1.0f);
        angleRad = std::acos(cosAngle);
    }

    const uint8_t *behaviorRow = DrivingBehaviorRow(DrivingBehaviorIndex(this));
    const float turnGain = *reinterpret_cast<const float *>(behaviorRow + 44u);
    const float turnIntensity = std::fminf(angleRad * turnGain, 1.0f);

    G4_VCALL<void>(this, 448, sideSign >= 0.0f ? 1 : 0, FloatBits(turnIntensity));
    return static_cast<double>(turnIntensity);
}

// [145] Binary VA: 0x85b920 (softfp double)
double Vehicle::ComputeTilt(const G4Vec3f &/*dir*/) { return static_cast<double>(sub_85B920()); }
// [146] Binary VA: 0x85b930 (softfp double)
double Vehicle::ComputeLift(const G4Vec3f &/*dir*/) { return static_cast<double>(sub_85B930()); }

// [147] Binary VA: 0x889b10 (softfp double)
double Vehicle::ComputeAcceleration(const Path *path, bool forceMaxCruise)
{
    void *driver = GetDriver(this);
    if (driver == nullptr || path == nullptr)
        return 0.0;

    const int32_t behaviorIdx = DrivingBehaviorIndex(this);
    const uint8_t *behaviorRow = DrivingBehaviorRow(behaviorIdx);

    const auto *pathWords = reinterpret_cast<const uint32_t *>(path);
    const int32_t waypointCount = static_cast<int32_t>(
        (static_cast<int32_t>(pathWords[133] - pathWords[132]) >> 2) / 5);
    if (waypointCount <= 0)
        return 0.0;

    const int32_t curWpIdx = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(driver) + 4300u);
    const int32_t nextWpIdx = *reinterpret_cast<const int32_t *>(reinterpret_cast<const uint8_t *>(driver) + 4304u);

    const float turnArgA = *reinterpret_cast<const float *>(behaviorRow + 140u);
    const float turnArgB = *reinterpret_cast<const float *>(behaviorRow + 144u);
    const float turnArgC = kKmhToMs * (*reinterpret_cast<const float *>(behaviorRow + 148u));

    float turningAccel = 1.0f;
    float cruisingAccel = 1.0f;
    float followingAccel = 1.0f;
    float collisionAccel = 1.0f;
    float intersectionAccel = 1.0f;

    if (forceMaxCruise)
    {
        const float baseCruise = CruiseSpeedBaseMs(this);
        CruiseSpeedTargetMs(this) = baseCruise;
        VehicleFlags(this) |= kVehicleFlag_CruiseOverrideBit;

        if (*reinterpret_cast<const uint32_t *>(reinterpret_cast<const uint8_t *>(driver) + 3556u) != 0)
        {
            const float overrideSpeed = static_cast<float>(
                sub_9893C0(static_cast<int>(reinterpret_cast<uintptr_t>(driver)), baseCruise));
            if (overrideSpeed >= 0.0f)
                CruiseSpeedTargetMs(this) = overrideSpeed;
        }

        turningAccel = static_cast<float>(GetTurningAcceleration(turnArgA, turnArgB, turnArgC));
        cruisingAccel = static_cast<float>(GetCruisingAcceleration());

        void *curDriver = GetDriver(this);
        if (reinterpret_cast<const uint8_t *>(curDriver)[189] != 0)
            collisionAccel = static_cast<float>(GetImminentCollisionAcceleration(true));
    }
    else
    {
        turningAccel = static_cast<float>(GetTurningAcceleration(turnArgA, turnArgB, turnArgC));

        const int32_t *curWp = sub_8EFDD0(static_cast<int>(reinterpret_cast<uintptr_t>(path)), curWpIdx);
        const float wpSpeedPct = BitsToFloat(static_cast<uint32_t>(curWp[3]));

        // Look ahead along path waypoints for an intersection stop flag (bit 2).
        const int32_t totalWps = static_cast<int32_t>(
            (static_cast<int32_t>(pathWords[133] - pathWords[132]) >> 2) / 5);
        if (nextWpIdx < totalWps - 1)
        {
            int32_t stopWpIdx = -1;
            for (int32_t idx = nextWpIdx + 1; idx < totalWps; ++idx)
            {
                const int32_t *wp = sub_8EFDD0(static_cast<int>(reinterpret_cast<uintptr_t>(path)), idx);
                if ((wp[4] & 4) != 0)
                {
                    stopWpIdx = idx;
                    break;
                }
            }

            if (stopWpIdx >= 0 && stopWpIdx < totalWps)
            {
                const int32_t clampedNextWp = (curWpIdx + 1 <= waypointCount - 1) ? (curWpIdx + 1) : (waypointCount - 1);
                G4Vec3f laneOffset{};
                sub_9861B0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(&laneOffset)),
                    reinterpret_cast<uint32_t *>(GetDriver(this)));

                const auto *nextWpPos = reinterpret_cast<const float *>(
                    sub_8EFDD0(static_cast<int>(reinterpret_cast<uintptr_t>(path)), clampedNextWp));
                G4Vec3f targetPt{
                    laneOffset.x + nextWpPos[0],
                    laneOffset.y + nextWpPos[1],
                    laneOffset.z + nextWpPos[2],
                };

                G4Vec3f ownPos{};
                VCallSret(this, 52, ownPos);
                targetPt.z = ownPos.z;
                VCallSret(this, 52, ownPos);
                const float distToNextWp = static_cast<float>(
                    sub_8B7D60(reinterpret_cast<float *>(&ownPos), reinterpret_cast<float *>(&targetPt)));

                const uint32_t cumBegin = pathWords[135];
                const uint32_t cumEnd = pathWords[136];
                float stopDistAlongPath = 0.0f;
                float nextDistAlongPath = 0.0f;
                if (cumEnd != cumBegin)
                {
                    const int32_t cumCount = static_cast<int32_t>(cumEnd - cumBegin) >> 2;
                    const uint32_t lastIdx = static_cast<uint32_t>(cumCount - 1);
                    const int32_t safeStopIdx = (static_cast<uint32_t>(stopWpIdx) > lastIdx && stopWpIdx < 0)
                        ? static_cast<int32_t>(lastIdx)
                        : stopWpIdx;
                    const int32_t safeNextIdx = (static_cast<uint32_t>(clampedNextWp) > lastIdx && clampedNextWp < 0)
                        ? static_cast<int32_t>(lastIdx)
                        : clampedNextWp;
                    const auto *cumArray = reinterpret_cast<const float *>(static_cast<uintptr_t>(cumBegin));
                    stopDistAlongPath = cumArray[safeStopIdx];
                    nextDistAlongPath = cumArray[safeNextIdx];
                }

                const float frontExtent = static_cast<float>(std::abs(static_cast<int32_t>(LocalBounds(this).minY)));
                const float distToStop = (distToNextWp - frontExtent) + stopDistAlongPath - nextDistAlongPath;

                if (VehBytes(this)[748] != 0)
                {
                    G4Vec3f fwd{}, curPos{}, fwd2{};
                    VCallSret(this, 296, fwd);
                    VCallSret(this, 52, curPos);
                    G4Vec3f lineStart{
                        curPos.x + fwd.x * frontExtent,
                        curPos.y + fwd.y * frontExtent,
                        curPos.z + fwd.z * frontExtent,
                    };
                    VCallSret(this, 296, fwd2);
                    G4Vec3f lineEnd{
                        lineStart.x + fwd2.x * distToStop,
                        lineStart.y + fwd2.y * distToStop,
                        lineStart.z + fwd2.z * distToStop,
                    };
                    sub_62D890(
                        reinterpret_cast<int *>(&lineStart),
                        reinterpret_cast<int *>(&lineEnd),
                        -13487566,
                        -16777016);
                }

                const float minStopDist = static_cast<float>(*reinterpret_cast<const int32_t *>(behaviorRow + 36u));
                if (distToStop > minStopDist)
                    intersectionAccel = static_cast<float>(GetIntersectionAcceleration(distToStop));
            }
        }

        if ((VehicleFlags(this) & kVehicleFlag_CruiseOverrideBit) == 0u)
        {
            const float wpTargetSpeed = (wpSpeedPct * kCmToMeters) * static_cast<float>(static_cast<int32_t>(m_field2E4[1]));
            CruiseSpeedTargetMs(this) = wpTargetSpeed;
            CruiseSpeedBaseMs(this) = wpTargetSpeed;
        }

        cruisingAccel = static_cast<float>(GetCruisingAcceleration());
        followingAccel = static_cast<float>(GetFollowingAcceleration());
        collisionAccel = static_cast<float>(GetImminentCollisionAcceleration(false));

        if (collisionAccel == -1.0f && GetDriver(this) != nullptr)
        {
            if (VehBytes(this)[796] == 0)
                sub_884390(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        }
        else
        {
            VehBytes(this)[796] = 0;
        }
    }

    G4Vec3f fwd{};
    VCallSret(this, 296, fwd);

    const float baseAccel = std::fminf(
        std::fminf(std::fminf(std::fminf(collisionAccel, followingAccel), cruisingAccel), intersectionAccel),
        turningAccel);

    const float slopeDiv = *reinterpret_cast<const float *>(behaviorRow + 76u);
    const float slopeFactor = std::fminf(std::fmaxf(fwd.z / slopeDiv, -1.0f), 1.0f);
    const float slopeBoost = (slopeFactor < 0.0f)
        ? (-slopeFactor * (*reinterpret_cast<const float *>(behaviorRow + 68u)))
        : (slopeFactor * (*reinterpret_cast<const float *>(behaviorRow + 72u)));
    const float finalAccel = baseAccel + slopeBoost;

    if (finalAccel > 0.0f
        && sub_985F30(static_cast<int>(reinterpret_cast<uintptr_t>(GetDriver(this)))) != 9)
    {
        G4_VCALL<void>(this, 440, FloatBits(finalAccel));
    }
    else if (finalAccel < 0.0f)
    {
        G4_VCALL<void>(this, 444, FloatBits(-finalAccel));
    }

    return static_cast<double>(finalAccel);
}

// [148] Binary VA: 0x8610e0 (softfp double)
double Vehicle::GetCruisingAcceleration() const
{
    const uint8_t *behaviorRow = DrivingBehaviorRow(DrivingBehaviorIndex(this));
    const float speedGain = *reinterpret_cast<const float *>(behaviorRow + 56u);
    const float curSpeedMs = static_cast<float>(getSpeed()) * kKmhToMs;
    const float targetSpeedMs = CruiseSpeedTargetMs(this);
    const float accel = (targetSpeedMs - curSpeedMs) * speedGain;

    if (targetSpeedMs <= curSpeedMs)
        return static_cast<double>(std::fmaxf(accel, *reinterpret_cast<const float *>(behaviorRow + 60u)));
    return static_cast<double>(std::fminf(accel, *reinterpret_cast<const float *>(behaviorRow + 64u)));
}

// [149] Binary VA: 0x88a490 (softfp double)
double Vehicle::GetFollowingAcceleration() const
{
    const int32_t behaviorIdx = DrivingBehaviorIndex(this);
    const uint8_t *behaviorRow = DrivingBehaviorRow(behaviorIdx);

    G4Vec3f origin{};
    VCallSret(this, 52, origin);

    const auto *driverFloats = static_cast<const float *>(GetDriver(this));
    G4Vec3f steerDir{
        driverFloats[291] - origin.x,
        driverFloats[292] - origin.y,
        driverFloats[293] - origin.z,
    };
    NormalizeFast(steerDir);

    const float rearExtent = static_cast<float>(std::abs(static_cast<int32_t>(LocalBounds(this).maxY)));
    origin.x -= steerDir.x * rearExtent;
    origin.y -= steerDir.y * rearExtent;
    origin.z -= steerDir.z * rearExtent;

    const float ownSpeedMs = static_cast<float>(getSpeed()) * kKmhToMs;
    const float minAccel = *reinterpret_cast<const float *>(behaviorRow + 60u);
    const float maxAccel = *reinterpret_cast<const float *>(behaviorRow + 64u);
    const float minFollowDist = static_cast<float>(*reinterpret_cast<const int32_t *>(behaviorRow + 104u));
    const float followTimeFactor = *reinterpret_cast<const float *>(behaviorRow + 100u);
    float followDist = std::fmaxf(minFollowDist, (ownSpeedMs * followTimeFactor) * 100.0f);

    NearbyObjectMap nearbyMap;
    uint32_t closestDistSqBits = 0;
    sub_861A40(
        reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this)),
        reinterpret_cast<uint32_t *>(&nearbyMap),
        (followDist + 1000.0f) * 4.0f,
        &closestDistSqBits);

    if (nearbyMap.count == 0)
        return 1.0;

    const float coneAngleRad = (*reinterpret_cast<const float *>(behaviorRow + 112u)) * kDegToRad;
    const float headingAlignRad = (*reinterpret_cast<const float *>(behaviorRow + 108u)) * kDegToRad;

    Vehicle *leadVehicle = nullptr;
    NearbyObjectMapNode *header = nearbyMap.HeaderNode();
    for (NearbyObjectMapNode *node = nearbyMap.leftmost;
         node != header;
         node = reinterpret_cast<NearbyObjectMapNode *>(static_cast<uintptr_t>(
             sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
    {
        LevelObject *obj = node->object;
        if (!IsRttiDerivedFrom(obj, Vehicle::GetRttiStatic()))
            continue;

        auto *otherVeh = static_cast<Vehicle *>(obj);
        if (GetDriver(otherVeh) == nullptr)
            continue;

        G4Vec3f otherFwd{};
        VCallSret(otherVeh, 296, otherFwd);
        const float headingAngle = std::acos(std::fminf(
            std::fmaxf((steerDir.y * otherFwd.y + steerDir.x * otherFwd.x) + steerDir.z * otherFwd.z, -1.0f),
            1.0f));
        if (headingAngle < 0.0f || headingAngle >= headingAlignRad)
            continue;

        G4Vec3f otherPos{};
        VCallSret(otherVeh, 52, otherPos);
        G4Vec3f toOther{otherPos.x - origin.x, otherPos.y - origin.y, otherPos.z - origin.z};
        NormalizeFast(toOther);
        const float bearingAngle = std::acos(std::fminf(
            std::fmaxf((toOther.y * steerDir.y + toOther.x * steerDir.x) + toOther.z * steerDir.z, -1.0f),
            1.0f));
        if (bearingAngle >= 0.0f && bearingAngle < coneAngleRad)
        {
            closestDistSqBits = node->distSqBits;
            leadVehicle = reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(
                sub_8B7DB0(static_cast<int>(reinterpret_cast<uintptr_t>(otherVeh)))));
            break;
        }
    }

    float resultAccel = 1.0f;
    if (leadVehicle != nullptr)
    {
        const float ownFront = static_cast<float>(std::abs(static_cast<int32_t>(LocalBounds(this).minY)));
        const float leadRear = static_cast<float>(std::abs(static_cast<int32_t>(LocalBounds(leadVehicle).maxY)));
        followDist = (ownFront + followDist) + leadRear;

        const float leadSpeedKmh = static_cast<float>(leadVehicle->getSpeed());
        const float distWeight = *reinterpret_cast<const float *>(behaviorRow + 88u);
        const float relSpeedWeight = *reinterpret_cast<const float *>(behaviorRow + 92u);
        const float gainWeight = *reinterpret_cast<const float *>(behaviorRow + 96u);

        const float desiredAccel =
            ((leadSpeedKmh * kKmhToMs - ownSpeedMs) * relSpeedWeight
             + (kCmToMeters * distWeight) * (FastApproxSqrt(closestDistSqBits) - followDist))
            * gainWeight;
        const float clampedLow = std::fmaxf(minAccel, desiredAccel);
        resultAccel = (desiredAccel <= maxAccel) ? clampedLow : maxAccel;
    }

    if (VehBytes(this)[748] != 0 && leadVehicle != nullptr)
    {
        DrawDebugConeRay(origin, steerDir, coneAngleRad, followDist, -13487566, -8388608);
        DrawDebugConeRay(origin, steerDir, -coneAngleRad, followDist, -13487566, -8388608);

        const float ownFrontOffset = LocalBounds(this).minY;
        const float leadRearOffset = LocalBounds(leadVehicle).maxY;
        const float colorFrac = std::fminf(
            std::fmaxf((FastApproxSqrt(closestDistSqBits) * 255.0f) / followDist, 0.0f),
            255.0f);
        const uint32_t colorByte = static_cast<uint32_t>(static_cast<int32_t>(colorFrac));
        const uint32_t colorRgb = ((colorByte & 0xFFu) << 8) | ((~colorByte) & 0xFFu) | 0xFF000000u;

        const float *ownXf = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);
        const float *leadXf = G4_VCALL<const float *>(leadVehicle->GetGlitchSceneNode(), 72);
        G4Vec3f p0{
            ownXf[4] * ownFrontOffset + ownXf[12],
            ownXf[5] * ownFrontOffset + ownXf[13],
            (ownXf[14] + 50.0f) + (ownFrontOffset * ownXf[6]),
        };
        G4Vec3f p1{
            leadXf[4] * leadRearOffset + leadXf[12],
            leadXf[5] * leadRearOffset + leadXf[13],
            (leadXf[14] + 50.0f) + (leadRearOffset * leadXf[6]),
        };
        sub_62D890(reinterpret_cast<int *>(&p0), reinterpret_cast<int *>(&p1), -1, static_cast<int32_t>(colorRgb));
    }

    return static_cast<double>(resultAccel);
}

// [150] Binary VA: 0x864c40 (softfp double)
double Vehicle::GetImminentCollisionAcceleration(bool copChaseFilter) const
{
    const int32_t behaviorIdx = DrivingBehaviorIndex(this);
    const uint8_t *behaviorRow = DrivingBehaviorRow(behaviorIdx);

    G4Vec3f origin{};
    VCallSret(this, 52, origin);

    const auto *driverFloats = static_cast<const float *>(GetDriver(this));
    G4Vec3f steerDir{
        driverFloats[291] - origin.x,
        driverFloats[292] - origin.y,
        driverFloats[293] - origin.z,
    };
    NormalizeFast(steerDir);

    const float rearExtent = static_cast<float>(std::abs(static_cast<int32_t>(LocalBounds(this).maxY)));
    origin.x -= steerDir.x * rearExtent;
    origin.y -= steerDir.y * rearExtent;
    origin.z -= steerDir.z * rearExtent;

    const float ownSpeedKmh = static_cast<float>(getSpeed());
    const float vehicleLength = static_cast<float>(std::abs(static_cast<int32_t>(
        LocalBounds(this).minY - LocalBounds(this).maxY)));
    const float lookaheadDist = std::fmaxf(
        static_cast<float>(*reinterpret_cast<const int32_t *>(behaviorRow + 136u)),
        (ownSpeedKmh * (*reinterpret_cast<const float *>(behaviorRow + 132u))) * kKmhToCms);
    const float checkRange = lookaheadDist + vehicleLength;

    NearbyObjectMap nearbyMap;
    uint32_t closestDistSqBits = 0;
    sub_861A40(
        reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this)),
        reinterpret_cast<uint32_t *>(&nearbyMap),
        checkRange - (0.5f * vehicleLength),
        &closestDistSqBits);

    if (nearbyMap.count == 0)
        return 1.0;

    const auto *behaviorFloats = reinterpret_cast<const float *>(behaviorRow);
    const float vehHeadingMinRad = behaviorFloats[29] * kDegToRad;
    const float vehHeadingMaxRad = behaviorFloats[30] * kDegToRad;
    const float coneMinRad = behaviorFloats[31] * kDegToRad;
    const float coneMaxRad = behaviorFloats[32] * kDegToRad;

    float resultAccel = 1.0f;
    LevelObject *blockingObj = nullptr;
    NearbyObjectMapNode *header = nearbyMap.HeaderNode();

    auto testPointInCone = [&](const G4Vec3f &pt, float &outDistSq) -> bool {
        G4Vec3f delta{pt.x - origin.x, pt.y - origin.y, pt.z - origin.z};
        outDistSq = (delta.y * delta.y + delta.x * delta.x) + delta.z * delta.z;
        if (outDistSq != 0.0f)
        {
            const float invLen = 1.0f / std::sqrt(outDistSq);
            const float refined = ((outDistSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
            delta.x *= refined;
            delta.y *= refined;
            delta.z *= refined;
        }
        const float angle = std::acos(std::fminf(
            std::fmaxf((delta.y * steerDir.y + delta.x * steerDir.x) + delta.z * steerDir.z, -1.0f),
            1.0f));
        return angle >= coneMinRad && angle < coneMaxRad;
    };

    for (NearbyObjectMapNode *node = nearbyMap.leftmost;
         node != header;
         node = reinterpret_cast<NearbyObjectMapNode *>(static_cast<uintptr_t>(
             sub_19048E0(static_cast<int>(reinterpret_cast<uintptr_t>(node))))))
    {
        LevelObject *obj = node->object;
        Vehicle *otherVeh = IsRttiDerivedFrom(obj, Vehicle::GetRttiStatic())
            ? static_cast<Vehicle *>(obj)
            : nullptr;

        G4Vec3f objFwd{};
        VCallSret(obj, 296, objFwd);
        const float headingAngle = std::acos(std::fminf(
            std::fmaxf((steerDir.y * objFwd.y + steerDir.x * objFwd.x) + steerDir.z * objFwd.z, -1.0f),
            1.0f));

        if (copChaseFilter)
        {
            if (reinterpret_cast<const uint8_t *>(obj)[189] == 0 && GetPlayerCharacter() != obj)
                continue;
            if (otherVeh != nullptr && GetDriver(otherVeh) == GetPlayerCharacter())
                continue;
        }

        if (otherVeh == nullptr)
        {
            if (G4_VCALL<uint8_t>(obj, 208) == 0)
            {
                G4Vec3f objPos{};
                VCallSret(obj, 52, objPos);
                float unusedDistSq = 0.0f;
                if (testPointInCone(objPos, unusedDistSq))
                {
                    blockingObj = obj;
                    closestDistSqBits = node->distSqBits;
                    break;
                }
            }
            continue;
        }

        if (headingAngle < vehHeadingMinRad || headingAngle >= vehHeadingMaxRad)
            continue;

        // Test rear, center, and front points of the other vehicle against the collision cone.
        const float halfLen = 0.5f * (LocalBounds(otherVeh).maxY - LocalBounds(otherVeh).minY);
        G4Vec3f otherFwd{}, otherPos{};
        float hitDistSq = 0.0f;
        bool hit = false;

        VCallSret(otherVeh, 296, otherFwd);
        VCallSret(otherVeh, 52, otherPos);
        hit = testPointInCone(
            G4Vec3f{otherPos.x - otherFwd.x * halfLen, otherPos.y - otherFwd.y * halfLen, otherPos.z - otherFwd.z * halfLen},
            hitDistSq);

        if (!hit)
        {
            VCallSret(otherVeh, 296, otherFwd);
            VCallSret(otherVeh, 52, otherPos);
            hit = testPointInCone(otherPos, hitDistSq);
        }

        if (!hit)
        {
            VCallSret(otherVeh, 296, otherFwd);
            VCallSret(otherVeh, 52, otherPos);
            hit = testPointInCone(
                G4Vec3f{otherPos.x + otherFwd.x * halfLen, otherPos.y + otherFwd.y * halfLen, otherPos.z + otherFwd.z * halfLen},
                hitDistSq);
        }

        if (hit)
        {
            closestDistSqBits = static_cast<uint32_t>(FloatBits(hitDistSq));
            blockingObj = obj;
            break;
        }
    }

    if (blockingObj != nullptr)
    {
        const float approxDist = FastApproxSqrt(closestDistSqBits);
        const float halfZone = (checkRange - vehicleLength) * 0.5f;
        const float factor = -1.0f - (((approxDist - 0.5f * vehicleLength) - halfZone) / halfZone) * -1.0f;
        resultAccel = (factor <= 0.0f) ? std::fmaxf(-1.0f, factor) : 0.0f;
    }

    if (VehBytes(this)[748] != 0 && blockingObj != nullptr)
    {
        DrawDebugConeRay(origin, steerDir, coneMinRad, checkRange, -13487566, -16744448);
        DrawDebugConeRay(origin, steerDir, -coneMinRad, checkRange, -13487566, -16744448);
        DrawDebugConeRay(origin, steerDir, coneMaxRad, checkRange, -13487566, -16744448);
        DrawDebugConeRay(origin, steerDir, -coneMaxRad, checkRange, -13487566, -16744448);

        const float colorFrac = std::fminf(
            std::fmaxf((FastApproxSqrt(closestDistSqBits) * 255.0f) / checkRange, 0.0f),
            255.0f);
        const uint32_t colorByte = static_cast<uint32_t>(static_cast<int32_t>(colorFrac));
        const uint32_t colorRgb = ((colorByte & 0xFFu) << 8) | ((~colorByte) & 0xFFu) | 0xFF000000u;

        G4Vec3f otherPos{}, ownPos{};
        VCallSret(blockingObj, 52, otherPos);
        VCallSret(this, 52, ownPos);
        otherPos.z += 50.0f;
        ownPos.z += 50.0f;
        sub_62D890(
            reinterpret_cast<int *>(&ownPos),
            reinterpret_cast<int *>(&otherPos),
            -13487566,
            static_cast<int32_t>(colorRgb));
    }

    return static_cast<double>(resultAccel);
}

// [151] Binary VA: 0x85c800 (softfp double)
double Vehicle::GetTurningAcceleration(float lowSpeedFactor, float highSpeedFactor, float refSpeedMs) const
{
    const float speedMs = static_cast<float>(getSpeed()) * kKmhToMs;
    const float speedBlend = std::fminf(std::fmaxf(speedMs / refSpeedMs, 0.0f), 1.0f);
    const float scale = speedBlend * (highSpeedFactor - lowSpeedFactor) + lowSpeedFactor;
    const float cosTurn = std::cos(kPi * m_turning);
    return static_cast<double>((cosTurn * scale - scale) + 1.0f);
}

// [152] Binary VA: 0x861000 (softfp double)
double Vehicle::GetIntersectionAcceleration(float a) const { return static_cast<double>(sub_861000(this, a)); }
// [153] Binary VA: 0x85ba20
bool Vehicle::vslot153_v182_added(int32_t a2) const { return sub_85BA20(this, a2); }
// [154] Binary VA: 0x8ad240
bool Vehicle::vslot154_v182_added() const { return (static_cast<uint32_t>(sub_8AD240()) & 0xFFu) != 0; }

// [155] Binary VA: 0x8ad250 (ShouldLeanDriver)
bool Vehicle::vslot155_v182_added() const
{
    if (VelocityDirectionCache(this) != 1)
        return false;
    return static_cast<float>(getSpeed()) > m_leanDriverTriggerSpeed;
}

// [156] Binary VA: 0x8ad2a0
bool Vehicle::vslot156_v182_added() const { return (static_cast<uint32_t>(sub_8AD2A0()) & 0xFFu) != 0; }
// [157] Binary VA: 0x8673d0
void Vehicle::loadExplosion(const char *name) { sub_8673D0(this, name); }
// [158] Binary VA: 0x866e20, -464 thunk 0x866e10 (LOBYTE return mask required!)
bool Vehicle::PhysicsExplosionCallback(const PhysicsExplosionCInfo &/*info*/, const G4Vec3f &/*impulse*/, const G4Vec3f &/*pos*/, float /*factor*/) { return (static_cast<uint32_t>(sub_866E20(this)) & 0xFFu) != 0; }
// [159] Binary VA: 0x85b620
bool Vehicle::isStopped() const { return (static_cast<uint32_t>(sub_85B620(this)) & 0xFFu) != 0; }

// [160] Binary VA: 0x89afd0 (Explode)
void Vehicle::vslot160_v182_added(bool playSound, uint8_t skipExplosionAnimToEnd, bool triggerBlast)
{
    uint8_t *selfBytes = VehBytes(this);
    if (selfBytes[999] != 0)
        return;

    void *player = GetPlayerCharacter();
    if (this == reinterpret_cast<Vehicle *>(static_cast<uintptr_t>(sub_8F5BA0(static_cast<int>(reinterpret_cast<uintptr_t>(player))))))
        sub_924080(GetPlayerCharacter(), 0);

    if (GetDriver(this) != nullptr && GetDriver(this) == GetPlayerCharacter())
        sub_992A00(static_cast<int>(reinterpret_cast<uintptr_t>(GetDriver(this))), 1);

    if (triggerBlast)
    {
        auto *instigator = reinterpret_cast<uint32_t *>(GetDriver(this));
        if (instigator == nullptr)
            instigator = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int32_t>(this, 252)));

        G4Vec3f pos{};
        VCallSret(this, 52, pos);
        void *explosionMgr = GetExplosionManagerSingleton();
        sub_808430(
            static_cast<int>(reinterpret_cast<uintptr_t>(explosionMgr)),
            reinterpret_cast<float *>(&pos),
            m_explosionMaxDamage,
            0.0f,
            m_explosionRadius,
            instigator,
            360,
            0,
            0,
            nullptr);
    }

    if (selfBytes[1006] == 0)
        VehicleAudio::OnVehicleDestroyed(this);

    selfBytes[999] = 1;
    m_health = 0;

    if (playSound)
    {
        const uintptr_t soundSetRow = static_cast<uintptr_t>(dword_20D7D30)
            + (static_cast<size_t>(m_sndVehicleSoundSet) << 6);
        const char *explosionSfx = *reinterpret_cast<const char *const *>(soundSetRow + 40u);
        if (sub_62F450(0))
        {
            G4Vec3f pos{};
            VCallSret(this, 52, pos);
            PlayOneShot3DSound(explosionSfx, pos);
        }
        else
        {
            PlayOneShot2DSound(explosionSfx);
        }
    }

    // Stop engine, crash, and scrape sound emitters.
    StopEmitter(selfBytes + 104u);
    StopEmitter(selfBytes + 1704u);
    StopEmitter(selfBytes + 1768u);

    // Spawn explosion VFX if registered in VFX manager.
    void *vfxMgr = GetVfxManagerSingleton();
    if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), m_explosionVFX))
    {
        uint32_t *nullNodeRef = nullptr;
        sub_866F00(reinterpret_cast<uint32_t *>(&nullNodeRef), nullptr);
        G4Vec3f pos{};
        VCallSret(this, 52, pos);
        uint32_t vfxHandle = 0;
        sub_7B30D0(
            &vfxHandle,
            static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManagerSingleton())),
            m_explosionVFX,
            reinterpret_cast<uint32_t *>(&pos),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            &nullNodeRef,
            0);
        sub_5F7820(&vfxHandle, 0);
        sub_5EDFE0(&nullNodeRef);
    }

    if (selfBytes[1168] != 0)
    {
        G4_VCALL<void>(this, 108, 1);
        G4_VCALL<void>(this, 40, 1024, 1);
        return;
    }

    auto *explosionAnimCtrl = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field3BC[1])); // +0x3c0 (960)
    if (explosionAnimCtrl != nullptr)
    {
        auto *lodSkinnedSlot = reinterpret_cast<uint32_t *>(selfBytes + 908u); // +0x38c (a5 + 227)
        if ((static_cast<uint32_t>(sub_520300(lodSkinnedSlot)) & 0xFFu) != 0 && m_timer38C.m_word08 != 0)
        {
            auto *skinnedMesh = reinterpret_cast<glitch::collada::CSkinnedMeshSceneNode *>(
                static_cast<uintptr_t>(m_vec3A4[2])); // +0x3ac (940 = 235*4)
            if (skinnedMesh != nullptr)
                glitch::collada::CSkinnedMeshSceneNode::setIsSkinningEnabled(skinnedMesh, true);
        }

        LevelObject_SetLodIndex(this, 0);
        void *sceneNode = GetGlitchSceneNode();
        G4_VCALL<void>(sceneNode, 144, &m_field3BC[0]); // +0x3bc (956 = a5 + 239)
        G4_VCALL<void>(explosionAnimCtrl, 20, 0);
        G4_VCALL<void>(explosionAnimCtrl, 72, 0);
        if (skipExplosionAnimToEnd != 0)
            G4_VCALL<void>(explosionAnimCtrl, 16, explosionAnimCtrl[4]);
        else
            G4_VCALL<void>(explosionAnimCtrl, 16, explosionAnimCtrl[5]);

        explosionAnimCtrl[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
        explosionAnimCtrl[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sub_8604C0));
    }
    else
    {
        const bool shouldNotifyDestroyed = (selfBytes[998] == 0);
        selfBytes[999] = 0;
        selfBytes[1000] = 1;
        if (shouldNotifyDestroyed)
        {
            selfBytes[998] = 1;
            G4_VCALL<void>(this, 76);
        }
    }

    const int32_t morphMesh = static_cast<int32_t>(m_field3BC[2]); // +0x3c4 (964 = a5 + 241)
    if (morphMesh != 0)
    {
        sub_51E6A0(morphMesh, 1.0f);
        sub_51E6E0(morphMesh, 1.0f);
    }

    // Swap material texture to damaged variant if below 50% health.
    auto *damageNodeSlot = reinterpret_cast<uint32_t *>(selfBytes + 944u); // +0x3b0 (a5 + 236)
    if ((static_cast<uint32_t>(sub_520300(damageNodeSlot)) & 0xFFu) != 0
        && m_timer3B0.m_word08 != 0
        && selfBytes[1005] == 0)
    {
        const float healthRatio = static_cast<float>(m_health.GetValue())
            / static_cast<float>(m_maxHealthSecure.GetValue());
        if (healthRatio < 0.5f)
        {
            uint8_t *damageNode = sub_520290(damageNodeSlot);
            uint32_t *rawMat = nullptr;
            VCallSret(damageNode, 156, rawMat, 0);
            uint32_t *matRef = nullptr;
            AssignMaterialRef(matRef, rawMat);
            auto *rawMatPtr = reinterpret_cast<glitch::video::CMaterial::Self *>(rawMat);
            sub_5ED4F0(&rawMatPtr);

            sub_626B80(
                reinterpret_cast<uint32_t *>(&matRef),
                reinterpret_cast<uint32_t *>(&m_vec3A4[1])); // +0x3a8 (936 = a5 + 234)
            selfBytes[1005] = 1;

            auto *matRefPtr = reinterpret_cast<glitch::video::CMaterial::Self *>(matRef);
            sub_5ED4F0(&matRefPtr);
        }
    }
}

// [161] Binary VA: 0x897f60
void Vehicle::UpdateCollision(int32_t dt)
{
    uint8_t *selfBytes = VehBytes(this);
    auto *scrapeEmitter = reinterpret_cast<vox::EmitterHandle::Self *>(selfBytes + 1768u);
    auto *impactEmitter = reinterpret_cast<vox::EmitterHandle::Self *>(selfBytes + 1736u);

    if (m_physicsVehicleBody != nullptr)
    {
        void *bodyBase = PhysicsBodyBase(m_physicsVehicleBody);
        if (G4_VCALL<uint8_t>(bodyBase, 56) != 0)
        {
            auto *collisionMgr = G4_VCALL<uint32_t *>(PhysicsBodyBase(m_physicsVehicleBody), 40);
            if (collisionMgr != nullptr)
            {
                bool playerInside = false;
                for (int32_t i = 0; i < m_seatCount; ++i)
                {
                    if (SeatEntries(this)[i].occupant == GetPlayerCharacter())
                    {
                        playerInside = true;
                        break;
                    }
                }

                const uint8_t prevHadCollision = selfBytes[1008];
                selfBytes[1008] = 0;

                auto *boxIt = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr[4]));
                auto *boxEnd = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr[5]));
                float maxPlayerImpactForce = 0.0f;

                for (; boxIt != boxEnd; ++boxIt)
                {
                    const auto *contactsBegin = static_cast<PhysicsContactRaw *const *>(boxIt->contacts.m_start);
                    const auto *contactsEnd = static_cast<PhysicsContactRaw *const *>(boxIt->contacts.m_finish);
                    const int32_t contactCount = static_cast<int32_t>(contactsEnd - contactsBegin);

                    bool skipContactVfxAndSfx = false;
                    if (selfBytes[1008] == 0)
                    {
                        selfBytes[1008] = (contactCount != 0) ? 1u : 0u;
                        if (contactCount == 0)
                            skipContactVfxAndSfx = true;
                    }
                    if (prevHadCollision != 0)
                        skipContactVfxAndSfx = true;

                    if (!skipContactVfxAndSfx && contactCount > 0)
                    {
                        const int32_t materialIdx = sub_C1C090(
                            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                            0,
                            const_cast<char *>("Vehicle"));
                        const uintptr_t matRowAddr = static_cast<uintptr_t>(dword_20D9BD0)
                            + static_cast<size_t>(76 * materialIdx);

                        bool hitVehicle = false;
                        bool anyValidContact = false;

                        for (int32_t ci = contactCount - 1; ci >= 0; --ci)
                        {
                            const PhysicsContactRaw *contact = contactsBegin[ci];
                            uint32_t otherBody = 0;
                            sub_67E990(&otherBody, static_cast<int>(contact->otherBodyHandle));

                            if (otherBody != 0
                                && (G4_VCALL<int32_t>(reinterpret_cast<void *>(static_cast<uintptr_t>(otherBody)), 44) & 0x1F) != 0xA)
                            {
                                hitVehicle = (G4_VCALL<int32_t>(
                                    reinterpret_cast<void *>(static_cast<uintptr_t>(otherBody)), 8) == 4);

                                const float *worldXf = GetWorldTransform4x4(this);
                                const float upDot =
                                    (worldXf[9] * contact->normal.y + worldXf[8] * contact->normal.x)
                                    + worldXf[10] * contact->normal.z;

                                int32_t vfxId = -1;
                                if (upDot < -0.9f
                                    && static_cast<float>(getSpeed()) > 5.0f
                                    && contact->impactForce > 100.0f)
                                {
                                    vfxId = 132;
                                }
                                else
                                {
                                    G4Vec3f fwd{};
                                    VCallSret(this, 296, fwd);
                                    const float fwdDot =
                                        (fwd.y * contact->normal.y + fwd.x * contact->normal.x)
                                        + fwd.z * contact->normal.z;
                                    const float force = contact->impactForce;

                                    if (fwdDot < 0.9f && fwdDot > -0.9f && force > 10.0f)
                                        vfxId = *reinterpret_cast<const int32_t *>(matRowAddr + 64u);
                                    else if (fwdDot < -0.9f && force > 10000.0f)
                                        vfxId = *reinterpret_cast<const int32_t *>(matRowAddr + 56u);
                                    else if (fwdDot > 0.9f && force > 10000.0f)
                                        vfxId = *reinterpret_cast<const int32_t *>(matRowAddr + 60u);
                                    else if (fwdDot <= 0.9f && force > 10000.0f)
                                        vfxId = *reinterpret_cast<const int32_t *>(matRowAddr + 72u);

                                    anyValidContact = true;
                                }

                                if (vfxId >= 0)
                                {
                                    uint32_t *nullNodeRef = nullptr;
                                    sub_866F00(reinterpret_cast<uint32_t *>(&nullNodeRef), nullptr);
                                    uint32_t vfxHandle = 0;
                                    G4Vec3f contactPos = contact->position;
                                    sub_7B30D0(
                                        &vfxHandle,
                                        static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManagerSingleton())),
                                        vfxId,
                                        reinterpret_cast<uint32_t *>(&contactPos),
                                        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                                        &nullNodeRef,
                                        0);
                                    sub_5EDFE0(&nullNodeRef);
                                    if (vfxHandle != 0)
                                    {
                                        G4Vec3f ownPos{};
                                        VCallSret(this, 52, ownPos);
                                        G4Vec3f relPos{
                                            contact->position.x - ownPos.x,
                                            contact->position.y - ownPos.y,
                                            contact->position.z - ownPos.z,
                                        };
                                        sub_7AFC80(
                                            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vfxHandle)),
                                            reinterpret_cast<uint32_t *>(&relPos));
                                    }
                                    anyValidContact = true;
                                    sub_5F7820(&vfxHandle, 0);
                                }
                            }

                            sub_67E990(&otherBody, 0);
                        }

                        if (anyValidContact)
                        {
                            if ((static_cast<uint32_t>(sub_AB0DA0(GetSoundManagerAddr(), impactEmitter)) & 0xFFu) != 0)
                            {
                                G4Vec3f pos{};
                                VCallSret(this, 52, pos);
                                SoundPlayParams params = MakeDefaultSoundParams(pos);
                                sub_AB1FF0(
                                    GetSoundManagerAddr(),
                                    kSoundCommandUpdateImpact,
                                    impactEmitter,
                                    static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
                            }
                            else
                            {
                                if (hitVehicle && GetDriver(this) != nullptr)
                                {
                                    // -1.0f bit-pattern passed in legacy sub_913030 4th slot.
                                    sub_913030(
                                        static_cast<int>(reinterpret_cast<uintptr_t>(GetDriver(this))),
                                        37,
                                        0,
                                        reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
                                }

                                G4Vec3f pos{};
                                VCallSret(this, 52, pos);
                                const uintptr_t soundSetRow = static_cast<uintptr_t>(dword_20D7D30)
                                    + (static_cast<size_t>(m_sndVehicleSoundSet) << 6);
                                const float impactForce = boxIt->maxImpactForce;
                                size_t sfxOffset = 0;
                                if (impactForce > m_collisionForceHard)
                                    sfxOffset = hitVehicle ? 28u : 16u;
                                else if (impactForce <= m_collisionForceMedium)
                                    sfxOffset = hitVehicle ? 20u : 8u;
                                else
                                    sfxOffset = hitVehicle ? 24u : 12u;

                                const char *impactLabel = *reinterpret_cast<const char *const *>(soundSetRow + sfxOffset);
                                PlayOneShot3DSound(impactLabel, pos, impactEmitter);
                            }

                            if (boxIt->maxImpactForce > 0.0f)
                            {
                                if ((static_cast<uint32_t>(sub_AB0DA0(GetSoundManagerAddr(), scrapeEmitter)) & 0xFFu) != 0)
                                {
                                    SoundPlayParams params = MakeDefaultSoundParams(G4Vec3f{0.0f, 0.0f, 0.0f});
                                    sub_AB1FF0(
                                        GetSoundManagerAddr(),
                                        kSoundCommandPlay,
                                        scrapeEmitter,
                                        static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
                                }
                                else
                                {
                                    G4Vec3f pos{};
                                    VCallSret(this, 52, pos);
                                    const uintptr_t soundSetRow = static_cast<uintptr_t>(dword_20D7D30)
                                        + (static_cast<size_t>(m_sndVehicleSoundSet) << 6);
                                    const char *scrapeLabel = *reinterpret_cast<const char *const *>(soundSetRow + 32u);
                                    PlayOneShot3DSound(scrapeLabel, pos, scrapeEmitter);
                                }
                            }
                        }
                    }

                    // Apply collision box morph weight and pending vehicle damage.
                    if (boxIt->maxDamageThreshold > 0.0f && (m_health > 0))
                    {
                        if (GetDriver(this) == GetPlayerCharacter() && GetDriver(this) != nullptr)
                            maxPlayerImpactForce = std::fmaxf(maxPlayerImpactForce, boxIt->maxImpactForce);

                        auto *morphMesh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field3BC[2]));
                        if (morphMesh != nullptr)
                        {
                            const uint32_t morphBegin = morphMesh[13];
                            const uint32_t morphCount = static_cast<uint32_t>(
                                static_cast<int32_t>(morphMesh[14] - morphBegin) >> 3);
                            const uint32_t boxIdx = static_cast<uint32_t>(boxIt->boxType);
                            if (boxIdx < morphCount)
                            {
                                auto *morphWeight = reinterpret_cast<float *>(
                                    static_cast<uintptr_t>(morphBegin) + 8u * boxIdx + 4u);
                                const float ratio = boxIt->accumulatedDamage / boxIt->maxDamageThreshold;
                                if (ratio != *morphWeight)
                                {
                                    *morphWeight = ratio;
                                    morphMesh[20] = static_cast<uint32_t>(-1);
                                }
                            }
                        }

                        if (boxIt->pendingDamage >= 1.0f)
                        {
                            G4_VCALL<void>(
                                this,
                                140,
                                static_cast<int32_t>(boxIt->pendingDamage),
                                6,
                                67108866,
                                0);
                            boxIt->pendingDamage = 0.0f;
                        }
                    }

                    // Start roof-crush deformation timer if boxType == 3 is contacted by a crushing body.
                    auto &crushTimer = *reinterpret_cast<CountdownTimer20 *>(selfBytes + 1220u);
                    if (boxIt->boxType == 3
                        && selfBytes[993] == 0
                        && selfBytes[1006] == 0
                        && crushTimer.duration == 0.0f)
                    {
                        for (int32_t ci = contactCount - 1; ci >= 0; --ci)
                        {
                            const uint32_t otherBody = contactsBegin[ci]->otherBodyHandle;
                            if (otherBody == 0)
                                continue;
                            void *otherBodyPtr = reinterpret_cast<void *>(static_cast<uintptr_t>(otherBody));
                            if ((G4_VCALL<int32_t>(otherBodyPtr, 8) & 8) == 0)
                                continue;
                            auto *otherVehBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(
                                G4_VCALL<int32_t>(otherBodyPtr, 256)));
                            if (otherVehBytes != nullptr && otherVehBytes[993] != 0)
                            {
                                crushTimer.current = 0.5f;
                                crushTimer.previous = 0.5f;
                                crushTimer.duration = 0.5f;
                                crushTimer.stepDelta = 0.0f;
                                crushTimer.stepRem = 0.0f;
                            }
                        }
                    }
                }

                // Trigger camera shake for strong player vehicle impacts.
                if (maxPlayerImpactForce > 0.0f)
                {
                    const float scaled = maxPlayerImpactForce * 0.0001f;
                    float shakeAmplitude = 15.0f;
                    bool applyShake = (scaled > 15.0f);
                    if (!applyShake && scaled >= 5.0f)
                    {
                        shakeAmplitude = 0.1f * scaled;
                        applyShake = (shakeAmplitude != 0.0f);
                    }
                    if (applyShake)
                    {
                        auto *camMgr = static_cast<float *>(GetCameraManagerSingleton());
                        camMgr[111] = 400.0f;
                        camMgr[112] = shakeAmplitude;
                    }
                }

                // Check primary box (index 0) contacts for character hits and destructible props.
                auto *firstBox = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr[4]));
                const auto *firstBegin = static_cast<PhysicsContactRaw *const *>(firstBox->contacts.m_start);
                const auto *firstEnd = static_cast<PhysicsContactRaw *const *>(firstBox->contacts.m_finish);
                const int32_t firstCount = static_cast<int32_t>(firstEnd - firstBegin);
                for (int32_t ci = 0; ci < firstCount; ++ci)
                {
                    const uint32_t otherBody = firstBegin[ci]->otherBodyHandle;
                    if (otherBody == 0)
                        continue;

                    void *otherBodyPtr = reinterpret_cast<void *>(static_cast<uintptr_t>(otherBody));
                    const float force = firstBox->maxImpactForce;
                    if (G4_VCALL<int32_t>(otherBodyPtr, 8) == 2)
                    {
                        selfBytes[1007] = 1;
                        if (force > 1000.0f)
                        {
                            G4Vec3f fwd{}, vel{};
                            VCallSret(this, 296, fwd);
                            G4Vec3f negFwd{-fwd.x, -fwd.y, -fwd.z};
                            VCallSret(this, 220, vel);
                            setCollisionParams(vel, negFwd, 0, nullptr);
                        }
                    }
                    else if (playerInside && force > BitsToFloat(m_field34C[4])) // +0x35c (a5[215])
                    {
                        const int32_t otherObjAddr = G4_VCALL<int32_t>(otherBodyPtr, 256);
                        if (otherObjAddr != 0)
                        {
                            const auto *otherObjWords = reinterpret_cast<const uint32_t *>(
                                static_cast<uintptr_t>(otherObjAddr));
                            const auto *nameLenPtr = reinterpret_cast<const uint32_t *>(
                                static_cast<uintptr_t>(otherObjWords[102]) - 12u);
                            if (*nameLenPtr != 0)
                            {
                                void *otherCtrl = reinterpret_cast<void *>(static_cast<uintptr_t>(otherObjWords[101]));
                                if (otherCtrl != nullptr && G4_VCALL<uint8_t>(otherCtrl, 36) != 0)
                                {
                                    sub_8F1C00(
                                        static_cast<int>(reinterpret_cast<uintptr_t>(GetPlayerCharacter())),
                                        otherObjAddr,
                                        force);
                                }
                            }
                        }
                    }

                    // Reload box pointers in case callbacks modified the container.
                    firstBox = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr[4]));
                    firstBegin = static_cast<PhysicsContactRaw *const *>(firstBox->contacts.m_start);
                    firstEnd = static_cast<PhysicsContactRaw *const *>(firstBox->contacts.m_finish);
                    if (ci + 1 >= static_cast<int32_t>(firstEnd - firstBegin))
                        break;
                }
            }
        }
    }

    // Advance roof-crush deformation timer & trigger explosion/freeze when done.
    auto *morphMesh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field3BC[2]));
    auto &crushTimer = *reinterpret_cast<CountdownTimer20 *>(selfBytes + 1220u);
    if (morphMesh != nullptr && crushTimer.duration > 0.0f && selfBytes[1006] == 0)
    {
        StepCountdownTimer(crushTimer, static_cast<float>(dt) * kMsToSec);

        bool checkHalfway = true;
        const uint32_t morphBegin = morphMesh[13];
        if (static_cast<uint32_t>(morphMesh[14] - morphBegin) > 0x1Fu)
        {
            const float ratio = crushTimer.current / crushTimer.duration;
            auto *morphWeight = reinterpret_cast<float *>(static_cast<uintptr_t>(morphBegin) + 28u);
            if ((1.0f - ratio) != *morphWeight)
            {
                *morphWeight = 1.0f - ratio;
                morphMesh[20] = static_cast<uint32_t>(-1);
                if (crushTimer.duration == 0.0f)
                    checkHalfway = false;
            }
        }

        if (checkHalfway)
        {
            const float ratio = crushTimer.current / crushTimer.duration;
            if (ratio < 0.5f && m_field310 == 0)
            {
                m_field310 = static_cast<uint32_t>(G4_VCALL<int32_t>(m_physicsVehicleBody, 28, 0));
                G4_VCALL<void>(PhysicsBodyBase(m_physicsVehicleBody), 52, 0);
            }
        }

        if (crushTimer.current <= 0.0f)
        {
            const bool shouldNotify = (selfBytes[1006] == 0);
            crushTimer = CountdownTimer20{};
            if (shouldNotify)
                VehicleAudio::OnVehicleDestroyed(this);
        }
    }

    // Stop collision/scrape emitters once no longer colliding; update active scrape position.
    if (selfBytes[1008] == 0)
    {
        sub_AB2470(GetSoundManagerAddr(), impactEmitter);
        if (sub_AB0E80(GetSoundManagerAddr(), scrapeEmitter))
            sub_AB2FA0(GetSoundManagerAddr(), kSoundCommandStop, scrapeEmitter, FloatBits(1.0f));
    }

    if ((static_cast<uint32_t>(sub_AB0DA0(GetSoundManagerAddr(), scrapeEmitter)) & 0xFFu) != 0)
    {
        G4Vec3f pos{};
        VCallSret(this, 52, pos);
        SoundPlayParams params = MakeDefaultSoundParams(pos);
        sub_AB1FF0(
            GetSoundManagerAddr(),
            kSoundCommandUpdatePos,
            scrapeEmitter,
            static_cast<int>(reinterpret_cast<uintptr_t>(&params)));
    }

    // Play water splash sound on transition into water (when not in cinematic/blocked input mode).
    const bool inWater = (G4_VCALL<uint8_t>(this, 432) != 0);
    if (selfBytes[2040] == 0 && inWater)
    {
        void *inputMgr = GetInputManagerSingleton();
        if (!sub_9767E0(static_cast<int>(reinterpret_cast<uintptr_t>(inputMgr))))
        {
            G4Vec3f pos{};
            VCallSret(this, 52, pos);
            const uintptr_t soundSetRow = static_cast<uintptr_t>(dword_20D7D30)
                + (static_cast<size_t>(m_sndVehicleSoundSet) << 6);
            const char *splashLabel = *reinterpret_cast<const char *const *>(soundSetRow + 60u);
            PlayOneShot3DSound(splashLabel, pos);
        }
    }
    selfBytes[2040] = G4_VCALL<uint8_t>(this, 432);
}

// [162] Binary VA: 0x85b3c0
void Vehicle::PostLoad(bool /*flag*/) { sub_85B3C0(); }
// [163] Binary VA: 0x85c750
void *Vehicle::getTrails() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_85C750(this))); }
// [164] Binary VA: 0x86d320
void Vehicle::updateCrashed(int32_t dt) { sub_86D320(this, dt); }
// [165] Binary VA: 0x88f260
void Vehicle::setCollisionParams(const G4Vec3f &pos, const G4Vec3f &vel, int32_t type, Vehicle *other) { sub_88F260(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos)), reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&vel)), type, other); }
// [166] Binary VA: 0x8ad2b0
bool Vehicle::mustProcessCollision() const { return (static_cast<uint32_t>(sub_8AD2B0(this)) & 0xFFu) != 0; }
// [168] Binary VA: 0x8c0bc0
int32_t Vehicle::getMinDistance() { return sub_8C0BC0(this); }
// [169] Binary VA: 0x8c11e0
int32_t Vehicle::getMaxDistance() { return sub_8C11E0(this); }

// [170] Binary VA: 0x8c1150 (softfp double)
double Vehicle::getDistanceLowerSpeedThreshold()
{
    const int32_t presetIdx = sub_8AC1F0(m_cameraPreset.data);
    const float pct = *reinterpret_cast<const float *>(
        static_cast<uintptr_t>(dword_20DA1B0) + static_cast<size_t>(264 * presetIdx) + 104u);
    return static_cast<double>((pct * kCmToMeters) * static_cast<float>(getMaxSpeed()));
}

// [171] Binary VA: 0x8c10c0 (softfp double)
double Vehicle::getDistanceUpperSpeedThreshold()
{
    const int32_t presetIdx = sub_8AC1F0(m_cameraPreset.data);
    const float pct = *reinterpret_cast<const float *>(
        static_cast<uintptr_t>(dword_20DA1B0) + static_cast<size_t>(264 * presetIdx) + 108u);
    return static_cast<double>((pct * kCmToMeters) * static_cast<float>(getMaxSpeed()));
}

// [172] Binary VA: 0x8c1070
int32_t Vehicle::getDistanceMaxChange() { return sub_8C1070(this); }
// [173] Binary VA: 0x8c1020
int32_t Vehicle::getElevation() { return sub_8C1020(this); }
// [174] Binary VA: 0x8c0fd0
int32_t Vehicle::getLookAtWidth() { return sub_8C0FD0(this); }
// [175] Binary VA: 0x8c0f80
int32_t Vehicle::getLookAtHeight() { return sub_8C0F80(this); }
// [176] Binary VA: 0x8c0f30
int32_t Vehicle::getLookAtDepth() { return sub_8C0F30(this); }
// [177] Binary VA: 0x8c0ee0
int32_t Vehicle::getMinVerticalAngle() { return sub_8C0EE0(this); }
// [178] Binary VA: 0x8c0c10
int32_t Vehicle::getMaxVerticalAngle() { return sub_8C0C10(this); }
// [179] Binary VA: 0x8c0e90 (softfp double)
double Vehicle::getBlurCenterX() { return static_cast<double>(sub_8C0E90(this)); }
// [180] Binary VA: 0x8c0e40 (softfp double)
double Vehicle::getBlurCenterY() { return static_cast<double>(sub_8C0E40(this)); }
// [181] Binary VA: 0x8c0df0 (softfp double)
double Vehicle::getBlurDeadZone() { return static_cast<double>(sub_8C0DF0(this)); }
// [182] Binary VA: 0x8c0da0 (softfp double)
double Vehicle::getBlurMaxScale() { return static_cast<double>(sub_8C0DA0(this)); }
// [183] Binary VA: 0x8c0d50 (softfp double)
double Vehicle::getBlurMinSpeed() { return static_cast<double>(sub_8C0D50(this)); }
// [184] Binary VA: 0x8c0d00 (softfp double)
double Vehicle::getBlurMaxSpeed() { return static_cast<double>(sub_8C0D00(this)); }
// [185] Binary VA: 0x8c0cb0 (softfp double)
double Vehicle::getBlurFadeStart() { return static_cast<double>(sub_8C0CB0(this)); }
// [186] Binary VA: 0x8c0c60 (softfp double)
double Vehicle::getBlurFadeEnd() { return static_cast<double>(sub_8C0C60(this)); }
// [187] Binary VA: 0x85b8d0
int32_t Vehicle::getDoorSeat(int32_t doorIdx) const { return sub_85B8D0(this, doorIdx); }
// [188] Binary VA: 0x890da0
bool Vehicle::isAnyDoorClear(const Character *ch) { return (static_cast<uint32_t>(sub_890DA0(reinterpret_cast<uint32_t *>(this), ch)) & 0xFFu) != 0; }
// [189] Binary VA: 0x8ad2f0
bool Vehicle::isBeingPickedUp() const { return (static_cast<uint32_t>(sub_8AD2F0()) & 0xFFu) != 0; }
// [190] Binary VA: 0x8ad300 (nop)
void Vehicle::putUpright(bool /*flag*/) {}
// [191] Binary VA: 0x8ad310 (nop)
void Vehicle::parkVehicle() {}
// [192] Binary VA: 0x8ad320 (nop)
void Vehicle::toppleVehicle() {}
// [193] Binary VA: 0x86f820 (sret)
G4Vec3f Vehicle::getClosestPickupPosition(const Character *ch)
{
    G4Vec3f out = {0.0f, 0.0f, 0.0f};
    sub_86F820(reinterpret_cast<float *>(&out), reinterpret_cast<uint32_t *>(this), ch);
    return out;
}
// [194] Binary VA: 0x85b990 (nop)
void Vehicle::drawCollisionBox() const {}

// [195] Binary VA: 0x89cfa0
void Vehicle::UpdateVFX(bool forceStop)
{
    uint8_t *selfBytes = VehBytes(this);
    auto *smokeHandle = reinterpret_cast<uint32_t *>(&m_handle2B8);
    auto *fireHandle = reinterpret_cast<uint32_t *>(&m_handle2BC);
    auto *driverVfxHandle = reinterpret_cast<uint32_t *>(&m_handle2D0);

    auto stopVfxHandle = [](uint32_t *slot) {
        if (*slot != 0)
        {
            sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*slot)));
            sub_5F7820(slot, 0);
        }
    };

    auto spawnAttachedVfx = [&](uint32_t *slot, int32_t vfxId) {
        uint32_t *nullNodeRef = nullptr;
        sub_866F00(reinterpret_cast<uint32_t *>(&nullNodeRef), nullptr);
        G4Vec3f pos{};
        VCallSret(this, 52, pos);
        uint32_t spawned = 0;
        sub_7B30D0(
            &spawned,
            static_cast<int>(reinterpret_cast<uintptr_t>(GetVfxManagerSingleton())),
            vfxId,
            reinterpret_cast<uint32_t *>(&pos),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            &nullNodeRef,
            0);
        sub_5F7820(slot, static_cast<int>(spawned));
        sub_5F7820(&spawned, 0);
        sub_5EDFE0(&nullNodeRef);
    };

    bool wantSmoke = false;
    if (forceStop)
    {
        m_field9B8[0] = 0; // gyrophare active flags (+2488)
        sub_89C720(this);
    }
    else
    {
        // Update police gyrophare (siren light) active flag.
        if (selfBytes[189] != 0)
        {
            const bool sirenBlocked = !sub_62F450(0)
                || byte_20D186A != 0
                || GetDriver(this) == GetPlayerCharacter();
            if (!sirenBlocked
                && (GetWantedLevelManagerSingleton()->GetWantedLevel() > 0
                    || (VehicleFlags(this) & kVehicleFlag_SirenForcedBit) != 0u))
            {
                m_field9B8[0] |= 1u;
            }
            else
            {
                m_field9B8[0] &= ~1u;
            }
        }

        const bool destroyed = (selfBytes[999] != 0) || (selfBytes[1000] != 0);
        if (m_field9B8[0] == 0 || destroyed)
        {
            if (GetDriver(this) != nullptr || destroyed)
                sub_89C720(this);
        }
        else if (GetDriver(this) != nullptr
            && GetDriver(this) != GetPlayerCharacter()
            && selfBytes[189] != 0
            && m_field9B8[2] == m_field9B8[1])
        {
            sub_89C7B0(reinterpret_cast<int *>(this));
            auto *it = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(m_field9B8[1]));
            auto *end = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(m_field9B8[2]));
            for (; it != end; ++it)
            {
                if (*it != 0)
                    sub_7AFE60(*it);
            }
        }

        wantSmoke = sub_86FD40(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    }

    // Smoke VFX.
    if (wantSmoke)
    {
        if (*smokeHandle == 0)
            spawnAttachedVfx(smokeHandle, m_smokeVFX);
    }
    else
    {
        stopVfxHandle(smokeHandle);
    }

    // Fire VFX (when critical health < 20%, timed explosion active, or burning flag set).
    bool wantFire = false;
    if (!forceStop && G4_VCALL<uint8_t>(this, 208) == 0)
    {
        const bool submergedAndNotFrozen = (G4_VCALL<uint8_t>(this, 432) != 0) && (selfBytes[1135] == 0);
        if (!submergedAndNotFrozen)
        {
            const float healthPct = (static_cast<float>(m_health.GetRawValue())
                / static_cast<float>(m_maxHealthSecure.GetRawValue())) * 100.0f;
            if (healthPct < 20.0f || m_timeTillExplode != 0 || selfBytes[1001] != 0)
                wantFire = true;
        }
    }

    if (wantFire)
    {
        if (*fireHandle == 0)
            spawnAttachedVfx(fireHandle, m_fireVFX);
    }
    else
    {
        stopVfxHandle(fireHandle);
    }

    // Driver-attached VFX.
    if (!forceStop && m_vfxDriverId != -1 && GetDriver(this) != nullptr)
    {
        if (*driverVfxHandle == 0)
            sub_897B60(reinterpret_cast<uint32_t *>(this));
    }
    else
    {
        stopVfxHandle(driverVfxHandle);
    }
}

// [196] Binary VA: 0x85c980
bool Vehicle::ShouldPlayVehicleVFX() const
{
    void *player = GetPlayerCharacter();
    G4Vec3f playerPos{}, ownPos{};
    VCallSret(player, 52, playerPos);
    VCallSret(this, 52, ownPos);

    const float maxDist = static_cast<float>(
        *reinterpret_cast<const int32_t *>(CurrentQualityConfig() + 200u));
    if (!sub_62F450(0) || (VehBytes(this)[177] & 4u) != 0u)
        return true;

    const float dx = ownPos.x - playerPos.x;
    const float dy = ownPos.y - playerPos.y;
    const float dz = ownPos.z - playerPos.z;
    return (maxDist * maxDist) > ((dy * dy + dx * dx) + dz * dz);
}

// [197] Binary VA: 0x8ad330 (softfp double)
double Vehicle::GroundCollideRayLength() { return static_cast<double>(sub_8AD330()); }
// [198] Binary VA: 0x8ad350 (nop)
void Vehicle::setMaxSpeed(const float &/*speed*/) {}
// [199] Binary VA: 0x8ad360 (nop)
void Vehicle::setMaxTorque(const float &/*torque*/) {}
// [200] Binary VA: 0x85b940
void Vehicle::UpdateAbilities(bool flag) { sub_85B940(this, flag ? 1u : 0u); }
// [201] Binary VA: 0x8ad370
void Vehicle::ResetAbilities() { sub_8AD370(this); }
// [202] Binary VA: 0x85cab0
void Vehicle::UpdateMaxHealth(bool flag) { sub_85CAB0(this, flag ? 1 : 0); }
// [203] Binary VA: 0x861610
void Vehicle::UpdateMaxSpeed(bool flag) { sub_861610(this, flag ? 1 : 0); }
// [204] Binary VA: 0x861310
void Vehicle::UpdateMaxTorque(bool flag) { sub_861310(this, flag ? 1 : 0); }
// [205] Binary VA: 0x87c510
void Vehicle::SetupSceneNodeHierarchy() { sub_87C510(this); }

// [206] Binary VA: 0x8a10e0
void Vehicle::SetupLightSceneNode()
{
    auto *sceneNode = static_cast<uint32_t *>(GetGlitchSceneNode());
    sub_8A0B10(reinterpret_cast<uint32_t *>(&m_field4A8[12]), sceneNode);

    const auto countLights = [this]() -> int32_t {
        return static_cast<int32_t>(LightEntriesEnd(this) - LightEntriesBegin(this));
    };

    const int32_t lightCount = countLights();
    for (int32_t i = 0; i < lightCount; ++i)
    {
        LightNodeEntry &entry = LightEntriesBegin(this)[i];

        G4VectorRaw meshNodes{nullptr, nullptr, nullptr};
        glitch::scene::ISceneNode::getSceneNodesFromType(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(entry.sceneNode),
            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(kSceneNodeFourCCMesh)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&meshNodes)));

        auto **meshBegin = static_cast<uint32_t **>(meshNodes.m_start);
        auto **meshEnd = static_cast<uint32_t **>(meshNodes.m_finish);
        for (uint32_t **it = meshBegin; it != meshEnd; ++it)
        {
            uint32_t *meshNode = *it;
            uint32_t *retainedA = meshNode;
            uint32_t *retainedB = nullptr;
            if (retainedA != nullptr)
            {
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(*retainedA) - 16u);
                sub_8B1B00(reinterpret_cast<volatile int32_t *>(
                    reinterpret_cast<uint8_t *>(retainedA) + vbaseOff + 4));
                retainedB = retainedA;
                sub_8B1B00(reinterpret_cast<volatile int32_t *>(
                    reinterpret_cast<uint8_t *>(retainedB) + vbaseOff + 4));
            }

            switch (entry.lightRole)
            {
                case 2:
                    G4_VCALL<void>(retainedA, 236, 18990);
                    break;
                case 8:
                    G4_VCALL<void>(retainedA, 236, 10000);
                    break;
                case 4:
                {
                    // Append headlight beam mesh node to m_field9B8[9..11] (uses sub_4EB830/sub_4EB870 allocator).
                    auto **vecBegin = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(m_field9B8[9]));
                    auto **vecEnd = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(m_field9B8[10]));
                    auto **vecCap = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(m_field9B8[11]));
                    if (vecEnd == vecCap)
                    {
                        const uint32_t curLen = static_cast<uint32_t>(vecEnd - vecBegin);
                        uint32_t newCap = 1u;
                        if (curLen != 0u)
                            newCap = (curLen > 2u * curLen || 2u * curLen > 0x3FFFFFFFu) ? 0xFFFFFFFFu : (2u * curLen);

                        auto **newBuf = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(
                            sub_4EB830(static_cast<size_t>(newCap) * sizeof(uint32_t *))));
                        newBuf[curLen] = retainedA;
                        for (uint32_t k = 0; k < curLen; ++k)
                            newBuf[k] = vecBegin[k];
                        if (vecBegin != nullptr)
                            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(vecBegin)));

                        m_field9B8[9] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf));
                        m_field9B8[10] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf + curLen + 1u));
                        m_field9B8[11] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf + newCap));
                    }
                    else
                    {
                        *vecEnd = retainedA;
                        m_field9B8[10] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecEnd + 1));
                    }

                    const bool lowQuality = (*reinterpret_cast<const uint8_t *>(
                        static_cast<uintptr_t>(dword_20DDDC0) + 795u) != 0);
                    G4_VCALL<void>(retainedA, 236, lowQuality ? 9002 : 9004);

                    // Reparent headlight beam node under chassis and compensate scale.
                    G4_VCALL<void>(m_chassisNode, 104, &entry.sceneNode);
                    const auto *chassisScale = G4_VCALL<const float *>(m_chassisNode, 164);
                    const auto *beamScale = G4_VCALL<const float *>(entry.sceneNode, 164);
                    G4Vec3f adjustedScale{
                        beamScale[0] / chassisScale[0],
                        beamScale[1] / chassisScale[1],
                        beamScale[2] / chassisScale[2],
                    };
                    G4_VCALL<void>(entry.sceneNode, 168, &adjustedScale);
                    G4_VCALL<void>(entry.sceneNode, 76, 0);
                    break;
                }
                default:
                    break;
            }

            if (retainedB != nullptr)
            {
                const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(*retainedB) - 16u);
                sub_5459C0(reinterpret_cast<uint8_t *>(retainedB) + vbaseOff);
            }
            sub_5EDFE0(&retainedA);
        }

        for (uint32_t **it = meshBegin; it != meshEnd; ++it)
            sub_5EDFE0(it);
        if (meshBegin != nullptr)
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(meshBegin)));
    }

    // Configure polygon-offset depth bias on glow and anamorphic light flare meshes.
    const char *glowHint = GetGlowMeshHintName();
    uint32_t *glowNode = (glowHint != nullptr) ? FindChildSceneNode(sceneNode, glowHint) : nullptr;
    if (glowNode != nullptr)
    {
        if (G4_VCALL<int32_t>(glowNode, 212) == kSceneNodeFourCCMeshObj)
        {
            uint32_t *meshObj = nullptr;
            VCallSret(glowNode, 288, meshObj);
            if (G4_VCALL<int32_t>(meshObj, 16) != 0)
            {
                uint32_t *matObj = nullptr;
                VCallSret(glowNode, 156, matObj, 0);
                uint32_t *renderer = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matObj[1]));
                if (renderer != nullptr)
                    sub_8B1B00(reinterpret_cast<volatile int32_t *>(renderer));

                const uint8_t techIdx = reinterpret_cast<const uint8_t *>(matObj)[8];
                auto *techTable = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(renderer[6]));
                auto *passState = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(techTable[3u * techIdx + 1u]));
                auto *slopeFactor = reinterpret_cast<float *>(passState + 20u);
                auto *unitsFactor = reinterpret_cast<float *>(passState + 24u);
                if (*slopeFactor != 1.0f || *unitsFactor != -1.0f)
                {
                    *slopeFactor = 1.0f;
                    *unitsFactor = -1.0f;
                    passState[54] = 1;
                }

                sub_655A30(reinterpret_cast<int32_t ****>(&renderer));
                auto *matPtr = reinterpret_cast<glitch::video::CMaterial::Self *>(matObj);
                sub_5ED4F0(&matPtr);
            }
            if (meshObj != nullptr)
                sub_5459C0(meshObj);
        }

        const char *anamorphicHint = GetAnamorphicMeshHintName();
        uint32_t *anamorphicNode = (anamorphicHint != nullptr)
            ? FindChildSceneNode(sceneNode, anamorphicHint)
            : nullptr;
        if (anamorphicNode != nullptr && G4_VCALL<int32_t>(anamorphicNode, 212) == kSceneNodeFourCCMeshObj)
        {
            uint32_t *meshObj = nullptr;
            VCallSret(anamorphicNode, 288, meshObj);
            if (G4_VCALL<int32_t>(meshObj, 16) != 0)
            {
                uint32_t *matObj = nullptr;
                VCallSret(anamorphicNode, 156, matObj, 0);
                uint32_t *renderer = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(matObj[1]));
                if (renderer != nullptr)
                    sub_8B1B00(reinterpret_cast<volatile int32_t *>(renderer));

                reinterpret_cast<uint8_t *>(matObj)[8] = 1;
                auto *techTable = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(renderer[6]));
                auto *passState = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(techTable[4]));
                auto *slopeFactor = reinterpret_cast<float *>(passState + 20u);
                auto *unitsFactor = reinterpret_cast<float *>(passState + 24u);
                if (*slopeFactor != -1.0f || *unitsFactor != -50.0f)
                {
                    *slopeFactor = -1.0f;
                    *unitsFactor = -50.0f;
                    passState[54] = 1;
                }

                ReleaseMaterialRenderer(renderer);
                auto *matPtr = reinterpret_cast<glitch::video::CMaterial::Self *>(matObj);
                sub_5ED4F0(&matPtr);
            }
            if (meshObj != nullptr)
                sub_5459C0(meshObj);
        }
        sub_5EDFE0(&anamorphicNode);
    }

    if (sceneNode != nullptr)
    {
        sceneNode[61] |= 0x100u;
        uint32_t *sentinel = sceneNode + 53;
        for (uint32_t *link = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*sentinel));
             link != sentinel;
             link = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*link)))
        {
            uint32_t *childNode = (link != nullptr) ? (link - 1) : nullptr;
            childNode[61] |= 0x100u;
        }
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode),
            true);
    }

    sub_5EDFE0(&glowNode);
}

// [207] Binary VA: 0x87c730
void Vehicle::SetupLightSceneNodeTransform()
{
    auto *sceneNode = static_cast<uint32_t *>(GetGlitchSceneNode());
    const char *glowHint = GetGlowMeshHintName();
    uint32_t *glowNode = (glowHint != nullptr) ? FindChildSceneNode(sceneNode, glowHint) : nullptr;
    if (glowNode == nullptr)
    {
        sub_5EDFE0(&glowNode);
        return;
    }

    const int32_t lightCount = static_cast<int32_t>(LightEntriesEnd(this) - LightEntriesBegin(this));
    for (int32_t i = 0; i < lightCount; ++i)
    {
        LightNodeEntry &entry = LightEntriesBegin(this)[i];
        if (entry.lightRole != 2 && entry.flag10 == 0)
            continue;

        G4Quatf rot{};
        switch (entry.orientationCode)
        {
            case 2:
                rot = G4Quatf{0.0f, 0.0f, 1.0f, -4.3711388e-08f};
                break;
            case 1:
                rot = G4Quatf{0.0f, 0.0f, 0.0f, 1.0f};
                break;
            case 4:
                rot = G4Quatf{0.0f, 0.0f, 0.549509f, 0.8354878f};
                break;
            case 8:
                rot = G4Quatf{0.0f, 0.0f, -0.549509f, 0.8354878f};
                break;
            default:
                continue;
        }
        G4_VCALL<void>(entry.sceneNode, 176, &rot);
    }

    sub_5EDFE0(&glowNode);
}

// [208] Binary VA: 0x8ad390
const char *Vehicle::GetAnamorphicMeshHintName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD390())); }
// [209] Binary VA: 0x8ad3a0
const char *Vehicle::GetGlowMeshHintName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD3A0())); }

// ============================================================================
// TurretPlatform
// ============================================================================

void TurretPlatform::VerifyLayout()
{
    static_assert(sizeof(TurretPlatform) == 0x9ec, "TurretPlatform size mismatch");
    static_assert(alignof(TurretPlatform) == 4, "TurretPlatform align mismatch");
    static_assert(offsetof(TurretPlatform, m_physicsFile) == 0x9e8, "TurretPlatform::m_physicsFile");
}

// Binary VA: 0x897330
TurretPlatform::TurretPlatform(const char *className)
    : Vehicle(className)
    , m_physicsFile{ reinterpret_cast<char *>(&dword_213B814) }
{
}

// [0] Binary VA: 0x8828a0
void TurretPlatform::DeclareProperties() { sub_8828A0(this); }
// [1] Binary VA: 0x89c570 -> jmp 0x89bcf0
void TurretPlatform::PostLoadProperties() { sub_89BCF0(reinterpret_cast<uint32_t *>(this)); }
// [2..3] Binary VA: 0x89fa90 (D1) / 0x89fc90 (D0), -12 (0x89fa80 / 0x89fc80)
TurretPlatform::~TurretPlatform() { g4_std::string::Destroy(&m_physicsFile); }
// [4] Binary VA: 0x8ad400
const void *TurretPlatform::GetRttiStatic() { return &dword_20D6914; }
const void *TurretPlatform::GetRtti() const { return GetRttiStatic(); }
// [6] Binary VA: 0x89ac30
void TurretPlatform::Update(int32_t dt) { sub_89AC30(reinterpret_cast<uint8_t *>(this), dt); }

// [20] Binary VA: 0x87d080
void TurretPlatform::grabSceneNode(bool /*load*/)
{
    CreateBody();

    void *turretCtrl = reinterpret_cast<void *>(static_cast<uintptr_t>(m_field418));
    if (m_weaponTurretOID != -1
        && G4_VCALL<uint8_t>(turretCtrl, 24, m_weaponTurretOID, 1) != 0)
    {
        const int32_t weaponObj = G4_VCALL<int32_t>(turretCtrl, 32);
        const void *weaponSceneNode = sub_C11040(
            reinterpret_cast<const void *>(static_cast<uintptr_t>(weaponObj)));
        auto *&sceneNodeSlot = *reinterpret_cast<uint32_t **>(VehBytes(this) + 72u);
        AssignSceneNodeRef(
            sceneNodeSlot,
            const_cast<uint32_t *>(static_cast<const uint32_t *>(weaponSceneNode)));
    }

    m_seatCount = 1;
    const char *seatNodeName = GetDoorsAndSeatsEntryStr(m_seatType, 40u, 0);
    auto *sceneNode = *reinterpret_cast<uint32_t **>(VehBytes(this) + 72u);
    uint32_t *foundSeatNode = FindChildSceneNode(sceneNode, seatNodeName);
    SeatEntries(this)[0].seatNode = foundSeatNode;
    sub_5EDFE0(&foundSeatNode);
}

// [21] Binary VA: 0x893920 -> jmp 0x893580
void TurretPlatform::dropSceneNode() { Vehicle::dropSceneNode(); }
// [89] Binary VA: 0x8ad440 (nop)
void TurretPlatform::addToDebugger() {}
// [90] Binary VA: 0x8ad450 (nop)
void TurretPlatform::removeFromDebugger() {}
// [95] Binary VA: 0x85b380 (nop)
void TurretPlatform::UpdateCarSounds(int32_t /*dt*/) {}
// [104] Binary VA: 0x885bc0
void TurretPlatform::startDriving() { sub_885BC0(this); }
// [105] Binary VA: 0x885e00 (phantom leading long double in TU15; pass 0.0L)
void TurretPlatform::stopDriving() { sub_885E00(0.0L, this); }

// [115] Binary VA: 0x8751e0
void TurretPlatform::CreateBody()
{
    if (m_physicsVehicleBody == nullptr && CowStringLength(m_physicsFile) != 0)
    {
        g4r_874f10(
            reinterpret_cast<int32_t *>(this),
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));
    }
}

// [137] Binary VA: 0x8ad420
bool TurretPlatform::hasWheels() const { return (static_cast<uint32_t>(sub_8AD420()) & 0xFFu) != 0; }
// [142] Binary VA: 0x85b390
int32_t TurretPlatform::getCameraMode() const { return sub_85B390(); }
// [167] Binary VA: 0x8ad430 (softfp double)
double TurretPlatform::getMaxSpeed() const { return static_cast<double>(sub_8AD430()); }

// ============================================================================
// Moto
// ============================================================================

void Moto::VerifyLayout()
{
    static_assert(sizeof(Moto) == 0x1a28, "Moto size mismatch");
    static_assert(alignof(Moto) == 4, "Moto align mismatch");
    static_assert(offsetof(Moto, m_motoFlag9E8) == 0x9e8, "Moto::m_motoFlag9E8 (proves Vehicle dsize == 0x9e8)");
    static_assert(offsetof(Moto, m_physicsCarCInfo) == 0x9f0, "Moto::m_physicsCarCInfo");
    static_assert(offsetof(Moto, m_collisionEjectNpcEnergy) == 0x1a24, "Moto::m_collisionEjectNpcEnergy");
}

// Binary VA: 0x8973a0
Moto::Moto(const char *className)
    : Vehicle(className)
{
    g4_Moto_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

// [0] Binary VA: 0x882920
void Moto::DeclareProperties() { sub_882920(this); }
// [1] Binary VA: 0x89c580
void Moto::PostLoadProperties() { sub_89C580(this); }
// [2..3] Binary VA: 0x89fb10 (D1) / 0x89fd10 (D0), -12 (0x89fb00 / 0x89fd00)
Moto::~Moto() { g4_Moto_DestroyOwnFields(reinterpret_cast<uint32_t *>(this)); }
// [4] Binary VA: 0x8ad3c0
const void *Moto::GetRttiStatic() { return &dword_20D6920; }
const void *Moto::GetRtti() const { return GetRttiStatic(); }
// [5] Binary VA: 0x85ce10
void Moto::WarmUp() { sub_85CE10(this); }

// [6] Binary VA: 0x89ac80
void Moto::Update(int32_t dt)
{
    if (G4_VCALL<uint8_t>(this, 180) != 0)
        sub_89A770(VehBytes(this), dt);

    // Counter-rotate headlight beam meshes against bike roll and sync fade intensity.
    auto **beamBegin = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(m_field9B8[9]));
    auto **beamEnd = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(m_field9B8[10]));
    if (beamBegin != beamEnd && GetGlitchSceneNode() != nullptr)
    {
        G4Quatf nodeRot = *G4_VCALL<const G4Quatf *>(GetGlitchSceneNode(), 172);
        G4Vec3f euler{0.0f, 0.0f, 0.0f};
        sub_8B1790(reinterpret_cast<float *>(&nodeRot), reinterpret_cast<float *>(&euler));

        const double halfAngle = static_cast<double>(-euler.y) * 0.5;
        float sinH = static_cast<float>(std::sin(halfAngle));
        float cosH = static_cast<float>(std::cos(halfAngle));
        const float normSq = cosH * cosH + sinH * sinH;
        if (normSq != 0.0f)
        {
            const float invLen = 1.0f / std::sqrt(normSq);
            const float refined = ((normSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
            sinH *= refined;
            cosH *= refined;
        }

        for (uint32_t **it = beamBegin; it != beamEnd; ++it)
        {
            uint32_t *beamNode = *it;
            G4Quatf counterRot{0.0f, sinH, 0.0f, cosH};
            G4_VCALL<void>(beamNode, 176, &counterRot);

            const uint32_t renderable = beamNode[62];
            if (renderable != 0)
            {
                auto *matParam = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(renderable) + 12u);
                if (matParam != nullptr)
                {
                    G4_VCALL<void>(matParam, 8);
                    matParam[2] = m_field378[2];
                    G4_VCALL<void>(matParam, 12);
                }
            }
        }
    }

    // Track physics body toppled state bit (0x800).
    if (m_physicsVehicleBody != nullptr)
    {
        if ((VehicleFlags(this) & kVehicleFlag_ToppledBit) == 0u)
        {
            if (G4_VCALL<int32_t>(m_physicsVehicleBody, 36) == 20)
                VehicleFlags(this) |= kVehicleFlag_ToppledBit;
        }
        else if (G4_VCALL<int32_t>(m_physicsVehicleBody, 36) != 20)
        {
            float uprightCosThreshold = 0.98f;
            if (!sub_69FC70(
                    static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody))),
                    &uprightCosThreshold))
            {
                VehicleFlags(this) &= ~kVehicleFlag_ToppledBit;
            }
        }
    }
}

// [16] Binary VA: 0x8a06a0 -> jmp 0x8a0290
void Moto::init() { Vehicle::init(); }
// [17] Binary VA: 0x8a0b00 -> jmp 0x8a06b0
void Moto::clean() { sub_8A06B0(this); }
// [19] Binary VA: 0x85fad0
void Moto::Stop() { sub_85FAD0(this); }
// [20] Binary VA: 0x8a6700 (extern "C" in TU15)
void Moto::grabSceneNode(bool load) { sub_8A6700(reinterpret_cast<char *>(this), load ? 1u : 0u); }
// [21] Binary VA: 0x893930
void Moto::dropSceneNode() { sub_893930(reinterpret_cast<uint32_t *>(this)); }

// [29] Binary VA: 0x864630 (verified 100% identical to Vehicle::getProperty 0x85da70 in x86)
int32_t Moto::getProperty(int32_t propId) const { return Vehicle::getProperty(propId); }

// [93] Binary VA: 0x85d8c0
void Moto::SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt) { sub_85D8C0(this, &st, dt); }
// [97] Binary VA: 0x85b270 (nop)
void Moto::playDriveSfx(uint32_t /*dt*/) {}
// [104] Binary VA: 0x885c40 -> jmp 0x8858f0
void Moto::startDriving() { VehicleAudio::StartDriving(this); }
// [109] Binary VA: 0x85b230 (softfp double)
double Moto::GetWheelWidth() const { return static_cast<double>(sub_85B230(this)); }

// [115] Binary VA: 0x894dc0
void Moto::CreateBody()
{
    if (GetGlitchSceneNode() != nullptr)
    {
        void *sceneNode = GetGlitchSceneNode();
        G4Vec3f zeroPos{0.0f, 0.0f, 0.0f};
        G4Vec3f unitScale{1.0f, 1.0f, 1.0f};
        G4Quatf identRot{0.0f, 0.0f, 0.0f, 1.0f};
        G4_VCALL<void>(sceneNode, 184, &zeroPos);
        G4_VCALL<void>(GetGlitchSceneNode(), 168, &unitScale);
        G4_VCALL<void>(GetGlitchSceneNode(), 176, &identRot);
        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode()),
            true);
    }

    G4_VCALL<void>(this, 464, 0);
    if (m_physicsVehicleBody != nullptr)
        return;

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    auto *selfFloats = reinterpret_cast<float *>(this);
    PhysicsMotoBodyCInfoView &info = MotoBodyCInfo(this);

    VCallSret(this, 52, info.position);
    info.rotation = *G4_VCALL<const G4Quatf *>(this, 56);
    info.centerOfMass = m_centerOfMass;

    for (int32_t i = 0; i < 6; ++i)
        info.waterParams[i] = selfFloats[81 + i];

    const char *objName = G4_VCALL<const char *>(this, 44);
    g4_std::string::assign(
        reinterpret_cast<const void **>(&info.name),
        reinterpret_cast<int *>(const_cast<char *>(objName)),
        std::strlen(objName));

    // Resolve full path to the motorcycle physics configuration file.
    const auto *fsContainer = *reinterpret_cast<const uint32_t *const *>(
        static_cast<uintptr_t>(dword_20DDDC0) + 832u);
    void *fileSystem = reinterpret_cast<void *>(static_cast<uintptr_t>(fsContainer[8]));
    GlitchCowString relPhysFile(reinterpret_cast<const char *>(static_cast<uintptr_t>(selfWords[1223])));
    char *fullPhysPath = nullptr;
    VCallSret(fileSystem, 56, fullPhysPath, &relPhysFile.data);
    g4_std::string::assign(
        reinterpret_cast<const void **>(&info.physicsFile),
        reinterpret_cast<int *>(fullPhysPath),
        std::strlen(fullPhysPath));
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
        reinterpret_cast<GlitchStringT *>(&fullPhysPath));

    // Populate wheel geometry and mirror into handling preset 1.
    auto *preset1Wheels = reinterpret_cast<MotoWheelCInfoRaw *>(selfWords + 1224);
    info.accumWheelMetric = 0.0f;
    for (int32_t i = 0; i < info.numWheels; ++i)
    {
        WheelEntry &wheel = WheelEntries(this)[i];
        if (wheel.sceneNode == nullptr)
            continue;

        (void)sub_6645E0();
        const auto *relXf = reinterpret_cast<const float *>(
            glitch::scene::ISceneNode::getRelativeTransformation(
                reinterpret_cast<glitch::scene::ISceneNode::Self *>(wheel.sceneNode)));
        const float radiusM = static_cast<float>(static_cast<int32_t>(relXf[14] + 0.99f)) * kCmToMeters;
        const float widthM = selfFloats[1659 + (i >> 1)] * radiusM;

        MotoWheelCInfoRaw &wInfo = info.wheels[i];
        MotoWheelCInfoRaw &p1Wheel = preset1Wheels[i];
        wInfo.radiusM = radiusM;
        wInfo.widthM = widthM;

        p1Wheel.radiusM = radiusM;
        p1Wheel.field04 = wInfo.field04;
        p1Wheel.widthM = widthM;
        p1Wheel.field14 = p1Wheel.field0C * 2.0f;
        p1Wheel.field1C = wInfo.field1C;
        p1Wheel.field20 = 19.62f;
        p1Wheel.field24 = wInfo.field24;

        (void)sub_6645E0();
        if (wInfo.radiusM > (info.wheelClearance[i] - 0.05f))
            return;
        const float suspZ = selfFloats[1657 + i];
        if (info.wheelClearance[i] > (suspZ - 0.04f))
            return;

        info.accumWheelMetric += wInfo.radiusM * info.wheelExtra[i];
        info.wheelHardpoints[i] = G4Vec3f{
            wheel.hardpointX * kCmToMeters,
            wheel.hardpointY * kCmToMeters,
            suspZ,
        };
    }

    // Offset initial spawn height and rotate initial orientation quaternion.
    (void)sub_6645E0();
    info.position.z += 1000.0f;
    G4Vec3f fromAxis{0.0f, -1.0f, 0.0f};
    G4Vec3f toAxis{-1.0f, 0.5f, 0.0f};
    sub_5EB5D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(&info.rotation)),
        reinterpret_cast<float *>(&fromAxis),
        reinterpret_cast<float *>(&toAxis));
    NormalizeFastQuat(info.rotation);

    info.field100 += 1.0f;
    info.owner = this;
    info.bodyType = 3;
    info.wheelFrictionCallback = VehBytes(this) + 460u;
    info.field7BC = 4;

    // Populate primary (upper) and secondary (lower) collision boxes from scene node AABB.
    const G4AABB sceneBounds = *G4_VCALL<const G4AABB *>(GetGlitchSceneNode(), 60);
    DestroyPhysicsBoxes(info.physicsBoxes);

    PhysicsBoxRaw &primaryBox = MotoBoxPrimary(this);
    primaryBox.boxType = 1;
    primaryBox.bounds = sceneBounds;
    AppendPhysicsBox(info.physicsBoxes, primaryBox);

    PhysicsBoxRaw &secondaryBox = MotoBoxSecondary(this);
    secondaryBox.boxType = 4;
    secondaryBox.bounds = sceneBounds;
    secondaryBox.maxDamageThreshold = 0.0f;
    AppendPhysicsBox(info.physicsBoxes, secondaryBox);

    // Create the physics vehicle body and split its two collision boxes at 80% height.
    const int32_t physWorld = sub_6645E0();
    m_physicsVehicleBody = G4_VCALL<void *>(
        reinterpret_cast<void *>(static_cast<uintptr_t>(physWorld)),
        92,
        &info);
    if (m_physicsVehicleBody == nullptr)
        return;

    void *bodyBase = PhysicsBodyBase(m_physicsVehicleBody);
    if (G4_VCALL<void *>(bodyBase, 40) == nullptr)
        return;

    G4AABB bodyBounds{};
    VCallSret(PhysicsBodyBase(m_physicsVehicleBody), 172, bodyBounds, 1);
    bodyBounds.minX -= 10.0f;
    bodyBounds.minY -= 10.0f;
    bodyBounds.minZ -= 10.0f;
    bodyBounds.maxX += 10.0f;
    bodyBounds.maxY += 10.0f;
    bodyBounds.maxZ += 10.0f;
    const float splitZ = bodyBounds.maxZ - (bodyBounds.maxZ - bodyBounds.minZ) * 0.8f;

    auto *collisionMgr = G4_VCALL<uint32_t *>(PhysicsBodyBase(m_physicsVehicleBody), 40);
    auto *boxes = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr[4]));
    boxes[0].bounds = bodyBounds;
    boxes[0].bounds.minZ = splitZ;

    auto *collisionMgr2 = G4_VCALL<uint32_t *>(PhysicsBodyBase(m_physicsVehicleBody), 40);
    auto *boxes2 = reinterpret_cast<PhysicsBoxRaw *>(static_cast<uintptr_t>(collisionMgr2[4]));
    boxes2[1].bounds = bodyBounds;
    boxes2[1].bounds.maxZ = boxes[0].bounds.minZ;
}

// [124] Binary VA: 0x86caa0
void Moto::UpdateInputs(int32_t dt) { sub_86CAA0(this, dt); }

// [133] Binary VA: 0x86a190
void Moto::ChangeHandling(int32_t handling)
{
    if (HandlingMode(this) == handling || m_physicsVehicleBody == nullptr)
        return;

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    auto *bodyWords = static_cast<uint32_t *>(m_physicsVehicleBody);

    if (handling == 0)
    {
        G4_VCALL<void>(m_physicsVehicleBody, 12, 8, &MotoBodyCInfo(this));
        if (m_physicsVehicleBody != nullptr)
            static_cast<float *>(m_physicsVehicleBody)[26] = 1.0f;
        HandlingMode(this) = handling;
        return;
    }

    if (handling == 1 || handling == 2)
    {
        PhysicsMotoBodyCInfoView tempInfo{};
        sub_8B4140(&tempInfo);
        tempInfo.vptr = &off_2061998;
        tempInfo.numWheels = 2;
        tempInfo.wheels[0].field24 = 0.0f;
        tempInfo.wheels[1].field24 = BitsToFloat(1u); // original integer 1 stored at +0x154
        tempInfo.wheelExtra[0] = 0.2f;
        tempInfo.wheelExtra[1] = 0.8f;
        tempInfo.flag44C = 1;
        tempInfo.flag44D = 0;
        tempInfo.subVptr7C0 = &off_2058D10;
        tempInfo.subVptr810 = &off_2058CB0;
        tempInfo.centerOfMassNormalOffset = 0.0f;
        tempInfo.centerOfMassFallingOffset = 0.0f;
        tempInfo.centerOfMassToppledOffset = 0.0f;

        const size_t handlingWordBase = (handling == 1) ? 1384u : 1599u;
        const size_t wheelWordBase = (handling == 1) ? 1224u : 1439u;
        const size_t wheelExtraWordBase = (handling == 1) ? 1422u : 1637u;
        const size_t scaleWordIdx = (handling == 1) ? 1438u : 1653u;

        std::memcpy(tempInfo.handlingBlock, selfWords + handlingWordBase, sizeof(tempInfo.handlingBlock));
        const auto *srcWheels = reinterpret_cast<const MotoWheelCInfoRaw *>(selfWords + wheelWordBase);
        for (int32_t i = 0; i < m_numberOfWheels; ++i)
        {
            tempInfo.wheels[i] = srcWheels[i];
            tempInfo.wheelExtra[i] = BitsToFloat(selfWords[wheelExtraWordBase + static_cast<size_t>(i)]);
        }

        if (handling == 2)
            tempInfo.field100 = 0.0f;

        G4_VCALL<void>(m_physicsVehicleBody, 12, 8, &tempInfo);
        if (m_physicsVehicleBody != nullptr)
            bodyWords[26] = selfWords[scaleWordIdx];

        tempInfo.vptr = &off_2061998;
        tempInfo.subVptr810 = &off_2055870;
        tempInfo.subVptr7C0 = &off_2055870;
        sub_8B49A0(reinterpret_cast<uint32_t *>(&tempInfo));
    }

    HandlingMode(this) = handling;
}

// [140] Binary VA: 0x85ced0 (softfp double)
double Moto::getLeanIntensity() const { return static_cast<double>(sub_85CED0(this)); }
// [161] Binary VA: 0x899460
void Moto::UpdateCollision(int32_t dt) { sub_899460(this, dt); }
// [167] Binary VA: 0x8ad3e0 (softfp double)
double Moto::getMaxSpeed() const { return static_cast<double>(sub_8AD3E0(this)); }
// [187] Binary VA: 0x8ad3f0
int32_t Moto::getDoorSeat(int32_t /*doorIdx*/) const { return sub_8AD3F0(); }
// [189] Binary VA: 0x85c910 (LOBYTE return mask required!)
bool Moto::isBeingPickedUp() const { return (static_cast<uint32_t>(sub_85C910(this)) & 0xFFu) != 0; }

// [190] Binary VA: 0x864860
void Moto::putUpright(bool immediateAlign)
{
    if (m_physicsVehicleBody == nullptr)
        return;

    if (immediateAlign)
    {
        (void)sub_6645E0();
        const int bodyBaseAddr = static_cast<int>(reinterpret_cast<uintptr_t>(PhysicsBodyBase(m_physicsVehicleBody)));

        G4Vec3f upVec{}, fwdVec{}, rightVec{};
        sub_69FCB0(reinterpret_cast<float *>(&upVec), bodyBaseAddr);
        sub_69FE40(reinterpret_cast<float *>(&fwdVec), bodyBaseAddr);
        sub_69FD60(reinterpret_cast<float *>(&rightVec), bodyBaseAddr);

        // Build horizontal perpendicular to forward vector, then cross with forward to get target upright axis.
        float horizX = fwdVec.y;
        float horizY = -fwdVec.x;
        float horizSq = horizY * horizY + horizX * horizX;
        float fwdDotY = fwdVec.y * fwdVec.y;
        if (horizSq != 0.0f)
        {
            const float invLen = 1.0f / std::sqrt(horizSq);
            const float refined = ((horizSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
            horizX *= refined;
            horizY *= refined;
            fwdDotY = horizX * fwdVec.y;
        }

        G4Vec3f targetUp{
            horizY * fwdVec.z,
            -(horizX * fwdVec.z),
            fwdDotY - (fwdVec.x * horizY),
        };
        NormalizeFast(targetUp);

        const float cosTilt = std::fminf(
            std::fmaxf((targetUp.y * upVec.y + targetUp.x * upVec.x) + targetUp.z * upVec.z, -1.0f),
            1.0f);
        const float tiltAngle = std::acos(cosTilt);
        const float halfAngle = (tiltAngle * 0.5f) * ((rightVec.z < 0.0f) ? -1.0f : 1.0f);
        const float sinHalf = std::sin(halfAngle);
        const float cosHalf = std::cos(halfAngle);

        const G4Quatf deltaQ{
            fwdVec.x * sinHalf,
            fwdVec.y * sinHalf,
            fwdVec.z * sinHalf,
            cosHalf,
        };

        void *bodyBasePtr = PhysicsBodyBase(m_physicsVehicleBody);
        G4Quatf curQ{};
        VCallSret(bodyBasePtr, 148, curQ);

        G4Quatf uprightQ{
            ((deltaQ.x * curQ.w + deltaQ.y * curQ.z) + deltaQ.w * curQ.x) - (deltaQ.z * curQ.y),
            ((deltaQ.y * curQ.w + deltaQ.z * curQ.x) + deltaQ.w * curQ.y) - (deltaQ.x * curQ.z),
            ((deltaQ.z * curQ.w + deltaQ.x * curQ.y) + deltaQ.w * curQ.z) - (deltaQ.y * curQ.x),
            ((curQ.w * deltaQ.w - curQ.x * deltaQ.x) - curQ.y * deltaQ.y) - (curQ.z * deltaQ.z),
        };
        G4_VCALL<void>(PhysicsBodyBase(m_physicsVehicleBody), 152, &uprightQ);
    }

    *reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(m_physicsVehicleBody) + 112u) = 17;
}

// [191] Binary VA: 0x85b340
void Moto::parkVehicle() { sub_85B340(this); }
// [192] Binary VA: 0x85b360
void Moto::toppleVehicle() { sub_85B360(this); }

// [193] Binary VA: 0x895a80 (sret)
G4Vec3f Moto::getClosestPickupPosition(const Character *ch)
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    if (ch == nullptr)
    {
        VCallSret(this, 52, out);
        return out;
    }

    (void)sub_6645E0();
    const float upZ = GetWorldTransform4x4(this)[10];
    const auto *selfFloats = reinterpret_cast<const float *>(this);

    if (upZ >= 0.7f)
    {
        // Bike is upright: pick closest door entry node if available.
        const int32_t doorIdx = sub_86F720(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            static_cast<int>(reinterpret_cast<uintptr_t>(ch)));
        if (doorIdx >= 0 && doorIdx < DoorCount(this) && DoorEntries(this)[doorIdx].nodePtr != nullptr)
            sub_5EBF20(reinterpret_cast<float *>(&out), DoorEntries(this)[doorIdx].nodePtr);
        else
            VCallSret(this, 52, out);
        return out;
    }

    if (upZ > -0.7f)
    {
        // Bike is lying on its side: choose between the two lateral pickup offsets.
        G4Vec3f nodePos{}, charPos{}, rightVec{}, fwdVec{};
        sub_5EBF20(reinterpret_cast<float *>(&nodePos), static_cast<int *>(GetGlitchSceneNode()));
        VCallSret(ch, 52, charPos);
        VCallSret(this, 292, rightVec);

        const float sideSign = (rightVec.z < 0.0f) ? 1.0f : -1.0f;
        (void)sub_6645E0();
        VCallSret(this, 296, fwdVec);

        float perpX = fwdVec.y * sideSign;
        float perpY = -fwdVec.x * sideSign;
        const float perpSq = perpY * perpY + perpX * perpX;
        if (perpSq != 0.0f)
        {
            const float invLen = 1.0f / std::sqrt(perpSq);
            const float refined = ((perpSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
            perpX *= refined;
            perpY *= refined;
        }

        const float offsetA = selfFloats[1670]; // +0x1a18 (6680)
        const float offsetB = selfFloats[1671]; // +0x1a1c (6684)
        const float candAx = perpX * offsetA + nodePos.x;
        const float candAy = perpY * offsetA + nodePos.y;
        const float candBx = perpX * offsetB + nodePos.x;
        const float candBy = perpY * offsetB + nodePos.y;

        const float dzSq = (nodePos.z - charPos.z) * (nodePos.z - charPos.z);
        const float distSqA = ((candAx - charPos.x) * (candAx - charPos.x)
            + (candAy - charPos.y) * (candAy - charPos.y)) + dzSq;
        const float distSqB = ((candBx - charPos.x) * (candBx - charPos.x)
            + (candBy - charPos.y) * (candBy - charPos.y)) + dzSq;

        if (distSqA >= distSqB)
            out = G4Vec3f{candBx, candBy, nodePos.z};
        else
            out = G4Vec3f{candAx, candAy, nodePos.z};
        return out;
    }

    // Bike is upside down: project each door node along local up axis by seat offset and pick closest.
    float upOffset = 0.6f * selfFloats[1670];
    if (m_seatCount > 0 && SeatEntries(this)[0].seatNode != nullptr)
    {
        const auto *seatLocalPos = G4_VCALL<const float *>(SeatEntries(this)[0].seatNode, 180);
        upOffset = std::sqrt(
            (seatLocalPos[1] * seatLocalPos[1] + seatLocalPos[0] * seatLocalPos[0])
            + seatLocalPos[2] * seatLocalPos[2]);
    }

    G4Vec3f charPos{};
    bool hasCandidate = false;
    float bestDistSq = 0.0f;
    G4Vec3f bestPos{0.0f, 0.0f, 0.0f};

    const int32_t doorCount = DoorCount(this);
    for (int32_t i = 0; i < doorCount; ++i)
    {
        int *doorNode = DoorEntries(this)[i].nodePtr;
        if (doorNode == nullptr)
            continue;

        const float *worldXf = GetWorldTransform4x4(this);
        G4Vec3f doorPos{};
        sub_5EBF20(reinterpret_cast<float *>(&doorPos), doorNode);
        const G4Vec3f cand{
            doorPos.x + upOffset * worldXf[8],
            doorPos.y + upOffset * worldXf[9],
            doorPos.z + upOffset * worldXf[10],
        };

        if (!hasCandidate)
        {
            VCallSret(ch, 52, charPos);
            const float dx = cand.x - charPos.x;
            const float dy = cand.y - charPos.y;
            const float dz = cand.z - charPos.z;
            bestDistSq = (dy * dy + dx * dx) + dz * dz;
            bestPos = cand;
            hasCandidate = true;
        }
        else
        {
            const float dx = cand.x - charPos.x;
            const float dy = cand.y - charPos.y;
            const float dz = cand.z - charPos.z;
            const float distSq = (dy * dy + dx * dx) + dz * dz;
            if (distSq < bestDistSq)
            {
                bestDistSq = distSq;
                bestPos = cand;
            }
        }
    }

    if (!hasCandidate)
    {
        VCallSret(this, 52, out);
        return out;
    }
    return bestPos;
}

// [198] Binary VA: 0x85b280
void Moto::setMaxSpeed(const float &speed) { sub_85B280(this, reinterpret_cast<uint32_t *>(const_cast<float *>(&speed))); }
// [199] Binary VA: 0x85b2c0
void Moto::setMaxTorque(const float &torque) { sub_85B2C0(this, reinterpret_cast<uint32_t *>(const_cast<float *>(&torque))); }
// [205] Binary VA: 0x87c990
void Moto::SetupSceneNodeHierarchy() { sub_87C990(this); }
// [208] Binary VA: 0x85b300
const char *Moto::GetAnamorphicMeshHintName() const { return sub_85B300(); }
// [209] Binary VA: 0x85b320
const char *Moto::GetGlowMeshHintName() const { return sub_85B320(); }

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205DD68, _ZTV4Moto, 8); // [ZTV] 0x205dd68
G4_BIND_VTABLE(off_205E0B8, _ZTV4Moto, 856); // [ZTV] 0x205e0b8
G4_BIND_VTABLE(off_205E0C8, _ZTV4Moto, 872); // [ZTV] 0x205e0c8
G4_BIND_VTABLE(off_205E0D4, _ZTV4Moto, 884); // [ZTV] 0x205e0d4
G4_BIND_VTABLE(off_205E0E8, _ZTV14TurretPlatform, 8); // [ZTV] 0x205e0e8
G4_BIND_VTABLE(off_205E438, _ZTV14TurretPlatform, 856); // [ZTV] 0x205e438
G4_BIND_VTABLE(off_205E448, _ZTV14TurretPlatform, 872); // [ZTV] 0x205e448
G4_BIND_VTABLE(off_205E454, _ZTV14TurretPlatform, 884); // [ZTV] 0x205e454
G4_BIND_VTABLE(off_205E460, _ZTVN7Vehicle13DoorsAndSeatsE, 8); // [ZTV] 0x205e460
G4_BIND_VTABLE(off_205E488, _ZTV7Vehicle, 8); // [ZTV] 0x205e488
G4_BIND_VTABLE(off_205E7D8, _ZTV7Vehicle, 856); // [ZTV] 0x205e7d8
G4_BIND_VTABLE(off_205E7E8, _ZTV7Vehicle, 872); // [ZTV] 0x205e7e8
G4_BIND_VTABLE(off_205E7F4, _ZTV7Vehicle, 884); // [ZTV] 0x205e7f4
// Bound 13 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: G4VehicleTimer 0x2048920) ===
// 12-byte polymorphic timer sub-object (TU01, off_2048920 [2 slots: D1/D0], sizeof == 12, align == 4).
// Kept distinct from POD G4VehicleTimer12 so embedded Vehicle/Boat/Hovercraft members keep exact lifecycle.
class G4VehicleTimer {
public:
    G4VehicleTimer() : m_word04(0), m_word08(0) {}
    virtual ~G4VehicleTimer(); // [0] +0x00 D1 (0x4ee520), [1] +0x04 D0 (0x4ee560)

    uint32_t m_word04; // +0x04
    uint32_t m_word08; // +0x08
};
static_assert(sizeof(G4VehicleTimer) == 0x0c && alignof(G4VehicleTimer) == 4, "G4VehicleTimer layout mismatch");
// Binary VA: 0x4ee520 (D1) / 0x4ee560 (D0, standard operator delete)
G4VehicleTimer::~G4VehicleTimer()
{
    sub_4EE520(reinterpret_cast<uint32_t *>(this));
}
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048920, _ZTV14G4VehicleTimer, 8); // [ZTV_PRIMARY] 0x2048920
// === P3A14_TAIL_END ===
