#include "GrapherLegacyDecls.h"
#include "Game/IO/FileStream.h"
#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "savemanager/SaveManagerTypes.h"
#include "Game/Navigation/NavMeshManager.h"
#include "Game/Navigation/NavMeshAndPathFinding.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Persistence/Persistence.h"
#include "Game/Persistence/Preferences.h"
#include "Game/Persistence/SaveGame.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Navigation/TU08_NavMeshAndPlayerProfile.h"
#include <cstring>
#include <new>

namespace {

constexpr double kMetersToCm = 100.0;
constexpr float  kKmhToCmPerSec = 27.777779f;
constexpr float  kDegToRad = 0.017453292f;

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_6D41D0  (binary VA: 0x6d41d0)
// Original: PhysicsAirplaneStateFalling::getType() const
// ----------------------------------------------------------------------------
int sub_6D41D0()
{
  return kPhysicsStateAirplaneFalling;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4200  (binary VA: 0x6d4200)
// Original: PhysicsAirplaneStateFlying::getType() const
// ----------------------------------------------------------------------------
int sub_6D4200()
{
  return kPhysicsStateAirplaneFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4230  (binary VA: 0x6d4230)
// Original: PhysicsAirplaneStateFlyingInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4230(float *a1)
{
  auto *info = reinterpret_cast<PhysicsAirplaneStateFlyingInfo *>(a1);
  info->m_params04[0] = static_cast<float>(info->m_params04[0] * kMetersToCm);
  info->m_params04[1] = static_cast<float>(info->m_params04[1] * kMetersToCm);
  info->m_params04[2] = kKmhToCmPerSec * info->m_params04[2];
  info->m_params04[3] = static_cast<float>(info->m_params04[3] * kMetersToCm);
  info->m_params04[5] = static_cast<float>(info->m_params04[5] * kMetersToCm);
  info->m_params04[26] = static_cast<float>(info->m_params04[26] * kMetersToCm);
  info->m_params04[27] = static_cast<float>(kMetersToCm * info->m_params04[27]);
  info->m_params04[8] *= kDegToRad;
  info->m_params04[10] *= kDegToRad;
  info->m_params04[12] *= kDegToRad;
  info->m_params04[13] *= kDegToRad;
  info->m_params04[14] *= kDegToRad;
  info->m_params04[15] *= kDegToRad;
  info->m_params04[16] *= kDegToRad;
  info->m_params04[17] *= kDegToRad;
  info->m_params04[18] = kDegToRad * info->m_params04[18];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4330  (binary VA: 0x6d4330)
// Original: PhysicsAirplaneStateFlyingInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D4330(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateAirplaneFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4350  (binary VA: 0x6d4350)
// Original: PhysicsAirplaneStateOnGround::getType() const
// ----------------------------------------------------------------------------
int sub_6D4350()
{
  return kPhysicsStateAirplaneOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4380  (binary VA: 0x6d4380)
// Original: PhysicsAirplaneStateOnGroundInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4380(float *a1)
{
  auto *info = reinterpret_cast<PhysicsAirplaneStateOnGroundInfo *>(a1);
  info->m_params04[0] = static_cast<float>(info->m_params04[0] * kMetersToCm);
  info->m_params04[1] = static_cast<float>(info->m_params04[1] * kMetersToCm);
  info->m_params04[2] = static_cast<float>(info->m_params04[2] * kMetersToCm);
  info->m_params04[3] = static_cast<float>(info->m_params04[3] * kMetersToCm);
  info->m_params04[4] = static_cast<float>(info->m_params04[4] * kMetersToCm);
  info->m_params04[5] = static_cast<float>(kMetersToCm * info->m_params04[5]);
  info->m_params04[9] = kDegToRad * info->m_params04[9];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4400  (binary VA: 0x6d4400)
// Original: PhysicsAirplaneStateOnGroundInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D4400(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateAirplaneOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4420  (binary VA: 0x6d4420)
// Original: PhysicsBikeStateFalling::getType() const
// ----------------------------------------------------------------------------
int sub_6D4420()
{
  return kPhysicsStateBikeFalling;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4430  (binary VA: 0x6d4430)
// Original: PhysicsBikeStateFalling::enterState(...)
// ----------------------------------------------------------------------------
void *sub_6D4430(const void *a1, const void *a2, int a3, const void *a4, void *a5_raw)
{
  (void)a1; (void)a2; (void)a3; (void)a4;
  auto *out = static_cast<PhysicsBikeContextOutput *>(a5_raw);
  out->m_bikeFlag34 = true;
  return a5_raw;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4460  (binary VA: 0x6d4460)
// Original: PhysicsBikeStateInAir::getType() const
// ----------------------------------------------------------------------------
int sub_6D4460()
{
  return kPhysicsStateBikeInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4490  (binary VA: 0x6d4490)
// Original: PhysicsBikeStateInAirInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4490(float *a1)
{
  auto *info = reinterpret_cast<PhysicsBikeStateInAirInfo *>(a1);
  for (int i = 0; i < 9; ++i)
    info->m_params04[i] *= kDegToRad;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4530  (binary VA: 0x6d4530)
// Original: PhysicsBikeStateInAirInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D4530(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateBikeInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4550  (binary VA: 0x6d4550)
// Original: PhysicsBikeStateOnGround::getType() const
// ----------------------------------------------------------------------------
int sub_6D4550()
{
  return kPhysicsStateBikeOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4580  (binary VA: 0x6d4580)
// Original: PhysicsBikeStateOnGroundInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4580(float *a1)
{
  auto *info = reinterpret_cast<PhysicsBikeStateOnGroundInfo *>(a1);
  info->m_params04[0] = static_cast<float>(info->m_params04[0] * kMetersToCm);
  info->m_params04[1] = static_cast<float>(info->m_params04[1] * kMetersToCm);
  info->m_params04[4] = static_cast<float>(info->m_params04[4] * kMetersToCm);
  info->m_params04[9] = static_cast<float>(kMetersToCm * info->m_params04[9]);
  info->m_params04[17] = static_cast<float>(info->m_params04[17] * kMetersToCm);
  info->m_params04[18] = static_cast<float>(info->m_params04[18] * kMetersToCm);
  info->m_params04[2] *= kDegToRad;
  info->m_params04[3] *= kDegToRad;
  info->m_params04[5] *= kDegToRad;
  info->m_params04[6] *= kDegToRad;
  info->m_params04[7] *= kDegToRad;
  info->m_params04[8] *= kDegToRad;
  info->m_params04[10] *= kDegToRad;
  info->m_params04[11] *= kDegToRad;
  info->m_params04[12] *= kDegToRad;
  info->m_params04[13] *= kDegToRad;
  info->m_params04[14] *= kDegToRad;
  info->m_params04[15] = kDegToRad * info->m_params04[15];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46A0  (binary VA: 0x6d46a0)
// Original: PhysicsBikeStateOnGroundInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D46A0(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateBikeOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46C0  (binary VA: 0x6d46c0)
// Original: PhysicsBikeStateParked::getType() const
// ----------------------------------------------------------------------------
int sub_6D46C0()
{
  return kPhysicsStateBikeParked;
}

// ----------------------------------------------------------------------------
// Function: sub_6D46F0  (binary VA: 0x6d46f0)
// Original: PhysicsBikeStateParked::update(...)
// ----------------------------------------------------------------------------
uint32_t * sub_6D46F0(const void *a1, const void *a2, const void *a3, uint32_t *a4)
{
  (void)a1; (void)a2; (void)a3;
  auto *out = reinterpret_cast<PhysicsContextOutput *>(a4);
  out->m_angularVel = { 0.0f, 0.0f, 0.0f };
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4700  (binary VA: 0x6d4700)
// Original: PhysicsBoatStateFalling::getType() const
// ----------------------------------------------------------------------------
int sub_6D4700()
{
  return kPhysicsStateBoatFalling;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4740  (binary VA: 0x6d4740)
// Original: PhysicsBoatStateInAir::getType() const
// ----------------------------------------------------------------------------
int sub_6D4740()
{
  return kPhysicsStateBoatInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4770  (binary VA: 0x6d4770)
// Original: PhysicsBoatStateInAirInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4770(float *a1)
{
  auto *info = reinterpret_cast<PhysicsBoatStateInAirInfo *>(a1);
  for (int i = 0; i < 7; ++i)
    info->m_params04[i] *= kDegToRad;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D47F0  (binary VA: 0x6d47f0)
// Original: PhysicsBoatStateInAirInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D47F0(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateBoatInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4810  (binary VA: 0x6d4810)
// Original: PhysicsBoatStateOnGround::getType() const
// ----------------------------------------------------------------------------
int sub_6D4810()
{
  return kPhysicsStateBoatOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4850  (binary VA: 0x6d4850)
// Original: PhysicsBoatStateOnWater::getType() const
// ----------------------------------------------------------------------------
int sub_6D4850()
{
  return kPhysicsStateBoatOnWater;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4880  (binary VA: 0x6d4880)
// Original: PhysicsBoatStateOnWaterInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
float * sub_6D4880(float *a1)
{
  auto *info = reinterpret_cast<PhysicsBoatStateOnWaterInfo *>(a1);
  info->m_params04[0] = kKmhToCmPerSec * info->m_params04[0];
  info->m_params04[1] = static_cast<float>(info->m_params04[1] * kMetersToCm);
  info->m_params04[2] = static_cast<float>(info->m_params04[2] * kMetersToCm);
  info->m_params04[5] = static_cast<float>(info->m_params04[5] * kMetersToCm);
  info->m_params04[15] = static_cast<float>(kMetersToCm * info->m_params04[15]);
  info->m_params04[3] *= kDegToRad;
  info->m_params04[4] *= kDegToRad;
  info->m_params04[6] *= kDegToRad;
  info->m_params04[7] *= kDegToRad;
  info->m_params04[8] *= kDegToRad;
  info->m_params04[9] = kDegToRad * info->m_params04[9];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4940  (binary VA: 0x6d4940)
// Original: PhysicsBoatStateOnWaterInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D4940(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateBoatOnWater;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4960  (binary VA: 0x6d4960)
// Original: PhysicsCharacterStateClimbing::getType() const
// ----------------------------------------------------------------------------
int sub_6D4960()
{
  return kPhysicsStateCharacterClimbing;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4970  (binary VA: 0x6d4970)
// Original: PhysicsCharacterStateClimbing::update(...)
// ----------------------------------------------------------------------------
uint32_t * sub_6D4970(const void *a1, const void *a2, uint32_t *a3, uint32_t *a4)
{
  (void)a1; (void)a2;
  const auto *in = reinterpret_cast<const PhysicsCharacterContextInput *>(a3);
  auto *out = reinterpret_cast<PhysicsCharacterContextOutput *>(a4);
  std::memcpy(out->m_charOut1C, &in->m_inputVecs08[0], sizeof(out->m_charOut1C));
  out->m_linearVel = { in->m_charIn8C[0], in->m_charIn8C[1], in->m_charIn8C[2] };
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D49B0  (binary VA: 0x6d49b0)
// Original: PhysicsCharacterStateFlying::getType() const
// ----------------------------------------------------------------------------
int sub_6D49B0()
{
  return kPhysicsStateCharacterFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6D49C0  (binary VA: 0x6d49c0)
// Original: PhysicsCharacterStateFlying::update(...)
// ----------------------------------------------------------------------------
uint32_t * sub_6D49C0(const void *a1, const void *a2, uint32_t *a3, uint32_t *a4)
{
  (void)a1; (void)a2;
  const auto *in = reinterpret_cast<const PhysicsCharacterContextInput *>(a3);
  auto *out = reinterpret_cast<PhysicsCharacterContextOutput *>(a4);
  std::memcpy(out->m_charOut1C, &in->m_inputVecs08[0], sizeof(out->m_charOut1C));
  out->m_linearVel = { in->m_charIn8C[0], in->m_charIn8C[1], in->m_charIn8C[2] };
  return a4;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A00  (binary VA: 0x6d4a00)
// Original: PhysicsCharacterStateInAir::getType() const
// ----------------------------------------------------------------------------
int sub_6D4A00()
{
  return kPhysicsStateCharacterInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A30  (binary VA: 0x6d4a30)
// Original: PhysicsCharacterStateInAirInfo::setupToGameUnits()
// ----------------------------------------------------------------------------
void sub_6D4A30()
{
}

// ----------------------------------------------------------------------------
// Function: sub_6D4A40  (binary VA: 0x6d4a40)
// Original: PhysicsCharacterStateInAirInfo::isValid() const
// ----------------------------------------------------------------------------
bool sub_6D4A40(int a1)
{
  return reinterpret_cast<const PhysicsStateInfo *>(static_cast<uintptr_t>(a1))->getStateType() == kPhysicsStateCharacterInAir;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D00  (binary VA: 0x6d4d00)
// Original: PhysicsCharacterStateFlying::leaveState(...)
// ----------------------------------------------------------------------------
int sub_6D4D00(const void *a1_raw, void *a2_ptr)
{
  const auto *state = static_cast<const PhysicsCharacterStateFlying *>(a1_raw);
  return sub_6C1940(static_cast<int>(reinterpret_cast<uintptr_t>(a2_ptr)), state->m_savedFlag40 ? 1 : 0);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D30  (binary VA: 0x6d4d30)
// Original: PhysicsCharacterStateFlying::enterState(...)
// ----------------------------------------------------------------------------
int sub_6D4D30(void *a1_raw, void *a2_ptr)
{
  auto *state = static_cast<PhysicsCharacterStateFlying *>(a1_raw);
  const auto *ctx = static_cast<const PhysicsCharacterContext *>(a2_ptr);
  state->m_savedFlag40 = ctx->m_charCtxFlag28;
  return sub_6C1940(static_cast<int>(reinterpret_cast<uintptr_t>(a2_ptr)), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4D70  (binary VA: 0x6d4d70)
// Original: sub_6D4D70
// ----------------------------------------------------------------------------
int sub_6D4D70()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4DA0  (binary VA: 0x6d4da0)
// Original: sub_6D4DA0
// ----------------------------------------------------------------------------
int sub_6D4DA0()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4DD0  (binary VA: 0x6d4dd0)
// Original: sub_6D4DD0
// ----------------------------------------------------------------------------
int sub_6D4DD0()
{
  return sub_6BA910();
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E00  (binary VA: 0x6d4e00)
// Original: sub_6D4E00
// ----------------------------------------------------------------------------
int sub_6D4E00(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E40  (binary VA: 0x6d4e40)
// Original: sub_6D4E40
// ----------------------------------------------------------------------------
int sub_6D4E40(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4E80  (binary VA: 0x6d4e80)
// Original: sub_6D4E80
// ----------------------------------------------------------------------------
int sub_6D4E80(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return sub_6BC890(a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4EC0  (binary VA: 0x6d4ec0)
// Original: sub_6D4EC0
// ----------------------------------------------------------------------------
int sub_6D4EC0(uint32_t *a1, int a2, int a3, int a4)
{
  return sub_6BA880(a1, a2, (const void *)(uintptr_t)a3, (void *)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F00  (binary VA: 0x6d4f00)
// Original: sub_6D4F00
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F00(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContext *>(a1)->PhysicsBoatContext::~PhysicsBoatContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F30  (binary VA: 0x6d4f30)
// Original: sub_6D4F30
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F30(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContext *>(a1)->PhysicsBikeContext::~PhysicsBikeContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F60  (binary VA: 0x6d4f60)
// Original: sub_6D4F60
// ----------------------------------------------------------------------------
uint32_t * sub_6D4F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContext *>(a1)->PhysicsAirplaneContext::~PhysicsAirplaneContext();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D4F90  (binary VA: 0x6d4f90)
// Original: PhysicsAirplaneStateFalling::update(...)
// ----------------------------------------------------------------------------
int sub_6D4F90(const void *a1, const void *a2, const void *a3_ptr, float *a4)
{
  (void)a1; (void)a2;
  const auto *in = static_cast<const PhysicsAirplaneContextInput *>(a3_ptr);
  auto *out = reinterpret_cast<PhysicsContextOutput *>(a4);

  float aeroImpulse[8];
  sub_6627B0(aeroImpulse);
  const int result = sub_661830(
      static_cast<uint32_t **>(in->m_aeroData8C),
      const_cast<float *>(&in->m_inputVecs08[6]),
      static_cast<int>(reinterpret_cast<uintptr_t>(in->m_airControlsA8)),
      aeroImpulse);
  if (!in->m_flag81)
  {
    out->m_linearVel.x += aeroImpulse[0];
    out->m_linearVel.y += aeroImpulse[1];
    out->m_linearVel.z += aeroImpulse[2];
    out->m_angularVel.x += aeroImpulse[3];
    out->m_angularVel.y += aeroImpulse[4];
    out->m_angularVel.z += aeroImpulse[5];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5150  (binary VA: 0x6d5150)
// Original: PhysicsAirplaneStateFalling::change(...)
// ----------------------------------------------------------------------------
int sub_6D5150(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateAirplaneOnGround:
    case kPhysicsStateAirplaneFlying:
    case kPhysicsStateHelicopterFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D51E0  (binary VA: 0x6d51e0)
// Original: PhysicsAirplaneStateFlying::change(...)
// ----------------------------------------------------------------------------
int sub_6D51E0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateAirplaneOnGround:
    case kPhysicsStateAirplaneFalling:
    case kPhysicsStateHelicopterFlying:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5270  (binary VA: 0x6d5270)
// Original: PhysicsAirplaneStateOnGround::change(...)
// ----------------------------------------------------------------------------
int sub_6D5270(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateAirplaneFlying:
    case kPhysicsStateAirplaneFalling:
    case kPhysicsStateHelicopterOnGround:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5300  (binary VA: 0x6d5300)
// Original: PhysicsBikeStateFalling::change(...)
// ----------------------------------------------------------------------------
int sub_6D5300(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBikeOnGround:
    case kPhysicsStateBikeParked:
    case kPhysicsStateBikeInAir:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5390  (binary VA: 0x6d5390)
// Original: PhysicsBikeStateInAir::change(...)
// ----------------------------------------------------------------------------
int sub_6D5390(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBikeOnGround:
    case kPhysicsStateBikeParked:
    case kPhysicsStateBikeFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5420  (binary VA: 0x6d5420)
// Original: PhysicsBikeStateOnGround::change(...)
// ----------------------------------------------------------------------------
int sub_6D5420(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBikeParked:
    case kPhysicsStateBikeInAir:
    case kPhysicsStateBikeFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D54B0  (binary VA: 0x6d54b0)
// Original: PhysicsBikeStateParked::change(...)
// ----------------------------------------------------------------------------
int sub_6D54B0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBikeOnGround:
    case kPhysicsStateBikeInAir:
    case kPhysicsStateBikeFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5540  (binary VA: 0x6d5540)
// Original: PhysicsBoatStateFalling::change(...)
// ----------------------------------------------------------------------------
int sub_6D5540(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBoatOnGround:
    case kPhysicsStateBoatOnWater:
    case kPhysicsStateBoatInAir:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D55D0  (binary VA: 0x6d55d0)
// Original: PhysicsBoatStateInAir::change(...)
// ----------------------------------------------------------------------------
int sub_6D55D0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBoatOnGround:
    case kPhysicsStateBoatOnWater:
    case kPhysicsStateBoatFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5660  (binary VA: 0x6d5660)
// Original: PhysicsBoatStateOnGround::change(...)
// ----------------------------------------------------------------------------
int sub_6D5660(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBoatOnWater:
    case kPhysicsStateBoatInAir:
    case kPhysicsStateBoatFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D56F0  (binary VA: 0x6d56f0)
// Original: PhysicsBoatStateOnWater::change(...)
// ----------------------------------------------------------------------------
int sub_6D56F0(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateBoatOnGround:
    case kPhysicsStateBoatInAir:
    case kPhysicsStateBoatFalling:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5780  (binary VA: 0x6d5780)
// Original: PhysicsCharacterStateInAir::change(...)
// ----------------------------------------------------------------------------
int sub_6D5780(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsCharacterContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateCharacterInWater:
    case kPhysicsStateCharacterSkydiving:
    case kPhysicsStateCharacterParachute:
    case kPhysicsStateCharacterClimbing:
    case kPhysicsStateCharacterFlying:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      break;
  }
  if (in->m_charMode98 != 0u)
  {
    ctx->setState(kPhysicsStateCharacterOnGround, *in, *out);
    return 0;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5890  (binary VA: 0x6d5890)
// Original: PhysicsCharacterStateFlying::change(...)
// ----------------------------------------------------------------------------
int sub_6D5890(const void *a1, void *a2, const void *a3_raw, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_raw);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  switch (in->m_stateType)
  {
    case kPhysicsStateCharacterOnGround:
    case kPhysicsStateCharacterInWater:
    case kPhysicsStateCharacterInAir:
    case kPhysicsStateCharacterSkydiving:
    case kPhysicsStateCharacterParachute:
      ctx->setState(in->m_stateType, *in, *out);
      return 0;
    default:
      return static_cast<int>(in->m_stateType);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6D5970  (binary VA: 0x6d5970)
// Original: PhysicsAirplaneContextInput::isValid() const
// ----------------------------------------------------------------------------
int sub_6D5970(uint32_t *a1)
{
  return reinterpret_cast<const PhysicsAirplaneContextInput *>(a1)->PhysicsAirplaneContextInput::isValid() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D59B0  (binary VA: 0x6d59b0)
// Original: PhysicsBoatContextInput::isValid() const
// ----------------------------------------------------------------------------
int sub_6D59B0(int a1)
{
  return reinterpret_cast<const PhysicsBoatContextInput *>(static_cast<uintptr_t>(a1))->PhysicsBoatContextInput::isValid() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5A00  (binary VA: 0x6d5a00)
// Original: PhysicsBikeContextInput::isValid() const
// ----------------------------------------------------------------------------
int sub_6D5A00(int a1)
{
  return reinterpret_cast<const PhysicsBikeContextInput *>(static_cast<uintptr_t>(a1))->PhysicsBikeContextInput::isValid() ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D5F60  (binary VA: 0x6d5f60)
// Original: sub_6D5F60
// ----------------------------------------------------------------------------
void sub_6D5F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContext *>(a1)->PhysicsAirplaneContext::~PhysicsAirplaneContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D5FA0  (binary VA: 0x6d5fa0)
// Original: sub_6D5FA0
// ----------------------------------------------------------------------------
void sub_6D5FA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContext *>(a1)->PhysicsBoatContext::~PhysicsBoatContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D5FE0  (binary VA: 0x6d5fe0)
// Original: sub_6D5FE0
// ----------------------------------------------------------------------------
void sub_6D5FE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContext *>(a1)->PhysicsBikeContext::~PhysicsBikeContext();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D68E0  (binary VA: 0x6d68e0)
// Original: PhysicsCharacterStateClimbing::change(...)
// ----------------------------------------------------------------------------
int sub_6D68E0(const void *a1, void *a2, const void *a3_ptr, void *a4)
{
  (void)a1;
  auto *ctx = static_cast<PhysicsContext *>(a2);
  const auto *in = static_cast<const PhysicsContextInput *>(a3_ptr);
  auto *out = static_cast<PhysicsContextOutput *>(a4);
  if (in->m_stateType != kPhysicsStateCharacterClimbing)
  {
    ctx->setState(kPhysicsStateCharacterInAir, *in, *out);
    return 0;
  }
  return static_cast<int>(reinterpret_cast<uintptr_t>(a3_ptr));
}

// ----------------------------------------------------------------------------
// Function: sub_6D6B80  (binary VA: 0x6d6b80)
// Original: PhysicsBoatContext::setState(...)
// ----------------------------------------------------------------------------
int sub_6D6B80(uint32_t *a1, int a2, float *a3, float *a4)
{
  const int result = sub_6BA880(a1, a2, a3, a4);
  const auto *in = reinterpret_cast<const PhysicsContextInput *>(a3);
  auto *out = reinterpret_cast<PhysicsBoatContextOutput *>(a4);

  const float vx = in->m_inputVecs08[3];
  const float vy = in->m_inputVecs08[4];
  const float vz = in->m_inputVecs08[5];
  const float *m = in->m_transform.m;
  out->m_boatOut1C[6] = ((m[1] * vy) + (m[0] * vx)) + (m[2] * vz);
  out->m_boatOut1C[7] = ((m[5] * vy) + (m[4] * vx)) + (m[6] * vz);
  out->m_boatOut1C[8] = ((vy * m[9]) + (vx * m[8])) + (vz * m[10]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D6C60  (binary VA: 0x6d6c60)
// Original: PhysicsBikeContext::setState(...)
// ----------------------------------------------------------------------------
int sub_6D6C60(uint32_t *a1, int a2, float *a3, float *a4)
{
  const int result = sub_6BA880(a1, a2, a3, a4);
  const auto *in = reinterpret_cast<const PhysicsContextInput *>(a3);
  auto *out = reinterpret_cast<PhysicsBikeContextOutput *>(a4);

  const float vx = in->m_inputVecs08[3];
  const float vy = in->m_inputVecs08[4];
  const float vz = in->m_inputVecs08[5];
  const float *m = in->m_transform.m;
  out->m_bikeOut1C[3] = ((m[1] * vy) + (m[0] * vx)) + (m[2] * vz);
  out->m_bikeOut1C[4] = ((m[5] * vy) + (m[4] * vx)) + (m[6] * vz);
  out->m_bikeOut1C[5] = ((vy * m[9]) + (vx * m[8])) + (vz * m[10]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7610  (binary VA: 0x6d7610)
// Original: sub_6D7610
// ----------------------------------------------------------------------------
int sub_6D7610(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float *v5;
  float v6; // xmm0_4
  double v7; // xmm4_8
  float v8; // xmm2_4
  float v9; // xmm0_4
  int64_t v10; // xmm2_8
  __m128 v11;
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm6_4
  float v17; // xmm0_4
  double v18; // xmm5_8
  double v19; // xmm6_8
  float v20; // xmm5_4
  unsigned int v21; // xmm5_4
  float v22;
  float v23;
  float v24; // xmm2_4
  float v25; // xmm6_4
  float v26; // xmm5_4
  float v27; // xmm2_4
  float v28; // xmm7_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  union { alignas(8) double v33; double v34; };
  float v35;
  float v36;
  double v37;
  int v38;
  float v39;
  float v40;
  alignas(16) unsigned int v41;
  alignas(8) unsigned int v42;
  float v43;
  alignas(16) float v44[4];
  alignas(16) float v45[55];

  result = sub_6634F0((int)(uintptr_t)(v45), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 != nullptr )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      v6 = **(float **)(a3 + 136);
      v7 = -1.0;
      if ( v6 >= 0.0 )
        v7 = 1.0;
      v38 = *(uint32_t *)(a3 + 136);
      v33 = pow(fabs(v6), 1.6180000305175781);
      v41 = *(uint32_t *)(v38 + 8);
      v8 = v33 * v7;
      v39 = v8;
      sub_662870((float *)&v41, -1.5707964f);
      v9 = *(float *)(*(uint32_t *)(a3 + 136) + 12);
      *(double *)&v10 = -1.0;
      if ( v9 >= 0.0 )
        *(double *)&v10 = 1.0;
      v37 = *(double *)&v10;
      v34 = pow(fabs(v9), 1.6180000305175781);
      v11 = _mm_cmple_ss(G4_BITCAST<__m128>(v41), g4_m128_u32(dword_1C7B854));
      v12 = v34 * v37;
      v13 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v11, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v11, 0) & 0x3F800000) * v12;
      v14 = v45[38];
      v40 = v45[39];
      v15 = v45[40];
      if ( v13 <= -0.000001f )
        v16 = v5[6];
      else
        v16 = v5[7];
      v17 = *(float *)(a3 + 140);
      v35 = (float)((float)(*(float *)(a3 + 32) * v17) * v13) * v16;
      v36 = (float)((float)(v17 * v5[1]) * *(float *)(a3 + 32)) * (float)-v39;
      v18 = cos(*(float *)LODWORD(v45[35])) * (float)((float)-v39 * v5[2]);
      v19 = -1.0;
      if ( (float)((float)((float)(v45[1] * v45[17]) + (float)(v45[0] * v45[16])) + (float)(v45[2] * v45[18])) >= 0.0 )
        v19 = 1.0;
      v20 = v18 * v19;
      *(float *)&v21 = v20 - *(float *)LODWORD(v45[36]);
      v22 = *(float *)(a3 + 144);
      v43 = 0.0;
      v44[0] = v22;
      v44[1] = v5[3];
      v44[2] = v5[4];
      v23 = v5[5];
      v42 = v21;
      v44[3] = v23;
      sub_6629D0((float *)(a3 + 32), &v42, v44, &v43, 0);
      result = (int)(uintptr_t)(a4);
      v24 = (float)(v40 + v43) - *(float *)(a3 + 144);
      a4[13] = v14;
      a4[14] = v24;
      a4[15] = v15;
      v25 = (float)((float)(*(float *)(a3 + 84) * v24) + (float)(*(float *)(a3 + 68) * v14))
          + (float)(*(float *)(a3 + 100) * v15);
      v26 = (float)(*(float *)(a3 + 88) * v24) + (float)(*(float *)(a3 + 72) * v14);
      v27 = (float)(v24 * *(float *)(a3 + 80)) + (float)(v14 * *(float *)(a3 + 64));
      v28 = *(float *)(a3 + 104) * v15;
      v29 = v15 * *(float *)(a3 + 96);
      a4[5] = v25;
      a4[6] = v26 + v28;
      a4[4] = v27 + v29;
      v30 = v36 * *(float *)(a3 + 96);
      v31 = v35 * *(float *)(a3 + 64);
      v32 = (float)(*(float *)(a3 + 72) * v35) + (float)(*(float *)(a3 + 104) * v36);
      a4[11] = (float)(*(float *)(a3 + 68) * v35) + (float)(*(float *)(a3 + 100) * v36);
      a4[12] = v32;
      a4[10] = v31 + v30;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D7AA0  (binary VA: 0x6d7aa0)
// Original: sub_6D7AA0
// ----------------------------------------------------------------------------
int sub_6D7AA0(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float *v5;
  float *v6;
  __m128 v7;
  __m128 v8;
  float v9; // xmm2_4
  __m128 v10;
  float v11; // xmm6_4
  __m128 v12;
  int v13;
  float v14; // xmm6_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  __m128 v17;
  __m128 v18;
  __m128 v19;
  __m128 v20;
  float v21; // xmm6_4
  float v22; // xmm3_4
  float v23; // xmm5_4
  float v24; // xmm6_4
  float v25; // xmm7_4
  float v26; // xmm5_4
  __m128 v27;
  __m128 v28;
  float v29; // xmm6_4
  __m128 v30;
  __m128 v31;
  __m128 v32;
  __m128 v33;
  float v34; // xmm5_4
  bool v35;
  float v36; // xmm5_4
  float v37; // xmm0_4
  float v38; // xmm1_4
  float v39; // xmm4_4
  float v40; // xmm2_4
  float v41; // xmm0_4
  float v42; // xmm4_4
  float v43; // xmm5_4
  float v44; // xmm0_4
  float v45; // xmm2_4
  float v46; // xmm3_4
  float v47; // xmm1_4
  float v48; // xmm0_4
  float v49; // xmm2_4
  float v50; // xmm5_4
  float v51; // xmm5_4
  float v52; // xmm4_4
  __m128 v53;
  double v54;
  float v55;
  float v56;
  float *v57;
  float v58;
  union { uint32_t v59; float v60; };
  union { int32_t v61; float v62; };
  float v63;
  float v64;
  union { int v65; float v66; float v67; float v68; };
  int v69;
  union { int v70; float v71; char v72; };
  union { unsigned int v73; float v74; float v75; float v76; };
  float v77;
  alignas(8) int32_t v78;
  float v79;
  alignas(16) float v80[4];
  alignas(16) float v81[55];

  result = sub_6634F0((int)(uintptr_t)(v81), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(float **)(a3 + 132);
  if ( v5 == nullptr )
    return result;
  result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
  if ( (uint8_t)result == 0 )
    return result;
  *(uint32_t *)LODWORD(v81[42]) = *(uint32_t *)(a3 + 160);
  v6 = *(float **)(a3 + 136);
  v58 = *v6;
  v77 = v6[2];
  sub_662870(&v77, -1.5707964f);
  v69 = *(uint32_t *)(a3 + 136);
  v54 = cos(v77);
g4_m128_raw(v8) = *(uint64_t *)&v54;
  *(double *)g4_m128_ptr<uint64_t>(v8) = v54 * *(float *)(v69 + 12);
g4_m128_lane<int32_t>(v7, 0) = 0;
  v64 = v81[38];
g4_m128_lane<float>(v8, 0) = *(double *)g4_m128_ptr<uint64_t>(v8);
  v9 = v81[39];
  v63 = v81[40];
  if (g4_m128_lane<float>(v8, 0) < 0.0 )
  {
    v11 = -1.0;
g4_m128_raw(v10) = 0x3F800000u;
  }
  else
  {
g4_m128_raw(v10) = 0x3F800000u;
    v11 = 1.0;
  }
  v12 = _mm_and_ps(v8, g4_m128_u32(0x7FFFFFFFu));
g4_m128_lane<float>(v12, 0) = (float)(fminf(fmaxf(g4_m128_lane<float>(v12, 0) - *(float *)(a3 + 148), 0.0),g4_m128_lane<float>(v10, 0)) * v11)
                  / (float)(g4_m128_lane<float>(v10, 0) - *(float *)(a3 + 148));
  if (g4_m128_lane<float>(v12, 0) <= -0.000001f )
  {
    v70 = 0;
    v73 = 0;
    v13 = 0;
LABEL_7:
    v14 = v5[v13 + 11];
    result = LODWORD(v81[47]);
    if ( (float)(*(float *)LODWORD(v81[47]) + v5[10]) < 0.000001f )
    {
      v50 = *(float *)(v69 + 4);
      if ( v13 == 0 )
        v50 = -v50;
      v15 = (float)((float)(fminf(fmaxf(v50, 0.0),g4_m128_lane<float>(v10, 0)) +g4_m128_lane<float>(v10, 0)) * 0.5) * v14;
    }
    else
    {
      v15 = 0.0;
      v65 = *(uint32_t *)(a3 + 172);
      if ( ((int32_t)(*(uint32_t *)(a3 + 176) - v65)) >> 3 > v73 )
      {
        v16 =g4_m128_lane<float>(v10, 0) - fminf(fmaxf(*(float *)(v70 + v65) / *(float *)(v70 + v65 + 4), 0.0),g4_m128_lane<float>(v10, 0));
        v15 = fminf(fmaxf(v16 + v16, 0.0),g4_m128_lane<float>(v10, 0)) * v14;
      }
    }
    v74 = fabs(*(float *)LODWORD(v81[35]));
    if ( v74 > v5[v13 + 13]
      && (v17 = _mm_cmplt_ss(v12, v7),
          v61 =g4_m128_lane<int32_t>(v17, 0),
          v59 =g4_m128_lane<uint32_t>(_mm_andnot_ps(v17, v10), 0),
          LODWORD(v66) = v59 |g4_m128_lane<int32_t>(v17, 0) & 0xBF800000,
          v18 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[35])), v7),
          v66 == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v18, v10), 0) |g4_m128_lane<int32_t>(v18, 0) & 0xBF800000)) )
    {
      v19 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[41])), v7);
      v75 = fminf(fmaxf((float)(v74 - v5[v13 + 13]) / v5[v13 + 15], 0.0),g4_m128_lane<float>(v10, 0));
      v71 = *(float *)(a3 + 32);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v19, v10), 0)) |g4_m128_lane<int32_t>(v19, 0) & 0xBF800000) == COERCE_FLOAT(v59 | v61 & 0xBF800000) )
        v67 = (float)(*(float *)LODWORD(v81[41]) / v71) * 0.8f;
      else
        v67 = 0.0;
      v20 = _mm_cmplt_ss(v12, v7);
      v15 = (float)(v15 * (float)(g4_m128_lane<float>(v10, 0) - v75))
          - (float)((float)((float)(COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v20, v10), 0) |g4_m128_lane<int32_t>(v20, 0) & 0xBF800000)
                                  * v67)
                          + (float)(0.1f * v15))
                  * v75);
    }
    else
    {
      v71 = *(float *)(a3 + 32);
    }
    v21 = *(float *)(a3 + 140);
    v76 = 0.0;
    v22 = (float)((float)(g4_m128_lane<float>(v12, 0) * v21) * v15) * v71;
    if ( v13 == 1 )
      v76 = (float)((float)-*(float *)LODWORD(v81[43]) * (float)(v21 * 10.0)) * v71;
    goto LABEL_19;
  }
  if (g4_m128_lane<float>(v12, 0) >= 0.000001f )
  {
    v70 = 8;
    v73 = 1;
    v13 = 1;
    goto LABEL_7;
  }
  result = LODWORD(v81[47]);
  v22 = 0.0;
  v76 = 0.0;
LABEL_19:
  if ( *(uint8_t *)(a3 + 168) != 0 || *(uint8_t *)(v69 + 36) == 0 )
  {
    v23 = *(float *)(a3 + 152) + -1.0;
    v24 = v5[8];
    v25 = v5[7];
    v80[0] = *(float *)LODWORD(v81[42]);
    v80[1] = v5[6];
    v68 = v24;
    v26 = (float)(v23 * fabs(v58)) +g4_m128_lane<float>(v10, 0);
    v62 = v5[4];
    v80[2] = v25 * v26;
    v80[3] = v26 * v24;
    v60 = v25 * v26;
    v57 = (float *)LODWORD(v81[42]);
    v55 = v81[39];
    v56 = fmaxf(fabs(*(float *)result) / v5[5], 0.0);
g4_m128_raw(v28) = LODWORD(v56);
g4_m128_lane<int32_t>(v27, 0) = 0;
    *(double *)g4_m128_ptr<uint64_t>(v28) = (float)((float)((float)(fminf(v56,g4_m128_lane<float>(v10, 0)) * (float)(v62 - v5[3])) + v5[3])
                                    * fminf(fmaxf((float)-v58 * *(float *)(a3 + 152), -1.0),g4_m128_lane<float>(v10, 0)))
                            * cos(*(float *)LODWORD(v81[35]));
g4_m128_lane<float>(v28, 0) = *(double *)g4_m128_ptr<uint64_t>(v28);
g4_m128_lane<float>(v28, 0) =g4_m128_lane<float>(v28, 0) - *(float *)LODWORD(v81[36]);
    v78 =g4_m128_lane<int32_t>(v28, 0);
    v29 = fabs(g4_m128_lane<float>(v28, 0));
    if ( fabs(*v57) < 0.08726646f
      || v29 < 0.13962634f
      || (v30 = _mm_cmplt_ss(v28, v27),
          v31 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v57), v27),
          COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v30,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0)) |g4_m128_lane<int32_t>(v30, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v31,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v31, 0) & 0xBF800000)) )
    {
      v72 = 0;
    }
    else
    {
      v72 = 1;
      v80[3] = v60;
    }
    if ( v29 >= 0.000001f
      && (float)(fabs(*(float *)LODWORD(v81[36])) - v5[3]) >= 0.000001f
      && (v32 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v81[36])), v27),
          v33 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v57), v27),
          LODWORD(v34) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v33,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v33, 0) & 0xBF800000,
          COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v32,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v32, 0) & 0xBF800000) == v34)
      && fabs(v58) >= 0.500001f )
    {
      v53 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v58)), v27);
      v35 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v53,g4_m128_lane<uint32_t>(G4_BITCAST<__m128>(v10), 0)), 0) |g4_m128_lane<int32_t>(v53, 0) & 0xBF800000) == v34;
    }
    else
    {
      v35 = false;
    }
    if ( v72 == 0 && v35 )
    {
      v36 = fminf(fmaxf((float)(fabs(*(float *)LODWORD(v81[36])) - v5[3]) / (float)(v62 - v5[3]), 0.0),g4_m128_lane<float>(v10, 0));
      v80[3] = (float)((float)(g4_m128_lane<float>(v10, 0) - v36) * v68) + (float)(v36 * v5[9]);
    }
    v79 = 0.0;
    sub_6629D0((float *)(a3 + 32), (unsigned int *)&v78, v80, &v79, 0);
    v9 = (float)(v55 + (float)(0.99f * v79)) - *(float *)LODWORD(v81[42]);
    result = LODWORD(v81[47]);
  }
  v37 = v5[2];
  if ( (float)(*(float *)result - v37) >= 0.000001f )
  {
    v51 = v81[44];
    v52 = v81[46];
    a4[1] = (float)((float)(*(float *)(a3 + 80) * v37) + (float)(*(float *)(a3 + 64) * v81[44]))
          + (float)(*(float *)(a3 + 96) * v81[46]);
    a4[2] = (float)((float)(*(float *)(a3 + 84) * v37) + (float)(*(float *)(a3 + 68) * v51))
          + (float)(*(float *)(a3 + 100) * v52);
    a4[3] = (float)((float)(v37 * *(float *)(a3 + 88)) + (float)(v51 * *(float *)(a3 + 72)))
          + (float)(v52 * *(float *)(a3 + 104));
  }
  a4[12] = v63;
  a4[10] = v64;
  a4[11] = v9;
  v38 = (float)((float)(*(float *)(a3 + 100) * v63) + (float)(v64 * *(float *)(a3 + 68)))
      + (float)(*(float *)(a3 + 84) * v9);
  v39 = *(float *)(a3 + 88) * v9;
  v40 = v9 * *(float *)(a3 + 80);
  v41 = (float)((float)(*(float *)(a3 + 104) * v63) + (float)(v64 * *(float *)(a3 + 72))) + v39;
  v42 = *(float *)(a3 + 96) * v63;
  v43 = v64 * *(float *)(a3 + 64);
  a4[5] = v38;
  a4[6] = v41;
  a4[4] = (float)(v42 + v43) + v40;
  v44 = *(float *)(a3 + 68) * v22;
  v45 = *(float *)(a3 + 72) * v22;
  v46 = v22 * *(float *)(a3 + 64);
  v47 = (float)(v76 * *(float *)(a3 + 100)) + v44;
  v48 = (float)(v76 * *(float *)(a3 + 104)) + v45;
  v49 = v76 * *(float *)(a3 + 96);
  a4[8] = v47;
  a4[9] = v48;
  a4[7] = v49 + v46;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DA790  (binary VA: 0x6da790)
// Original: sub_6DA790
// ----------------------------------------------------------------------------
int sub_6DA790(const void *a1, const void *a2, const void *a3_raw, void *a4_raw)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  uint8_t *a4 = static_cast<uint8_t *>(a4_raw);
  int result;
  int v5;
  float v6; // xmm0_4
  float v7; // xmm3_4
  double v8; // xmm0_8
  float v9; // xmm3_4
  __m128 v10;
  float v11; // xmm3_4
  __m128 v12;
  float v13; // xmm2_4
  __m128 v14;
  float v15; // xmm1_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  __m128 v18;
  __m128 v19;
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm4_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  __m128 v26;
  __m128 v27;
  float v28; // xmm5_4
  float v29; // xmm6_4
  __m128 v30;
  __m128 v31;
  float v32; // xmm2_4
  __m128 v33;
  __m128 v34;
  __m128 v35;
  float v36; // xmm1_4
  float v37; // xmm4_4
  float v38; // xmm2_4
  float v39; // xmm7_4
  float v40; // xmm4_4
  float v41; // xmm3_4
  float v42; // xmm5_4
  float v43; // xmm2_4
  float v44; // xmm1_4
  float v45; // xmm6_4
  float v46; // xmm1_4
  float v47; // xmm1_4
  float v48; // xmm6_4
  float v49; // xmm7_4
  float v50; // xmm5_4
  float v51; // xmm2_4
  float v52; // xmm7_4
  float v53; // xmm1_4
  float v54; // xmm4_4
  __m128 v55;
  __m128 v56;
  float v57; // xmm0_4
  __m128d v58;
  __m128d v59;
  __m128 v60;
  __m128 v61;
  float v62; // xmm0_4
  float v63; // xmm2_4
  float v64; // xmm4_4
  float v65; // xmm5_4
  __m128 v66;
  __m128 v67;
  __m128 v68;
  __m128 v69;
  float v70; // xmm2_4
  __m128 v71;
  __m128 v72;
  float v73; // xmm5_4
  float v74; // xmm4_4
  float v75; // xmm0_4
  float v76; // xmm4_4
  float v77; // xmm0_4
  float v78; // xmm5_4
  float v79; // xmm2_4
  unsigned int v80; // xmm3_4
  bool v81;
  float v82; // xmm3_4
  float v83; // xmm3_4
  float v84; // xmm5_4
  float v85; // xmm7_4
  float v86; // xmm4_4
  float v87; // xmm3_4
  float v88; // xmm6_4
  float v89; // xmm5_4
  float v90; // xmm4_4
  float v91; // xmm7_4
  float v92; // xmm0_4
  float v93; // xmm0_4
  float v94; // xmm1_4
  float v95; // xmm2_4
  uint8_t v96;
  float v97; // xmm3_4
  double v98;
  double v99;
  double v100;
  float *v101;
  float v102;
  float v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  bool v118;
  char v119;
  uint8_t v120;
  float v121;
  float v122;
  float v123;
  float v124;
  float v125;
  float v126;
  float v127;
  float v128;
  float v129;
  float v130;
  float v131;
  float v132;
  double v133;
  float v134;
  double v135;
  float v136;
  float v137;
  double v138;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  float v145;
  double v146;
  double v147;
  float *v148;
  int v149;
  float v150;
  float v151;
  float v152;
  float v153;
  float v154;
  float v155;
  float v156;
  float v157;
  float v158;
  unsigned int v159;
  float v160;
  unsigned int v161[4];
  float v162;
  float v163;
  float v164;
  float v165;
  float v166;
  float v167;
  struct alignas(4) {
    float v168;
    float v169;
    float v170;
    float v171;
  } s_v168;
  float v172[55];

  result = sub_6634F0((int)(uintptr_t)(v172), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(uint32_t *)(a3 + 132);
  if ( v5 == 0 )
    return result;
  result = (*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
  if ( (uint8_t)result == 0 )
    return result;
  v149 = *(uint32_t *)(a3 + 136);
  v6 = cos(*(float *)(v149 + 8)) * *(float *)(v149 + 12);
  if ( v6 < 0.0 )
    v138 = -1.0;
  else
    v138 = 1.0;
  v154 = fabs(v6);
  v98 = pow(v154, 1.6180000305175781);
  v145 = -*(float *)v149;
  v7 = v98 * v138;
  v8 = -1.0;
  v112 = v7;
  if ( v145 >= 0.0 )
    v8 = 1.0;
  v105 = fabs(v145);
  v99 = pow(v105, 1.6180000305175781);
  v118 = true;
  v108 = *(float *)(v149 + 4);
  v9 = v99 * v8;
g4_m128_raw(v10) = (unsigned int)*(uint32_t *)LODWORD(v172[41]);
  v110 = v9;
  v144 =g4_m128_lane<float>(v10, 0) - *(float *)(a3 + 164);
  if ( v154 < 0.000001f )
  {
g4_m128_raw(v10) = LODWORD(v105);
    v118 = v105 >= 0.000001f;
  }
  v116 = v172[35];
  v119 = *(uint8_t *)(a3 + 145);
  v120 = *(uint8_t *)(a3 + 144);
  v114 = v172[18];
  v133 = fabs(cos(*(float *)LODWORD(v172[35])));
  if ( *(uint8_t *)(v149 + 20) != 0 )
  {
    v11 = -*(float *)(v5 + 16);
    v129 = *(float *)LODWORD(v172[47]);
    if ( *(float *)LODWORD(v172[47]) >= 0.000001f )
      v11 = v11 * 0.2f;
  }
  else if ( (float)-v108 < 0.000001f )
  {
    v129 = *(float *)LODWORD(v172[47]);
    v11 = 0.0;
  }
  else
  {
    v11 = (float)-v108 * *(float *)(v5 + 16);
    v129 = *(float *)LODWORD(v172[47]);
  }
  v125 = *(float *)(a3 + 8);
g4_m128_raw(v12) = *(unsigned int *)(v5 + 12);
  v123 = *(float *)(a3 + 12);
  v121 = *(float *)(a3 + 16);
g4_m128_lane<float>(v10, 0) = v133;
g4_m128_lane<float>(v10, 0) = (float)(g4_m128_lane<float>(v10, 0) *g4_m128_lane<float>(v12, 0))
                  - fsqrt((float)((float)(v123 * v123) + (float)(v125 * v125)) + (float)(v121 * v121));
  v13 = fmaxf(0.0,g4_m128_lane<float>(v10, 0));
  v14 = _mm_cmple_ss(v10, v12);
  v15 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, v12), 0) | LODWORD(v13) &g4_m128_lane<int32_t>(v14, 0)) / *(float *)(a3 + 32);
  v155 = *(float *)(a3 + 32);
  if ( v15 >= v11 )
    v15 = fmaxf(-v15, v11);
  v16 = *(float *)(a3 + 28);
  v104 = v15 * v155;
  if ( v16 < 0.0 )
    v17 = 1.0;
  else
    v17 = -1.0;
g4_m128_lane<int32_t>(v18, 0) = 0;
  v19 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v114)), v18);
g4_m128_lane<int32_t>(v19, 0) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v19, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v19, 0) & 0xBF800000;
  v20 = (float)((float)(v16 * v16) * *(float *)(v5 + 112)) * v17;
  v21 =g4_m128_lane<float>(v19, 0) * v172[21];
  v22 = (float)-v172[20] *g4_m128_lane<float>(v19, 0);
  v23 = (float)(v22 * v22) + (float)(v21 * v21);
  if ( v23 != 0.0 )
  {
    v24 = 1.0 / fsqrt(v23);
    v25 = (float)((float)((float)(v23 * v24) * v24) + -3.0) * (float)(v24 * -0.5);
    v21 = v21 * v25;
    v22 = v22 * v25;
  }
  v150 = v21 * v20;
  v127 = v20 * v22;
g4_m128_lane<int32_t>(v26, 0) = 0;
  v27 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v144)), v26);
  v28 = *(float *)(a3 + 152);
g4_m128_lane<float>(v26, 0) = (float)((float)(v144 * v144) * *(float *)(v5 + 108))
                  * COERCE_FLOAT(
                      COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v27, g4_m128_from<__m128>(0xBF800000)), 0))
                    |g4_m128_lane<int32_t>(v27, 0) & 0x3F800000);
  v29 = *(float *)(a3 + 160);
g4_m128_lane<float>(v27, 0) = (float)(v172[22] * v21) *g4_m128_lane<float>(v26, 0);
  v139 = (float)(v22 * v172[22]) *g4_m128_lane<float>(v26, 0);
  v132 =g4_m128_lane<float>(v26, 0) * (float)((float)((float)(v21 * v172[21]) - (float)(v22 * v172[20])) * v155);
g4_m128_lane<int32_t>(v26, 0) = *(uint32_t *)(a3 + 156);
  v140 = (float)(v150 + v139) * v155;
  v141 = fsqrt((float)((float)(g4_m128_lane<float>(v26, 0) *g4_m128_lane<float>(v26, 0)) + (float)(v28 * v28)) + (float)(v29 * v29));
  v101 = (float *)LODWORD(v172[36]);
  v128 = (float)(v127 -g4_m128_lane<float>(v27, 0)) * v155;
  v151 = v141 * v155;
  v103 =g4_m128_lane<float>(v26, 0);
g4_m128_raw(v30) = LODWORD(v129);
  v135 = cos(*(float *)LODWORD(v172[36]));
g4_m128_raw(v31) = 0;
  v32 = (float)((float)(g4_m128_lane<float>(v26, 0) *g4_m128_lane<float>(v26, 0)) + (float)(v28 * v28)) + (float)(v29 * v29);
g4_m128_raw(v33) = LODWORD(v103);
  *(double *)g4_m128_ptr<uint64_t>(v30) = (float)(v129 / *(float *)(v5 + 24)) * (float)(v129 / *(float *)(v5 + 24));
g4_m128_lane<float>(v30, 0) = *(double *)g4_m128_ptr<uint64_t>(v30);
g4_m128_lane<float>(v34, 0) = 1.0 / v135;
g4_m128_lane<float>(v31, 0) = fmaxf(0.0,g4_m128_lane<float>(v30, 0));
  v35 = _mm_cmpgt_ss(v30, v34);
  LODWORD(v36) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v35, v31), 0)) |g4_m128_lane<int32_t>(v34, 0) &g4_m128_lane<int32_t>(v35, 0);
  if ( *(float *)(a3 + 148) == 0.0 )
  {
    v157 = *(float *)(v5 + 32);
    v37 = (float)(v151 * v157) * v36;
    if ( v36 < 0.0 )
      v37 = v37 * (float)-*(float *)(v5 + 28);
  }
  else
  {
    v157 = *(float *)(v5 + 32);
    v37 = v151 * v157;
    v36 = 1.0;
  }
  if ( v120 != 0 )
    v37 = 0.0;
  if ( v32 != 0.0 )
  {
    v28 = v28 * (float)(1.0 / v141);
g4_m128_lane<float>(v33, 0) = v103 * (float)(1.0 / v141);
    v29 = v29 * (float)(1.0 / v141);
  }
  v38 = (float)((float)(v157 + -1.0) * v151) - v37;
  v39 = *(float *)(a3 + 84) *g4_m128_lane<float>(v33, 0);
  v40 = (float)((float)((float)(*(float *)(a3 + 68) *g4_m128_lane<float>(v33, 0)) + (float)(*(float *)(a3 + 64) * v28))
              + (float)(*(float *)(a3 + 72) * v29))
      * v38;
  v41 = (float)((float)((float)(g4_m128_lane<float>(v33, 0) * *(float *)(a3 + 100)) + (float)(v28 * *(float *)(a3 + 96)))
              + (float)(v29 * *(float *)(a3 + 104)))
      * v38;
  v152 = (float)((float)((float)(*(float *)(a3 + 80) * v28) + v39) + (float)(*(float *)(a3 + 88) * v29)) * v38;
  if ( v120 != 0 )
    goto LABEL_66;
  if ( v36 < 0.6f )
  {
    v120 = 1;
LABEL_66:
    v96 = v120;
    if ( v36 > 0.9f )
      v96 = 0;
    v120 = v96;
  }
  v42 = -v172[44];
  v43 = -v172[45];
  v158 = -v172[46];
  v44 = (float)((float)(v43 * v43) + (float)(v42 * v42)) + (float)((float)-v172[46] * (float)-v172[46]);
  if ( v44 != 0.0 )
  {
    v45 = 1.0 / fsqrt(v44);
    v46 = (float)((float)((float)(v44 * v45) * v45) + -3.0) * (float)(v45 * -0.5);
    v42 = v42 * v46;
    v43 = v43 * v46;
    v158 = v46 * (float)-v172[46];
  }
  v142 = *(float *)(v5 + 92);
  v136 = *(float *)(v5 + 88);
  v47 = (float)((float)((float)(v172[45] * 0.01f) * (float)(v172[45] * 0.01f))
              + (float)((float)(v172[44] * 0.01f) * (float)(v172[44] * 0.01f)))
      + (float)((float)(0.01f * v172[46]) * (float)(0.01f * v172[46]));
  v48 = *(float *)(v5 + 100);
  if ( v129 < 0.0 )
    v48 = (float)(fminf(fmaxf(v108 + 1.0, 0.0), 1.0) * (float)(*(float *)(v5 + 96) + -1.0)) + 1.0;
  v106 = *(float *)(v5 + 84) * v47;
  v130 = v106 * v42;
  v109 = v106 * v43;
  v107 = v106 * v158;
  if ( fabs(v47) < 0.000001f )
  {
    v52 = 0.0;
    v51 = 0.0;
    v50 = 0.0;
  }
  else
  {
    v49 = (float)(1.0 / v47) * *(float *)(v5 + 104);
    v50 = v42 * v49;
    v51 = v43 * v49;
    v52 = v49 * v158;
  }
  v163 = (float)(v48 * v155) * (float)(v51 + v109);
  v164 = (float)(v155 * v142) * (float)(v52 + v107);
  v162 = (float)(v155 * v136) * (float)(v50 + v130);
  if ( fabs(v162) > fabs(v172[44]) )
    v162 = (float)-v172[44] * 0.95f;
  if ( fabs(v163) > fabs(v172[45]) )
    v163 = (float)-v172[45] * 0.95f;
  if ( fabs(v164) > fabs(v172[46]) )
    v164 = (float)-v172[46] * 0.95f;
  v156 = v40 + v162;
g4_m128_lane<float>(v33, 0) = v41 + v164;
  v53 = (float)(v163 - v104) + v152;
  v153 =g4_m128_lane<float>(v33, 0);
  if ( v164 > 0.0 )
  {
    v54 = v164 * *(float *)(v5 + 20);
g4_m128_raw(v55) = 0;
    *(double *)g4_m128_ptr<uint64_t>(v33) =g4_m128_lane<float>(v12, 0) * v133
                            - fsqrt(
                                (float)((float)((float)(v123 + v53) * (float)(v123 + v53))
                                      + (float)((float)(v156 + v125) * (float)(v156 + v125)))
                              + (float)((float)(g4_m128_lane<float>(v33, 0) + v121) * (float)(g4_m128_lane<float>(v33, 0) + v121)));
g4_m128_lane<float>(v33, 0) = *(double *)g4_m128_ptr<uint64_t>(v33);
g4_m128_lane<float>(v55, 0) = fmaxf(0.0,g4_m128_lane<float>(v33, 0));
    v56 = _mm_cmpgt_ss(v33, v12);
    LODWORD(v57) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v56, v55), 0) |g4_m128_lane<int32_t>(v12, 0) &g4_m128_lane<int32_t>(v56, 0);
    if ( v57 >= v54 )
      v57 = fmaxf(-v57, v54);
    v53 = v53 - v57;
  }
  v165 = 0.0;
  v166 = 0.0;
  v167 = 0.0;
  v58 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64(cos(*(float *)LODWORD(v116))));
  g4_m128_lane_ref<double>(v58, 0) = g4_m128_lane_ref<double>(v58, 0) * *(float *)(v5 + 64);
  v59 = _mm_and_pd(v58, *(__m128d *)&qword_1C7C1D0);
  g4_m128_lane_ref<float>(v59, 0) = g4_m128_lane_ref<double>(v59, 0);
g4_m128_raw(v60) = *(unsigned int *)v101;
  if ( fabs(g4_m128_lane_ref<float>(v59, 0)) >= 0.000001f )
  {
    v62 = fminf(fmaxf(g4_m128_lane<float>(v60, 0) / g4_m128_lane_ref<float>(v59, 0), -1.0), 1.0);
  }
  else
  {
    v61 = _mm_cmplt_ss(v60, g4_m128_from<__m128>(0LL));
    LODWORD(v62) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v61, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v61, 0) & 0xBF800000;
  }
  g4_m128_lane_ref<float>(v59, 0) = g4_m128_lane_ref<float>(v59, 0) * v110;
  s_v168.v168 = *(float *)LODWORD(v172[42]);
  s_v168.v169 = *(float *)(v5 + 68);
  v63 = (float)(fabs(v110) + 1.0) * 0.5;
  v64 = *(float *)(v5 + 76) * v63;
  v65 = *(float *)(v5 + 72) * v63;
  v66 = G4_BITCAST<__m128>(v59);
  s_v168.v171 = v64;
  s_v168.v170 = v65;
g4_m128_lane<float>(v66, 0) = g4_m128_lane_ref<float>(v59, 0) - *v101;
  v161[0] =g4_m128_lane<uint32_t>(v66, 0);
  if ( fabs(*(float *)LODWORD(v172[42])) >= 0.08726646f && fabs(g4_m128_lane<float>(v66, 0)) >= 0.13962634f )
  {
g4_m128_lane<int32_t>(v67, 0) = 0;
    v68 = _mm_cmplt_ss(v66, v67);
g4_m128_lane<int32_t>(v67, 0) = 0;
    v69 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v172[42])), v67);
    if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v68, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v68, 0) & 0xBF800000) != COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v69, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v69, 0) & 0xBF800000) )
      s_v168.v171 = v65 * 3.3333333f;
  }
  v148 = (float *)(a3 + 32);
  if ( v114 > -0.000001f )
  {
    sub_6629D0((float *)(a3 + 32), v161, &s_v168.v168, &v166, 0);
    v119 = 0;
    v74 = (float)((float)(v62 * *(float *)(v5 + 48)) + (float)((float)(1.0 - *(float *)(v5 + 48)) * v145))
        * *(float *)(v5 + 36);
  }
  else
  {
    if ( v119 != 0 )
    {
      if ( fabs(g4_m128_lane_ref<float>(v59, 0)) >= 0.000001f )
      {
        v70 = *v101;
        v73 = -3.1415927f;
        if ( g4_m128_lane_ref<float>(v59, 0) >= 0.0 )
          v73 = 3.1415927f;
      }
      else
      {
        v70 = *v101;
g4_m128_lane<int32_t>(v71, 0) = 0;
        v72 = _mm_cmplt_ss(g4_m128_u32(*(unsigned int *)v101), v71);
        LODWORD(v73) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v72, g4_m128_u32(0x40490FDBu)), 0) |g4_m128_lane<int32_t>(v72, 0) & 0xC0490FDB;
      }
      *(float *)v161 = v70 - (float)(v73 - g4_m128_lane_ref<float>(v59, 0));
    }
    else
    {
      v97 = v105 - *(float *)(v5 + 80);
      *(float *)v161 = -g4_m128_lane<float>(v66, 0);
      v119 = v97 >= 0.000001f;
    }
    sub_6629D0(v148, v161, &s_v168.v168, &v166, 0);
    v74 = (float)(0.4f * *(float *)(v5 + 36))
        * (float)((float)(v62 * *(float *)(v5 + 48)) + (float)(v145 * (float)(1.0 - *(float *)(v5 + 48))));
  }
  v102 = v172[36];
  v146 = cos(*(float *)LODWORD(v172[36]));
  v100 = cos(*(float *)LODWORD(v172[35]));
  v75 = v100 * v146 * v74 + v167;
  v167 = v75;
  v147 = sin(*(float *)LODWORD(v102));
  s_v168.v168 = v144;
  v76 = (float)-v74 * v147 + v165;
  v77 = (float)(fabs(v112) + 1.0) * 0.5;
  s_v168.v169 = *(float *)(v5 + 52);
  v78 = *(float *)(v5 + 56) * v77;
  v79 = *(float *)(v5 + 60) * v77;
  v165 = v76;
  s_v168.v170 = v78;
  s_v168.v171 = v79;
  *(float *)&v80 = s_v168.v169 * v112;
  *(float *)(a4 + 28) = v76;
  v160 = 0.0;
  v159 = v80;
  sub_662C30(v148, &v159, &s_v168.v168, &v160);
  v81 = *(uint8_t *)(a3 + 144) == 0;
  v82 = v160 + v165;
  v165 = v160 + v165;
  if ( !v81 && !v118 )
  {
    *(float *)v161 = (float)(1.2217305f - *(float *)LODWORD(v172[35])) + (float)(v82 * *(float *)(a3 + 32));
    sub_6629D0(v148, v161, &s_v168.v168, &v165, 0);
    v82 = v165;
  }
  v83 = v82 - v172[38];
  v84 = *(float *)(a3 + 96);
  v134 = *(float *)(a3 + 64) * v83;
  v126 = *(float *)(a3 + 80) * (float)(v166 - v172[39]);
  v85 = v83;
  v124 = v84 * (float)(v167 - v172[40]);
  v86 = *(float *)(a3 + 68);
  v115 = v83 * *(float *)(a3 + 72);
  v87 = *(float *)(a3 + 104);
  v111 = *(float *)(a3 + 80) * v53;
  v122 = v85 * v86;
  v88 = *(float *)(a3 + 84) * v53;
  v131 = *(float *)(a3 + 84) * (float)(v166 - v172[39]);
  v117 = *(float *)(a3 + 100) * (float)(v167 - v172[40]);
  v137 = (float)(v167 - v172[40]) * v87;
  v143 = (float)(v166 - v172[39]) * *(float *)(a3 + 88);
  v89 = v84 * v153;
  v113 = *(float *)(a3 + 64) * v156;
  v90 = v86 * v156;
  v91 = v153 * *(float *)(a3 + 100);
  v92 = (float)((float)((float)(v156 * *(float *)(a3 + 72)) + (float)(v87 * v153)) + v132)
      + (float)(v53 * *(float *)(a3 + 88));
  if ( v92 > 0.0 )
    v92 = v92
        * fminf(
            fmaxf(
              (float)(*(float *)(v5 + 4) - *(float *)(a3 + 44)) / (float)(*(float *)(v5 + 8) - *(float *)(v5 + 4)),
              0.0),
            1.0);
  v93 = v92 + *(float *)(a4 + 12);
  v94 = v140 + *(float *)(a4 + 4);
  v95 = v128 + *(float *)(a4 + 8);
  result = v120;
  *(uint8_t *)(a4 + 33) = v119;
  *(uint8_t *)(a4 + 32) = v120;
  *(float *)(a4 + 12) = v93;
  *(float *)(a4 + 16) = (float)((float)(v126 + v124) + *(float *)(a4 + 16)) + v134;
  *(float *)(a4 + 4) = (float)((float)(v94 + v113) + v89) + v111;
  *(float *)(a4 + 8) = (float)((float)(v95 + v90) + v91) + v88;
  *(float *)(a4 + 20) = (float)((float)(v131 + v117) + *(float *)(a4 + 20)) + v122;
  *(float *)(a4 + 24) = (float)((float)(v143 + v137) + *(float *)(a4 + 24)) + v115;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DBCF0  (binary VA: 0x6dbcf0)
// Original: sub_6DBCF0
// ----------------------------------------------------------------------------
int * sub_6DBCF0(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int *result;
  int v5;
  __m128 v6;
  float *v7;
  float v8; // xmm4_4
  __m128 v9;
  float v10; // xmm6_4
  float v11; // xmm5_4
  __m128 v12;
  __m128 v13;
  __m128 v14;
  float v15; // xmm0_4
  __m128 v16;
  float v17; // xmm0_4
  float v18; // xmm5_4
  __m128 v19;
  __m128 v20;
  __m128 v21;
  float v22; // xmm5_4
  float v23; // xmm3_4
  float v24; // xmm3_4
  float v25; // xmm5_4
  __m128 v26;
  __m128 v27;
  int64_t v28; // xmm2_8
  __m128 v29;
  __m128 v30;
  float v31; // xmm5_4
  __m128 v32;
  float v33; // xmm4_4
  float v34; // xmm2_4
  float v35; // xmm6_4
  float v36; // xmm6_4
  float v37; // xmm3_4
  float v38; // xmm7_4
  float v39; // xmm3_4
  float v40; // xmm3_4
  float v41; // xmm5_4
  float v42; // xmm2_4
  float v43; // xmm4_4
  float v44; // xmm3_4
  float v45; // xmm4_4
  float v46; // xmm2_4
  float v47; // xmm7_4
  float v48; // xmm2_4
  __m128 v49;
  float v50; // xmm6_4
  float v51; // xmm2_4
  float v52; // xmm4_4
  float v53; // xmm5_4
  float v54; // xmm3_4
  float v55; // xmm6_4
  float v56; // xmm2_4
  float v57; // xmm7_4
  float v58; // xmm4_4
  union { alignas(8) double v59; double v60; };
  double v61;
  int v62;
  float v63;
  float v64;
  union { float v65; float v66; };
  union { float v67; float v68; float v69; };
  float v70;
  float v71;
  union { float v72; float v73; };
  float v74;
  union { float v75; float v76; float v77; };
  union { alignas(8) double v78; float v79; float v80; float v81; };
  union { float v82; float v83; };
  union { float v84; float v85; float v86; };
  union { float v87; float v88; };
  union { float v89; float v90; float v91; };
  float v92;
  float v93;
  float v94;
  alignas(16) float v95[55];

  v89 = *(float *)(a3 + 8);
  v84 = *(float *)(a3 + 12);
  v75 = *(float *)(a3 + 16);
  v82 = *(float *)(a3 + 28);
  result = (int *)sub_6634F0((int)(uintptr_t)(v95), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v5 = *(uint32_t *)(a3 + 132);
  if ( v5 != 0 )
  {
    result = (int *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)(uintptr_t)(result) != 0 )
    {
      v71 = *(float *)LODWORD(v95[47]);
g4_m128_lane<int32_t>(v6, 0) = *(uint32_t *)(v5 + 4);
      v7 = *(float **)(a3 + 136);
      v78 = -1.0;
      v87 = fminf(1.0, fmaxf((float)-*(float *)LODWORD(v95[47]) /g4_m128_lane<float>(v6, 0), 0.0));
      if ( *v7 >= 0.0 )
        v78 = 1.0;
      v62 = *(uint32_t *)(a3 + 136);
      v59 = pow(fabs(*v7), 1.6180000305175781);
      v8 = *(float *)(v62 + 4);
g4_m128_lane<int32_t>(v9, 0) = 0;
      if ( v8 < 0.0 )
        v11 = *(float *)(v5 + 8) * v8;
      else
        v11 = *(float *)(v5 + 12) * v8;
g4_m128_raw(v12) =g4_m128_lane<uint32_t>(v6, 0);
g4_m128_lane<float>(v12, 0) =g4_m128_lane<float>(v6, 0) - fsqrt((float)((float)(v84 * v84) + (float)(v89 * v89)) + (float)(v75 * v75));
      v13 = v12;
g4_m128_lane<float>(v13, 0) = fmaxf(g4_m128_lane<float>(v12, 0), 0.0);
      v14 = _mm_cmpgt_ss(v12, v6);
      v15 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, v13), 0) |g4_m128_lane<int32_t>(v6, 0) &g4_m128_lane<int32_t>(v14, 0)) / *(float *)(a3 + 32);
      v90 = *(float *)(a3 + 32);
      if ( v15 < v11 )
        v70 = v15;
      else
        v70 = fmaxf(v11, -v15);
      v76 = *(float *)(a3 + 140);
      v10 = v59 * v78;
      v67 = -v10;
      v85 = v90 * v76;
g4_m128_raw(v16) = LODWORD(v90);
g4_m128_lane<float>(v16, 0) = v90 * 34.906586f;
      v17 = (float)((float)((float)((float)((float)(*(float *)(v5 + 20) - *(float *)(v5 + 16)) * v87)
                                  + *(float *)(v5 + 16))
                          * (float)(v90 * v76))
                  * (float)(1.0 - fminf(fmaxf((float)(*(float *)(v5 + 24) - fabs(v71)) / *(float *)(v5 + 24), 0.0), 1.0)))
          * (float)-v10;
      v18 = (float)((float)(*(float *)(v5 + 32) - *(float *)(v5 + 28)) * v87) + *(float *)(v5 + 28);
      if ( (float)(v90 * 34.906586f) >= v18 )
      {
        v16 = _mm_xor_ps(v16, *(__m128 *)&dword_1C7C1B0);
g4_m128_lane<float>(v16, 0) = fmaxf(g4_m128_lane<float>(v16, 0), v18);
      }
      v74 = *(float *)LODWORD(v95[36]);
g4_m128_raw(v19) = LODWORD(v67);
      v79 = *(float *)(v5 + 36);
g4_m128_lane<float>(v19, 0) = (float)(v67 * v79) - *(float *)LODWORD(v95[36]);
      v20 = _mm_cmplt_ss(v19, v9);
      v21 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v67)), v9);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v20, g4_m128_u32(0x3F800000u)), 0)) |g4_m128_lane<int32_t>(v20, 0)
                                                                                                 & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v21, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v21, 0) & 0xBF800000) )
      {
        v22 =g4_m128_lane<float>(v19, 0) / v90;
        if (g4_m128_lane<float>(v16, 0) >= v22 )
        {
          v16 = _mm_xor_ps(v16, *(__m128 *)&dword_1C7C1B0);
g4_m128_lane<float>(v16, 0) = fmaxf(g4_m128_lane<float>(v16, 0), v22);
        }
      }
      else
      {
g4_m128_raw(v16) = 0u;
      }
      v23 = fabs(v74);
      if ( v23 > v79 )
      {
        v24 = v23 - v79;
        v25 = *(float *)(v5 + 40);
        if ( v25 >= v24 )
        {
          v80 = fmaxf(v24, 0.0) / v25;
          v68 = 1.0 - v80;
          v72 = (float)(1.0 - v80) *g4_m128_lane<float>(v16, 0);
        }
        else
        {
          v72 = 0.0;
          v80 = 1.0;
          v68 = 0.0;
        }
        v26 = _mm_cmplt_ss(v16, v9);
        v27 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v74)), v9);
        LODWORD(v65) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v27, g4_m128_from<__m128>(0xBF800000)), 0))
                     |g4_m128_lane<int32_t>(v27, 0) & 0x3F800000;
        if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v26, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v26, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v27, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v27, 0) & 0xBF800000) )
          v72 = v72 * v68;
g4_m128_lane<float>(v16, 0) = (float)((float)((float)(0.5 * (float)(fabs(*(float *)LODWORD(v95[42])) / v90)) * v80) * v65)
                        + v72;
      }
      v81 =g4_m128_lane<float>(v16, 0) * v85;
      *(double *)&v28 = -1.0;
      if ( v8 >= 0.0 )
        *(double *)&v28 = 1.0;
      v61 = *(double *)&v28;
      v60 = pow(fabs(v8), 1.6180000305175781);
g4_m128_lane<int32_t>(v29, 0) = 0;
      v30 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v82)), g4_m128_from<__m128>(0));
      LODWORD(v31) =g4_m128_lane<uint32_t>(_mm_andnot_ps(v30, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v30, 0) & 0x3F800000;
      v32 = _mm_cmplt_ss(g4_m128_from<__m128>(LODWORD(v95[18])), g4_m128_from<__m128>(0));
g4_m128_lane<int32_t>(v32, 0) = COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v32, g4_m128_u32(0x3F800000u)), 0))
                      |g4_m128_lane<int32_t>(v32, 0) & 0xBF800000;
      v33 = v95[21] *g4_m128_lane<float>(v32, 0);
      v34 = (float)-v95[20] *g4_m128_lane<float>(v32, 0);
      v35 = v60 * v61;
      v36 = -v35;
      v37 = (float)(v34 * v34) + (float)(v33 * v33);
      if ( v37 != 0.0 )
      {
        v38 = 1.0 / fsqrt(v37);
        v39 = (float)((float)((float)(v37 * v38) * v38) + -3.0) * (float)(v38 * -0.5);
        v33 = v33 * v39;
        v34 = v34 * v39;
      }
      v40 = (float)((float)((float)((float)((float)(v82 * v82) * *(float *)(v5 + 64)) * v85) * v87) * v36) * v31;
      v41 = -v95[44];
      v42 = v34 * v40;
      v43 = v33 * v40;
      v44 = -v95[46];
      v69 = v42;
      v73 = v43;
      v45 = -v95[45];
      v46 = (float)((float)(v45 * v45) + (float)(v41 * v41)) + (float)(v44 * v44);
      if ( v46 == 0.0 )
      {
        v66 = -v95[46];
        v64 = -v95[45];
        v63 = -v95[44];
      }
      else
      {
        v47 = fsqrt(v46);
        v48 = (float)((float)((float)(v46 * (float)(1.0 / v47)) * (float)(1.0 / v47)) + -3.0)
            * (float)((float)(1.0 / v47) * -0.5);
        v63 = v41 * v48;
        v64 = v45 * v48;
        v66 = v48 * v44;
      }
      v49 = _mm_cmpge_ss(g4_m128_from<__m128>(LODWORD(v71)), v29);
      v50 = *(float *)(v5 + 60);
      v51 = (float)((float)((float)((float)(v95[45] * 0.01f) * (float)(v95[45] * 0.01f))
                          + (float)((float)(v95[44] * 0.01f) * (float)(v95[44] * 0.01f)))
                  + (float)((float)(0.01f * v95[46]) * (float)(0.01f * v95[46])))
          * *(float *)(v5 + 44);
      v92 = (float)((float)(v63 * v51) + (float)(v41 * v50)) * *(float *)(v5 + 48);
      v93 = COERCE_FLOAT(
              COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v49, g4_m128_u32(0x3F800000u)), 0))
            | *(uint32_t *)(v5 + 56) &g4_m128_lane<int32_t>(v49, 0))
          * (float)((float)(v64 * v51) + (float)(v45 * v50));
      v94 = (float)((float)(v51 * v66) + (float)(v44 * v50)) * *(float *)(v5 + 52);
      if ( fabs(v92) > fabs(v95[44]) )
        v92 = (float)-v95[44] * 0.95f;
      if ( fabs(v93) > fabs(v95[45]) )
        v93 = (float)-v95[45] * 0.95f;
      result = (int *)(&dword_1C7C1C0);
      if ( fabs(v94) > fabs(v95[46]) )
      {
        result = (int *)(&dword_1C7C1B0);
        v94 = (float)-v95[46] * 0.95f;
      }
      v52 = (float)(v76 * v92) * v90;
      v53 = (float)(v76 * v94) * v90;
      v88 = *(float *)(a3 + 96);
      v91 = *(float *)(a3 + 84);
      v83 = *(float *)(a3 + 88);
      v77 = *(float *)(a3 + 104);
      v54 = (float)(v70 + v93) * v85;
      v86 = *(float *)(a3 + 100);
      v55 = *(float *)(a3 + 80);
      v56 = (float)((float)(v77 * v53) + (float)(*(float *)(a3 + 72) * v52)) + (float)(v83 * v54);
      v57 = *(float *)(a3 + 68) * v52;
      v58 = v52 * *(float *)(a3 + 64);
      a4[9] = v56;
      a4[8] = (float)((float)((float)(v86 * v53) + v57) + (float)(v91 * v54)) + v69;
      a4[7] = (float)((float)((float)(v53 * v88) + v58) + (float)(v54 * v55)) + v73;
      a4[10] = (float)(v55 * v81) + (float)(v88 * v17);
      a4[11] = (float)(v81 * v91) + (float)(v86 * v17);
      a4[12] = (float)(v81 * v83) + (float)(v17 * v77);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DC770  (binary VA: 0x6dc770)
// Original: sub_6DC770
// ----------------------------------------------------------------------------
void sub_6DC770(const void *a1, const void *a2, const void *a3_ptr, float *a4)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  int v4;
  float v5; // xmm0_4
  double v6; // xmm2_8
  float *v7;
  float v8; // xmm0_4
  float v9; // xmm0_4
  int v10;
  __m128 v11;
  __m128 v12;
  float v13; // xmm4_4
  __m128 v14;
  __m128 v15;
  __m128 v16;
  __m128 v17;
  float v18; // xmm5_4
  float v19; // xmm7_4
  float v20; // xmm2_4
  float v21; // xmm6_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm7_4
  float v28; // xmm6_4
  float v29; // xmm0_4
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm1_4
  float v33;
  float v34; // xmm5_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  float v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm6_4
  float v41; // xmm2_4
  float v42; // xmm2_4
  float v43; // xmm6_4
  float v44; // xmm6_4
  float v45; // xmm7_4
  float v46; // xmm4_4
  float v47; // xmm2_4
  float v48; // xmm1_4
  float v49; // xmm2_4
  float v50; // xmm0_4
  float v51; // xmm2_4
  float v52; // xmm3_4
  float v53; // xmm1_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  float v58; // xmm1_4
  double v59;
  int v60;
  float v61;
  union { int v62; float *v63; };
  union { alignas(8) double v64; double v65; float v66; };
  union { alignas(8) double v67; float v68; float v69; };
  union { char v70; float v71; };
  union { char v72; float v73; float v74; };
  alignas(8) float v75[6];
  alignas(16) float v76[55];

  sub_6634F0((int)(uintptr_t)(v76), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v4 = *(uint32_t *)(a3 + 132);
  if ( v4 == 0 )
    return;
  v60 = *(uint32_t *)(a3 + 132);
  if ( (*(uint8_t (**)(int))(*(uint32_t *)v4 + 12))(v60) == 0 )
    return;
  v5 = *(float *)(*(uint32_t *)(a3 + 136) + 4);
  v67 = -1.0;
  if ( v5 >= 0.0 )
    v67 = 1.0;
  v62 = *(uint32_t *)(a3 + 136);
  v64 = pow(fabs(v5), 1.6180000305175781);
  if ( v5 < 0.000001f )
    v70 = 0;
  else
    v70 = *(uint8_t *)(v62 + 21);
  v72 = *(uint8_t *)(v62 + 20);
  v6 = -1.0;
  if ( *(float *)v62 >= 0.0 )
    v6 = 1.0;
  v59 = pow(fabs(*(float *)v62), 1.6180000305175781);
  v7 = *(float **)(a3 + 140);
  v8 = v59 * v6;
  v9 = v8 * 0.6981317f;
  v7[485] = v9;
  v7[486] = v9;
  v7[487] = v9;
  v63 = v7;
  sub_6627B0(v75);
  sub_661830((uint32_t **)v63, (float *)(a3 + 32), a3 + 168, v75);
  v10 = v60;
  if ( v72 == 0 )
  {
    v56 = v64 * v67;
    if ( v70 != 0 || v56 >= 0.000001f )
    {
      v18 = *(float *)(v60 + 12) * v56;
      v73 = *(float *)LODWORD(v76[47]);
      v57 = (float)(v56 * *(float *)(v60 + 8)) - *(float *)LODWORD(v76[47]);
      if ( v18 >= v57 )
      {
        v18 = fmaxf(0.0, v57);
        v13 = *(float *)(a3 + 32);
        goto LABEL_11;
      }
    }
    else
    {
      if ( v56 > -0.05f )
      {
        v73 = *(float *)LODWORD(v76[47]);
        v13 = *(float *)(a3 + 32);
        v18 = 0.0;
        goto LABEL_11;
      }
      v73 = *(float *)LODWORD(v76[47]);
      v58 = (float)(*(float *)(v60 + 16) * v56) - *(float *)LODWORD(v76[47]);
      if ( v58 > 0.0 )
      {
        v13 = *(float *)(a3 + 32);
        v18 = 0.0;
        goto LABEL_11;
      }
      v18 = fmaxf(*(float *)(v60 + 20) * v56, v58);
    }
    v13 = *(float *)(a3 + 32);
    goto LABEL_11;
  }
g4_m128_lane<int32_t>(v11, 0) = 0;
  v73 = *(float *)LODWORD(v76[47]);
  v12 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v76[47])), v11);
  v13 = *(float *)(a3 + 32);
g4_m128_lane<float>(v14, 0) = fabs(*(float *)LODWORD(v76[47])) / v13;
g4_m128_raw(v15) = *(unsigned int *)(v60 + 4);
g4_m128_raw(v16) = 0;
g4_m128_lane<float>(v16, 0) = fmaxf(0.0,g4_m128_lane<float>(v15, 0));
  v17 = _mm_cmpgt_ss(v15, v14);
  v18 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v17, v16), 0) |g4_m128_lane<int32_t>(v14, 0) &g4_m128_lane<int32_t>(v17, 0))
      * COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v12, g4_m128_from<__m128>(0xBF800000)), 0) |g4_m128_lane<int32_t>(v12, 0) & 0x3F800000);
LABEL_11:
  v19 = v76[45];
  v20 = v76[44];
  v21 = v76[46];
  v68 = fsqrt(
          (float)((float)(*(float *)(a3 + 12) * *(float *)(a3 + 12)) + (float)(*(float *)(a3 + 8) * *(float *)(a3 + 8)))
        + (float)(*(float *)(a3 + 16) * *(float *)(a3 + 16)));
  v22 = (float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v21 * v21);
  if ( v22 != 0.0 )
  {
    v23 = 1.0 / fsqrt(v22);
    v24 = (float)((float)((float)(v22 * v23) * v23) + -3.0) * (float)(v23 * -0.5);
    v20 = v76[44] * v24;
    v19 = v76[45] * v24;
    v21 = v76[46] * v24;
  }
  v25 = (float)(100.0 * v13)
      * (float)-(float)((float)((float)(*(float *)(v60 + 28) * (float)(v68 * 0.01f)) + *(float *)(v60 + 32))
                      * (float)(v68 * 0.01f));
  v26 = v20 * v25;
  v27 = v19 * v25;
  v28 = v21 * v25;
  v29 = *(float *)(v60 + 36);
  if ( fabs(v26) >= 0.000001f )
    v29 = fminf(v29, fabs(*(float *)LODWORD(v76[48]) / v26));
  v30 = (float)-v73 / *(float *)(v60 + 24);
  v31 = v29 * v26;
  if ( v30 < 0.000001f )
  {
    v32 = 0.0;
    v30 = 0.0;
  }
  else
  {
    v32 = (float)-*(float *)(a3 + 156) * v30;
  }
  v33 = v76[43];
  v34 = (float)((float)(v18 + v32) * v13) + v27;
  v35 = (float)((float)((float)-*(float *)(a3 + 152) * v13) * v30) + v31;
  v36 = (float)((float)-*(float *)(a3 + 160) * v13) * v30;
  v37 = v63[485];
  v38 = v36 + v28;
  if ( fabs(v37) < 0.000001f )
  {
    v41 = 0.0;
  }
  else
  {
    v61 = v76[43];
    v65 = sin((float)-v37);
    v10 = v60;
    v33 = v61;
    v39 = 350.0 / v65;
    v40 = v68 / v39;
    v41 = v68 / v39;
    if ( v73 > 0.0 )
      v41 = -v40;
  }
  v42 = v41 - *(float *)LODWORD(v33);
  v43 = *(float *)(v10 + 40);
  if ( v43 >= v42 )
    v43 = fmaxf(-v43, v42);
  v44 = v43 * v13;
  v66 = *(float *)(a3 + 68) * v35;
  v74 = *(float *)(a3 + 100);
  v71 = *(float *)(a3 + 84) * v34;
  v45 = *(float *)(a3 + 96);
  v69 = *(float *)(a3 + 104);
  v46 = (float)((float)(a4[1] + v75[0]) + (float)(v35 * *(float *)(a3 + 64))) + (float)(v38 * v45);
  v47 = (float)(v75[2] + a4[3]) + (float)(*(float *)(a3 + 72) * v35);
  v48 = v74 * v38;
  v49 = v47 + (float)(v38 * v69);
  v50 = v75[5];
  v51 = v49 + (float)(*(float *)(a3 + 88) * v34);
  v52 = (float)((float)(v75[1] + a4[2]) + v66) + v48;
  v53 = v75[4];
  a4[1] = v46 + (float)(v34 * *(float *)(a3 + 80));
  a4[3] = v51;
  v54 = (float)(a4[4] + v75[3]) + (float)(v45 * v44);
  a4[2] = v52 + v71;
  a4[4] = v54;
  v55 = (float)(v50 + a4[6]) + (float)(v44 * v69);
  a4[5] = (float)(v53 + a4[5]) + (float)(v74 * v44);
  a4[6] = v55;
}

// ----------------------------------------------------------------------------
// Function: sub_6DCED0  (binary VA: 0x6dced0)
// Original: sub_6DCED0
// ----------------------------------------------------------------------------
int sub_6DCED0(const void *a1_raw, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  int result;
  float v5; // xmm4_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm6_4
  float v12; // xmm4_4
  float v13; // xmm7_4
  float v14; // xmm4_4
  float v15; // xmm7_4
  float v16; // xmm4_4
  float v17; // xmm3_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm5_4
  float v21; // xmm6_4
  float v22; // xmm5_4
  float v23; // xmm7_4
  float v24; // xmm7_4
  float v25; // xmm0_4
  float v26; // xmm7_4
  float v27; // xmm3_4
  int v28;
  float v29; // xmm5_4
  float v30; // xmm0_4
  int v31;
  float v32; // xmm2_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm6_4
  float v37; // xmm0_4
  float v38; // xmm6_4
  float v39; // xmm2_4
  float v40; // xmm1_4
  float v41; // xmm6_4
  float v42; // xmm0_4
  int64_t v43;
  float v44;
  float v45;
  float v46;
  struct alignas(4) {
    float v47;
    float v48;
    float v49;
  } s_v47;
  alignas(4) uint8_t v50[64];
  struct alignas(4) {
    float v51;
    float v52;
    float v53;
    float v54;
    float v55;
    float v56;
    float v57;
    float v58;
    float v59;
    int v60;
    int v61;
    int v62;
    float v63;
    float v64;
    float v65;
    int v66;
    int v67;
    int v68;
    int v69;
    float v70;
  } s_v51;

  result = *(uint32_t *)(a3 + 132);
  if ( result != 0 )
  {
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 12))(*(uint32_t *)(a3 + 132));
    if ( (uint8_t)result != 0 )
    {
      result = 0;
      memset(v50, 0, sizeof(v50));
      v5 = -*(float *)(a3 + 88);
      v6 = -*(float *)(a3 + 84);
      v46 = *(float *)(a3 + 204);
      v7 = *(float *)(a3 + 200);
      s_v51.v54 = -*(float *)(a3 + 80);
      s_v51.v55 = v6;
      s_v51.v56 = v5;
      v8 = (float)(v46 * s_v51.v54) - (float)(v6 * v7);
      v9 = *(float *)(a3 + 208);
      s_v47.v47 = 0.0;
      v10 = (float)(v5 * v7) - (float)(s_v51.v54 * v9);
      s_v47.v48 = 0.0;
      v11 = (float)(v6 * v9) - (float)(v5 * v46);
      s_v47.v49 = 0.0;
      s_v51.v66 = 0;
      s_v51.v67 = 0;
      s_v51.v68 = 0;
      v12 = (float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(v8 * v8);
      if ( v12 >= 0.00000001f )
      {
        if ( v12 != 0.0 )
        {
          v13 = 1.0 / fsqrt(v12);
          v14 = (float)((float)((float)(v12 * v13) * v13) + -3.0) * (float)(v13 * -0.5);
          v11 = v11 * v14;
          v10 = v10 * v14;
          v8 = v8 * v14;
        }
        v15 = (float)(v46 * v11) - (float)(v10 * v7);
        v16 = (float)(v8 * v7) - (float)(v11 * v9);
        v45 = v15;
        v17 = (float)(v10 * v9) - (float)(v8 * v46);
        v18 = (float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v15 * v15);
        if ( v18 != 0.0 )
        {
          v19 = 1.0 / fsqrt(v18);
          v20 = (float)((float)((float)(v18 * v19) * v19) + -3.0) * (float)(v19 * -0.5);
          v17 = v17 * v20;
          v16 = v16 * v20;
          v45 = v20 * v15;
          v15 = v20 * v15;
        }
        v44 = (float)(v46 * v17) - (float)(v16 * v7);
        v21 = (float)(v45 * v7) - (float)(v17 * v9);
        v22 = (float)(v16 * v9) - (float)(v15 * v46);
        v23 = (float)((float)(v22 * v22) + (float)(v21 * v21)) + (float)(v44 * v44);
        if ( v23 != 0.0 )
        {
          v24 = 1.0 / fsqrt(v23);
          v25 = (float)((float)((float)((float)((float)((float)(v22 * v22) + (float)(v21 * v21)) + (float)(v44 * v44))
                                      * v24)
                              * v24)
                      + -3.0)
              * (float)(v24 * -0.5);
          v22 = v22 * v25;
          v21 = v21 * v25;
          v44 = v25 * v44;
        }
        v26 = *(float *)(a3 + 144);
        v27 = v17 * *(float *)(a3 + 140);
        s_v51.v52 = v46;
        v28 = *(uint32_t *)(a1 + 4);
        s_v51.v58 = v46;
        s_v51.v69 = v28;
        v29 = v22 * *(float *)(a3 + 140);
        v30 = v45 * *(float *)(a3 + 148);
        s_v51.v60 = *(uint32_t *)(a3 + 8);
        s_v51.v51 = v7;
        v31 = *(uint32_t *)(a3 + 12);
        s_v51.v57 = v7;
        s_v51.v61 = v31;
        v32 = v7 * *(float *)(a3 + 140);
        v33 = (float)((float)(v16 * v26) + v27) + v30;
        s_v51.v62 = *(uint32_t *)(a3 + 16);
        v34 = v44 * *(float *)(a3 + 148);
        s_v51.v53 = v9;
        s_v51.v59 = v9;
        v35 = v9 * *(float *)(a3 + 148);
        s_v51.v63 = v33;
        v36 = (float)((float)(v21 * v26) + v29) + v34;
        v37 = *(float *)(a3 + 32) * *(float *)(a1 + 12);
        HIDWORD(v43) = (uint32_t)(uintptr_t)(&s_v47.v47);
        s_v51.v64 = v36;
        s_v51.v65 = (float)((float)(v26 * v46) + v32) + v35;
        s_v51.v70 = v37;
        LODWORD(v43) = (uint32_t)(uintptr_t)(&s_v51.v51);
        result = sub_6C1D80(v43);
        v38 = *(float *)(a3 + 32);
        v39 = (float)((float)(*(float *)(a3 + 188) * v38) + s_v47.v47)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - s_v47.v48) * s_v51.v52)
                                    + (float)((float)(*(float *)(a3 + 8) - s_v47.v47) * s_v51.v51))
                            + (float)((float)(*(float *)(a3 + 16) - s_v47.v49) * s_v51.v53))
                    * s_v51.v51);
        v40 = (float)((float)(*(float *)(a3 + 192) * v38) + s_v47.v48)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - s_v47.v48) * s_v51.v52)
                                    + (float)((float)(*(float *)(a3 + 8) - s_v47.v47) * s_v51.v51))
                            + (float)((float)(*(float *)(a3 + 16) - s_v47.v49) * s_v51.v53))
                    * s_v51.v52);
        v41 = (float)((float)(v38 * *(float *)(a3 + 196)) + s_v47.v49)
            + (float)((float)((float)((float)((float)(*(float *)(a3 + 12) - s_v47.v48) * s_v51.v52)
                                    + (float)((float)(*(float *)(a3 + 8) - s_v47.v47) * s_v51.v51))
                            + (float)((float)(*(float *)(a3 + 16) - s_v47.v49) * s_v51.v53))
                    * s_v51.v53);
        v42 = (float)((float)(v40 * s_v51.v52) + (float)(v39 * s_v51.v51)) + (float)(v41 * s_v51.v53);
        if ( v42 < -50.0 )
        {
          v39 = v39 + (float)(s_v51.v51 * (float)(-50.0 - v42));
          v40 = v40 + (float)(s_v51.v52 * (float)(-50.0 - v42));
          v41 = v41 + (float)(s_v51.v53 * (float)(-50.0 - v42));
        }
        a4[1] = v39;
        a4[2] = v40;
        a4[3] = v41;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6DD4F0  (binary VA: 0x6dd4f0)
// Original: sub_6DD4F0
// ----------------------------------------------------------------------------
void sub_6DD4F0(const void *a1, const void *a2, const void *a3_raw, float *a4)
{
  const uint8_t *a3 = static_cast<const uint8_t *>(a3_raw);
  float *v4;
  float *v5;
  float v6; // xmm3_4
  float v7; // xmm4_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  double v10; // xmm1_8
  double v11; // xmm3_8
  __m128 v12;
  float v13; // xmm1_4
  __m128 v14;
  __m128 v15;
  float v16; // xmm4_4
  float v17; // xmm0_4
  float v18; // xmm1_4
  float v19; // xmm5_4
  __m128 v20;
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm0_4
  float v24; // xmm5_4
  float v25; // xmm6_4
  float v26; // xmm4_4
  float v27; // xmm3_4
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm2_4
  float v31; // xmm7_4
  float v32; // xmm7_4
  float v33; // xmm0_4
  float v34; // xmm7_4
  float v35; // xmm0_4
  float v36; // xmm3_4
  float v37; // xmm3_4
  __m128 v38;
  float v39; // xmm6_4
  float v40; // xmm3_4
  double v41;
  float v42;
  float *v43;
  alignas(8) int64_t v44;
  float *v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  unsigned int v51[3];
  float v52;
  struct alignas(4) {
    float v53;
    float v54;
    float v55;
    float v56;
  } s_v53;
  alignas(16) uint64_t v57[27];

  sub_6634F0((int)(uintptr_t)(v57), (float *)(a3 + 48), (float *)(a3 + 64), (float *)(a3 + 8), (float *)(a3 + 20));
  v4 = *(float **)(a3 + 132);
  if ( v4 != nullptr && (*(uint8_t (**)(uint32_t))(*(uint32_t *)v4 + 12))(*(uint32_t *)(a3 + 132)) != 0 )
  {
    *(uint32_t *)LODWORD(v57[21]) = *(uint32_t *)(a3 + 160);
    *(uint32_t *)HIDWORD(v57[20]) = *(uint32_t *)(a3 + 156);
    v45 = *(float **)(a3 + 136);
    v49 = v45[2];
    sub_662870(&v49, -3.1415927f);
    v41 = cos(v49);
    v5 = v4 + 7;
    v42 = *((float *)&v57[19] + 1);
    v6 = v41 * *(float *)(*(uint32_t *)(a3 + 136) + 12);
    if ( v6 <= -0.000001f )
      v5 = v4 + 6;
    v46 = *(float *)&v57[20];
    v43 = (float *)(a3 + 32);
    v7 = *(float *)(a3 + 144);
    v8 = *v5 * v7;
    s_v53.v53 = *(float *)HIDWORD(v57[20]);
    s_v53.v54 = v4[8];
    s_v53.v55 = v8;
    v47 = *(float *)&v57[19];
    v9 = v4[9];
    v51[0] = 0;
    s_v53.v56 = v9;
    v52 = (float)(v7 * s_v53.v54) * v6;
    if ( fabs(v6) < 0.000001f )
    {
      s_v53.v56 = v9 * 0.5;
      s_v53.v54 = s_v53.v54 * 0.5;
      s_v53.v55 = v8 * 0.5;
      v50 = -*(float *)HIDWORD(v57[17]);
      sub_6629D0(v43, (unsigned int *)&v50, &s_v53.v53, (float *)v51, 0);
    }
    else
    {
      sub_662C30(v43, (unsigned int *)&v52, &s_v53.v53, (float *)v51);
    }
    v48 = (float)(v47 + *(float *)v51) - *(float *)HIDWORD(v57[20]);
    v10 = cos(*(float *)HIDWORD(v57[17])) * (float)((float)-*v45 * v4[2]);
    v11 = -1.0;
g4_m128_lane<int32_t>(v12, 0) = 0;
    if ( (float)((float)((float)(*((float *)v57 + 1) * *((float *)&v57[8] + 1))
                       + (float)(*(float *)v57 * *(float *)&v57[8]))
               + (float)(*(float *)&v57[1] * *(float *)&v57[9])) >= 0.0 )
      v11 = 1.0;
    v13 = v10 * v11;
    *(float *)v51 = v13 - *(float *)LODWORD(v57[18]);
    s_v53.v53 = *(float *)LODWORD(v57[21]);
    s_v53.v54 = v4[3];
    s_v53.v55 = v4[4];
    s_v53.v56 = v4[5];
    if ( fabs(*(float *)LODWORD(v57[18])) > v4[2] )
    {
      v14 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v57[18])), v12);
      v15 = _mm_cmplt_ss(G4_BITCAST<__m128>((unsigned int)*(uint32_t *)LODWORD(v57[21])), v12);
      if ( COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v15, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v15, 0) & 0xBF800000) == COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v14, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v14, 0) & 0xBF800000) )
        s_v53.v56 = fabs(*(float *)LODWORD(v57[21])) / *(float *)(a3 + 32);
    }
    v52 = 0.0;
    sub_6629D0(v43, v51, &s_v53.v53, &v52, 0);
    v16 = v4[1];
    v17 = (float)-*v45 * v16;
    v18 = (float)(v42 + v52) - *(float *)LODWORD(v57[21]);
    if ( fabs(v17) < 0.000001f
      && (v19 = *(float *)(a3 + 8),
g4_m128_lane<int32_t>(v20, 0) = *(uint32_t *)(a3 + 12),
          (v21 = (float)(g4_m128_lane<float>(v20, 0) *g4_m128_lane<float>(v20, 0)) + (float)(v19 * v19)) > 10000.0) )
    {
      v44 = v57[10];
      v32 = (float)(*((float *)&v57[10] + 1) * *((float *)&v57[10] + 1)) + (float)(*(float *)&v44 * *(float *)&v44);
      if ( v32 != 0.0 )
      {
        v33 = fsqrt(v32);
        v34 = (float)((float)((float)(v32 * (float)(1.0 / v33)) * (float)(1.0 / v33)) + -3.0)
            * (float)((float)(1.0 / v33) * -0.5);
        *(float *)&v44 = *(float *)&v57[10] * v34;
        *((float *)&v44 + 1) = v34 * *((float *)&v57[10] + 1);
      }
      if ( v21 != 0.0 )
      {
        v35 = 1.0 / fsqrt(v21);
        v36 = (float)((float)((float)(v21 * v35) * v35) + -3.0) * (float)(v35 * -0.5);
        v19 = v19 * v36;
g4_m128_lane<float>(v20, 0) =g4_m128_lane<float>(v20, 0) * v36;
      }
g4_m128_raw(v20) =g4_m128_lane<uint32_t>(v20, 0);
      v37 = acos(fminf(fmaxf((float)(*((float *)&v44 + 1) *g4_m128_lane<float>(v20, 0)) + (float)(*(float *)&v44 * v19), -1.0), 1.0));
g4_m128_lane<float>(v20, 0) = (float)((float)(g4_m128_lane<float>(v20, 0) * *(float *)&v44) - (float)(v19 * *((float *)&v44 + 1)))
                      * *(float *)&v57[1];
      v38 = _mm_cmplt_ss(v20, v12);
      v22 = *(float *)(a3 + 32);
      v39 = COERCE_FLOAT(g4_m128_lane<uint32_t>(_mm_andnot_ps(v38, g4_m128_u32(0x3F800000u)), 0) |g4_m128_lane<int32_t>(v38, 0) & 0xBF800000) * v16;
      v40 = v37 / (float)(v22 * v22);
      v17 = v40;
      if ( v40 >= v39 )
        v17 = fmaxf(-v40, v39);
    }
    else
    {
      v22 = *(float *)(a3 + 32);
    }
    v23 = (float)(v17 * v22) * *(float *)(a3 + 140);
    a4[10] = v48;
    a4[11] = v18;
    a4[12] = v46;
    v24 = *(float *)(a3 + 100);
    v25 = *(float *)(a3 + 96);
    v26 = *(float *)(a3 + 104);
    v27 = (float)((float)(*(float *)(a3 + 84) * v18) + (float)(v48 * *(float *)(a3 + 68))) + (float)(v46 * v24);
    v28 = *(float *)(a3 + 88) * v18;
    v29 = v18 * *(float *)(a3 + 80);
    v30 = (float)(v28 + (float)(v48 * *(float *)(a3 + 72))) + (float)(v46 * v26);
    v31 = v48 * *(float *)(a3 + 64);
    a4[5] = v27;
    a4[8] = v24 * v23;
    a4[6] = v30;
    a4[7] = v25 * v23;
    a4[9] = v23 * v26;
    a4[4] = (float)(v29 + v31) + (float)(v46 * v25);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_6EE820  (binary VA: 0x6ee820)
// Original: sub_6EE820
// ----------------------------------------------------------------------------
uint32_t * sub_6EE820(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE840  (binary VA: 0x6ee840)
// Original: sub_6EE840
// ----------------------------------------------------------------------------
uint32_t * sub_6EE840(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE860  (binary VA: 0x6ee860)
// Original: sub_6EE860
// ----------------------------------------------------------------------------
uint32_t * sub_6EE860(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058B70);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[20] = a2[20];
  a1[21] = a2[21];
  a1[22] = a2[22];
  a1[23] = a2[23];
  a1[24] = a2[24];
  a1[25] = a2[25];
  a1[26] = a2[26];
  a1[27] = a2[27];
  a1[28] = a2[28];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE980  (binary VA: 0x6ee980)
// Original: sub_6EE980
// ----------------------------------------------------------------------------
uint32_t * sub_6EE980(uint32_t *a1)
{
  new (a1) PhysicsAirplaneStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EE9A0  (binary VA: 0x6ee9a0)
// Original: sub_6EE9A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EE9A0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058BD0);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_6EEA50  (binary VA: 0x6eea50)
// Original: sub_6EEA50
// ----------------------------------------------------------------------------
int sub_6EEA50(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsAirplaneContextInput();
  return 16;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEAF0  (binary VA: 0x6eeaf0)
// Original: sub_6EEAF0
// ----------------------------------------------------------------------------
int sub_6EEAF0(int a1, int a2)
{
  int result;

  sub_6CC6E0(a1, a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C08);
  *(uint32_t *)(a1 + 140) = *(uint32_t *)(a2 + 140);
  *(uint8_t *)(a1 + 144) = *(uint8_t *)(a2 + 144);
  *(uint8_t *)(a1 + 145) = *(uint8_t *)(a2 + 145);
  *(uint32_t *)(a1 + 148) = *(uint32_t *)(a2 + 148);
  *(uint32_t *)(a1 + 152) = *(uint32_t *)(a2 + 152);
  *(uint32_t *)(a1 + 156) = *(uint32_t *)(a2 + 156);
  *(uint32_t *)(a1 + 160) = *(uint32_t *)(a2 + 160);
  *(uint32_t *)(a1 + 164) = *(uint32_t *)(a2 + 164);
  for ( result = 0; result != 16; ++result )
    *(uint32_t *)(a1 + 4 * result + 168) = *(uint32_t *)(a2 + 4 * result + 168);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEBB0  (binary VA: 0x6eebb0)
// Original: sub_6EEBB0
// ----------------------------------------------------------------------------
int sub_6EEBB0(int a1, int a2)
{
  int result;

  sub_6CC6E0(a1, a2);
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C08);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 140) = 0;
  *(uint8_t *)(a1 + 144) = 0;
  *(uint8_t *)(a1 + 145) = 0;
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  for ( result = 0; result != 16; ++result )
    *(uint32_t *)(a1 + 4 * result + 168) = 0;
  return result;
}



// ----------------------------------------------------------------------------
// Function: sub_6EED10  (binary VA: 0x6eed10)
// Original: sub_6EED10
// ----------------------------------------------------------------------------
int sub_6EED10(int a1, int a2)
{
  int result;

  sub_6C4CE0((uint32_t *)a1, (uint32_t *)a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058C20);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint8_t *)(a1 + 32) = *(uint8_t *)(a2 + 32);
  result = *(uint8_t *)(a2 + 33);
  *(uint8_t *)(a1 + 33) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EED70  (binary VA: 0x6eed70)
// Original: sub_6EED70
// ----------------------------------------------------------------------------
uint32_t * sub_6EED70(uint32_t *a1)
{
  new (a1) PhysicsBikeStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EED90  (binary VA: 0x6eed90)
// Original: sub_6EED90
// ----------------------------------------------------------------------------
uint32_t * sub_6EED90(uint32_t *a1)
{
  new (a1) PhysicsBikeStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEDB0  (binary VA: 0x6eedb0)
// Original: sub_6EEDB0
// ----------------------------------------------------------------------------
uint32_t * sub_6EEDB0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058CB0);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEE10  (binary VA: 0x6eee10)
// Original: sub_6EEE10
// ----------------------------------------------------------------------------
uint32_t * sub_6EEE10(uint32_t *a1)
{
  new (a1) PhysicsBikeStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEE30  (binary VA: 0x6eee30)
// Original: sub_6EEE30
// ----------------------------------------------------------------------------
uint32_t * sub_6EEE30(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058D10);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[17] = a2[17];
  a1[18] = a2[18];
  a1[19] = a2[19];
  a1[11] = a2[11];
  a1[13] = a2[13];
  a1[15] = a2[15];
  a1[12] = a2[12];
  a1[14] = a2[14];
  a1[16] = a2[16];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEEC0  (binary VA: 0x6eeec0)
// Original: sub_6EEEC0
// ----------------------------------------------------------------------------
uint32_t * sub_6EEEC0(uint32_t *a1)
{
  new (a1) PhysicsBikeStateParked();
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_6EEF30  (binary VA: 0x6eef30)
// Original: sub_6EEF30
// ----------------------------------------------------------------------------
int sub_6EEF30(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsBikeContextInput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EEFD0  (binary VA: 0x6eefd0)
// Original: PhysicsBikeContextInput::PhysicsBikeContextInput(const PhysicsContextInput &)
// ----------------------------------------------------------------------------
int sub_6EEFD0(int a1, int a2)
{
  sub_6CC6E0(a1, a2);
  auto *self = reinterpret_cast<PhysicsBikeContextInput *>(static_cast<uintptr_t>(a1));
  *reinterpret_cast<void **>(self) = &off_2058D88;
  self->m_bikeMass8C = 100.0f;
  self->m_bikeIn90[0] = 1.0f;
  self->m_bikeIn90[1] = 0.0f;
  self->m_bikeIn90[2] = 1.0f;
  self->m_bikeIn90[3] = 0.0f;
  self->m_bikeIn90[4] = 0.0f;
  self->m_bikeIn90[5] = 0.0f;
  self->m_bikeFlagA8 = true;
  self->m_wheelContacts = { nullptr, nullptr, nullptr };
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF220  (binary VA: 0x6ef220)
// Original: sub_6EF220
// ----------------------------------------------------------------------------
int sub_6EF220(int a1)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(a1))) PhysicsBikeContextOutput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF270  (binary VA: 0x6ef270)
// Original: sub_6EF270
// ----------------------------------------------------------------------------
int sub_6EF270(int a1, int a2)
{
  int result;

  sub_6C4CE0((uint32_t *)a1, (uint32_t *)a2);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2058DA0);
  *(uint32_t *)(a1 + 28) = *(uint32_t *)(a2 + 28);
  *(uint32_t *)(a1 + 32) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)(a1 + 36) = *(uint32_t *)(a2 + 36);
  *(uint32_t *)(a1 + 40) = *(uint32_t *)(a2 + 40);
  *(uint32_t *)(a1 + 44) = *(uint32_t *)(a2 + 44);
  *(uint32_t *)(a1 + 48) = *(uint32_t *)(a2 + 48);
  result = *(uint8_t *)(a2 + 52);
  *(uint8_t *)(a1 + 52) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF2F0  (binary VA: 0x6ef2f0)
// Original: sub_6EF2F0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF2F0(uint32_t *a1)
{
  new (a1) PhysicsBoatStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF310  (binary VA: 0x6ef310)
// Original: sub_6EF310
// ----------------------------------------------------------------------------
uint32_t * sub_6EF310(uint32_t *a1)
{
  new (a1) PhysicsBoatStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF330  (binary VA: 0x6ef330)
// Original: sub_6EF330
// ----------------------------------------------------------------------------
uint32_t * sub_6EF330(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058E30);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF380  (binary VA: 0x6ef380)
// Original: sub_6EF380
// ----------------------------------------------------------------------------
uint32_t * sub_6EF380(uint32_t *a1)
{
  new (a1) PhysicsBoatStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF3A0  (binary VA: 0x6ef3a0)
// Original: sub_6EF3A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF3A0(uint32_t *a1)
{
  new (a1) PhysicsBoatStateOnWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF3C0  (binary VA: 0x6ef3c0)
// Original: sub_6EF3C0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF3C0(uint32_t *a1, uint32_t *a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058ED0);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  a1[4] = a2[4];
  a1[5] = a2[5];
  a1[6] = a2[6];
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  a1[15] = a2[15];
  a1[16] = a2[16];
  return a1;
}



// ----------------------------------------------------------------------------
// Function: sub_6EF540  (binary VA: 0x6ef540)
// Original: sub_6EF540
// ----------------------------------------------------------------------------
int sub_6EF540(uint32_t *a1, int a2)
{
  int result;

  sub_6CC6E0((int)(uintptr_t)(a1), a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2058F08);
  a1[35] = *(uint32_t *)(a2 + 140);
  result = *(uint32_t *)(a2 + 144);
  a1[36] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF5C0  (binary VA: 0x6ef5c0)
// Original: sub_6EF5C0
// ----------------------------------------------------------------------------
int sub_6EF5C0(uint32_t *a1)
{
  new (a1) PhysicsBoatContextOutput();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF620  (binary VA: 0x6ef620)
// Original: sub_6EF620
// ----------------------------------------------------------------------------
int sub_6EF620(uint32_t *a1, uint32_t *a2)
{
  int result;

  sub_6C4CE0(a1, a2);
  *a1 = (uint32_t)(uintptr_t)(&off_2058F20);
  a1[7] = a2[7];
  a1[8] = a2[8];
  a1[9] = a2[9];
  a1[10] = a2[10];
  a1[11] = a2[11];
  a1[12] = a2[12];
  a1[13] = a2[13];
  a1[14] = a2[14];
  result = a2[15];
  a1[15] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF6A0  (binary VA: 0x6ef6a0)
// Original: sub_6EF6A0
// ----------------------------------------------------------------------------
uint32_t * sub_6EF6A0(uint32_t *a1)
{
  new (a1) PhysicsCharacterStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6EF730  (binary VA: 0x6ef730)
// Original: sub_6EF730
// ----------------------------------------------------------------------------
uint32_t * sub_6EF730(uint32_t *a1, int a2)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2058FF0);
  a1[1] = *(uint32_t *)(a2 + 4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709220  (binary VA: 0x709220)
// Original: sub_709220
// ----------------------------------------------------------------------------
int sub_709220()
{
  return 3;
}

// ----------------------------------------------------------------------------
// Function: sub_709230  (binary VA: 0x709230)
// Original: sub_709230
// ----------------------------------------------------------------------------
uint32_t * sub_709230(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAirInfo *>(a1)->PhysicsCharacterStateInAirInfo::~PhysicsCharacterStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7092E0  (binary VA: 0x7092e0)
// Original: sub_7092E0
// ----------------------------------------------------------------------------
int sub_7092E0()
{
  return 8;
}

// ----------------------------------------------------------------------------
// Function: sub_7092F0  (binary VA: 0x7092f0)
// Original: sub_7092F0
// ----------------------------------------------------------------------------
int sub_7092F0()
{
  return 9;
}

// ----------------------------------------------------------------------------
// Function: sub_709310  (binary VA: 0x709310)
// Original: sub_709310
// ----------------------------------------------------------------------------
uint32_t * sub_709310(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlyingInfo *>(a1)->PhysicsAirplaneStateFlyingInfo::~PhysicsAirplaneStateFlyingInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709330  (binary VA: 0x709330)
// Original: sub_709330
// ----------------------------------------------------------------------------
uint32_t * sub_709330(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGroundInfo *>(a1)->PhysicsAirplaneStateOnGroundInfo::~PhysicsAirplaneStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7093D0  (binary VA: 0x7093d0)
// Original: sub_7093D0
// ----------------------------------------------------------------------------
int sub_7093D0()
{
  return 17;
}

// ----------------------------------------------------------------------------
// Function: sub_7093F0  (binary VA: 0x7093f0)
// Original: sub_7093F0
// ----------------------------------------------------------------------------
int sub_7093F0()
{
  return 19;
}

// ----------------------------------------------------------------------------
// Function: sub_709400  (binary VA: 0x709400)
// Original: sub_709400
// ----------------------------------------------------------------------------
uint32_t * sub_709400(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGroundInfo *>(a1)->PhysicsBikeStateOnGroundInfo::~PhysicsBikeStateOnGroundInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709420  (binary VA: 0x709420)
// Original: sub_709420
// ----------------------------------------------------------------------------
uint32_t * sub_709420(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAirInfo *>(a1)->PhysicsBikeStateInAirInfo::~PhysicsBikeStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709620  (binary VA: 0x709620)
// Original: sub_709620
// ----------------------------------------------------------------------------
int sub_709620()
{
  return 23;
}

// ----------------------------------------------------------------------------
// Function: sub_709630  (binary VA: 0x709630)
// Original: sub_709630
// ----------------------------------------------------------------------------
int sub_709630()
{
  return 22;
}

// ----------------------------------------------------------------------------
// Function: sub_709640  (binary VA: 0x709640)
// Original: sub_709640
// ----------------------------------------------------------------------------
uint32_t * sub_709640(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextOutput *>(a1)->PhysicsBoatContextOutput::~PhysicsBoatContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709660  (binary VA: 0x709660)
// Original: sub_709660
// ----------------------------------------------------------------------------
uint32_t * sub_709660(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextInput *>(a1)->PhysicsBoatContextInput::~PhysicsBoatContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709680  (binary VA: 0x709680)
// Original: sub_709680
// ----------------------------------------------------------------------------
uint32_t * sub_709680(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWaterInfo *>(a1)->PhysicsBoatStateOnWaterInfo::~PhysicsBoatStateOnWaterInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096A0  (binary VA: 0x7096a0)
// Original: sub_7096A0
// ----------------------------------------------------------------------------
uint32_t * sub_7096A0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAirInfo *>(a1)->PhysicsBoatStateInAirInfo::~PhysicsBoatStateInAirInfo();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096C0  (binary VA: 0x7096c0)
// Original: sub_7096C0
// ----------------------------------------------------------------------------
uint32_t * sub_7096C0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContextOutput *>(a1)->PhysicsBikeContextOutput::~PhysicsBikeContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_7096E0  (binary VA: 0x7096e0)
// Original: sub_7096E0
// ----------------------------------------------------------------------------
uint32_t * sub_7096E0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextOutput *>(a1)->PhysicsAirplaneContextOutput::~PhysicsAirplaneContextOutput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709700  (binary VA: 0x709700)
// Original: sub_709700
// ----------------------------------------------------------------------------
uint32_t * sub_709700(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextInput *>(a1)->PhysicsAirplaneContextInput::~PhysicsAirplaneContextInput();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709B60  (binary VA: 0x709b60)
// Original: sub_709B60
// ----------------------------------------------------------------------------
void sub_709B60(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextInput *>(a1)->PhysicsAirplaneContextInput::~PhysicsAirplaneContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709B90  (binary VA: 0x709b90)
// Original: sub_709B90
// ----------------------------------------------------------------------------
void sub_709B90(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextInput *>(a1)->PhysicsBoatContextInput::~PhysicsBoatContextInput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709BC0  (binary VA: 0x709bc0)
// Original: sub_709BC0
// ----------------------------------------------------------------------------
void sub_709BC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneContextOutput *>(a1)->PhysicsAirplaneContextOutput::~PhysicsAirplaneContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709BF0  (binary VA: 0x709bf0)
// Original: sub_709BF0
// ----------------------------------------------------------------------------
void sub_709BF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeContextOutput *>(a1)->PhysicsBikeContextOutput::~PhysicsBikeContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C20  (binary VA: 0x709c20)
// Original: sub_709C20
// ----------------------------------------------------------------------------
void sub_709C20(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatContextOutput *>(a1)->PhysicsBoatContextOutput::~PhysicsBoatContextOutput();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C50  (binary VA: 0x709c50)
// Original: sub_709C50
// ----------------------------------------------------------------------------
void sub_709C50(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlyingInfo *>(a1)->PhysicsAirplaneStateFlyingInfo::~PhysicsAirplaneStateFlyingInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709C80  (binary VA: 0x709c80)
// Original: sub_709C80
// ----------------------------------------------------------------------------
void sub_709C80(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGroundInfo *>(a1)->PhysicsAirplaneStateOnGroundInfo::~PhysicsAirplaneStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709CB0  (binary VA: 0x709cb0)
// Original: sub_709CB0
// ----------------------------------------------------------------------------
void sub_709CB0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAirInfo *>(a1)->PhysicsBikeStateInAirInfo::~PhysicsBikeStateInAirInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709CE0  (binary VA: 0x709ce0)
// Original: sub_709CE0
// ----------------------------------------------------------------------------
void sub_709CE0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGroundInfo *>(a1)->PhysicsBikeStateOnGroundInfo::~PhysicsBikeStateOnGroundInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D10  (binary VA: 0x709d10)
// Original: sub_709D10
// ----------------------------------------------------------------------------
void sub_709D10(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAirInfo *>(a1)->PhysicsBoatStateInAirInfo::~PhysicsBoatStateInAirInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D40  (binary VA: 0x709d40)
// Original: sub_709D40
// ----------------------------------------------------------------------------
void sub_709D40(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWaterInfo *>(a1)->PhysicsBoatStateOnWaterInfo::~PhysicsBoatStateOnWaterInfo();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_709D70  (binary VA: 0x709d70)
// Original: sub_709D70
// ----------------------------------------------------------------------------
void sub_709D70(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAirInfo *>(a1)->PhysicsCharacterStateInAirInfo::~PhysicsCharacterStateInAirInfo();
  opDelete(a1);
}



// ----------------------------------------------------------------------------
// Function: sub_709E40  (binary VA: 0x709e40)
// Original: sub_709E40
// ----------------------------------------------------------------------------
uint32_t * sub_709E40(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFalling *>(a1)->PhysicsAirplaneStateFalling::~PhysicsAirplaneStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709E70  (binary VA: 0x709e70)
// Original: sub_709E70
// ----------------------------------------------------------------------------
uint32_t * sub_709E70(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlying *>(a1)->PhysicsAirplaneStateFlying::~PhysicsAirplaneStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709EA0  (binary VA: 0x709ea0)
// Original: sub_709EA0
// ----------------------------------------------------------------------------
uint32_t * sub_709EA0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGround *>(a1)->PhysicsAirplaneStateOnGround::~PhysicsAirplaneStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709ED0  (binary VA: 0x709ed0)
// Original: sub_709ED0
// ----------------------------------------------------------------------------
uint32_t * sub_709ED0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateFalling *>(a1)->PhysicsBikeStateFalling::~PhysicsBikeStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F00  (binary VA: 0x709f00)
// Original: sub_709F00
// ----------------------------------------------------------------------------
uint32_t * sub_709F00(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAir *>(a1)->PhysicsBikeStateInAir::~PhysicsBikeStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F30  (binary VA: 0x709f30)
// Original: sub_709F30
// ----------------------------------------------------------------------------
uint32_t * sub_709F30(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGround *>(a1)->PhysicsBikeStateOnGround::~PhysicsBikeStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F60  (binary VA: 0x709f60)
// Original: sub_709F60
// ----------------------------------------------------------------------------
uint32_t * sub_709F60(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateParked *>(a1)->PhysicsBikeStateParked::~PhysicsBikeStateParked();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709F90  (binary VA: 0x709f90)
// Original: sub_709F90
// ----------------------------------------------------------------------------
uint32_t * sub_709F90(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateFalling *>(a1)->PhysicsBoatStateFalling::~PhysicsBoatStateFalling();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709FC0  (binary VA: 0x709fc0)
// Original: sub_709FC0
// ----------------------------------------------------------------------------
uint32_t * sub_709FC0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAir *>(a1)->PhysicsBoatStateInAir::~PhysicsBoatStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_709FF0  (binary VA: 0x709ff0)
// Original: sub_709FF0
// ----------------------------------------------------------------------------
uint32_t * sub_709FF0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnGround *>(a1)->PhysicsBoatStateOnGround::~PhysicsBoatStateOnGround();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A020  (binary VA: 0x70a020)
// Original: sub_70A020
// ----------------------------------------------------------------------------
uint32_t * sub_70A020(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWater *>(a1)->PhysicsBoatStateOnWater::~PhysicsBoatStateOnWater();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A050  (binary VA: 0x70a050)
// Original: sub_70A050
// ----------------------------------------------------------------------------
uint32_t * sub_70A050(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateClimbing *>(a1)->PhysicsCharacterStateClimbing::~PhysicsCharacterStateClimbing();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A080  (binary VA: 0x70a080)
// Original: sub_70A080
// ----------------------------------------------------------------------------
uint32_t * sub_70A080(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateFlying *>(a1)->PhysicsCharacterStateFlying::~PhysicsCharacterStateFlying();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A0B0  (binary VA: 0x70a0b0)
// Original: sub_70A0B0
// ----------------------------------------------------------------------------
uint32_t * sub_70A0B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAir *>(a1)->PhysicsCharacterStateInAir::~PhysicsCharacterStateInAir();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_70A1F0  (binary VA: 0x70a1f0)
// Original: sub_70A1F0
// ----------------------------------------------------------------------------
void sub_70A1F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnGround *>(a1)->PhysicsBoatStateOnGround::~PhysicsBoatStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A230  (binary VA: 0x70a230)
// Original: sub_70A230
// ----------------------------------------------------------------------------
void sub_70A230(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateInAir *>(a1)->PhysicsCharacterStateInAir::~PhysicsCharacterStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A270  (binary VA: 0x70a270)
// Original: sub_70A270
// ----------------------------------------------------------------------------
void sub_70A270(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateClimbing *>(a1)->PhysicsCharacterStateClimbing::~PhysicsCharacterStateClimbing();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A2B0  (binary VA: 0x70a2b0)
// Original: sub_70A2B0
// ----------------------------------------------------------------------------
void sub_70A2B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateOnWater *>(a1)->PhysicsBoatStateOnWater::~PhysicsBoatStateOnWater();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A2F0  (binary VA: 0x70a2f0)
// Original: sub_70A2F0
// ----------------------------------------------------------------------------
void sub_70A2F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsCharacterStateFlying *>(a1)->PhysicsCharacterStateFlying::~PhysicsCharacterStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A330  (binary VA: 0x70a330)
// Original: sub_70A330
// ----------------------------------------------------------------------------
void sub_70A330(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateOnGround *>(a1)->PhysicsAirplaneStateOnGround::~PhysicsAirplaneStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A370  (binary VA: 0x70a370)
// Original: sub_70A370
// ----------------------------------------------------------------------------
void sub_70A370(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFlying *>(a1)->PhysicsAirplaneStateFlying::~PhysicsAirplaneStateFlying();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A3B0  (binary VA: 0x70a3b0)
// Original: sub_70A3B0
// ----------------------------------------------------------------------------
void sub_70A3B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsAirplaneStateFalling *>(a1)->PhysicsAirplaneStateFalling::~PhysicsAirplaneStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A3F0  (binary VA: 0x70a3f0)
// Original: sub_70A3F0
// ----------------------------------------------------------------------------
void sub_70A3F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateParked *>(a1)->PhysicsBikeStateParked::~PhysicsBikeStateParked();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A430  (binary VA: 0x70a430)
// Original: sub_70A430
// ----------------------------------------------------------------------------
void sub_70A430(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateFalling *>(a1)->PhysicsBoatStateFalling::~PhysicsBoatStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A470  (binary VA: 0x70a470)
// Original: sub_70A470
// ----------------------------------------------------------------------------
void sub_70A470(uint32_t *a1)
{
  reinterpret_cast<PhysicsBoatStateInAir *>(a1)->PhysicsBoatStateInAir::~PhysicsBoatStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A4B0  (binary VA: 0x70a4b0)
// Original: sub_70A4B0
// ----------------------------------------------------------------------------
void sub_70A4B0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateInAir *>(a1)->PhysicsBikeStateInAir::~PhysicsBikeStateInAir();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A4F0  (binary VA: 0x70a4f0)
// Original: sub_70A4F0
// ----------------------------------------------------------------------------
void sub_70A4F0(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateFalling *>(a1)->PhysicsBikeStateFalling::~PhysicsBikeStateFalling();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A530  (binary VA: 0x70a530)
// Original: sub_70A530
// ----------------------------------------------------------------------------
void sub_70A530(uint32_t *a1)
{
  reinterpret_cast<PhysicsBikeStateOnGround *>(a1)->PhysicsBikeStateOnGround::~PhysicsBikeStateOnGround();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_70A5C0  (binary VA: 0x70a5c0)
// Original: sub_70A5C0
// ----------------------------------------------------------------------------
void sub_70A5C0(void **a1)
{
  reinterpret_cast<PhysicsBikeContextInput *>(a1)->PhysicsBikeContextInput::~PhysicsBikeContextInput();
  opDelete(a1);
}

