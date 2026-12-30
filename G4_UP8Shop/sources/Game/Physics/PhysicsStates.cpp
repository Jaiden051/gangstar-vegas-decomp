#include "Game/Physics/PhysicsStates.h"
#include "Core/Decls/DecompForwardDecls.h"

#include <cstddef>
#include <cstdint>
#include <type_traits>

extern "C" int32_t *g4r_6cfea0(int32_t, int32_t, int32_t, float *);

namespace {

static inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline int32_t g4_ptr32_i32(const void *p) {
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

} // namespace

// ============================================================================
// PhysicsState (base, 0x2055848, 8 slots)
// ============================================================================

PhysicsState::~PhysicsState() = default;

void PhysicsState::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsState::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsState::_cleanup() {}

void PhysicsState::VerifyLayout() {
    static_assert(sizeof(PhysicsState) == 4, "PhysicsState size mismatch");
    static_assert(alignof(PhysicsState) == 4, "PhysicsState align mismatch");
}

// ============================================================================
// 0. PhysicsCharacterStateOnGround (off_2055428, sizeof == 24, dsize == 23)
// ============================================================================

PhysicsCharacterStateOnGround::PhysicsCharacterStateOnGround()
    : m_gain(1.0f),
      m_maxLinearAcceleration(10.0f),
      m_maxLinearImpulse(200.0f),
      m_disableHorizontalProjection(true),
      m_flag15(true),
      m_flag16(false) {}

PhysicsCharacterStateOnGround::~PhysicsCharacterStateOnGround() = default;

PhysicsStateType PhysicsCharacterStateOnGround::getType() const {
    return kPhysicsStateCharacterOnGround;
}

void PhysicsCharacterStateOnGround::enterState(PhysicsContext &ctx, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {
    sub_6BA180(g4_ptr32(this), g4_ptr32(&ctx));
}

void PhysicsCharacterStateOnGround::leaveState(PhysicsContext &ctx, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {
    sub_6BA1A0(g4_ptr32(this), g4_ptr32(&ctx));
}

void PhysicsCharacterStateOnGround::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6CBB80(g4_ptr32(this),
               reinterpret_cast<float *>(&ctx),
               const_cast<float *>(reinterpret_cast<const float *>(&in)),
               reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB860(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateOnGround) == 24, "PhysicsCharacterStateOnGround size mismatch");
    static_assert(alignof(PhysicsCharacterStateOnGround) == 4, "PhysicsCharacterStateOnGround align mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_savedFlag40) == 0x04, "m_savedFlag40 offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_gain) == 0x08, "m_gain offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_maxLinearAcceleration) == 0x0c, "m_maxLinearAcceleration offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_maxLinearImpulse) == 0x10, "m_maxLinearImpulse offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_disableHorizontalProjection) == 0x14, "m_disableHorizontalProjection offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_flag15) == 0x15, "m_flag15 offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateOnGround, m_flag16) == 0x16, "m_flag16 offset mismatch");
    struct TailProbe : PhysicsCharacterStateOnGround { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 23, "PhysicsCharacterStateOnGround dsize mismatch");
}

// ============================================================================
// 1. PhysicsCharacterStateInWater (off_2055468, sizeof == 16)
// ============================================================================

PhysicsCharacterStateInWater::PhysicsCharacterStateInWater()
    : m_gain(1.0f),
      m_maxLinearAcceleration(10.0f),
      m_maxLinearImpulse(50.0f) {}

PhysicsCharacterStateInWater::~PhysicsCharacterStateInWater() = default;

PhysicsStateType PhysicsCharacterStateInWater::getType() const {
    return kPhysicsStateCharacterInWater;
}

void PhysicsCharacterStateInWater::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsCharacterStateInWater::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}

void PhysicsCharacterStateInWater::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6C21D0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateInWater::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB9D0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateInWater::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateInWater) == 16, "PhysicsCharacterStateInWater size mismatch");
    static_assert(alignof(PhysicsCharacterStateInWater) == 4, "PhysicsCharacterStateInWater align mismatch");
    static_assert(offsetof(PhysicsCharacterStateInWater, m_gain) == 0x04, "m_gain offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateInWater, m_maxLinearAcceleration) == 0x08, "m_maxLinearAcceleration offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateInWater, m_maxLinearImpulse) == 0x0c, "m_maxLinearImpulse offset mismatch");
}

// ============================================================================
// 2. PhysicsCharacterStateJumping (off_20553E8, sizeof == 8)
// ============================================================================

PhysicsCharacterStateJumping::PhysicsCharacterStateJumping()
    : m_jumpHeight(1.5f) {}

PhysicsCharacterStateJumping::~PhysicsCharacterStateJumping() = default;

PhysicsStateType PhysicsCharacterStateJumping::getType() const {
    return kPhysicsStateCharacterJumping;
}

void PhysicsCharacterStateJumping::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BE8F0(g4_ptr32(this),
               reinterpret_cast<uint32_t *>(&ctx),
               const_cast<float *>(reinterpret_cast<const float *>(&in)),
               reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateJumping::change(PhysicsContext &, const PhysicsContextInput &, PhysicsContextOutput &) {}

void PhysicsCharacterStateJumping::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateJumping) == 8, "PhysicsCharacterStateJumping size mismatch");
    static_assert(alignof(PhysicsCharacterStateJumping) == 4, "PhysicsCharacterStateJumping align mismatch");
    static_assert(offsetof(PhysicsCharacterStateJumping, m_jumpHeight) == 0x04, "m_jumpHeight offset mismatch");
}

// ============================================================================
// 3. PhysicsCharacterStateInAir (off_2058FC8, sizeof == 16)
// ============================================================================

PhysicsCharacterStateInAir::PhysicsCharacterStateInAir()
    : m_gain(0.05f),
      m_maxLinearAcceleration(10.0f),
      m_maxLinearImpulse(50.0f) {}

PhysicsCharacterStateInAir::~PhysicsCharacterStateInAir() = default;

PhysicsStateType PhysicsCharacterStateInAir::getType() const {
    return kPhysicsStateCharacterInAir;
}

void PhysicsCharacterStateInAir::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsCharacterStateInAir::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}

void PhysicsCharacterStateInAir::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6DCED0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateInAir::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5780(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateInAir::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateInAir) == 16, "PhysicsCharacterStateInAir size mismatch");
    static_assert(alignof(PhysicsCharacterStateInAir) == 4, "PhysicsCharacterStateInAir align mismatch");
    static_assert(offsetof(PhysicsCharacterStateInAir, m_gain) == 0x04, "m_gain offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateInAir, m_maxLinearAcceleration) == 0x08, "m_maxLinearAcceleration offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateInAir, m_maxLinearImpulse) == 0x0c, "m_maxLinearImpulse offset mismatch");
}

// ============================================================================
// 4. PhysicsCharacterStateSkydiving (off_2055568, sizeof == 16)
// ============================================================================

PhysicsCharacterStateSkydiving::PhysicsCharacterStateSkydiving()
    : m_gain(0.05f),
      m_maxLinearAcceleration(10.0f),
      m_maxLinearImpulse(50.0f) {}

PhysicsCharacterStateSkydiving::~PhysicsCharacterStateSkydiving() = default;

PhysicsStateType PhysicsCharacterStateSkydiving::getType() const {
    return kPhysicsStateCharacterSkydiving;
}

void PhysicsCharacterStateSkydiving::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsCharacterStateSkydiving::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}

void PhysicsCharacterStateSkydiving::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6C2780(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateSkydiving::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB3E0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateSkydiving::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateSkydiving) == 16, "PhysicsCharacterStateSkydiving size mismatch");
    static_assert(alignof(PhysicsCharacterStateSkydiving) == 4, "PhysicsCharacterStateSkydiving align mismatch");
    static_assert(offsetof(PhysicsCharacterStateSkydiving, m_gain) == 0x04, "m_gain offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateSkydiving, m_maxLinearAcceleration) == 0x08, "m_maxLinearAcceleration offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateSkydiving, m_maxLinearImpulse) == 0x0c, "m_maxLinearImpulse offset mismatch");
}

// ============================================================================
// 5. PhysicsCharacterStateParachute (off_20554C8, sizeof == 36)
// ============================================================================

PhysicsCharacterStateParachute::PhysicsCharacterStateParachute()
    : m_gain(1.0f),
      m_maxLinearAcceleration(10.0f),
      m_maxLinearImpulse(50.0f),
      m_canopySpeedHist{0.0f, 0.0f, 0.0f},
      m_canopyField1C(0),
      m_canopyField20(0) {}

PhysicsCharacterStateParachute::~PhysicsCharacterStateParachute() = default;

PhysicsStateType PhysicsCharacterStateParachute::getType() const {
    return kPhysicsStateCharacterParachute;
}

void PhysicsCharacterStateParachute::enterState(PhysicsContext &ctx, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {
    sub_6BA240(g4_ptr32(this), g4_ptr32(&ctx));
}

void PhysicsCharacterStateParachute::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}

void PhysicsCharacterStateParachute::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6C3410(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}

void PhysicsCharacterStateParachute::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB4F0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateParachute::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateParachute) == 36, "PhysicsCharacterStateParachute size mismatch");
    static_assert(alignof(PhysicsCharacterStateParachute) == 4, "PhysicsCharacterStateParachute align mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_gain) == 0x04, "m_gain offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_maxLinearAcceleration) == 0x08, "m_maxLinearAcceleration offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_maxLinearImpulse) == 0x0c, "m_maxLinearImpulse offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_canopySpeedHist) == 0x10, "m_canopySpeedHist offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_canopyField1C) == 0x1c, "m_canopyField1C offset mismatch");
    static_assert(offsetof(PhysicsCharacterStateParachute, m_canopyField20) == 0x20, "m_canopyField20 offset mismatch");
}

// ============================================================================
// 6. PhysicsCharacterStateClimbing (off_2058F48, sizeof == 4)
// ============================================================================

PhysicsCharacterStateClimbing::~PhysicsCharacterStateClimbing() = default;

PhysicsStateType PhysicsCharacterStateClimbing::getType() const {
    return kPhysicsStateCharacterClimbing;
}

void PhysicsCharacterStateClimbing::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D4970(g4_ptr32(this),
               g4_ptr32(&ctx),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&in)),
               reinterpret_cast<uint32_t *>(&out));
}

void PhysicsCharacterStateClimbing::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D68E0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateClimbing::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateClimbing) == 4, "PhysicsCharacterStateClimbing size mismatch");
    static_assert(alignof(PhysicsCharacterStateClimbing) == 4, "PhysicsCharacterStateClimbing align mismatch");
}

// ============================================================================
// 7. PhysicsCharacterStateFlying (off_2058F88, sizeof == 8, dsize == 5)
// ============================================================================

PhysicsCharacterStateFlying::~PhysicsCharacterStateFlying() = default;

PhysicsStateType PhysicsCharacterStateFlying::getType() const {
    return kPhysicsStateCharacterFlying;
}

void PhysicsCharacterStateFlying::enterState(PhysicsContext &ctx, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {
    sub_6D4D30(g4_ptr32(this), g4_ptr32(&ctx));
}

void PhysicsCharacterStateFlying::leaveState(PhysicsContext &ctx, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {
    sub_6D4D00(g4_ptr32(this), g4_ptr32(&ctx));
}

void PhysicsCharacterStateFlying::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D49C0(g4_ptr32(this),
               g4_ptr32(&ctx),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&in)),
               reinterpret_cast<uint32_t *>(&out));
}

void PhysicsCharacterStateFlying::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5890(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}

void PhysicsCharacterStateFlying::VerifyLayout() {
    static_assert(sizeof(PhysicsCharacterStateFlying) == 8, "PhysicsCharacterStateFlying size mismatch");
    static_assert(alignof(PhysicsCharacterStateFlying) == 4, "PhysicsCharacterStateFlying align mismatch");
    static_assert(offsetof(PhysicsCharacterStateFlying, m_savedFlag40) == 0x04, "m_savedFlag40 offset mismatch");
    struct TailProbe : PhysicsCharacterStateFlying { uint8_t tail; };
    static_assert(offsetof(TailProbe, tail) == 5, "PhysicsCharacterStateFlying dsize mismatch");
}

// ============================================================================
// 8..10. Airplane States (all 4 B)
// ============================================================================

PhysicsAirplaneStateOnGround::PhysicsAirplaneStateOnGround() {}
PhysicsAirplaneStateOnGround::~PhysicsAirplaneStateOnGround() = default;
PhysicsStateType PhysicsAirplaneStateOnGround::getType() const { return kPhysicsStateAirplaneOnGround; }
void PhysicsAirplaneStateOnGround::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateOnGround::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateOnGround::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6DC770(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsAirplaneStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5270(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsAirplaneStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsAirplaneStateOnGround) == 4, "PhysicsAirplaneStateOnGround size mismatch");
    static_assert(alignof(PhysicsAirplaneStateOnGround) == 4, "PhysicsAirplaneStateOnGround align mismatch");
}

PhysicsAirplaneStateFlying::PhysicsAirplaneStateFlying() {}
PhysicsAirplaneStateFlying::~PhysicsAirplaneStateFlying() = default;
PhysicsStateType PhysicsAirplaneStateFlying::getType() const { return kPhysicsStateAirplaneFlying; }
void PhysicsAirplaneStateFlying::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateFlying::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateFlying::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6DA790(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsAirplaneStateFlying::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D51E0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsAirplaneStateFlying::VerifyLayout() {
    static_assert(sizeof(PhysicsAirplaneStateFlying) == 4, "PhysicsAirplaneStateFlying size mismatch");
    static_assert(alignof(PhysicsAirplaneStateFlying) == 4, "PhysicsAirplaneStateFlying align mismatch");
}

PhysicsAirplaneStateFalling::PhysicsAirplaneStateFalling() {}
PhysicsAirplaneStateFalling::~PhysicsAirplaneStateFalling() = default;
PhysicsStateType PhysicsAirplaneStateFalling::getType() const { return kPhysicsStateAirplaneFalling; }
void PhysicsAirplaneStateFalling::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateFalling::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsAirplaneStateFalling::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D4F90(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsAirplaneStateFalling::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5150(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsAirplaneStateFalling::_cleanup() {}
void PhysicsAirplaneStateFalling::VerifyLayout() {
    static_assert(sizeof(PhysicsAirplaneStateFalling) == 4, "PhysicsAirplaneStateFalling size mismatch");
    static_assert(alignof(PhysicsAirplaneStateFalling) == 4, "PhysicsAirplaneStateFalling align mismatch");
}

// ============================================================================
// 11..13. Helicopter States (all 4 B)
// ============================================================================

PhysicsHelicopterStateOnGround::PhysicsHelicopterStateOnGround() {}
PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround() = default;
PhysicsStateType PhysicsHelicopterStateOnGround::getType() const { return kPhysicsStateHelicopterOnGround; }
void PhysicsHelicopterStateOnGround::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateOnGround::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateOnGround::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BE560(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsHelicopterStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB0A0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsHelicopterStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsHelicopterStateOnGround) == 4, "PhysicsHelicopterStateOnGround size mismatch");
    static_assert(alignof(PhysicsHelicopterStateOnGround) == 4, "PhysicsHelicopterStateOnGround align mismatch");
}

PhysicsHelicopterStateFlying::PhysicsHelicopterStateFlying() {}
PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying() = default;
PhysicsStateType PhysicsHelicopterStateFlying::getType() const { return kPhysicsStateHelicopterFlying; }
void PhysicsHelicopterStateFlying::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateFlying::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateFlying::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    g4r_6cfea0(g4_ptr32_i32(this), g4_ptr32_i32(&ctx), g4_ptr32_i32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsHelicopterStateFlying::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB000(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsHelicopterStateFlying::VerifyLayout() {
    static_assert(sizeof(PhysicsHelicopterStateFlying) == 4, "PhysicsHelicopterStateFlying size mismatch");
    static_assert(alignof(PhysicsHelicopterStateFlying) == 4, "PhysicsHelicopterStateFlying align mismatch");
}

PhysicsHelicopterStateFalling::PhysicsHelicopterStateFalling() {}
PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling() = default;
PhysicsStateType PhysicsHelicopterStateFalling::getType() const { return kPhysicsStateHelicopterFalling; }
void PhysicsHelicopterStateFalling::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateFalling::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsHelicopterStateFalling::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BD790(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsHelicopterStateFalling::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BAF60(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsHelicopterStateFalling::VerifyLayout() {
    static_assert(sizeof(PhysicsHelicopterStateFalling) == 4, "PhysicsHelicopterStateFalling size mismatch");
    static_assert(alignof(PhysicsHelicopterStateFalling) == 4, "PhysicsHelicopterStateFalling align mismatch");
}

// ============================================================================
// 14..16. Jetpack States (NEW in v1.8.2f)
// ============================================================================

PhysicsJetpackStateOnGround::PhysicsJetpackStateOnGround() {}
PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround() = default;
PhysicsStateType PhysicsJetpackStateOnGround::getType() const { return kPhysicsStateJetpackOnGround; }
void PhysicsJetpackStateOnGround::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateOnGround::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateOnGround::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BE1D0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsJetpackStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB280(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsJetpackStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsJetpackStateOnGround) == 4, "PhysicsJetpackStateOnGround size mismatch");
    static_assert(alignof(PhysicsJetpackStateOnGround) == 4, "PhysicsJetpackStateOnGround align mismatch");
}

PhysicsJetpackStateFlying::PhysicsJetpackStateFlying()
    : m_isHoverTracking(false),
      m_hoverRefZ(0.0f) {}
PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying() = default;
PhysicsStateType PhysicsJetpackStateFlying::getType() const { return kPhysicsStateJetpackFlying; }
void PhysicsJetpackStateFlying::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateFlying::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateFlying::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6CD2A0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsJetpackStateFlying::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB1E0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsJetpackStateFlying::VerifyLayout() {
    static_assert(sizeof(PhysicsJetpackStateFlying) == 12, "PhysicsJetpackStateFlying size mismatch");
    static_assert(alignof(PhysicsJetpackStateFlying) == 4, "PhysicsJetpackStateFlying align mismatch");
    static_assert(offsetof(PhysicsJetpackStateFlying, m_isHoverTracking) == 0x04, "m_isHoverTracking offset mismatch");
    static_assert(offsetof(PhysicsJetpackStateFlying, m_hoverRefZ) == 0x08, "m_hoverRefZ offset mismatch");
}

PhysicsJetpackStateFalling::PhysicsJetpackStateFalling() {}
PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling() = default;
PhysicsStateType PhysicsJetpackStateFalling::getType() const { return kPhysicsStateJetpackFalling; }
void PhysicsJetpackStateFalling::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateFalling::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateFalling::update(PhysicsContext &, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsJetpackStateFalling::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6BB140(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsJetpackStateFalling::VerifyLayout() {
    static_assert(sizeof(PhysicsJetpackStateFalling) == 4, "PhysicsJetpackStateFalling size mismatch");
    static_assert(alignof(PhysicsJetpackStateFalling) == 4, "PhysicsJetpackStateFalling align mismatch");
}

// ============================================================================
// 17..20. Bike States (all 4 B)
// ============================================================================

PhysicsBikeStateOnGround::PhysicsBikeStateOnGround() {}
PhysicsBikeStateOnGround::~PhysicsBikeStateOnGround() = default;
PhysicsStateType PhysicsBikeStateOnGround::getType() const { return kPhysicsStateBikeOnGround; }
void PhysicsBikeStateOnGround::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateOnGround::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateOnGround::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D7AA0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsBikeStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5420(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBikeStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsBikeStateOnGround) == 4, "PhysicsBikeStateOnGround size mismatch");
    static_assert(alignof(PhysicsBikeStateOnGround) == 4, "PhysicsBikeStateOnGround align mismatch");
}

PhysicsBikeStateParked::PhysicsBikeStateParked() {}
PhysicsBikeStateParked::~PhysicsBikeStateParked() = default;
PhysicsStateType PhysicsBikeStateParked::getType() const { return kPhysicsStateBikeParked; }
void PhysicsBikeStateParked::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateParked::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateParked::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D46F0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<uint32_t *>(&out));
}
void PhysicsBikeStateParked::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D54B0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBikeStateParked::VerifyLayout() {
    static_assert(sizeof(PhysicsBikeStateParked) == 4, "PhysicsBikeStateParked size mismatch");
    static_assert(alignof(PhysicsBikeStateParked) == 4, "PhysicsBikeStateParked align mismatch");
}

PhysicsBikeStateInAir::PhysicsBikeStateInAir() {}
PhysicsBikeStateInAir::~PhysicsBikeStateInAir() = default;
PhysicsStateType PhysicsBikeStateInAir::getType() const { return kPhysicsStateBikeInAir; }
void PhysicsBikeStateInAir::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateInAir::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateInAir::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6DD4F0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsBikeStateInAir::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5390(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBikeStateInAir::VerifyLayout() {
    static_assert(sizeof(PhysicsBikeStateInAir) == 4, "PhysicsBikeStateInAir size mismatch");
    static_assert(alignof(PhysicsBikeStateInAir) == 4, "PhysicsBikeStateInAir align mismatch");
}

PhysicsBikeStateFalling::PhysicsBikeStateFalling() {}
PhysicsBikeStateFalling::~PhysicsBikeStateFalling() = default;
PhysicsStateType PhysicsBikeStateFalling::getType() const { return kPhysicsStateBikeFalling; }
void PhysicsBikeStateFalling::enterState(PhysicsContext &ctx, PhysicsStateType fromState, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D4430(g4_ptr32(this), g4_ptr32(&ctx), static_cast<int>(fromState), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBikeStateFalling::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateFalling::update(PhysicsContext &, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBikeStateFalling::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5300(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBikeStateFalling::_cleanup() {}
void PhysicsBikeStateFalling::VerifyLayout() {
    static_assert(sizeof(PhysicsBikeStateFalling) == 4, "PhysicsBikeStateFalling size mismatch");
    static_assert(alignof(PhysicsBikeStateFalling) == 4, "PhysicsBikeStateFalling align mismatch");
}

// ============================================================================
// 21..24. Boat States (all 4 B)
// ============================================================================

PhysicsBoatStateOnGround::PhysicsBoatStateOnGround() {}
PhysicsBoatStateOnGround::~PhysicsBoatStateOnGround() = default;
PhysicsStateType PhysicsBoatStateOnGround::getType() const { return kPhysicsStateBoatOnGround; }
void PhysicsBoatStateOnGround::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateOnGround::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateOnGround::update(PhysicsContext &, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateOnGround::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5660(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBoatStateOnGround::VerifyLayout() {
    static_assert(sizeof(PhysicsBoatStateOnGround) == 4, "PhysicsBoatStateOnGround size mismatch");
    static_assert(alignof(PhysicsBoatStateOnGround) == 4, "PhysicsBoatStateOnGround align mismatch");
}

PhysicsBoatStateOnWater::PhysicsBoatStateOnWater() {}
PhysicsBoatStateOnWater::~PhysicsBoatStateOnWater() = default;
PhysicsStateType PhysicsBoatStateOnWater::getType() const { return kPhysicsStateBoatOnWater; }
void PhysicsBoatStateOnWater::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateOnWater::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateOnWater::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6DBCF0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsBoatStateOnWater::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D56F0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBoatStateOnWater::VerifyLayout() {
    static_assert(sizeof(PhysicsBoatStateOnWater) == 4, "PhysicsBoatStateOnWater size mismatch");
    static_assert(alignof(PhysicsBoatStateOnWater) == 4, "PhysicsBoatStateOnWater align mismatch");
}

PhysicsBoatStateInAir::PhysicsBoatStateInAir() {}
PhysicsBoatStateInAir::~PhysicsBoatStateInAir() = default;
PhysicsStateType PhysicsBoatStateInAir::getType() const { return kPhysicsStateBoatInAir; }
void PhysicsBoatStateInAir::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateInAir::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateInAir::update(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D7610(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), reinterpret_cast<float *>(&out));
}
void PhysicsBoatStateInAir::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D55D0(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBoatStateInAir::VerifyLayout() {
    static_assert(sizeof(PhysicsBoatStateInAir) == 4, "PhysicsBoatStateInAir size mismatch");
    static_assert(alignof(PhysicsBoatStateInAir) == 4, "PhysicsBoatStateInAir align mismatch");
}

PhysicsBoatStateFalling::PhysicsBoatStateFalling() {}
PhysicsBoatStateFalling::~PhysicsBoatStateFalling() = default;
PhysicsStateType PhysicsBoatStateFalling::getType() const { return kPhysicsStateBoatFalling; }
void PhysicsBoatStateFalling::enterState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateFalling::leaveState(PhysicsContext &, PhysicsStateType, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateFalling::update(PhysicsContext &, const PhysicsContextInput &, PhysicsContextOutput &) {}
void PhysicsBoatStateFalling::change(PhysicsContext &ctx, const PhysicsContextInput &in, PhysicsContextOutput &out) {
    sub_6D5540(g4_ptr32(this), g4_ptr32(&ctx), g4_ptr32(&in), g4_ptr32(&out));
}
void PhysicsBoatStateFalling::VerifyLayout() {
    static_assert(sizeof(PhysicsBoatStateFalling) == 4, "PhysicsBoatStateFalling size mismatch");
    static_assert(alignof(PhysicsBoatStateFalling) == 4, "PhysicsBoatStateFalling align mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20553E8, _ZTV28PhysicsCharacterStateJumping, 8); // [ZTV_PRIMARY] 0x20553e8
G4_BIND_VTABLE(off_2055428, _ZTV29PhysicsCharacterStateOnGround, 8); // [ZTV_PRIMARY] 0x2055428
G4_BIND_VTABLE(off_2055468, _ZTV28PhysicsCharacterStateInWater, 8); // [ZTV_PRIMARY] 0x2055468
G4_BIND_VTABLE(off_20554C8, _ZTV30PhysicsCharacterStateParachute, 8); // [ZTV_PRIMARY] 0x20554c8
G4_BIND_VTABLE(off_2055568, _ZTV30PhysicsCharacterStateSkydiving, 8); // [ZTV_PRIMARY] 0x2055568
G4_BIND_VTABLE(off_20555C8, _ZTV29PhysicsHelicopterStateFalling, 8); // [ZTV_PRIMARY] 0x20555c8
G4_BIND_VTABLE(off_2055608, _ZTV28PhysicsHelicopterStateFlying, 8); // [ZTV_PRIMARY] 0x2055608
G4_BIND_VTABLE(off_2055668, _ZTV30PhysicsHelicopterStateOnGround, 8); // [ZTV_PRIMARY] 0x2055668
G4_BIND_VTABLE(off_20556E8, _ZTV26PhysicsJetpackStateFalling, 8); // [ZTV_PRIMARY] 0x20556e8
G4_BIND_VTABLE(off_2055728, _ZTV25PhysicsJetpackStateFlying, 8); // [ZTV_PRIMARY] 0x2055728
G4_BIND_VTABLE(off_2055788, _ZTV27PhysicsJetpackStateOnGround, 8); // [ZTV_PRIMARY] 0x2055788
G4_BIND_VTABLE(off_2055848, _ZTV12PhysicsState, 8); // [ZTV_PRIMARY] 0x2055848
G4_BIND_VTABLE(off_2058B08, _ZTV27PhysicsAirplaneStateFalling, 8); // [ZTV_PRIMARY] 0x2058b08
G4_BIND_VTABLE(off_2058B48, _ZTV26PhysicsAirplaneStateFlying, 8); // [ZTV_PRIMARY] 0x2058b48
G4_BIND_VTABLE(off_2058BA8, _ZTV28PhysicsAirplaneStateOnGround, 8); // [ZTV_PRIMARY] 0x2058ba8
G4_BIND_VTABLE(off_2058C48, _ZTV23PhysicsBikeStateFalling, 8); // [ZTV_PRIMARY] 0x2058c48
G4_BIND_VTABLE(off_2058C88, _ZTV21PhysicsBikeStateInAir, 8); // [ZTV_PRIMARY] 0x2058c88
G4_BIND_VTABLE(off_2058CE8, _ZTV24PhysicsBikeStateOnGround, 8); // [ZTV_PRIMARY] 0x2058ce8
G4_BIND_VTABLE(off_2058D48, _ZTV22PhysicsBikeStateParked, 8); // [ZTV_PRIMARY] 0x2058d48
G4_BIND_VTABLE(off_2058DC8, _ZTV23PhysicsBoatStateFalling, 8); // [ZTV_PRIMARY] 0x2058dc8
G4_BIND_VTABLE(off_2058E08, _ZTV21PhysicsBoatStateInAir, 8); // [ZTV_PRIMARY] 0x2058e08
G4_BIND_VTABLE(off_2058E68, _ZTV24PhysicsBoatStateOnGround, 8); // [ZTV_PRIMARY] 0x2058e68
G4_BIND_VTABLE(off_2058EA8, _ZTV23PhysicsBoatStateOnWater, 8); // [ZTV_PRIMARY] 0x2058ea8
G4_BIND_VTABLE(off_2058F48, _ZTV29PhysicsCharacterStateClimbing, 8); // [ZTV_PRIMARY] 0x2058f48
G4_BIND_VTABLE(off_2058F88, _ZTV27PhysicsCharacterStateFlying, 8); // [ZTV_PRIMARY] 0x2058f88
G4_BIND_VTABLE(off_2058FC8, _ZTV26PhysicsCharacterStateInAir, 8); // [ZTV_PRIMARY] 0x2058fc8
// Bound 26 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
