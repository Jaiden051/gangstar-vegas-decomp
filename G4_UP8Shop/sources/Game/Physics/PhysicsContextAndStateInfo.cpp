#include "Core/Utils/DecompTypes.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" int32_t g4r_6bea80(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);

namespace {

inline int g4_ptr32(const void *p)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline int32_t g4_ptr32_i32(const void *p)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline float floatFromBits(uint32_t bits)
{
    float v = 0.0f;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

inline G4Mat4f makeIdentityMat4()
{
    G4Mat4f m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[15] = 1.0f;
    return m;
}

} // namespace

// ============================================================================
// 1. PhysicsStateInfo Hierarchy (15 classes)
// ============================================================================

// Base: PhysicsStateInfo (0x2055870, sizeof=4)
PhysicsStateInfo::~PhysicsStateInfo() = default;
void PhysicsStateInfo::setupToGameUnits() {}
bool PhysicsStateInfo::isValid() const { return true; }
PhysicsStateType PhysicsStateInfo::getStateType() const { return kPhysicsStateCount; }

void PhysicsStateInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsStateInfo) == 4, "PhysicsStateInfo size mismatch");
    static_assert(alignof(PhysicsStateInfo) == 4, "PhysicsStateInfo align mismatch");
}

// 1. PhysicsCharacterStateInWaterInfo (0x2055490, sizeof=8)
PhysicsCharacterStateInWaterInfo::~PhysicsCharacterStateInWaterInfo() = default;
void PhysicsCharacterStateInWaterInfo::setupToGameUnits()
{
    m_param04 = static_cast<float>(100.0 * static_cast<double>(m_param04));
}
bool PhysicsCharacterStateInWaterInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 1;
}
PhysicsStateType PhysicsCharacterStateInWaterInfo::getStateType() const
{
    return kPhysicsStateCharacterInWater;
}
void PhysicsCharacterStateInWaterInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterStateInWaterInfo) == 8, "PhysicsCharacterStateInWaterInfo size mismatch");
    static_assert(alignof(PhysicsCharacterStateInWaterInfo) == 4, "PhysicsCharacterStateInWaterInfo align mismatch");
    static_assert(offsetof(PhysicsCharacterStateInWaterInfo, m_param04) == 0x04, "m_param04 offset mismatch");
}

// 2. PhysicsCharacterStateInAirInfo (0x2058FF0, sizeof=8)
PhysicsCharacterStateInAirInfo::~PhysicsCharacterStateInAirInfo() = default;
void PhysicsCharacterStateInAirInfo::setupToGameUnits() {}
bool PhysicsCharacterStateInAirInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 3;
}
PhysicsStateType PhysicsCharacterStateInAirInfo::getStateType() const
{
    return kPhysicsStateCharacterInAir;
}
void PhysicsCharacterStateInAirInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterStateInAirInfo) == 8, "PhysicsCharacterStateInAirInfo size mismatch");
    static_assert(alignof(PhysicsCharacterStateInAirInfo) == 4, "PhysicsCharacterStateInAirInfo align mismatch");
    static_assert(offsetof(PhysicsCharacterStateInAirInfo, m_param04) == 0x04, "m_param04 offset mismatch");
}

// 3. PhysicsCharacterStateSkydivingInfo (0x2055590, sizeof=48)
PhysicsCharacterStateSkydivingInfo::~PhysicsCharacterStateSkydivingInfo() = default;
void PhysicsCharacterStateSkydivingInfo::setupToGameUnits() {}
bool PhysicsCharacterStateSkydivingInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 4;
}
PhysicsStateType PhysicsCharacterStateSkydivingInfo::getStateType() const
{
    return kPhysicsStateCharacterSkydiving;
}
void PhysicsCharacterStateSkydivingInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterStateSkydivingInfo) == 48, "PhysicsCharacterStateSkydivingInfo size mismatch");
    static_assert(alignof(PhysicsCharacterStateSkydivingInfo) == 4, "PhysicsCharacterStateSkydivingInfo align mismatch");
    static_assert(offsetof(PhysicsCharacterStateSkydivingInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 4. PhysicsCharacterStateParachuteInfo (0x20554F0, sizeof=56)
PhysicsCharacterStateParachuteInfo::~PhysicsCharacterStateParachuteInfo() = default;
void PhysicsCharacterStateParachuteInfo::setupToGameUnits() {}
bool PhysicsCharacterStateParachuteInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 5;
}
PhysicsStateType PhysicsCharacterStateParachuteInfo::getStateType() const
{
    return kPhysicsStateCharacterParachute;
}
void PhysicsCharacterStateParachuteInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterStateParachuteInfo) == 56, "PhysicsCharacterStateParachuteInfo size mismatch");
    static_assert(alignof(PhysicsCharacterStateParachuteInfo) == 4, "PhysicsCharacterStateParachuteInfo align mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachuteInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 5. PhysicsAirplaneStateOnGroundInfo (0x2058BD0, sizeof=44)
PhysicsAirplaneStateOnGroundInfo::~PhysicsAirplaneStateOnGroundInfo() = default;
void PhysicsAirplaneStateOnGroundInfo::setupToGameUnits()
{
    sub_6D4380(reinterpret_cast<float *>(this));
}
bool PhysicsAirplaneStateOnGroundInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 8;
}
PhysicsStateType PhysicsAirplaneStateOnGroundInfo::getStateType() const
{
    return kPhysicsStateAirplaneOnGround;
}
void PhysicsAirplaneStateOnGroundInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsAirplaneStateOnGroundInfo) == 44, "PhysicsAirplaneStateOnGroundInfo size mismatch");
    static_assert(alignof(PhysicsAirplaneStateOnGroundInfo) == 4, "PhysicsAirplaneStateOnGroundInfo align mismatch");
    static_assert(offsetof(PhysicsAirplaneStateOnGroundInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 6. PhysicsAirplaneStateFlyingInfo (0x2058B70, sizeof=116)
PhysicsAirplaneStateFlyingInfo::~PhysicsAirplaneStateFlyingInfo() = default;
void PhysicsAirplaneStateFlyingInfo::setupToGameUnits()
{
    sub_6D4230(reinterpret_cast<float *>(this));
}
bool PhysicsAirplaneStateFlyingInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 9;
}
PhysicsStateType PhysicsAirplaneStateFlyingInfo::getStateType() const
{
    return kPhysicsStateAirplaneFlying;
}
void PhysicsAirplaneStateFlyingInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsAirplaneStateFlyingInfo) == 116, "PhysicsAirplaneStateFlyingInfo size mismatch");
    static_assert(alignof(PhysicsAirplaneStateFlyingInfo) == 4, "PhysicsAirplaneStateFlyingInfo align mismatch");
    static_assert(offsetof(PhysicsAirplaneStateFlyingInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 7. PhysicsHelicopterStateOnGroundInfo (0x2055690, sizeof=36)
PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo() = default;
void PhysicsHelicopterStateOnGroundInfo::setupToGameUnits()
{
    sub_6BA540(reinterpret_cast<float *>(this));
}
bool PhysicsHelicopterStateOnGroundInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 11;
}
PhysicsStateType PhysicsHelicopterStateOnGroundInfo::getStateType() const
{
    return kPhysicsStateHelicopterOnGround;
}
void PhysicsHelicopterStateOnGroundInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsHelicopterStateOnGroundInfo) == 36, "PhysicsHelicopterStateOnGroundInfo size mismatch");
    static_assert(alignof(PhysicsHelicopterStateOnGroundInfo) == 4, "PhysicsHelicopterStateOnGroundInfo align mismatch");
    static_assert(offsetof(PhysicsHelicopterStateOnGroundInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 8. PhysicsHelicopterStateFlyingInfo (0x2055630, sizeof=140)
PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo() = default;
void PhysicsHelicopterStateFlyingInfo::setupToGameUnits()
{
    sub_6BA380(reinterpret_cast<float *>(this));
}
bool PhysicsHelicopterStateFlyingInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 12;
}
PhysicsStateType PhysicsHelicopterStateFlyingInfo::getStateType() const
{
    return kPhysicsStateHelicopterFlying;
}
void PhysicsHelicopterStateFlyingInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsHelicopterStateFlyingInfo) == 140, "PhysicsHelicopterStateFlyingInfo size mismatch");
    static_assert(alignof(PhysicsHelicopterStateFlyingInfo) == 4, "PhysicsHelicopterStateFlyingInfo align mismatch");
    static_assert(offsetof(PhysicsHelicopterStateFlyingInfo, m_params04) == 0x04, "m_params04 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterStateFlyingInfo, m_flag20) == 0x20, "m_flag20 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterStateFlyingInfo, m_params24) == 0x24, "m_params24 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterStateFlyingInfo, m_flag4C) == 0x4c, "m_flag4C offset mismatch");
    static_assert(offsetof(PhysicsHelicopterStateFlyingInfo, m_params50) == 0x50, "m_params50 offset mismatch");
}

// 9. PhysicsJetpackStateOnGroundInfo (0x20557B0, sizeof=36)
PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo() = default;
void PhysicsJetpackStateOnGroundInfo::setupToGameUnits()
{
    sub_6BA7E0(reinterpret_cast<float *>(this));
}
bool PhysicsJetpackStateOnGroundInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 14;
}
PhysicsStateType PhysicsJetpackStateOnGroundInfo::getStateType() const
{
    return kPhysicsStateJetpackOnGround;
}
void PhysicsJetpackStateOnGroundInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsJetpackStateOnGroundInfo) == 36, "PhysicsJetpackStateOnGroundInfo size mismatch");
    static_assert(alignof(PhysicsJetpackStateOnGroundInfo) == 4, "PhysicsJetpackStateOnGroundInfo align mismatch");
    static_assert(offsetof(PhysicsJetpackStateOnGroundInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 10. PhysicsJetpackStateFlyingInfo (0x2055750, sizeof=144, dsize=141 [TAIL PAD TRAP])
PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo() = default;
void PhysicsJetpackStateFlyingInfo::setupToGameUnits()
{
    sub_6BA630(reinterpret_cast<float *>(this));
}
bool PhysicsJetpackStateFlyingInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 15;
}
PhysicsStateType PhysicsJetpackStateFlyingInfo::getStateType() const
{
    return kPhysicsStateJetpackFlying;
}
void PhysicsJetpackStateFlyingInfo::VerifyLayout()
{
    struct TailProbe : public PhysicsJetpackStateFlyingInfo {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsJetpackStateFlyingInfo) == 144, "PhysicsJetpackStateFlyingInfo size mismatch");
    static_assert(alignof(PhysicsJetpackStateFlyingInfo) == 4, "PhysicsJetpackStateFlyingInfo align mismatch");
    static_assert(offsetof(PhysicsJetpackStateFlyingInfo, m_params04) == 0x04, "m_params04 offset mismatch");
    static_assert(offsetof(PhysicsJetpackStateFlyingInfo, m_hoverParams80) == 0x80, "m_hoverParams80 offset mismatch");
    static_assert(offsetof(PhysicsJetpackStateFlyingInfo, m_hoverFlag8C) == 0x8c, "m_hoverFlag8C offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 141, "PhysicsJetpackStateFlyingInfo dsize mismatch");
}

// 11. PhysicsBikeStateOnGroundInfo (0x2058D10, sizeof=80)
PhysicsBikeStateOnGroundInfo::~PhysicsBikeStateOnGroundInfo() = default;
void PhysicsBikeStateOnGroundInfo::setupToGameUnits()
{
    sub_6D4580(reinterpret_cast<float *>(this));
}
bool PhysicsBikeStateOnGroundInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 17;
}
PhysicsStateType PhysicsBikeStateOnGroundInfo::getStateType() const
{
    return kPhysicsStateBikeOnGround;
}
void PhysicsBikeStateOnGroundInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBikeStateOnGroundInfo) == 80, "PhysicsBikeStateOnGroundInfo size mismatch");
    static_assert(alignof(PhysicsBikeStateOnGroundInfo) == 4, "PhysicsBikeStateOnGroundInfo align mismatch");
    static_assert(offsetof(PhysicsBikeStateOnGroundInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 12. PhysicsBikeStateInAirInfo (0x2058CB0, sizeof=40)
PhysicsBikeStateInAirInfo::~PhysicsBikeStateInAirInfo() = default;
void PhysicsBikeStateInAirInfo::setupToGameUnits()
{
    sub_6D4490(reinterpret_cast<float *>(this));
}
bool PhysicsBikeStateInAirInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 19;
}
PhysicsStateType PhysicsBikeStateInAirInfo::getStateType() const
{
    return kPhysicsStateBikeInAir;
}
void PhysicsBikeStateInAirInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBikeStateInAirInfo) == 40, "PhysicsBikeStateInAirInfo size mismatch");
    static_assert(alignof(PhysicsBikeStateInAirInfo) == 4, "PhysicsBikeStateInAirInfo align mismatch");
    static_assert(offsetof(PhysicsBikeStateInAirInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 13. PhysicsBoatStateOnWaterInfo (0x2058ED0, sizeof=68)
PhysicsBoatStateOnWaterInfo::~PhysicsBoatStateOnWaterInfo() = default;
void PhysicsBoatStateOnWaterInfo::setupToGameUnits()
{
    sub_6D4880(reinterpret_cast<float *>(this));
}
bool PhysicsBoatStateOnWaterInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 22;
}
PhysicsStateType PhysicsBoatStateOnWaterInfo::getStateType() const
{
    return kPhysicsStateBoatOnWater;
}
void PhysicsBoatStateOnWaterInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatStateOnWaterInfo) == 68, "PhysicsBoatStateOnWaterInfo size mismatch");
    static_assert(alignof(PhysicsBoatStateOnWaterInfo) == 4, "PhysicsBoatStateOnWaterInfo align mismatch");
    static_assert(offsetof(PhysicsBoatStateOnWaterInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// 14. PhysicsBoatStateInAirInfo (0x2058E30, sizeof=32)
PhysicsBoatStateInAirInfo::~PhysicsBoatStateInAirInfo() = default;
void PhysicsBoatStateInAirInfo::setupToGameUnits()
{
    sub_6D4770(reinterpret_cast<float *>(this));
}
bool PhysicsBoatStateInAirInfo::isValid() const
{
    return static_cast<int32_t>(getStateType()) == 23;
}
PhysicsStateType PhysicsBoatStateInAirInfo::getStateType() const
{
    return kPhysicsStateBoatInAir;
}
void PhysicsBoatStateInAirInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatStateInAirInfo) == 32, "PhysicsBoatStateInAirInfo size mismatch");
    static_assert(alignof(PhysicsBoatStateInAirInfo) == 4, "PhysicsBoatStateInAirInfo align mismatch");
    static_assert(offsetof(PhysicsBoatStateInAirInfo, m_params04) == 0x04, "m_params04 offset mismatch");
}

// ============================================================================
// 2. PhysicsContextInput Hierarchy (8 classes)
// ============================================================================

// Base: PhysicsContextInput (0x2055818, C1: 0x6c4b80, sizeof=140)
PhysicsContextInput::PhysicsContextInput()
    : m_stateType(kPhysicsStateCount),
      m_inputVecs08{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
                    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f},
      m_transform(makeIdentityMat4()),
      m_flag80(false),
      m_flag81(false),
      m_stateInfo(nullptr),
      m_body(nullptr)
{
}

PhysicsContextInput::~PhysicsContextInput() = default;

bool PhysicsContextInput::isValid() const
{
    if (static_cast<uint32_t>(m_stateType) > 24u)
        return false;
    if (m_stateInfo != nullptr && !m_stateInfo->isValid())
        return false;
    if (m_body != nullptr)
        return sub_663A80() != 0;
    return true;
}

void PhysicsContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsContextInput) == 140, "PhysicsContextInput size mismatch");
    static_assert(alignof(PhysicsContextInput) == 4, "PhysicsContextInput align mismatch");
    static_assert(offsetof(PhysicsContextInput, m_stateType) == 0x04, "m_stateType offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_inputVecs08) == 0x08, "m_inputVecs08 offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_transform) == 0x40, "m_transform offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_flag80) == 0x80, "m_flag80 offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_flag81) == 0x81, "m_flag81 offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_stateInfo) == 0x84, "m_stateInfo offset mismatch");
    static_assert(offsetof(PhysicsContextInput, m_body) == 0x88, "m_body offset mismatch");
}

// 1. PhysicsCharacterContextInput (0x2055528, C1: 0x6c1990, sizeof=224)
PhysicsCharacterContextInput::PhysicsCharacterContextInput()
    : PhysicsContextInput(),
      m_charIn8C{0.0f, 0.0f, 0.0f},
      m_charMode98(2u),
      m_charIn9C{0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f},
      m_charFlagB8(false),
      m_charInBC{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}
{
}

PhysicsCharacterContextInput::~PhysicsCharacterContextInput() = default;

bool PhysicsCharacterContextInput::isValid() const
{
    if (static_cast<uint32_t>(m_stateType) <= 7u)
    {
        const float lenSqErr = ((m_charIn9C[0] * m_charIn9C[0] + m_charIn9C[1] * m_charIn9C[1]) - 1.0f)
                             + m_charIn9C[2] * m_charIn9C[2];
        if (m_charMode98 == 0u || std::fabs(lenSqErr) < 0.000001f)
        {
            if (m_stateInfo == nullptr || m_stateInfo->isValid())
            {
                if (m_body != nullptr)
                    return sub_663A80() != 0;
                return true;
            }
        }
    }
    return false;
}

void PhysicsCharacterContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterContextInput) == 224, "PhysicsCharacterContextInput size mismatch");
    static_assert(alignof(PhysicsCharacterContextInput) == 4, "PhysicsCharacterContextInput align mismatch");
    static_assert(offsetof(PhysicsCharacterContextInput, m_charIn8C) == 0x8c, "m_charIn8C offset mismatch");
    static_assert(offsetof(PhysicsCharacterContextInput, m_charMode98) == 0x98, "m_charMode98 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContextInput, m_charIn9C) == 0x9c, "m_charIn9C offset mismatch");
    static_assert(offsetof(PhysicsCharacterContextInput, m_charFlagB8) == 0xb8, "m_charFlagB8 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContextInput, m_charInBC) == 0xbc, "m_charInBC offset mismatch");
}

// 2. PhysicsHelicopterContextInput (0x20556C8, C1: 0x6c4360, sizeof=168, dsize=167 [TAIL PAD TRAP])
PhysicsHelicopterContextInput::PhysicsHelicopterContextInput()
    : PhysicsContextInput(),
      m_heliIn8C{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
      m_heliFlagA4(false),
      m_heliFlagA5(false),
      m_heliFlagA6(false)
{
}

PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput() = default;

bool PhysicsHelicopterContextInput::isValid() const
{
    if (static_cast<uint32_t>(static_cast<int32_t>(m_stateType) - 11) > 2u)
        return false;
    if (m_stateInfo != nullptr && !m_stateInfo->isValid())
        return false;
    if (m_body != nullptr)
        return sub_663A80() != 0;
    return true;
}

void PhysicsHelicopterContextInput::VerifyLayout()
{
    struct TailProbe : public PhysicsHelicopterContextInput {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHelicopterContextInput) == 168, "PhysicsHelicopterContextInput size mismatch");
    static_assert(alignof(PhysicsHelicopterContextInput) == 4, "PhysicsHelicopterContextInput align mismatch");
    static_assert(offsetof(PhysicsHelicopterContextInput, m_heliIn8C) == 0x8c, "m_heliIn8C offset mismatch");
    static_assert(offsetof(PhysicsHelicopterContextInput, m_heliFlagA4) == 0xa4, "m_heliFlagA4 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterContextInput, m_heliFlagA5) == 0xa5, "m_heliFlagA5 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterContextInput, m_heliFlagA6) == 0xa6, "m_heliFlagA6 offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 167, "PhysicsHelicopterContextInput dsize mismatch");
}

// 3. PhysicsJetpackContextInput (0x20557E8, C1: 0x6c48b0, sizeof=176)
PhysicsJetpackContextInput::PhysicsJetpackContextInput()
    : PhysicsContextInput(),
      m_jetIn8C{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
      m_jetFlagA4(false),
      m_jetFlagA5(false),
      m_jetFlagA6(false),
      m_jetMinAngleA8(floatFromBits(0xbfb4fdfbu)),
      m_jetMaxAngleAC(floatFromBits(0x3f490fdbu))
{
}

PhysicsJetpackContextInput::~PhysicsJetpackContextInput() = default;

bool PhysicsJetpackContextInput::isValid() const
{
    if (static_cast<uint32_t>(static_cast<int32_t>(m_stateType) - 14) > 2u)
        return false;
    if (m_stateInfo != nullptr && !m_stateInfo->isValid())
        return false;
    if (m_body != nullptr)
        return sub_663A80() != 0;
    return true;
}

void PhysicsJetpackContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsJetpackContextInput) == 176, "PhysicsJetpackContextInput size mismatch");
    static_assert(alignof(PhysicsJetpackContextInput) == 4, "PhysicsJetpackContextInput align mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetIn8C) == 0x8c, "m_jetIn8C offset mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetFlagA4) == 0xa4, "m_jetFlagA4 offset mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetFlagA5) == 0xa5, "m_jetFlagA5 offset mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetFlagA6) == 0xa6, "m_jetFlagA6 offset mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetMinAngleA8) == 0xa8, "m_jetMinAngleA8 offset mismatch");
    static_assert(offsetof(PhysicsJetpackContextInput, m_jetMaxAngleAC) == 0xac, "m_jetMaxAngleAC offset mismatch");
}

// 4. PhysicsAirplaneContextInput (0x2058C08, C1: 0x6eea50, sizeof=232)
PhysicsAirplaneContextInput::PhysicsAirplaneContextInput()
    : PhysicsContextInput(),
      m_aeroData8C(nullptr),
      m_airFlag90(false),
      m_airFlag91(false),
      m_airIn94{0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
      m_airControlsA8{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
                      0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}
{
}

PhysicsAirplaneContextInput::~PhysicsAirplaneContextInput() = default;

bool PhysicsAirplaneContextInput::isValid() const
{
    if (static_cast<uint32_t>(static_cast<int32_t>(m_stateType) - 8) <= 2u && m_aeroData8C != nullptr)
        return PhysicsContextInput::isValid();
    return false;
}

void PhysicsAirplaneContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsAirplaneContextInput) == 232, "PhysicsAirplaneContextInput size mismatch");
    static_assert(alignof(PhysicsAirplaneContextInput) == 4, "PhysicsAirplaneContextInput align mismatch");
    static_assert(offsetof(PhysicsAirplaneContextInput, m_aeroData8C) == 0x8c, "m_aeroData8C offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextInput, m_airFlag90) == 0x90, "m_airFlag90 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextInput, m_airFlag91) == 0x91, "m_airFlag91 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextInput, m_airIn94) == 0x94, "m_airIn94 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextInput, m_airControlsA8) == 0xa8, "m_airControlsA8 offset mismatch");
}

// 5. PhysicsVTOLContextInput (0x20558C8, C1: 0x6c4ed0, sizeof=540, dsize=540)
PhysicsVTOLContextInput::PhysicsVTOLContextInput()
    : PhysicsContextInput(),
      m_airplaneInput(),
      m_helicopterInput()
{
}

PhysicsVTOLContextInput::~PhysicsVTOLContextInput() = default;

bool PhysicsVTOLContextInput::isValid() const
{
    if (m_airplaneInput.PhysicsAirplaneContextInput::isValid()
        && static_cast<uint32_t>(static_cast<int32_t>(m_helicopterInput.m_stateType) - 11) <= 2u)
    {
        return m_helicopterInput.PhysicsContextInput::isValid();
    }
    return false;
}

void PhysicsVTOLContextInput::VerifyLayout()
{
    struct TailProbe : public PhysicsVTOLContextInput {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsVTOLContextInput) == 540, "PhysicsVTOLContextInput size mismatch");
    static_assert(alignof(PhysicsVTOLContextInput) == 4, "PhysicsVTOLContextInput align mismatch");
    static_assert(offsetof(PhysicsVTOLContextInput, m_airplaneInput) == 0x8c, "m_airplaneInput offset mismatch");
    static_assert(offsetof(PhysicsVTOLContextInput, m_helicopterInput) == 0x174, "m_helicopterInput offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 540, "PhysicsVTOLContextInput dsize mismatch");
}

// 6. PhysicsBikeContextInput (0x2058D88, C1: 0x6eef30, sizeof=184)
PhysicsBikeContextInput::PhysicsBikeContextInput()
    : PhysicsContextInput(),
      m_bikeMass8C(100.0f),
      m_bikeIn90{1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f},
      m_bikeFlagA8(true),
      m_wheelContacts{nullptr, nullptr, nullptr}
{
}

PhysicsBikeContextInput::~PhysicsBikeContextInput()
{
    if (m_wheelContacts.m_start != nullptr)
        opDelete(static_cast<uint32_t *>(m_wheelContacts.m_start));
}

bool PhysicsBikeContextInput::isValid() const
{
    if (static_cast<uint32_t>(static_cast<int32_t>(m_stateType) - 17) <= 3u && m_bikeMass8C >= 0.000001f)
    {
        const float throttle = m_bikeIn90[0];
        if (throttle > -0.000001f && throttle < 1.000001f)
        {
            const float brake = m_bikeIn90[1];
            const int32_t byteSpan = static_cast<int32_t>(
                reinterpret_cast<uintptr_t>(m_wheelContacts.m_finish)
                - reinterpret_cast<uintptr_t>(m_wheelContacts.m_start));
            if (brake > -0.000001f
                && brake < 1.000001f
                && (byteSpan >> 3) == 2
                && sub_663A50(static_cast<float *>(m_wheelContacts.m_start))
                && sub_663A50(reinterpret_cast<float *>(
                       static_cast<uint8_t *>(m_wheelContacts.m_start) + 8)))
            {
                return PhysicsContextInput::isValid();
            }
        }
    }
    return false;
}

void PhysicsBikeContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsBikeContextInput) == 184, "PhysicsBikeContextInput size mismatch");
    static_assert(alignof(PhysicsBikeContextInput) == 4, "PhysicsBikeContextInput align mismatch");
    static_assert(offsetof(PhysicsBikeContextInput, m_bikeMass8C) == 0x8c, "m_bikeMass8C offset mismatch");
    static_assert(offsetof(PhysicsBikeContextInput, m_bikeIn90) == 0x90, "m_bikeIn90 offset mismatch");
    static_assert(offsetof(PhysicsBikeContextInput, m_bikeFlagA8) == 0xa8, "m_bikeFlagA8 offset mismatch");
    static_assert(offsetof(PhysicsBikeContextInput, m_wheelContacts) == 0xac, "m_wheelContacts offset mismatch");
}

// 7. PhysicsBoatContextInput (0x2058F08, C1: 0x6ef490, sizeof=148)
PhysicsBoatContextInput::PhysicsBoatContextInput()
    : PhysicsContextInput(),
      m_boatMass8C(100.0f),
      m_boatField90(0u)
{
}

PhysicsBoatContextInput::~PhysicsBoatContextInput() = default;

bool PhysicsBoatContextInput::isValid() const
{
    if (static_cast<uint32_t>(static_cast<int32_t>(m_stateType) - 21) <= 3u && m_boatMass8C >= 0.000001f)
        return PhysicsContextInput::isValid();
    return false;
}

void PhysicsBoatContextInput::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatContextInput) == 148, "PhysicsBoatContextInput size mismatch");
    static_assert(alignof(PhysicsBoatContextInput) == 4, "PhysicsBoatContextInput align mismatch");
    static_assert(offsetof(PhysicsBoatContextInput, m_boatMass8C) == 0x8c, "m_boatMass8C offset mismatch");
    static_assert(offsetof(PhysicsBoatContextInput, m_boatField90) == 0x90, "m_boatField90 offset mismatch");
}

// ============================================================================
// 3. PhysicsContextOutput Hierarchy (8 classes)
// ============================================================================

// Base: PhysicsContextOutput (0x2055830, C1: 0x6c4cb0, sizeof=28)
PhysicsContextOutput::PhysicsContextOutput()
    : m_linearVel{0.0f, 0.0f, 0.0f},
      m_angularVel{0.0f, 0.0f, 0.0f}
{
}

PhysicsContextOutput::~PhysicsContextOutput() = default;
bool PhysicsContextOutput::isValid() const { return true; }

void PhysicsContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsContextOutput) == 28, "PhysicsContextOutput size mismatch");
    static_assert(alignof(PhysicsContextOutput) == 4, "PhysicsContextOutput align mismatch");
    static_assert(offsetof(PhysicsContextOutput, m_linearVel) == 0x04, "m_linearVel offset mismatch");
    static_assert(offsetof(PhysicsContextOutput, m_angularVel) == 0x10, "m_angularVel offset mismatch");
}

// 1. PhysicsCharacterContextOutput (0x2055540, C1: 0x6c1bf0, sizeof=40)
PhysicsCharacterContextOutput::PhysicsCharacterContextOutput()
    : PhysicsContextOutput(),
      m_charOut1C{0u, 0u, 0u}
{
}

PhysicsCharacterContextOutput::~PhysicsCharacterContextOutput() = default;
bool PhysicsCharacterContextOutput::isValid() const { return true; }

void PhysicsCharacterContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterContextOutput) == 40, "PhysicsCharacterContextOutput size mismatch");
    static_assert(alignof(PhysicsCharacterContextOutput) == 4, "PhysicsCharacterContextOutput align mismatch");
    static_assert(offsetof(PhysicsCharacterContextOutput, m_charOut1C) == 0x1c, "m_charOut1C offset mismatch");
}

// 2. PhysicsHelicopterContextOutput (0x204E060, C1: 0x6c4530, sizeof=28)
PhysicsHelicopterContextOutput::PhysicsHelicopterContextOutput()
    : PhysicsContextOutput()
{
}

PhysicsHelicopterContextOutput::~PhysicsHelicopterContextOutput() = default;

void PhysicsHelicopterContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsHelicopterContextOutput) == 28, "PhysicsHelicopterContextOutput size mismatch");
    static_assert(alignof(PhysicsHelicopterContextOutput) == 4, "PhysicsHelicopterContextOutput align mismatch");
}

// 3. PhysicsJetpackContextOutput (0x2058688, C1: 0x6c4ab0, sizeof=28)
PhysicsJetpackContextOutput::PhysicsJetpackContextOutput()
    : PhysicsContextOutput()
{
}

PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput() = default;

void PhysicsJetpackContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsJetpackContextOutput) == 28, "PhysicsJetpackContextOutput size mismatch");
    static_assert(alignof(PhysicsJetpackContextOutput) == 4, "PhysicsJetpackContextOutput align mismatch");
}

// 4. PhysicsVTOLContextOutput (0x20586A0, C1: 0x6c51d0, sizeof=28)
PhysicsVTOLContextOutput::PhysicsVTOLContextOutput()
    : PhysicsContextOutput()
{
}

PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput() = default;

void PhysicsVTOLContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsVTOLContextOutput) == 28, "PhysicsVTOLContextOutput size mismatch");
    static_assert(alignof(PhysicsVTOLContextOutput) == 4, "PhysicsVTOLContextOutput align mismatch");
}

// 5. PhysicsAirplaneContextOutput (0x2058C20, C1: 0x6eecc0, sizeof=36, dsize=34 [TAIL PAD TRAP])
PhysicsAirplaneContextOutput::PhysicsAirplaneContextOutput()
    : PhysicsContextOutput(),
      m_airOut1C(0u),
      m_airFlag20(false),
      m_airFlag21(false)
{
}

PhysicsAirplaneContextOutput::~PhysicsAirplaneContextOutput() = default;
bool PhysicsAirplaneContextOutput::isValid() const { return true; }

void PhysicsAirplaneContextOutput::VerifyLayout()
{
    struct TailProbe : public PhysicsAirplaneContextOutput {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsAirplaneContextOutput) == 36, "PhysicsAirplaneContextOutput size mismatch");
    static_assert(alignof(PhysicsAirplaneContextOutput) == 4, "PhysicsAirplaneContextOutput align mismatch");
    static_assert(offsetof(PhysicsAirplaneContextOutput, m_airOut1C) == 0x1c, "m_airOut1C offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextOutput, m_airFlag20) == 0x20, "m_airFlag20 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneContextOutput, m_airFlag21) == 0x21, "m_airFlag21 offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 34, "PhysicsAirplaneContextOutput dsize mismatch");
}

// 6. PhysicsBikeContextOutput (0x2058DA0, C1: 0x6ef220, sizeof=56, dsize=53 [TAIL PAD TRAP])
PhysicsBikeContextOutput::PhysicsBikeContextOutput()
    : PhysicsContextOutput(),
      m_bikeOut1C{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f},
      m_bikeFlag34(false)
{
}

PhysicsBikeContextOutput::~PhysicsBikeContextOutput() = default;
bool PhysicsBikeContextOutput::isValid() const { return true; }

void PhysicsBikeContextOutput::VerifyLayout()
{
    struct TailProbe : public PhysicsBikeContextOutput {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsBikeContextOutput) == 56, "PhysicsBikeContextOutput size mismatch");
    static_assert(alignof(PhysicsBikeContextOutput) == 4, "PhysicsBikeContextOutput align mismatch");
    static_assert(offsetof(PhysicsBikeContextOutput, m_bikeOut1C) == 0x1c, "m_bikeOut1C offset mismatch");
    static_assert(offsetof(PhysicsBikeContextOutput, m_bikeFlag34) == 0x34, "m_bikeFlag34 offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 53, "PhysicsBikeContextOutput dsize mismatch");
}

// 7. PhysicsBoatContextOutput (0x2058F20, C1: 0x6ef5c0, sizeof=64)
PhysicsBoatContextOutput::PhysicsBoatContextOutput()
    : PhysicsContextOutput(),
      m_boatOut1C{0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f}
{
}

PhysicsBoatContextOutput::~PhysicsBoatContextOutput() = default;
bool PhysicsBoatContextOutput::isValid() const { return true; }

void PhysicsBoatContextOutput::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatContextOutput) == 64, "PhysicsBoatContextOutput size mismatch");
    static_assert(alignof(PhysicsBoatContextOutput) == 4, "PhysicsBoatContextOutput align mismatch");
    static_assert(offsetof(PhysicsBoatContextOutput, m_boatOut1C) == 0x1c, "m_boatOut1C offset mismatch");
}

// ============================================================================
// 4. PhysicsContext Hierarchy (8 classes)
// ============================================================================

// Base: PhysicsContext (0x2055800, C2: 0x6c4b30, sizeof=20)
PhysicsContext::PhysicsContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : m_stateManager(mgr),
      m_currentState(initialState),
      m_previousState(initialState),
      m_tickCount(0u)
{
}

PhysicsContext::~PhysicsContext() = default;

void PhysicsContext::setState(PhysicsStateType nextState,
                              const PhysicsContextInput &in,
                              PhysicsContextOutput &out)
{
    sub_6BA880(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(nextState),
               g4_ptr32(&in),
               g4_ptr32(&out));
}

bool PhysicsContext::update(const PhysicsContextInput &in,
                            PhysicsContextOutput &out)
{
    return static_cast<uint8_t>(sub_6BC890(
        reinterpret_cast<uint32_t *>(this),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&in)),
        reinterpret_cast<uint32_t *>(&out))) != 0;
}

void PhysicsContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsContext) == 20, "PhysicsContext size mismatch");
    static_assert(alignof(PhysicsContext) == 4, "PhysicsContext align mismatch");
    static_assert(offsetof(PhysicsContext, m_stateManager) == 0x04, "m_stateManager offset mismatch");
    static_assert(offsetof(PhysicsContext, m_currentState) == 0x08, "m_currentState offset mismatch");
    static_assert(offsetof(PhysicsContext, m_previousState) == 0x0c, "m_previousState offset mismatch");
    static_assert(offsetof(PhysicsContext, m_tickCount) == 0x10, "m_tickCount offset mismatch");
}

// 1. PhysicsCharacterContext (0x2055510, C1: 0x6c18e0, sizeof=56)
PhysicsCharacterContext::PhysicsCharacterContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState),
      m_charCtxFlag14(false),
      m_charCtxField18(1u),
      m_charCtxVec1C{0.0f, 0.0f, 0.0f},
      m_charCtxFlag28(true),
      m_charCtxFloat2C(3100.0f),
      m_charCtxFloat30(50.0f),
      m_charCtxFloat34(1.0f)
{
}

PhysicsCharacterContext::~PhysicsCharacterContext() = default;

void PhysicsCharacterContext::setState(PhysicsStateType nextState,
                                       const PhysicsContextInput &in,
                                       PhysicsContextOutput &out)
{
    PhysicsContext::setState(nextState, in, out);
}

bool PhysicsCharacterContext::update(const PhysicsContextInput &in,
                                     PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsCharacterContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterContext) == 56, "PhysicsCharacterContext size mismatch");
    static_assert(alignof(PhysicsCharacterContext) == 4, "PhysicsCharacterContext align mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxFlag14) == 0x14, "m_charCtxFlag14 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxField18) == 0x18, "m_charCtxField18 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxVec1C) == 0x1c, "m_charCtxVec1C offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxFlag28) == 0x28, "m_charCtxFlag28 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxFloat2C) == 0x2c, "m_charCtxFloat2C offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxFloat30) == 0x30, "m_charCtxFloat30 offset mismatch");
    static_assert(offsetof(PhysicsCharacterContext, m_charCtxFloat34) == 0x34, "m_charCtxFloat34 offset mismatch");
}

// 2. PhysicsHelicopterContext (0x20556B0, C1: 0x6c4330, sizeof=20)
PhysicsHelicopterContext::PhysicsHelicopterContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsHelicopterContext::~PhysicsHelicopterContext() = default;

void PhysicsHelicopterContext::setState(PhysicsStateType nextState,
                                        const PhysicsContextInput &in,
                                        PhysicsContextOutput &out)
{
    PhysicsContext::setState(nextState, in, out);
}

bool PhysicsHelicopterContext::update(const PhysicsContextInput &in,
                                      PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsHelicopterContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsHelicopterContext) == 20, "PhysicsHelicopterContext size mismatch");
    static_assert(alignof(PhysicsHelicopterContext) == 4, "PhysicsHelicopterContext align mismatch");
}

// 3. PhysicsJetpackContext (0x20557D0, C1: 0x6c4880, sizeof=20)
PhysicsJetpackContext::PhysicsJetpackContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsJetpackContext::~PhysicsJetpackContext() = default;

void PhysicsJetpackContext::setState(PhysicsStateType nextState,
                                     const PhysicsContextInput &in,
                                     PhysicsContextOutput &out)
{
    PhysicsContext::setState(nextState, in, out);
}

bool PhysicsJetpackContext::update(const PhysicsContextInput &in,
                                   PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsJetpackContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsJetpackContext) == 20, "PhysicsJetpackContext size mismatch");
    static_assert(alignof(PhysicsJetpackContext) == 4, "PhysicsJetpackContext align mismatch");
}

// 4. PhysicsVTOLContext (0x20558A8, C1: 0x6c4ea0, 6 slots, sizeof=20)
PhysicsVTOLContext::PhysicsVTOLContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsVTOLContext::~PhysicsVTOLContext() = default;

// Binary VA: 0x6bea80 [g4r]
void PhysicsVTOLContext::setState(PhysicsStateType nextState,
                                  const PhysicsContextInput &in,
                                  PhysicsContextOutput &out)
{
    g4r_6bea80(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(nextState),
               g4_ptr32_i32(&in),
               g4_ptr32_i32(&out));
}

bool PhysicsVTOLContext::update(const PhysicsContextInput &in,
                                PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

// Binary VA: 0x6ba9a0
int32_t PhysicsVTOLContext::getStateMetaType() const
{
    return getStateMetaType(m_currentState);
}

// Binary VA: 0x6ba9c0
int32_t PhysicsVTOLContext::getStateMetaType(PhysicsStateType state) const
{
    const uint32_t s = static_cast<uint32_t>(state);
    if (s - 8u <= 2u)
        return 0;
    return (s - 11u < 3u) ? 1 : 2;
}

void PhysicsVTOLContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsVTOLContext) == 20, "PhysicsVTOLContext size mismatch");
    static_assert(alignof(PhysicsVTOLContext) == 4, "PhysicsVTOLContext align mismatch");
}

// 5. PhysicsAirplaneContext (0x2058BF0, C1: 0x6eea00, sizeof=20)
PhysicsAirplaneContext::PhysicsAirplaneContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsAirplaneContext::~PhysicsAirplaneContext() = default;

void PhysicsAirplaneContext::setState(PhysicsStateType nextState,
                                      const PhysicsContextInput &in,
                                      PhysicsContextOutput &out)
{
    PhysicsContext::setState(nextState, in, out);
}

bool PhysicsAirplaneContext::update(const PhysicsContextInput &in,
                                    PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsAirplaneContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsAirplaneContext) == 20, "PhysicsAirplaneContext size mismatch");
    static_assert(alignof(PhysicsAirplaneContext) == 4, "PhysicsAirplaneContext align mismatch");
}

// 6. PhysicsBikeContext (0x2058D70, C1: 0x6eeee0, sizeof=20)
PhysicsBikeContext::PhysicsBikeContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsBikeContext::~PhysicsBikeContext() = default;

// Binary VA: 0x6d6c60
void PhysicsBikeContext::setState(PhysicsStateType nextState,
                                  const PhysicsContextInput &in,
                                  PhysicsContextOutput &out)
{
    sub_6D6C60(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(nextState),
               const_cast<float *>(reinterpret_cast<const float *>(&in)),
               reinterpret_cast<float *>(&out));
}

bool PhysicsBikeContext::update(const PhysicsContextInput &in,
                                PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsBikeContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsBikeContext) == 20, "PhysicsBikeContext size mismatch");
    static_assert(alignof(PhysicsBikeContext) == 4, "PhysicsBikeContext align mismatch");
}

// 7. PhysicsBoatContext (0x2058EF0, C1: 0x6ef440, sizeof=20)
PhysicsBoatContext::PhysicsBoatContext(PhysicsStateManager *mgr, PhysicsStateType initialState)
    : PhysicsContext(mgr, initialState)
{
}

PhysicsBoatContext::~PhysicsBoatContext() = default;

// Binary VA: 0x6d6b80
void PhysicsBoatContext::setState(PhysicsStateType nextState,
                                  const PhysicsContextInput &in,
                                  PhysicsContextOutput &out)
{
    sub_6D6B80(reinterpret_cast<uint32_t *>(this),
               static_cast<int>(nextState),
               const_cast<float *>(reinterpret_cast<const float *>(&in)),
               reinterpret_cast<float *>(&out));
}

bool PhysicsBoatContext::update(const PhysicsContextInput &in,
                                PhysicsContextOutput &out)
{
    return PhysicsContext::update(in, out);
}

void PhysicsBoatContext::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatContext) == 20, "PhysicsBoatContext size mismatch");
    static_assert(alignof(PhysicsBoatContext) == 4, "PhysicsBoatContext align mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204E060, _ZTV30PhysicsHelicopterContextOutput, 8); // [ZTV_PRIMARY] 0x204e060
G4_BIND_VTABLE(off_2055490, _ZTV32PhysicsCharacterStateInWaterInfo, 8); // [ZTV_PRIMARY] 0x2055490
G4_BIND_VTABLE(off_20554F0, _ZTV34PhysicsCharacterStateParachuteInfo, 8); // [ZTV_PRIMARY] 0x20554f0
G4_BIND_VTABLE(off_2055510, _ZTV23PhysicsCharacterContext, 8); // [ZTV_PRIMARY] 0x2055510
G4_BIND_VTABLE(off_2055528, _ZTV28PhysicsCharacterContextInput, 8); // [ZTV_PRIMARY] 0x2055528
G4_BIND_VTABLE(off_2055540, _ZTV29PhysicsCharacterContextOutput, 8); // [ZTV_PRIMARY] 0x2055540
G4_BIND_VTABLE(off_2055590, _ZTV34PhysicsCharacterStateSkydivingInfo, 8); // [ZTV_PRIMARY] 0x2055590
G4_BIND_VTABLE(off_2055630, _ZTV32PhysicsHelicopterStateFlyingInfo, 8); // [ZTV_PRIMARY] 0x2055630
G4_BIND_VTABLE(off_2055690, _ZTV34PhysicsHelicopterStateOnGroundInfo, 8); // [ZTV_PRIMARY] 0x2055690
G4_BIND_VTABLE(off_20556B0, _ZTV24PhysicsHelicopterContext, 8); // [ZTV_PRIMARY] 0x20556b0
G4_BIND_VTABLE(off_20556C8, _ZTV29PhysicsHelicopterContextInput, 8); // [ZTV_PRIMARY] 0x20556c8
G4_BIND_VTABLE(off_2055750, _ZTV29PhysicsJetpackStateFlyingInfo, 8); // [ZTV_PRIMARY] 0x2055750
G4_BIND_VTABLE(off_20557B0, _ZTV31PhysicsJetpackStateOnGroundInfo, 8); // [ZTV_PRIMARY] 0x20557b0
G4_BIND_VTABLE(off_20557D0, _ZTV21PhysicsJetpackContext, 8); // [ZTV_PRIMARY] 0x20557d0
G4_BIND_VTABLE(off_20557E8, _ZTV26PhysicsJetpackContextInput, 8); // [ZTV_PRIMARY] 0x20557e8
G4_BIND_VTABLE(off_2055800, _ZTV14PhysicsContext, 8); // [ZTV_PRIMARY] 0x2055800
G4_BIND_VTABLE(off_2055818, _ZTV19PhysicsContextInput, 8); // [ZTV_PRIMARY] 0x2055818
G4_BIND_VTABLE(off_2055830, _ZTV20PhysicsContextOutput, 8); // [ZTV_PRIMARY] 0x2055830
G4_BIND_VTABLE(off_2055870, _ZTV16PhysicsStateInfo, 8); // [ZTV_PRIMARY] 0x2055870
G4_BIND_VTABLE(off_20558A8, _ZTV18PhysicsVTOLContext, 8); // [ZTV_PRIMARY] 0x20558a8
G4_BIND_VTABLE(off_20558C8, _ZTV23PhysicsVTOLContextInput, 8); // [ZTV_PRIMARY] 0x20558c8
G4_BIND_VTABLE(off_2058688, _ZTV27PhysicsJetpackContextOutput, 8); // [ZTV_PRIMARY] 0x2058688
G4_BIND_VTABLE(off_20586A0, _ZTV24PhysicsVTOLContextOutput, 8); // [ZTV_PRIMARY] 0x20586a0
G4_BIND_VTABLE(off_2058B70, _ZTV30PhysicsAirplaneStateFlyingInfo, 8); // [ZTV_PRIMARY] 0x2058b70
G4_BIND_VTABLE(off_2058BD0, _ZTV32PhysicsAirplaneStateOnGroundInfo, 8); // [ZTV_PRIMARY] 0x2058bd0
G4_BIND_VTABLE(off_2058BF0, _ZTV22PhysicsAirplaneContext, 8); // [ZTV_PRIMARY] 0x2058bf0
G4_BIND_VTABLE(off_2058C08, _ZTV27PhysicsAirplaneContextInput, 8); // [ZTV_PRIMARY] 0x2058c08
G4_BIND_VTABLE(off_2058C20, _ZTV28PhysicsAirplaneContextOutput, 8); // [ZTV_PRIMARY] 0x2058c20
G4_BIND_VTABLE(off_2058CB0, _ZTV25PhysicsBikeStateInAirInfo, 8); // [ZTV_PRIMARY] 0x2058cb0
G4_BIND_VTABLE(off_2058D10, _ZTV28PhysicsBikeStateOnGroundInfo, 8); // [ZTV_PRIMARY] 0x2058d10
G4_BIND_VTABLE(off_2058D70, _ZTV18PhysicsBikeContext, 8); // [ZTV_PRIMARY] 0x2058d70
G4_BIND_VTABLE(off_2058D88, _ZTV23PhysicsBikeContextInput, 8); // [ZTV_PRIMARY] 0x2058d88
G4_BIND_VTABLE(off_2058DA0, _ZTV24PhysicsBikeContextOutput, 8); // [ZTV_PRIMARY] 0x2058da0
G4_BIND_VTABLE(off_2058E30, _ZTV25PhysicsBoatStateInAirInfo, 8); // [ZTV_PRIMARY] 0x2058e30
G4_BIND_VTABLE(off_2058ED0, _ZTV27PhysicsBoatStateOnWaterInfo, 8); // [ZTV_PRIMARY] 0x2058ed0
G4_BIND_VTABLE(off_2058EF0, _ZTV18PhysicsBoatContext, 8); // [ZTV_PRIMARY] 0x2058ef0
G4_BIND_VTABLE(off_2058F08, _ZTV23PhysicsBoatContextInput, 8); // [ZTV_PRIMARY] 0x2058f08
G4_BIND_VTABLE(off_2058F20, _ZTV24PhysicsBoatContextOutput, 8); // [ZTV_PRIMARY] 0x2058f20
G4_BIND_VTABLE(off_2058FF0, _ZTV30PhysicsCharacterStateInAirInfo, 8); // [ZTV_PRIMARY] 0x2058ff0
// Bound 39 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
