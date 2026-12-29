#pragma once

#include <cstddef>
#include <cstdint>

class PhysicsContext;
struct PhysicsContextInput;
struct PhysicsContextOutput;

// ============================================================================
// Phase 2 Slice #40 (Wave 19C): PhysicsState FSM Hierarchy
// (PhysicsStateManager::m_states[25])
// 26 zero-PCH classes: PhysicsState base + all 25 concrete states (enum 0..24).
// v1.8.2f added 4 new states vs v1.0.0's 21:
//   - enum 4: PhysicsCharacterStateSkydiving (off_2055568, 16 B)
//   - enum 14..16: PhysicsJetpackState{OnGround,Flying,Falling}
// ============================================================================

enum PhysicsStateType : int32_t {
    kPhysicsStateCharacterOnGround   = 0,
    kPhysicsStateCharacterInWater    = 1,
    kPhysicsStateCharacterJumping    = 2,
    kPhysicsStateCharacterInAir      = 3,
    kPhysicsStateCharacterSkydiving  = 4,
    kPhysicsStateCharacterParachute  = 5,
    kPhysicsStateCharacterClimbing   = 6,
    kPhysicsStateCharacterFlying     = 7,
    kPhysicsStateAirplaneOnGround    = 8,
    kPhysicsStateAirplaneFlying      = 9,
    kPhysicsStateAirplaneFalling     = 10,
    kPhysicsStateHelicopterOnGround  = 11,
    kPhysicsStateHelicopterFlying    = 12,
    kPhysicsStateHelicopterFalling   = 13,
    kPhysicsStateJetpackOnGround     = 14,
    kPhysicsStateJetpackFlying       = 15,
    kPhysicsStateJetpackFalling      = 16,
    kPhysicsStateBikeOnGround        = 17,
    kPhysicsStateBikeParked          = 18,
    kPhysicsStateBikeInAir           = 19,
    kPhysicsStateBikeFalling         = 20,
    kPhysicsStateBoatOnGround        = 21,
    kPhysicsStateBoatOnWater         = 22,
    kPhysicsStateBoatInAir           = 23,
    kPhysicsStateBoatFalling         = 24,
    kPhysicsStateCount               = 25
};

// Base: PhysicsState (TU07, vtable off_2055848 [8 slots], sizeof == 4, dsize == 4, align == 4)
class PhysicsState {
public:
    PhysicsState() = default;
    virtual ~PhysicsState();                                                                                                          // [0..1] D1: 0x6ba920, D0: 0x6bab00
    virtual PhysicsStateType getType() const = 0;                                                                                     // [2]    __cxa_pure_virtual
    virtual void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out); // [3] 0x6ba940 (NOP)
    virtual void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out);   // [4] 0x6ba950 (NOP)
    virtual void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) = 0;                           // [5]    __cxa_pure_virtual
    virtual void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) = 0;                           // [6]    __cxa_pure_virtual
    virtual void _cleanup();                                                                                                          // [7]    0x6d2300 (NOP)

    static void VerifyLayout();
};

// --- Character States (enum 0..7) ---

// 0. PhysicsCharacterStateOnGround (TU07, off_2055428, C1: 0x6c15c0, sizeof == 24, dsize == 23 [TAIL PAD TRAP])
class PhysicsCharacterStateOnGround : public PhysicsState {
public:
    PhysicsCharacterStateOnGround();
    ~PhysicsCharacterStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    bool  m_savedFlag40;                 // +0x04 (+3 pad)
    float m_gain;                        // +0x08 (init 1.0f)
    float m_maxLinearAcceleration;       // +0x0c (init 10.0f)
    float m_maxLinearImpulse;            // +0x10 (init 200.0f)
    bool  m_disableHorizontalProjection; // +0x14 (init true)
    bool  m_flag15;                      // +0x15 (init true)
    bool  m_flag16;                      // +0x16 (init false; dsize == 23, NO trailing pad)
};

// 1. PhysicsCharacterStateInWater (TU07, off_2055468, C1: 0x6c16c0, sizeof == 16, dsize == 16)
class PhysicsCharacterStateInWater : public PhysicsState {
public:
    PhysicsCharacterStateInWater();
    ~PhysicsCharacterStateInWater() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    float m_gain;                  // +0x04 (init 1.0f)
    float m_maxLinearAcceleration; // +0x08 (init 10.0f)
    float m_maxLinearImpulse;      // +0x0c (init 50.0f)
};

// 2. PhysicsCharacterStateJumping (TU07, off_20553E8, C1: 0x6c1580, sizeof == 8, dsize == 8)
class PhysicsCharacterStateJumping : public PhysicsState {
public:
    PhysicsCharacterStateJumping();
    ~PhysicsCharacterStateJumping() override;
    PhysicsStateType getType() const override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    float m_jumpHeight; // +0x04 (init 1.5f)
};

// 3. PhysicsCharacterStateInAir (TU08, off_2058FC8, C1: 0x6ef6a0, sizeof == 16, dsize == 16)
class PhysicsCharacterStateInAir : public PhysicsState {
public:
    PhysicsCharacterStateInAir();
    ~PhysicsCharacterStateInAir() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    float m_gain;                  // +0x04 (init 0.05f)
    float m_maxLinearAcceleration; // +0x08 (init 10.0f)
    float m_maxLinearImpulse;      // +0x0c (init 50.0f)
};

// 4. PhysicsCharacterStateSkydiving (TU07, off_2055568, C1: 0x6c1c90, sizeof == 16, dsize == 16, NEW in v1.8.2f)
class PhysicsCharacterStateSkydiving : public PhysicsState {
public:
    PhysicsCharacterStateSkydiving();
    ~PhysicsCharacterStateSkydiving() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    float m_gain;                  // +0x04 (init 0.05f)
    float m_maxLinearAcceleration; // +0x08 (init 10.0f)
    float m_maxLinearImpulse;      // +0x0c (init 50.0f)
};

// 5. PhysicsCharacterStateParachute (TU07, off_20554C8, C1: 0x6c1780, sizeof == 36, dsize == 36)
class PhysicsCharacterStateParachute : public PhysicsState {
public:
    PhysicsCharacterStateParachute();
    ~PhysicsCharacterStateParachute() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    float    m_gain;                  // +0x04 (init 1.0f)
    float    m_maxLinearAcceleration; // +0x08 (init 10.0f)
    float    m_maxLinearImpulse;      // +0x0c (init 50.0f)
    float    m_canopySpeedHist[3];    // +0x10..+0x1b (init 0)
    uint32_t m_canopyField1C;         // +0x1c (init 0)
    uint32_t m_canopyField20;         // +0x20 (init 0)
};

// 6. PhysicsCharacterStateClimbing (TU08, off_2058F48, sizeof == 4, dsize == 4)
class PhysicsCharacterStateClimbing : public PhysicsState {
public:
    PhysicsCharacterStateClimbing() = default;
    ~PhysicsCharacterStateClimbing() override;
    PhysicsStateType getType() const override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

// 7. PhysicsCharacterStateFlying (TU08, off_2058F88, sizeof == 8, dsize == 5 [TAIL PAD TRAP])
class PhysicsCharacterStateFlying : public PhysicsState {
public:
    PhysicsCharacterStateFlying() = default;
    ~PhysicsCharacterStateFlying() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    bool m_savedFlag40; // +0x04 (dsize == 5, NO trailing pad)
};

// --- Airplane States (enum 8..10, all 4 B) ---

class PhysicsAirplaneStateOnGround : public PhysicsState {
public:
    PhysicsAirplaneStateOnGround();
    ~PhysicsAirplaneStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsAirplaneStateFlying : public PhysicsState {
public:
    PhysicsAirplaneStateFlying();
    ~PhysicsAirplaneStateFlying() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsAirplaneStateFalling : public PhysicsState {
public:
    PhysicsAirplaneStateFalling();
    ~PhysicsAirplaneStateFalling() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void _cleanup() override; // [7] 0x709300 (NOP)
    static void VerifyLayout();
};

// --- Helicopter States (enum 11..13, all 4 B) ---

class PhysicsHelicopterStateOnGround : public PhysicsState {
public:
    PhysicsHelicopterStateOnGround();
    ~PhysicsHelicopterStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsHelicopterStateFlying : public PhysicsState {
public:
    PhysicsHelicopterStateFlying();
    ~PhysicsHelicopterStateFlying() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override; // [5] 0x6cfea0 [g4r_6cfea0]
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsHelicopterStateFalling : public PhysicsState {
public:
    PhysicsHelicopterStateFalling();
    ~PhysicsHelicopterStateFalling() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

// --- Jetpack States (enum 14..16, NEW in v1.8.2f) ---

class PhysicsJetpackStateOnGround : public PhysicsState {
public:
    PhysicsJetpackStateOnGround();
    ~PhysicsJetpackStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

// 15. PhysicsJetpackStateFlying (TU07, off_2055728, C1: 0x6c45d0, sizeof == 12, dsize == 12)
class PhysicsJetpackStateFlying : public PhysicsState {
public:
    PhysicsJetpackStateFlying();
    ~PhysicsJetpackStateFlying() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();

    bool  m_isHoverTracking; // +0x04 (+3 pad)
    float m_hoverRefZ;       // +0x08
};

class PhysicsJetpackStateFalling : public PhysicsState {
public:
    PhysicsJetpackStateFalling();
    ~PhysicsJetpackStateFalling() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

// --- Bike States (enum 17..20, all 4 B) ---

class PhysicsBikeStateOnGround : public PhysicsState {
public:
    PhysicsBikeStateOnGround();
    ~PhysicsBikeStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBikeStateParked : public PhysicsState {
public:
    PhysicsBikeStateParked();
    ~PhysicsBikeStateParked() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBikeStateInAir : public PhysicsState {
public:
    PhysicsBikeStateInAir();
    ~PhysicsBikeStateInAir() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBikeStateFalling : public PhysicsState {
public:
    PhysicsBikeStateFalling();
    ~PhysicsBikeStateFalling() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void _cleanup() override; // [7] 0x7093e0 (NOP)
    static void VerifyLayout();
};

// --- Boat States (enum 21..24, all 4 B) ---

class PhysicsBoatStateOnGround : public PhysicsState {
public:
    PhysicsBoatStateOnGround();
    ~PhysicsBoatStateOnGround() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBoatStateOnWater : public PhysicsState {
public:
    PhysicsBoatStateOnWater();
    ~PhysicsBoatStateOnWater() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBoatStateInAir : public PhysicsState {
public:
    PhysicsBoatStateInAir();
    ~PhysicsBoatStateInAir() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};

class PhysicsBoatStateFalling : public PhysicsState {
public:
    PhysicsBoatStateFalling();
    ~PhysicsBoatStateFalling() override;
    PhysicsStateType getType() const override;
    void enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void leaveState(PhysicsContext &ctx, PhysicsStateType toState, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    void change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) override;
    static void VerifyLayout();
};
