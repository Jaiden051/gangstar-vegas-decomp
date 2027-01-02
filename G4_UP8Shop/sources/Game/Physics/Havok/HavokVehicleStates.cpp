#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr float kMetersToCm = 100.0f;
constexpr float kKmhToCmps = 27.777779f;
constexpr float kDegToRad = 0.017453292f;
constexpr float kEpsilon = 0.000001f;
constexpr float kAlmostOne = 0.999999f;
constexpr float kHalfPi = 1.5707973f;
constexpr float kPi = 3.1415927f;
constexpr float kQuarterPi = 0.7853982f;
constexpr float kFourOverPi = 1.2732395f;
constexpr float kDragOvershootClamp = 0.95f;
constexpr double kControlResponseExponent = 1.6180000305175781;

struct Vec3 {
  float x;
  float y;
  float z;
};

struct Quat4 {
  float x;
  float y;
  float z;
  float w;
};

struct PidParams {
  float currentValue;
  float maxRate;
  float kp;
  float kd;
};

struct RaycastHitEntry {
  uint32_t unknown00;
  uint32_t bodyHandle;      // +0x04: intrusive weak-ref handle to PhysicsBody
  uint32_t pad08[13];       // +0x08..+0x3b
  float hitNormalZ;         // +0x3c (+60)
  uint32_t pad40[2];        // +0x40..+0x47
  float hitPosZ;            // +0x48 (+72)
  float hitDistance;        // +0x4c (+76)
  uint32_t pad50;           // +0x50 (+80)
};
static_assert(sizeof(RaycastHitEntry) == 84, "RaycastHitEntry size mismatch");

struct SingleRayHitResult {
  uint32_t flags00;         // +0x00 (init 0xffffffff)
  uint32_t bodyHandle;      // +0x04 (init 0)
  uint32_t pad08[9];        // +0x08..+0x2b (init 0)
  int32_t shapeKey2C;       // +0x2c (init -1)
  int32_t shapeKey30;       // +0x30 (init -1)
  uint32_t pad34[6];        // +0x34..+0x4b (init 0)
  float hitDistance;        // +0x4c (+76, init 0)
  uint32_t pad50;           // +0x50 (+80, init 0)
};
static_assert(sizeof(SingleRayHitResult) == 84, "SingleRayHitResult size mismatch");

struct MultiRayHitVector {
  RaycastHitEntry *begin;
  RaycastHitEntry *end;
  RaycastHitEntry *capacityEnd;
};

struct HoverTrackingState {
  uint8_t isTracking;
  uint8_t pad01[3];
  float refOffsetZ;
};

inline float Clamp(float value, float minVal, float maxVal)
{
  return std::fminf(std::fmaxf(value, minVal), maxVal);
}

inline float Clamp01(float value)
{
  return std::fminf(std::fmaxf(value, 0.0f), 1.0f);
}

inline float Lerp(float a, float b, float t)
{
  return (1.0f - t) * a + t * b;
}

// Clamps `value` into `[-limit, +limit]` matching x86 `if (limit >= value) limit = fmaxf(-limit, value);`.
inline float ClampSymmetric(float value, float limit)
{
  if (limit >= value)
    return std::fmaxf(-limit, value);
  return limit;
}

// 1-step Newton-Raphson refined inverse sqrt matching x86 `rsqrtss` + `(x*r*r - 3) * (-0.5*r)`.
inline float FastInvSqrt1Step(float valueSq)
{
  const float inv = 1.0f / std::sqrt(valueSq);
  return ((valueSq * inv * inv) - 3.0f) * (inv * -0.5f);
}

// 3-iteration Havok fast sqrt matching x86 `0x5f375a86` Newton-Raphson sequence in sub_6BCA10.
inline float HkFastSqrt3Iter(float valueSq)
{
  int32_t bits = 0;
  std::memcpy(&bits, &valueSq, sizeof(bits));
  const int32_t mask = (bits + 0x7f800000) >> 31;
  const int32_t approxBits = mask & (0x5f375a86 - (bits >> 1));
  float est = 0.0f;
  std::memcpy(&est, &approxBits, sizeof(est));
  const float halfX = 0.5f * valueSq;
  est = (1.5f - (est * est) * halfX) * est;
  est = (1.5f - (est * est) * halfX) * est;
  est = (1.5f - (est * est) * halfX) * est;
  return valueSq * est;
}

inline Vec3 Normalize3Fast(const Vec3 &v)
{
  const float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
  if (lenSq == 0.0f)
    return v;
  const float inv = FastInvSqrt1Step(lenSq);
  return {v.x * inv, v.y * inv, v.z * inv};
}

inline void Normalize2Fast(float &x, float &y)
{
  const float lenSq = x * x + y * y;
  if (lenSq != 0.0f)
  {
    const float inv = FastInvSqrt1Step(lenSq);
    x *= inv;
    y *= inv;
  }
}

inline float Dot3(const Vec3 &a, const Vec3 &b)
{
  return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline Vec3 Cross3(const Vec3 &a, const Vec3 &b)
{
  return {
    a.y * b.z - a.z * b.y,
    a.z * b.x - a.x * b.z,
    a.x * b.y - a.y * b.x
  };
}

// Builds shortest-arc quaternion rotating `from` onto `to`, using sub_6BD6B0 for antiparallel vectors.
inline Quat4 QuatBetweenVectors(const Vec3 &from, const Vec3 &to)
{
  Quat4 q{0.0f, 0.0f, 0.0f, 1.0f};
  const Vec3 u = Normalize3Fast(from);
  const Vec3 v = Normalize3Fast(to);
  const float dot = Dot3(u, v);
  if (dot >= kAlmostOne)
    return q;
  if (dot <= -kAlmostOne)
  {
    float fromArr[3] = {from.x, from.y, from.z};
    float outQuat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    sub_6BD6B0(static_cast<int>(reinterpret_cast<uintptr_t>(outQuat)), fromArr);
    q.x = outQuat[0];
    q.y = outQuat[1];
    q.z = outQuat[2];
    q.w = outQuat[3];
    return q;
  }
  const float s = std::sqrt((dot + 1.0f) + (dot + 1.0f));
  const float invS = 1.0f / s;
  const Vec3 axis = Cross3(u, v);
  q.x = axis.x * invS;
  q.y = axis.y * invS;
  q.z = axis.z * invS;
  q.w = 0.5f * s;
  return q;
}

// Extracts (axis, angle) from unit quaternion; defaults to axis=(0,1,0), angle=0 on degenerate inputs.
inline void QuatToAxisAngle(const Quat4 &q, Vec3 &outAxis, float &outAngle)
{
  const float imagLen = std::sqrt(q.x * q.x + q.y * q.y + q.z * q.z);
  if (std::fabs(imagLen) <= kEpsilon || q.w > 1.0f || q.w < -1.0f)
  {
    outAxis = {0.0f, 1.0f, 0.0f};
    outAngle = 0.0f;
    return;
  }
  const float invLen = 1.0f / imagLen;
  const float halfAngle = std::acosf(q.w);
  outAngle = halfAngle + halfAngle;
  outAxis = {q.x * invLen, q.y * invLen, q.z * invLen};
}

// Rotates vector `v` by unit quaternion `q` using `v + 2*w*(q.xyz x v) + 2*(q.xyz x (q.xyz x v))`.
inline Vec3 RotateVecByQuat(const Quat4 &q, const Vec3 &v)
{
  const Vec3 qv{q.x, q.y, q.z};
  const Vec3 t = Cross3(qv, v);
  const Vec3 u = Cross3(qv, t);
  const float twoW = q.w + q.w;
  return {
    v.x + t.x * twoW + (u.x + u.x),
    v.y + t.y * twoW + (u.y + u.y),
    v.z + t.z * twoW + (u.z + u.z)
  };
}

// Applies signed power response: sign(x) * |x|^kControlResponseExponent.
inline float ApplyControlCurve(float value)
{
  const double sign = (value >= 0.0f) ? 1.0 : -1.0;
  return static_cast<float>(std::pow(static_cast<double>(std::fabs(value)), kControlResponseExponent) * sign);
}

// Removes a weak-ref handle slot from a PhysicsBody's intrusive listener vector (matching sub_5459F0).
inline void UnregisterPhysicsBodyHandle(uint32_t *handleSlot)
{
  const uint32_t bodyAddr = *handleSlot;
  if (bodyAddr != 0)
  {
    uint32_t *vecBegin = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(bodyAddr + 4));
    uint32_t *vecEnd = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(bodyAddr + 8));
    const uint32_t target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handleSlot));
    for (uint32_t *it = vecBegin; it != vecEnd; ++it)
    {
      if (*it == target)
      {
        uint32_t *next = it + 1;
        if (next != vecEnd)
        {
          std::memmove(it, next, static_cast<size_t>(vecEnd - next) * sizeof(uint32_t));
          vecEnd = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(bodyAddr + 8));
        }
        *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(bodyAddr + 8)) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vecEnd - 1));
        break;
      }
    }
    *handleSlot = 0;
  }
}

// Computes vertical velocity damping delta toward zero when lift input is negligible.
inline float ComputeVerticalDampingDelta(float velZ, float deltaTime, float dampingGain)
{
  const float sign = (velZ < 0.0f) ? 1.0f : -1.0f;
  const float dampingStep = (deltaTime * dampingGain) * sign;
  const float absVelZ = std::fabs(velZ);
  return ClampSymmetric(dampingStep, absVelZ);
}

// Rotates a local-space vector into world space using the 3x3 basis at input+0x40..0x68.
inline Vec3 RotateLocalToWorld3x3(const uint8_t *inputBytes, const Vec3 &localVec)
{
  const float *col0 = reinterpret_cast<const float *>(inputBytes + 64);
  const float *col1 = reinterpret_cast<const float *>(inputBytes + 80);
  const float *col2 = reinterpret_cast<const float *>(inputBytes + 96);
  return {
    col0[0] * localVec.x + col1[0] * localVec.y + col2[0] * localVec.z,
    col0[1] * localVec.x + col1[1] * localVec.y + col2[1] * localVec.z,
    col0[2] * localVec.x + col1[2] * localVec.y + col2[2] * localVec.z
  };
}

// Shared implementation for PhysicsHelicopterStateOnGround::update (0x6be1d0) and
// PhysicsJetpackStateOnGround::update (0x6be560).
int UpdateRotorcraftOnGround(const void *inputRaw, float *output)
{
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  alignas(16) float frameData[55];
  int result = sub_6634F0(
      static_cast<int>(reinterpret_cast<uintptr_t>(frameData)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 48)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 64)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 8)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 20)));

  const float *stateInfo = *reinterpret_cast<float *const *>(input + 132);
  if (stateInfo == nullptr)
    return result;

  result = G4_VCALL<int>(stateInfo, 12);
  if (static_cast<uint8_t>(result) == 0)
    return result;

  const uint8_t *body = *reinterpret_cast<const uint8_t *const *>(input + 136);
  const float liftInput = *reinterpret_cast<const float *>(body + 16);
  const float deltaTime = *reinterpret_cast<const float *>(input + 32);
  const float liftGain = (liftInput >= kEpsilon) ? stateInfo[1] : stateInfo[2];
  const float rawLiftDelta = (deltaTime * liftInput) * liftGain;

  const float velX = *reinterpret_cast<const float *>(input + 8);
  const float velY = *reinterpret_cast<const float *>(input + 12);
  const float velZ = *reinterpret_cast<const float *>(input + 16);

  float vertDelta = 0.0f;
  if (std::fabs(rawLiftDelta) >= kEpsilon)
  {
    const float gravX = *reinterpret_cast<const float *>(input + 140);
    const float gravY = *reinterpret_cast<const float *>(input + 144);
    const float gravZ = *reinterpret_cast<const float *>(input + 148);
    const float gravMag = std::sqrt(gravY * gravY + gravX * gravX + gravZ * gravZ);
    vertDelta = gravMag * deltaTime + rawLiftDelta;
  }
  else
  {
    vertDelta = ComputeVerticalDampingDelta(velZ, deltaTime, stateInfo[3]);
  }

  // Project negated velocity into local basis, normalize, apply quadratic drag, and rotate back.
  const float *col0 = reinterpret_cast<const float *>(input + 64);
  const float *col1 = reinterpret_cast<const float *>(input + 80);
  const float *col2 = reinterpret_cast<const float *>(input + 96);
  const Vec3 negVel{-velX, -velY, -velZ};
  Vec3 localNegVel{
    col0[0] * negVel.x + col0[1] * negVel.y + col0[2] * negVel.z,
    col1[0] * negVel.x + col1[1] * negVel.y + col1[2] * negVel.z,
    col2[0] * negVel.x + col2[1] * negVel.y + col2[2] * negVel.z
  };
  localNegVel = Normalize3Fast(localNegVel);

  const float vxM = velX * 0.01f;
  const float vyM = velY * 0.01f;
  const float vzM = velZ * 0.01f;
  const float quadDrag = (vyM * vyM + vxM * vxM + vzM * vzM) * stateInfo[4];
  const Vec3 localDrag{
    (stateInfo[5] * quadDrag) * localNegVel.x,
    (stateInfo[6] * quadDrag) * localNegVel.y,
    (quadDrag * stateInfo[7]) * localNegVel.z
  };
  const Vec3 worldDrag = RotateLocalToWorld3x3(input, localDrag);

  output[1] += worldDrag.x;
  output[2] += worldDrag.y;
  output[3] += vertDelta + worldDrag.z;
  return static_cast<int>(reinterpret_cast<uintptr_t>(output));
}

// Applies altitude ceiling suppression to vertical velocity delta (shared by Jetpack & Helicopter).
inline float ApplyAltitudeCeiling(float vertDelta,
                                  float posZ,
                                  float velZ,
                                  float deltaTime,
                                  float ceilingStart,
                                  float ceilingMax,
                                  float climbGain,
                                  bool ceilingEnabled)
{
  const float excessAlt = posZ - ceilingStart;
  if (excessAlt < kEpsilon || !ceilingEnabled)
    return vertDelta;

  const float altFrac = std::fminf(excessAlt / (ceilingMax - ceilingStart), 1.0f);
  if (vertDelta >= kEpsilon)
    vertDelta *= (1.0f - altFrac);
  if (velZ >= kEpsilon)
  {
    const float maxSuppression = deltaTime * climbGain;
    const float desiredSuppression = velZ * altFrac;
    const float suppression = (desiredSuppression > maxSuppression)
                                  ? maxSuppression
                                  : std::fmaxf(0.0f, desiredSuppression);
    vertDelta -= suppression;
  }
  return vertDelta - (altFrac * 0.1f) * climbGain;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_6BA320  (binary VA: 0x6ba320)
// Original: PhysicsHelicopterStateFalling::getType
// ----------------------------------------------------------------------------
int sub_6BA320()
{
  return kPhysicsStateHelicopterFalling;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA350  (binary VA: 0x6ba350)
// Original: PhysicsHelicopterStateFlying::getType
// ----------------------------------------------------------------------------
int sub_6BA350()
{
  return kPhysicsStateHelicopterFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA380  (binary VA: 0x6ba380)
// Original: PhysicsHelicopterStateFlyingInfo::setupToGameUnits
// ----------------------------------------------------------------------------
float * sub_6BA380(float *infoFields)
{
  infoFields[1] *= kMetersToCm;
  infoFields[2] *= kMetersToCm;
  infoFields[3] *= kKmhToCmps;
  infoFields[4] *= kMetersToCm;
  infoFields[5] *= kMetersToCm;
  infoFields[6] *= kMetersToCm;
  infoFields[7] *= kMetersToCm;
  infoFields[10] *= kMetersToCm;
  infoFields[11] *= kMetersToCm;

  infoFields[18] *= kDegToRad;
  infoFields[20] *= kDegToRad;
  infoFields[21] *= kDegToRad;
  infoFields[22] *= kDegToRad;
  infoFields[23] *= kDegToRad;
  infoFields[24] *= kDegToRad;
  infoFields[25] *= kDegToRad;
  infoFields[26] *= kDegToRad;
  infoFields[27] *= kDegToRad;
  infoFields[28] *= kDegToRad;
  infoFields[29] *= kDegToRad;
  infoFields[30] *= kDegToRad;
  infoFields[31] *= kDegToRad;
  infoFields[34] *= kDegToRad;
  return infoFields;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA4F0  (binary VA: 0x6ba4f0)
// Original: PhysicsHelicopterStateFlyingInfo::isValid
// ----------------------------------------------------------------------------
bool sub_6BA4F0(int stateInfo)
{
  return G4_VCALL<int>(stateInfo, 16) == kPhysicsStateHelicopterFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA510  (binary VA: 0x6ba510)
// Original: PhysicsHelicopterStateOnGround::getType
// ----------------------------------------------------------------------------
int sub_6BA510()
{
  return kPhysicsStateHelicopterOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA540  (binary VA: 0x6ba540)
// Original: PhysicsHelicopterStateOnGroundInfo::setupToGameUnits
// ----------------------------------------------------------------------------
float * sub_6BA540(float *infoFields)
{
  infoFields[1] *= kMetersToCm;
  infoFields[2] *= kMetersToCm;
  infoFields[3] *= kMetersToCm;
  return infoFields;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA580  (binary VA: 0x6ba580)
// Original: PhysicsHelicopterStateOnGroundInfo::isValid
// ----------------------------------------------------------------------------
bool sub_6BA580(int stateInfo)
{
  return G4_VCALL<int>(stateInfo, 16) == kPhysicsStateHelicopterOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA5A0  (binary VA: 0x6ba5a0)
// Original: PhysicsHelicopterContext::~PhysicsHelicopterContext (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6BA5A0(uint32_t *context)
{
  reinterpret_cast<PhysicsHelicopterContext *>(context)->PhysicsHelicopterContext::~PhysicsHelicopterContext();
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA5C0  (binary VA: 0x6ba5c0)
// Original: PhysicsJetpackStateFalling::getType
// ----------------------------------------------------------------------------
int sub_6BA5C0()
{
  return kPhysicsStateJetpackFalling;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA600  (binary VA: 0x6ba600)
// Original: PhysicsJetpackStateFlying::getType
// ----------------------------------------------------------------------------
int sub_6BA600()
{
  return kPhysicsStateJetpackFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA630  (binary VA: 0x6ba630)
// Original: PhysicsJetpackStateFlyingInfo::setupToGameUnits
// ----------------------------------------------------------------------------
float * sub_6BA630(float *infoFields)
{
  infoFields[1] *= kMetersToCm;
  infoFields[2] *= kMetersToCm;
  infoFields[3] *= kKmhToCmps;
  infoFields[4] *= kMetersToCm;
  infoFields[5] *= kMetersToCm;
  infoFields[6] *= kMetersToCm;
  infoFields[7] *= kMetersToCm;
  infoFields[8] *= kMetersToCm;
  infoFields[9] *= kMetersToCm;

  infoFields[16] *= kDegToRad;
  infoFields[17] *= kDegToRad;
  infoFields[18] *= kDegToRad;
  infoFields[19] *= kDegToRad;
  infoFields[20] *= kDegToRad;
  infoFields[21] *= kDegToRad;
  infoFields[22] *= kDegToRad;
  infoFields[23] *= kDegToRad;
  infoFields[24] *= kDegToRad;
  infoFields[25] *= kDegToRad;
  infoFields[26] *= kDegToRad;
  infoFields[27] *= kDegToRad;
  infoFields[28] *= kDegToRad;
  infoFields[31] *= kDegToRad;
  return infoFields;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA790  (binary VA: 0x6ba790)
// Original: PhysicsJetpackStateFlyingInfo::isValid
// ----------------------------------------------------------------------------
bool sub_6BA790(int stateInfo)
{
  return G4_VCALL<int>(stateInfo, 16) == kPhysicsStateJetpackFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA7B0  (binary VA: 0x6ba7b0)
// Original: PhysicsJetpackStateOnGround::getType
// ----------------------------------------------------------------------------
int sub_6BA7B0()
{
  return kPhysicsStateJetpackOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA7E0  (binary VA: 0x6ba7e0)
// Original: PhysicsJetpackStateOnGroundInfo::setupToGameUnits
// ----------------------------------------------------------------------------
float * sub_6BA7E0(float *infoFields)
{
  infoFields[1] *= kMetersToCm;
  infoFields[2] *= kMetersToCm;
  infoFields[3] *= kMetersToCm;
  return infoFields;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA820  (binary VA: 0x6ba820)
// Original: PhysicsJetpackStateOnGroundInfo::isValid
// ----------------------------------------------------------------------------
bool sub_6BA820(int stateInfo)
{
  return G4_VCALL<int>(stateInfo, 16) == kPhysicsStateJetpackOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA840  (binary VA: 0x6ba840)
// Original: PhysicsJetpackContext::~PhysicsJetpackContext (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6BA840(uint32_t *context)
{
  reinterpret_cast<PhysicsJetpackContext *>(context)->PhysicsJetpackContext::~PhysicsJetpackContext();
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA980  (binary VA: 0x6ba980)
// Original: PhysicsVTOLContext::~PhysicsVTOLContext (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6BA980(uint32_t *context)
{
  reinterpret_cast<PhysicsVTOLContext *>(context)->PhysicsVTOLContext::~PhysicsVTOLContext();
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9A0  (binary VA: 0x6ba9a0)
// Original: PhysicsVTOLContext::getStateMetaType() const
// ----------------------------------------------------------------------------
int sub_6BA9A0(uint32_t *context)
{
  return G4_VCALL<int>(context, 20, context[2]);
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9C0  (binary VA: 0x6ba9c0)
// Original: PhysicsVTOLContext::getStateMetaType(PhysicsStateType) const
// ----------------------------------------------------------------------------
int sub_6BA9C0(int context, int stateType)
{
  (void)context;
  const uint32_t s = static_cast<uint32_t>(stateType);
  if (s - static_cast<uint32_t>(kPhysicsStateAirplaneOnGround) <= 2u)
    return 0; // Airplane meta-type
  return (s - static_cast<uint32_t>(kPhysicsStateHelicopterOnGround) < 3u) ? 1 : 2;
}

// ----------------------------------------------------------------------------
// Function: sub_6BA9E0  (binary VA: 0x6ba9e0)
// Original: PhysicsHavokBodyAction::applyAction
// ----------------------------------------------------------------------------
int sub_6BA9E0(int actionPtr, int stepInfoPtr)
{
  const uint32_t bodyTarget = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(actionPtr + 32));
  if (bodyTarget != 0)
  {
    const uint32_t deltaTimeBits = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(stepInfoPtr + 8));
    return G4_VCALL<int>(bodyTarget, 28, deltaTimeBits);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAAC0  (binary VA: 0x6baac0)
// Original: PhysicsHavokBodyAction::entityRemovedCallback (non-virtual thunk -0x1c)
// ----------------------------------------------------------------------------
int sub_6BAAC0(int listenerPtr, hkpEntity::Self *entity)
{
  return sub_6BAAD0(reinterpret_cast<hkpUnaryAction::Self *>(static_cast<uintptr_t>(listenerPtr - 28)), entity);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAAD0  (binary VA: 0x6baad0)
// Original: PhysicsHavokBodyAction::entityRemovedCallback
// ----------------------------------------------------------------------------
int sub_6BAAD0(hkpUnaryAction::Self *action, hkpEntity::Self *entity)
{
  (void)entity;
  return static_cast<int>(reinterpret_cast<uintptr_t>(hkpUnaryAction::entityRemovedCallback(action)));
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB30  (binary VA: 0x6bab30)
// Original: PhysicsVTOLContext::~PhysicsVTOLContext (D0)
// ----------------------------------------------------------------------------
void sub_6BAB30(uint32_t *context)
{
  reinterpret_cast<PhysicsVTOLContext *>(context)->PhysicsVTOLContext::~PhysicsVTOLContext();
  opDelete(context);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAB90  (binary VA: 0x6bab90)
// Original: PhysicsJetpackContext::~PhysicsJetpackContext (D0)
// ----------------------------------------------------------------------------
void sub_6BAB90(uint32_t *context)
{
  reinterpret_cast<PhysicsJetpackContext *>(context)->PhysicsJetpackContext::~PhysicsJetpackContext();
  opDelete(context);
}

// ----------------------------------------------------------------------------
// Function: sub_6BABC0  (binary VA: 0x6babc0)
// Original: PhysicsHelicopterContext::~PhysicsHelicopterContext (D0)
// ----------------------------------------------------------------------------
void sub_6BABC0(uint32_t *context)
{
  reinterpret_cast<PhysicsHelicopterContext *>(context)->PhysicsHelicopterContext::~PhysicsHelicopterContext();
  opDelete(context);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAC20  (binary VA: 0x6bac20)
// Original: PhysicsHavokBodyAction::~PhysicsHavokBodyAction (non-virtual thunk -0x1c, D1)
// ----------------------------------------------------------------------------
int sub_6BAC20(int listenerPtr)
{
  sub_6BAC30(reinterpret_cast<hkpUnaryAction::Self *>(static_cast<uintptr_t>(listenerPtr - 28)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAC30  (binary VA: 0x6bac30)
// Original: PhysicsHavokBodyAction::~PhysicsHavokBodyAction (D1)
// ----------------------------------------------------------------------------
void sub_6BAC30(hkpUnaryAction::Self *action)
{
  reinterpret_cast<PhysicsHavokBodyAction *>(action)->PhysicsHavokBodyAction::~PhysicsHavokBodyAction();
}

// ----------------------------------------------------------------------------
// Function: sub_6BAF00  (binary VA: 0x6baf00)
// Original: PhysicsHavokBodyAction::removeFromWorld
// ----------------------------------------------------------------------------
int sub_6BAF00(hkpAction::Self *action)
{
  // Binary VA: 0x6baf00 (migrated from g4r_6baf00)
  uint32_t *words = reinterpret_cast<uint32_t *>(action);
  if (words[2] != 0) // hkpAction::m_world != nullptr
  {
    const uintptr_t entityAddr = static_cast<uintptr_t>(words[6]); // hkpUnaryAction::m_entity
    hkpWorld::Self *world = *reinterpret_cast<hkpWorld::Self **>(entityAddr + 8);
    hkpWorld::lock(world);
    hkpWorld::removeAction(world, action);
    return hkpWorld::unlock(world);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAF60  (binary VA: 0x6baf60)
// Original: PhysicsHelicopterStateFalling::change
// ----------------------------------------------------------------------------
int sub_6BAF60(const void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateHelicopterOnGround:
      return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterOnGround, input, output);
    case kPhysicsStateHelicopterFlying:
      if (input[165] != 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterFlying, input, output);
      break;
    case kPhysicsStateAirplaneFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneFalling, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB000  (binary VA: 0x6bb000)
// Original: PhysicsHelicopterStateFlying::change
// ----------------------------------------------------------------------------
int sub_6BB000(const void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateHelicopterOnGround:
      if (input[164] != 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterOnGround, input, output);
      break;
    case kPhysicsStateHelicopterFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterFalling, input, output);
    case kPhysicsStateAirplaneFlying:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneFlying, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB0A0  (binary VA: 0x6bb0a0)
// Original: PhysicsHelicopterStateOnGround::change
// ----------------------------------------------------------------------------
int sub_6BB0A0(const void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateHelicopterFlying:
      if (input[164] == 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterFlying, input, output);
      break;
    case kPhysicsStateHelicopterFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateHelicopterFalling, input, output);
    case kPhysicsStateAirplaneOnGround:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneOnGround, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB140  (binary VA: 0x6bb140)
// Original: PhysicsJetpackStateFalling::change
// ----------------------------------------------------------------------------
int sub_6BB140(const void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateJetpackOnGround:
      return G4_VCALL<int>(context, 8, kPhysicsStateJetpackOnGround, input, output);
    case kPhysicsStateJetpackFlying:
      if (input[165] != 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateJetpackFlying, input, output);
      break;
    case kPhysicsStateAirplaneFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneFalling, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB1E0  (binary VA: 0x6bb1e0)
// Original: PhysicsJetpackStateFlying::change
// ----------------------------------------------------------------------------
int sub_6BB1E0(const void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateJetpackOnGround:
      if (input[164] != 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateJetpackOnGround, input, output);
      break;
    case kPhysicsStateJetpackFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateJetpackFalling, input, output);
    case kPhysicsStateAirplaneFlying:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneFlying, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB280  (binary VA: 0x6bb280)
// Original: PhysicsJetpackStateOnGround::change
// ----------------------------------------------------------------------------
int sub_6BB280(void *state, void *context, const void *inputRaw, void *output)
{
  (void)state;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  const int requestedState = *reinterpret_cast<const int *>(input + 4);
  switch (requestedState)
  {
    case kPhysicsStateJetpackFlying:
      if (input[164] == 0)
        return G4_VCALL<int>(context, 8, kPhysicsStateJetpackFlying, input, output);
      break;
    case kPhysicsStateJetpackFalling:
      return G4_VCALL<int>(context, 8, kPhysicsStateJetpackFalling, input, output);
    case kPhysicsStateAirplaneOnGround:
      return G4_VCALL<int>(context, 8, kPhysicsStateAirplaneOnGround, input, output);
    default:
      break;
  }
  return requestedState;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB380  (binary VA: 0x6bb380)
// Original: PhysicsHavokBodyAction::entityAddedCallback (non-virtual thunk -0x1c)
// ----------------------------------------------------------------------------
int sub_6BB380(int listenerPtr, int entityPtr)
{
  return static_cast<int>(reinterpret_cast<uintptr_t>(
      sub_6BB390(reinterpret_cast<hkpAction::Self *>(static_cast<uintptr_t>(listenerPtr - 28)), entityPtr)));
}

// ----------------------------------------------------------------------------
// Function: sub_6BB390  (binary VA: 0x6bb390)
// Original: PhysicsHavokBodyAction::entityAddedCallback
// ----------------------------------------------------------------------------
hkpAction::Self * sub_6BB390(hkpAction::Self *action, int entityPtr)
{
  uint32_t *words = reinterpret_cast<uint32_t *>(action);
  if (words[2] == 0) // hkpAction::m_world == nullptr
  {
    hkpWorld::Self *world = *reinterpret_cast<hkpWorld::Self **>(static_cast<uintptr_t>(entityPtr + 8));
    return reinterpret_cast<hkpAction::Self *>(hkpWorld::addAction(world, action));
  }
  return action;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB700  (binary VA: 0x6bb700)
// Original: PhysicsHavokBodyAction::addActionToWorld
// ----------------------------------------------------------------------------
int sub_6BB700(hkpAction::Self *action)
{
  uint32_t *words = reinterpret_cast<uint32_t *>(action);
  const int entityAddr = static_cast<int>(words[6]);
  if (entityAddr != 0)
  {
    hkpWorld::Self *world = *reinterpret_cast<hkpWorld::Self **>(static_cast<uintptr_t>(entityAddr + 8));
    if (world != nullptr && words[2] == 0)
    {
      hkpWorld::lock(world);
      hkpWorld::addAction(world, action);
      return hkpWorld::unlock(world);
    }
  }
  return entityAddr;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB770  (binary VA: 0x6bb770)
// Original: PhysicsHavokBodyAction::removeEntityFromWorld
// ----------------------------------------------------------------------------
hkpEntity::Self * sub_6BB770(int actionPtr)
{
  uint8_t removedResult[13];
  const uintptr_t entityAddr = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(actionPtr + 24)));
  hkpEntity::Self *worldAsEntity = *reinterpret_cast<hkpEntity::Self **>(entityAddr + 8);
  if (worldAsEntity != nullptr)
  {
    return reinterpret_cast<hkpEntity::Self *>(
        hkpWorld::removeEntity(reinterpret_cast<hkpWorld::Self *>(removedResult),
                               worldAsEntity,
                               reinterpret_cast<hkpWorld::Self *>(entityAddr)));
  }
  return worldAsEntity;
}

// ----------------------------------------------------------------------------
// Function: sub_6BB7B0  (binary VA: 0x6bb7b0)
// Original: PhysicsHavokBodyAction::addEntityToWorld
// ----------------------------------------------------------------------------
hkpEntity::Self * sub_6BB7B0(int actionPtr, hkpWorld::Self *world)
{
  hkpEntity::Self *entity = *reinterpret_cast<hkpEntity::Self **>(static_cast<uintptr_t>(actionPtr + 24));
  if (reinterpret_cast<uint32_t *>(entity)[2] == 0)
    return reinterpret_cast<hkpEntity::Self *>(hkpWorld::addEntity(world, entity, 1));
  return entity;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBC60  (binary VA: 0x6bbc60)
// Original: PhysicsHavokBodyAction::~PhysicsHavokBodyAction (non-virtual thunk -0x1c, D0)
// ----------------------------------------------------------------------------
int sub_6BBC60(int listenerPtr)
{
  return sub_6BBC70(reinterpret_cast<hkpUnaryAction::Self *>(static_cast<uintptr_t>(listenerPtr - 28)));
}

// ----------------------------------------------------------------------------
// Function: sub_6BBC70  (binary VA: 0x6bbc70)
// Original: PhysicsHavokBodyAction::~PhysicsHavokBodyAction (D0)
// ----------------------------------------------------------------------------
int sub_6BBC70(hkpUnaryAction::Self *action)
{
  reinterpret_cast<PhysicsHavokBodyAction *>(action)->PhysicsHavokBodyAction::~PhysicsHavokBodyAction();
  PhysicsHavokBodyAction::operator delete(action, sizeof(PhysicsHavokBodyAction));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBCF0  (binary VA: 0x6bbcf0)
// Original: PhysicsVTOLContextInput::isValid
// ----------------------------------------------------------------------------
int sub_6BBCF0(int vtolInputPtr)
{
  const uint32_t heliStateType = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(vtolInputPtr + 376));
  if (static_cast<uint8_t>(sub_6D5970(vtolInputPtr + 140)) != 0 &&
      (heliStateType - static_cast<uint32_t>(kPhysicsStateHelicopterOnGround)) <= 2u)
  {
    return sub_6BB7F0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vtolInputPtr + 372)));
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBD60  (binary VA: 0x6bbd60)
// Original: PhysicsHavokBodyAction::clone
// ----------------------------------------------------------------------------
hkpUnaryAction::Self * sub_6BBD60(int actionPtr, hkpEntity::Self ***entitiesArray)
{
  hkpEntity::Self *clonedEntity = **entitiesArray;
  void **routerSlot = reinterpret_cast<void **>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
  uintptr_t router = reinterpret_cast<uintptr_t>(*routerSlot);
  void *heapAllocator = *reinterpret_cast<void **>(router + 44);
  hkpUnaryAction::Self *cloneObj = reinterpret_cast<hkpUnaryAction::Self *>(
      G4_VCALL<void *>(heapAllocator, 8, 36));

  const uint32_t bodyTarget = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(actionPtr + 32));
  hkpUnaryAction::Construct(cloneObj, clonedEntity, 0);
  uint32_t *words = reinterpret_cast<uint32_t *>(cloneObj);
  words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2057828));
  words[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205786C));
  words[8] = bodyTarget;
  if (clonedEntity != nullptr)
    hkpEntity::addEntityListener(clonedEntity, reinterpret_cast<char *>(cloneObj) + 28);
  return cloneObj;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCA10  (binary VA: 0x6bca10)
// Original: PhysicsVehicleBrake::calcBreakingInfo
// ----------------------------------------------------------------------------
int sub_6BCA10(int brakePtr, float deltaTime, uint32_t *vehicleInstance, int inputPtr, int brakeOutputPtr)
{
  // Binary VA: 0x6bca10 — signed int8_t for hkpVehicleData::m_numWheels (+0x20) is mandatory on ARM32.
  const float brakePedal = *reinterpret_cast<const float *>(static_cast<uintptr_t>(inputPtr + 4));
  const bool handbrakeActive = (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(inputPtr + 12)) != 0);

  const uintptr_t chassisAddr = static_cast<uintptr_t>(vehicleInstance[6]);
  const float velX = *reinterpret_cast<const float *>(chassisAddr + 0x1b0);
  const float velY = *reinterpret_cast<const float *>(chassisAddr + 0x1b4);
  const float velZ = *reinterpret_cast<const float *>(chassisAddr + 0x1b8);
  const float speedSq = velY * velY + velX * velX + velZ * velZ;
  const float chassisSpeed = (speedSq > 0.0f) ? HkFastSqrt3Iter(speedSq) : 0.0f;

  uintptr_t vehicleData = static_cast<uintptr_t>(vehicleInstance[7]);
  int8_t numWheels = *reinterpret_cast<const int8_t *>(vehicleData + 32);
  if (numWheels <= 0)
  {
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(brakeOutputPtr + 184)) = 0;
    return static_cast<int>(vehicleData);
  }

  const float invDeltaTime = 1.0f / deltaTime;
  bool anyWheelAboveBlockThreshold = false;
  int wheelIndex = 0;
  int result = 0;
  do
  {
    const uintptr_t wheelBrakeInfoBase =
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(brakePtr + 8))) +
        static_cast<uintptr_t>(wheelIndex) * 12u;
    const float maxBreakingTorque = *reinterpret_cast<const float *>(wheelBrakeInfoBase);
    const float minPedalToBlock = *reinterpret_cast<const float *>(wheelBrakeInfoBase + 4);
    const bool connectedToHandbrake = (*reinterpret_cast<const uint8_t *>(wheelBrakeInfoBase + 8) != 0);

    uint8_t *wheelBlockingFlags =
        *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(brakeOutputPtr + 140));
    wheelBlockingFlags[wheelIndex] = (handbrakeActive && connectedToHandbrake) ? 1u : 0u;

    if (brakePedal > minPedalToBlock)
      anyWheelAboveBlockThreshold = true;

    vehicleData = static_cast<uintptr_t>(vehicleInstance[7]);
    const uintptr_t wheelDataBase =
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(vehicleData + 140)) +
        static_cast<uintptr_t>(wheelIndex) * 40u;
    const float wheelRadius = *reinterpret_cast<const float *>(wheelDataBase);
    const float wheelMass = *reinterpret_cast<const float *>(wheelDataBase + 4);

    const uintptr_t wheelStateBase =
        static_cast<uintptr_t>(vehicleInstance[19]) + static_cast<uintptr_t>(wheelIndex) * 224u;
    const float spinVelocity = *reinterpret_cast<const float *>(wheelStateBase + 192);

    const float maxTorque = maxBreakingTorque * brakePedal;
    float breakingTorque = ((wheelMass * wheelRadius) * (-(wheelRadius * spinVelocity))) * invDeltaTime;
    if (std::fabs(breakingTorque) > maxTorque)
      breakingTorque = (breakingTorque > 0.0f) ? maxTorque : -maxTorque;

    float *breakingTorques = *reinterpret_cast<float **>(static_cast<uintptr_t>(brakeOutputPtr));
    breakingTorques[wheelIndex] = breakingTorque;

    ++wheelIndex;
    vehicleData = static_cast<uintptr_t>(vehicleInstance[7]);
    result = *reinterpret_cast<const uint8_t *>(vehicleData + 32);
    numWheels = static_cast<int8_t>(result);
  } while (wheelIndex < numWheels);

  if (anyWheelAboveBlockThreshold)
  {
    float &blockingTimer = *reinterpret_cast<float *>(static_cast<uintptr_t>(brakeOutputPtr + 184));
    const float timeToBlock = *reinterpret_cast<const float *>(static_cast<uintptr_t>(brakePtr + 20));
    const float maxSpeedToBlock = *reinterpret_cast<const float *>(static_cast<uintptr_t>(brakePtr + 24));
    if (blockingTimer >= timeToBlock || chassisSpeed < maxSpeedToBlock)
    {
      if (numWheels > 0)
      {
        int i = 0;
        do
        {
          const uintptr_t wheelBrakeInfoBase =
              static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(brakePtr + 8))) +
              static_cast<uintptr_t>(i) * 12u;
          if (brakePedal > *reinterpret_cast<const float *>(wheelBrakeInfoBase + 4))
          {
            uint8_t *wheelBlockingFlags =
                *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(brakeOutputPtr + 140));
            wheelBlockingFlags[i] = 1u;
            numWheels = *reinterpret_cast<const int8_t *>(static_cast<uintptr_t>(vehicleInstance[7]) + 32);
          }
          ++i;
        } while (i < numWheels);
        result = i;
      }
    }
    else
    {
      blockingTimer += deltaTime;
    }
  }
  else
  {
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(brakeOutputPtr + 184)) = 0;
  }

  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCCF0  (binary VA: 0x6bccf0)
// Original: PhysicsJetpackContextInput::isValid
// ----------------------------------------------------------------------------
int sub_6BCCF0(uint32_t *inputWords)
{
  if ((inputWords[1] - static_cast<uint32_t>(kPhysicsStateJetpackOnGround)) <= 2u)
  {
    const uint32_t stateInfo = inputWords[33];
    if (stateInfo == 0 || G4_VCALL<uint8_t>(stateInfo, 12) != 0)
    {
      if (inputWords[34] != 0)
        return sub_663A80();
      return 1;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BCD60  (binary VA: 0x6bcd60)
// Original: PhysicsHelicopterContextInput::isValid
// ----------------------------------------------------------------------------
int sub_6BCD60(uint32_t *inputWords)
{
  if ((inputWords[1] - static_cast<uint32_t>(kPhysicsStateHelicopterOnGround)) <= 2u)
  {
    const uint32_t stateInfo = inputWords[33];
    if (stateInfo == 0 || G4_VCALL<uint8_t>(stateInfo, 12) != 0)
    {
      if (inputWords[34] != 0)
        return sub_663A80();
      return 1;
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD6B0  (binary VA: 0x6bd6b0)
// Original: ComputePerpendicularUnitVector
// ----------------------------------------------------------------------------
int sub_6BD6B0(int outVecPtr, float *inVec)
{
  const float x = inVec[0];
  const float y = inVec[1];
  const float z = inVec[2];

  float px = 0.0f;
  float py = -z;
  float pz = y;
  if (std::fabs(py * py + pz * pz) <= kEpsilon)
  {
    px = z;
    py = 0.0f;
    pz = -x;
  }

  const float lenSq = px * px + py * py + pz * pz;
  if (lenSq != 0.0f)
  {
    const float inv = FastInvSqrt1Step(lenSq);
    px *= inv;
    py *= inv;
    pz *= inv;
  }

  float *out = reinterpret_cast<float *>(static_cast<uintptr_t>(outVecPtr));
  out[0] = px;
  out[1] = py;
  out[2] = pz;
  // Original v1.8.2f behavior: writes Havok padding sentinel 0xB33BBD2E to w lane.
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(outVecPtr + 12)) = 0xB33BBD2Eu;
  return outVecPtr;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD790  (binary VA: 0x6bd790)
// Original: PhysicsHelicopterStateFalling::update / PhysicsJetpackStateFalling::update
// ----------------------------------------------------------------------------
int sub_6BD790(const void *state, const void *context, const void *inputRaw, float *output)
{
  (void)state;
  (void)context;
  const uint8_t *input = static_cast<const uint8_t *>(inputRaw);
  alignas(16) uint32_t frameWords[55];
  int result = sub_6634F0(
      static_cast<int>(reinterpret_cast<uintptr_t>(frameWords)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 48)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 64)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 8)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 20)));

  Vec3 linDelta{0.0f, 0.0f, 0.0f};
  Vec3 angDelta{0.0f, 0.0f, 0.0f};

  if (input[166] != 0)
  {
    const float deltaTime = *reinterpret_cast<const float *>(input + 32);
    if (input[164] != 0)
    {
      const float halfDt = 0.5f * deltaTime;
      linDelta.x = -(*reinterpret_cast<const float *>(input + 8)) * halfDt;
      linDelta.y = -(*reinterpret_cast<const float *>(input + 12)) * halfDt;
      linDelta.z = -(*reinterpret_cast<const float *>(input + 16)) * halfDt;
    }

    const float *frameFloats = reinterpret_cast<const float *>(frameWords);
    const Vec3 bodyUp{frameFloats[16], frameFloats[17], frameFloats[18]};
    const Vec3 worldUp{0.0f, 0.0f, 1.0f};
    sub_6645E0();

    const Quat4 qAlign = QuatBetweenVectors(bodyUp, worldUp);
    Vec3 tiltAxis{0.0f, 1.0f, 0.0f};
    float tiltAngle = 0.0f;
    QuatToAxisAngle(qAlign, tiltAxis, tiltAngle);

    const float angVelX = *reinterpret_cast<const float *>(input + 20);
    const float angVelY = *reinterpret_cast<const float *>(input + 24);
    const float angVelZ = *reinterpret_cast<const float *>(input + 28);

    float maxTiltRate = 1.3962634f; // 80 deg/s
    float curAxisRate = angVelY;
    if (tiltAngle != 0.0f)
    {
      const float t = Clamp01(std::fabs(tiltAngle) * 0.95492965f);
      maxTiltRate = Lerp(1.3962634f, 1.7453293f, t);
      curAxisRate = angVelX * tiltAxis.x + angVelY * tiltAxis.y + angVelZ * tiltAxis.z;
      if (std::fabs(maxTiltRate) < kEpsilon)
        maxTiltRate = 0.87266463f; // 50 deg/s
    }

    PidParams pid{curAxisRate, maxTiltRate, 1.7453293f, 1.7453293f};
    float targetRate = 0.0f;
    sub_6629D0(
        const_cast<float *>(reinterpret_cast<const float *>(input + 32)),
        reinterpret_cast<unsigned int *>(&tiltAngle),
        reinterpret_cast<float *>(&pid),
        &targetRate,
        0);

    const float rateDelta = targetRate - curAxisRate;
    const Vec3 pidTorque{tiltAxis.x * rateDelta, tiltAxis.y * rateDelta, tiltAxis.z * rateDelta};

    // Original v1.8.2f computes reverse alignment quaternion (pure).
    (void)QuatBetweenVectors(worldUp, bodyUp);

    result = static_cast<int>(frameWords[43]);
    const float spinRate = *reinterpret_cast<const float *>(static_cast<uintptr_t>(frameWords[43]));
    const float dampT = Clamp01(std::fabs(tiltAngle) * 1.9098593f);
    const float dampGain = Lerp(0.2f, 0.02f, dampT);

    const Vec3 desiredAxisAngVel{
      (tiltAngle != 0.0f) ? (curAxisRate * tiltAxis.x) : 0.0f,
      curAxisRate * tiltAxis.y,
      (tiltAngle != 0.0f) ? (curAxisRate * tiltAxis.z) : 0.0f
    };
    angDelta.x = (desiredAxisAngVel.x - (angVelX - bodyUp.x * spinRate)) * dampGain + pidTorque.x;
    angDelta.y = (desiredAxisAngVel.y - (angVelY - bodyUp.y * spinRate)) * dampGain + pidTorque.y;
    angDelta.z = (desiredAxisAngVel.z - (angVelZ - bodyUp.z * spinRate)) * dampGain + pidTorque.z;
  }

  output[1] += linDelta.x;
  output[2] += linDelta.y;
  output[3] += linDelta.z;
  output[4] += angDelta.x;
  output[5] += angDelta.y;
  output[6] += angDelta.z;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BE1D0  (binary VA: 0x6be1d0)
// Original: PhysicsHelicopterStateOnGround::update
// ----------------------------------------------------------------------------
int sub_6BE1D0(const void *state, const void *context, const void *inputRaw, float *output)
{
  (void)state;
  (void)context;
  return UpdateRotorcraftOnGround(inputRaw, output);
}

// ----------------------------------------------------------------------------
// Function: sub_6BE560  (binary VA: 0x6be560)
// Original: PhysicsJetpackStateOnGround::update
// ----------------------------------------------------------------------------
int sub_6BE560(const void *state, const void *context, const void *inputRaw, float *output)
{
  (void)state;
  (void)context;
  return UpdateRotorcraftOnGround(inputRaw, output);
}

// ----------------------------------------------------------------------------
// Function: sub_6BEA80  (binary VA: 0x6bea80)
// Original: PhysicsVTOLContext::setState
// ----------------------------------------------------------------------------
int sub_6BEA80(uint32_t *context, int nextState, int inputPtr, int outputPtr)
{
  // Binary VA: 0x6bea80 (migrated from g4r_6bea80)
  const uint32_t prevState = context[2];
  void **states = reinterpret_cast<void **>(static_cast<uintptr_t>(context[1]));
  G4_VCALL<void>(states[prevState], 16, context, nextState, inputPtr, outputPtr);

  const uint32_t currentMetaType = G4_VCALL<uint32_t>(context, 16);
  const uint32_t nextMetaType = G4_VCALL<uint32_t>(context, 20, nextState);

  if (static_cast<float>(currentMetaType) == static_cast<float>(nextMetaType))
  {
    context[2] = static_cast<uint32_t>(nextState);
    states = reinterpret_cast<void **>(static_cast<uintptr_t>(context[1]));
    return G4_VCALL<int>(states[nextState], 12, context, prevState, inputPtr, outputPtr);
  }

  // Transitioning across Airplane <-> Helicopter meta-types: construct a fresh base input/output pair.
  PhysicsContextInput fallbackInput;
  PhysicsContextOutput fallbackOutput;

  if (nextMetaType == 0u) // Airplane meta-type: slice default Airplane input/output into base structs
  {
    PhysicsAirplaneContextInput airInput;
    fallbackInput = static_cast<const PhysicsContextInput &>(airInput);

    PhysicsAirplaneContextOutput airOutput;
    fallbackOutput = static_cast<const PhysicsContextOutput &>(airOutput);
  }
  else if (nextMetaType == 1u) // Helicopter meta-type: identity transform already set by PhysicsContextInput()
  {
    PhysicsHelicopterContextInput heliInput;
    fallbackInput = static_cast<const PhysicsContextInput &>(heliInput);
  }

  context[2] = static_cast<uint32_t>(nextState);
  states = reinterpret_cast<void **>(static_cast<uintptr_t>(context[1]));
  return G4_VCALL<int>(states[nextState], 12, context, prevState, &fallbackInput, &fallbackOutput);
}

// ----------------------------------------------------------------------------
// Function: sub_6C4140  (binary VA: 0x6c4140)
// Original: PhysicsHelicopterStateFalling::PhysicsHelicopterStateFalling
// ----------------------------------------------------------------------------
uint32_t * sub_6C4140(uint32_t *state)
{
  new (state) PhysicsHelicopterStateFalling();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4160  (binary VA: 0x6c4160)
// Original: PhysicsHelicopterStateFlying::PhysicsHelicopterStateFlying
// ----------------------------------------------------------------------------
uint32_t * sub_6C4160(uint32_t *state)
{
  new (state) PhysicsHelicopterStateFlying();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4180  (binary VA: 0x6c4180)
// Original: PhysicsHelicopterStateFlyingInfo::PhysicsHelicopterStateFlyingInfo (copy ctor)
// ----------------------------------------------------------------------------
int sub_6C4180(int dstPtr, int srcPtr)
{
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dstPtr)) =
      static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055630));
  std::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(dstPtr + 4)),
              reinterpret_cast<const void *>(static_cast<uintptr_t>(srcPtr + 4)),
              136);
  return dstPtr;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4280  (binary VA: 0x6c4280)
// Original: PhysicsHelicopterStateOnGround::PhysicsHelicopterStateOnGround
// ----------------------------------------------------------------------------
uint32_t * sub_6C4280(uint32_t *state)
{
  new (state) PhysicsHelicopterStateOnGround();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6C42A0  (binary VA: 0x6c42a0)
// Original: PhysicsHelicopterStateOnGroundInfo::PhysicsHelicopterStateOnGroundInfo (copy ctor)
// ----------------------------------------------------------------------------
uint32_t * sub_6C42A0(uint32_t *dst, uint32_t *src)
{
  dst[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055690));
  std::memcpy(dst + 1, src + 1, 8 * sizeof(uint32_t));
  return dst;
}

// ----------------------------------------------------------------------------
// Function: sub_6C42F0  (binary VA: 0x6c42f0)
// Original: PhysicsHelicopterStateOnGroundInfo::initFromFlyingInfo
// ----------------------------------------------------------------------------
uint32_t * sub_6C42F0(uint32_t *onGroundInfo, uint32_t *flyingInfo)
{
  if (flyingInfo == nullptr)
    return nullptr;

  onGroundInfo[1] = flyingInfo[5];
  onGroundInfo[2] = flyingInfo[6];
  onGroundInfo[3] = flyingInfo[7];
  onGroundInfo[4] = flyingInfo[13];
  onGroundInfo[5] = flyingInfo[14];
  onGroundInfo[6] = flyingInfo[16];
  onGroundInfo[7] = flyingInfo[15];
  const uint32_t lastField = flyingInfo[17];
  onGroundInfo[8] = lastField;
  return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(lastField));
}

// ----------------------------------------------------------------------------
// Function: sub_6C4330  (binary VA: 0x6c4330)
// Original: PhysicsHelicopterContext::PhysicsHelicopterContext
// ----------------------------------------------------------------------------
uint32_t * sub_6C4330(uint32_t *context, int stateMgrPtr, int initialState)
{
  new (context) PhysicsHelicopterContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(stateMgrPtr)),
      static_cast<PhysicsStateType>(initialState));
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4360  (binary VA: 0x6c4360)
// Original: PhysicsHelicopterContextInput::PhysicsHelicopterContextInput
// ----------------------------------------------------------------------------
int (**sub_6C4360(int inputPtr))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(inputPtr))) PhysicsHelicopterContextInput();
  return reinterpret_cast<int (**)(int)>(&off_20556C8);
}

// ----------------------------------------------------------------------------
// Function: sub_6C4530  (binary VA: 0x6c4530)
// Original: PhysicsHelicopterContextOutput::PhysicsHelicopterContextOutput
// ----------------------------------------------------------------------------
uint32_t * sub_6C4530(uint32_t *output)
{
  new (output) PhysicsHelicopterContextOutput();
  return output;
}

// ----------------------------------------------------------------------------
// Function: sub_6C45B0  (binary VA: 0x6c45b0)
// Original: PhysicsJetpackStateFalling::PhysicsJetpackStateFalling
// ----------------------------------------------------------------------------
uint32_t * sub_6C45B0(uint32_t *state)
{
  new (state) PhysicsJetpackStateFalling();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4600  (binary VA: 0x6c4600)
// Original: BlendJetpackHoverZ
// ----------------------------------------------------------------------------
int64_t sub_6C4600(int64_t packedPtrs, float blendFactor)
{
  // Preserves packed 64-bit ABI: low 32 bits = HoverTrackingState*, high 32 bits = Vec3* (z at +0x08).
  const uint64_t raw = static_cast<uint64_t>(packedPtrs);
  auto *hoverState = reinterpret_cast<HoverTrackingState *>(static_cast<uintptr_t>(static_cast<uint32_t>(raw & 0xFFFFFFFFu)));
  auto *velBase = reinterpret_cast<float *>(static_cast<uintptr_t>(static_cast<uint32_t>(raw >> 32)));

  if (hoverState->isTracking != 0)
  {
    const float curZ = velBase[2];
    velBase[2] = (1.0f - blendFactor) * curZ + (curZ - hoverState->refOffsetZ) * blendFactor;
    hoverState->refOffsetZ = 0.0f;
    hoverState->isTracking = 0;
  }
  return packedPtrs;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4650  (binary VA: 0x6c4650)
// Original: UpdateJetpackHoverZ
// ----------------------------------------------------------------------------
int sub_6C4650(int hoverStatePtr, char hasHoverTarget, float targetVelZ, int velVecPtr, float blendFactor)
{
  auto *hoverState = reinterpret_cast<HoverTrackingState *>(static_cast<uintptr_t>(hoverStatePtr));
  auto *velVec = reinterpret_cast<float *>(static_cast<uintptr_t>(velVecPtr));

  if (hasHoverTarget != 0)
  {
    const float curZ = velVec[2];
    float delta = targetVelZ - curZ;
    if (delta > 0.0f)
    {
      if (hoverState->isTracking != 0)
      {
        velVec[2] = curZ - hoverState->refOffsetZ;
        hoverState->isTracking = 0;
        hoverState->refOffsetZ = 0.0f;
        delta = targetVelZ - velVec[2];
      }
      hoverState->refOffsetZ = delta;
      velVec[2] = targetVelZ;
      hoverState->isTracking = 1;
    }
  }
  else if (hoverState->isTracking != 0)
  {
    const float curZ = velVec[2];
    velVec[2] = (1.0f - blendFactor) * curZ + (curZ - hoverState->refOffsetZ) * blendFactor;
    hoverState->refOffsetZ = 0.0f;
    hoverState->isTracking = 0;
  }
  return hoverStatePtr;
}

// ----------------------------------------------------------------------------
// Function: sub_6C46F0  (binary VA: 0x6c46f0)
// Original: PhysicsJetpackStateFlyingInfo::PhysicsJetpackStateFlyingInfo (copy ctor)
// ----------------------------------------------------------------------------
uint32_t * sub_6C46F0(uint32_t *dst, uint32_t *src)
{
  dst[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055750));
  std::memcpy(dst + 1, src + 1, 31 * sizeof(uint32_t));
  return dst;
}

// ----------------------------------------------------------------------------
// Function: sub_6C47D0  (binary VA: 0x6c47d0)
// Original: PhysicsJetpackStateOnGround::PhysicsJetpackStateOnGround
// ----------------------------------------------------------------------------
uint32_t * sub_6C47D0(uint32_t *state)
{
  new (state) PhysicsJetpackStateOnGround();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6C47F0  (binary VA: 0x6c47f0)
// Original: PhysicsJetpackStateOnGroundInfo::PhysicsJetpackStateOnGroundInfo (copy ctor)
// ----------------------------------------------------------------------------
uint32_t * sub_6C47F0(uint32_t *dst, uint32_t *src)
{
  dst[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20557B0));
  std::memcpy(dst + 1, src + 1, 8 * sizeof(uint32_t));
  return dst;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4880  (binary VA: 0x6c4880)
// Original: PhysicsJetpackContext::PhysicsJetpackContext
// ----------------------------------------------------------------------------
uint32_t * sub_6C4880(uint32_t *context, int stateMgrPtr, int initialState)
{
  new (context) PhysicsJetpackContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(stateMgrPtr)),
      static_cast<PhysicsStateType>(initialState));
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6C48B0  (binary VA: 0x6c48b0)
// Original: PhysicsJetpackContextInput::PhysicsJetpackContextInput
// ----------------------------------------------------------------------------
int (**sub_6C48B0(int inputPtr))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(inputPtr))) PhysicsJetpackContextInput();
  return reinterpret_cast<int (**)(int)>(&off_20557E8);
}

// ----------------------------------------------------------------------------
// Function: sub_6C4AB0  (binary VA: 0x6c4ab0)
// Original: PhysicsJetpackContextOutput::PhysicsJetpackContextOutput
// ----------------------------------------------------------------------------
uint32_t * sub_6C4AB0(uint32_t *output)
{
  new (output) PhysicsJetpackContextOutput();
  return output;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4EA0  (binary VA: 0x6c4ea0)
// Original: PhysicsVTOLContext::PhysicsVTOLContext
// ----------------------------------------------------------------------------
uint32_t * sub_6C4EA0(uint32_t *context, int stateMgrPtr, int initialState)
{
  new (context) PhysicsVTOLContext(
      reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(stateMgrPtr)),
      static_cast<PhysicsStateType>(initialState));
  return context;
}

// ----------------------------------------------------------------------------
// Function: sub_6C4ED0  (binary VA: 0x6c4ed0)
// Original: PhysicsVTOLContextInput::PhysicsVTOLContextInput
// ----------------------------------------------------------------------------
int (**sub_6C4ED0(int inputPtr))(int)
{
  new (reinterpret_cast<void *>(static_cast<uintptr_t>(inputPtr))) PhysicsVTOLContextInput();
  return reinterpret_cast<int (**)(int)>(&off_20556C8);
}

// ----------------------------------------------------------------------------
// Function: sub_6CADA0  (binary VA: 0x6cada0)
// Original: PhysicsVehicleBrake::PhysicsVehicleBrake
// ----------------------------------------------------------------------------
uint32_t * sub_6CADA0(uint32_t *brake)
{
  brake[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20558E8));
  brake[1] = 0xFFFF0001u; // hkReferencedObject m_memSizeAndFlags / m_referenceCount
  brake[2] = 0;           // m_wheelBrakingProperties.m_data
  brake[3] = 0;           // m_wheelBrakingProperties.m_size
  brake[4] = 0x80000000u; // m_wheelBrakingProperties.m_capacityAndFlags (DONT_DEALLOCATE)
  brake[5] = 0;           // m_wheelsMinTimeToBlock
  brake[6] = 0;           // m_maxSpeedToBlock
  return brake;
}

// ----------------------------------------------------------------------------
// Function: sub_6CB360  (binary VA: 0x6cb360)
// Original: PhysicsHavokBodyAction::PhysicsHavokBodyAction
// ----------------------------------------------------------------------------
int sub_6CB360(hkpUnaryAction::Self *action, hkpEntity::Self *entity, int bodyTarget)
{
  hkpUnaryAction::Construct(action, entity, 0);
  uint32_t *words = reinterpret_cast<uint32_t *>(action);
  words[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2057828));
  words[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205786C));
  words[8] = static_cast<uint32_t>(bodyTarget);
  if (entity != nullptr)
    return hkpEntity::addEntityListener(entity, reinterpret_cast<char *>(action) + 28);
  return bodyTarget;
}

// ----------------------------------------------------------------------------
// Function: sub_6CB3D0  (binary VA: 0x6cb3d0)
// Original: PhysicsHavokBodyAction::PhysicsHavokBodyAction (hkFinishLoadedObjectFlag)
// ----------------------------------------------------------------------------
int (**sub_6CB3D0(uint32_t *action, int finishFlag))(int)
{
  (void)finishFlag;
  action[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20553A8));
  hkStringPtr::Construct(); // 0x15633b0 hkFinishLoadedObjectFlag ctor is a no-op
  action[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2057828));
  action[8] = 0;
  action[7] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205786C));
  return reinterpret_cast<int (**)(int)>(&off_205786C);
}

// ----------------------------------------------------------------------------
// Function: sub_6CD2A0  (binary VA: 0x6cd2a0)
// Original: PhysicsJetpackStateFlying::update
// ----------------------------------------------------------------------------
int * sub_6CD2A0(const void *stateRaw, const void *context, const void *inputPtr, float *output)
{
  (void)context;
  auto *state = reinterpret_cast<PhysicsJetpackStateFlying *>(const_cast<void *>(stateRaw));
  const uint8_t *input = static_cast<const uint8_t *>(inputPtr);

  alignas(16) float frameData[55];
  int *result = reinterpret_cast<int *>(static_cast<uintptr_t>(sub_6634F0(
      static_cast<int>(reinterpret_cast<uintptr_t>(frameData)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 48)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 64)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 8)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 20)))));

  const uint8_t *infoBytes = *reinterpret_cast<const uint8_t *const *>(input + 132);
  if (infoBytes == nullptr)
    return result;

  result = reinterpret_cast<int *>(static_cast<uintptr_t>(G4_VCALL<int>(infoBytes, 12)));
  if (static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) == 0)
    return result;

  const float *info = reinterpret_cast<const float *>(infoBytes);
  const uint8_t *body = *reinterpret_cast<const uint8_t *const *>(input + 136);
  const float rawThrottle = *reinterpret_cast<const float *>(body + 12);
  const float rawLift = *reinterpret_cast<const float *>(body + 16);
  const float rawYaw = *reinterpret_cast<const float *>(body + 8);
  const float shapedThrottle = ApplyControlCurve(rawThrottle);
  const bool hasControlInput = (std::fabs(rawLift) >= kEpsilon) || (std::fabs(rawThrottle) >= kEpsilon);

  const Vec3 bodyUp{frameData[16], frameData[17], frameData[18]};
  const Vec3 bodyForward{frameData[20], frameData[21], frameData[22]};
  const Vec3 worldUp{0.0f, 0.0f, 1.0f};
  sub_6645E0();

  // Compute steered 2D heading and velocity direction.
  float headingX = *reinterpret_cast<const float *>(input + 152);
  float headingY = *reinterpret_cast<const float *>(input + 156);
  Normalize2Fast(headingX, headingY);

  float velDirX = *reinterpret_cast<const float *>(input + 8);
  float velDirY = *reinterpret_cast<const float *>(input + 12);
  const float velZ = *reinterpret_cast<const float *>(input + 16);
  Normalize2Fast(velDirX, velDirY);
  if (bodyUp.z <= -kEpsilon)
  {
    velDirX = -velDirX;
    velDirY = -velDirY;
  }

  const float halfYaw = 0.5f * rawYaw;
  const float sinHalfYaw = std::sinf(halfYaw);
  const float cosHalfYaw = std::cosf(halfYaw);
  const float negSinY = -(sinHalfYaw * headingY);
  const float sinX = sinHalfYaw * headingX;
  const float steerX = (-sinX * sinHalfYaw - sinX * sinHalfYaw) + (headingX + negSinY * (cosHalfYaw + cosHalfYaw));
  const float steerY = ((cosHalfYaw + cosHalfYaw) * sinX + headingY) + ((sinHalfYaw + sinHalfYaw) * negSinY);

  // Interpolate max tilt between forward and backward limits based on heading-vs-velocity alignment.
  const float cosTiltBlendAngle = static_cast<float>(std::cos(static_cast<double>(*reinterpret_cast<const float *>(infoBytes + 72))));
  const float headingVelDot = steerX * velDirX + steerY * velDirY;
  const float maxTiltForward = *reinterpret_cast<const float *>(infoBytes + 64);
  const float maxTiltBackward = *reinterpret_cast<const float *>(infoBytes + 68);
  float tiltLimit = maxTiltForward;
  if (headingVelDot <= 1.0f)
  {
    const float blend = (std::fmaxf(headingVelDot, cosTiltBlendAngle) - cosTiltBlendAngle) / (1.0f - cosTiltBlendAngle);
    tiltLimit = maxTiltForward * blend + (1.0f - blend) * maxTiltBackward;
  }

  const float targetTiltAngle = shapedThrottle * tiltLimit;
  const float sinTilt = static_cast<float>(std::sin(static_cast<double>(targetTiltAngle)));
  const float cosTilt = static_cast<float>(std::cos(static_cast<double>(targetTiltAngle)));
  const Vec3 desiredUp{steerX * sinTilt, steerY * sinTilt, cosTilt};

  // Original v1.8.2f behavior: compares normalized 2D velocity squared against 25.0f.
  const float normVel2DSq = velDirX * velDirX + velDirY * velDirY;
  const bool isBraking = (headingVelDot < 0.0f && normVel2DSq > 25.0f);

  float bodyUpXY_x = bodyUp.x;
  float bodyUpXY_y = bodyUp.y;
  Normalize2Fast(bodyUpXY_x, bodyUpXY_y);

  float desUpXY_x = desiredUp.x;
  float desUpXY_y = desiredUp.y;
  Normalize2Fast(desUpXY_x, desUpXY_y);

  const float currentTilt = static_cast<float>(std::acos(static_cast<double>(Clamp(bodyUp.z, -1.0f, 1.0f))));
  const float effTiltLimit = isBraking ? tiltLimit : maxTiltForward;
  const float upAlign = Clamp01(desUpXY_x * bodyUpXY_x + desUpXY_y * bodyUpXY_y);
  const float horizAccelCurve = ApplyControlCurve(0.5f * (currentTilt / effTiltLimit + upAlign * shapedThrottle));

  const float maxHorizSpeed = *reinterpret_cast<const float *>(infoBytes + 12);
  const float speedRemaining = maxHorizSpeed - std::sqrt(normVel2DSq);
  const float clampedSpeedGap = (speedRemaining > maxHorizSpeed) ? maxHorizSpeed : std::fmaxf(0.0f, speedRemaining);

  const float deltaTime = *reinterpret_cast<const float *>(input + 32);
  const float desiredHorizAccel = horizAccelCurve * (*reinterpret_cast<const float *>(infoBytes + 16));
  const float horizAccel = ClampSymmetric(desiredHorizAccel, clampedSpeedGap / deltaTime);
  const float horizDeltaX = (bodyUpXY_x * deltaTime) * horizAccel;
  const float horizDeltaY = (bodyUpXY_y * deltaTime) * horizAccel;

  // Vertical thrust & damping.
  const bool hoverModeFlag = (infoBytes[140] != 0);
  const float climbGain = *reinterpret_cast<const float *>(infoBytes + 24);
  const float descendGain = *reinterpret_cast<const float *>(infoBytes + 20);
  float vertDelta = 0.0f;
  if (hoverModeFlag)
  {
    vertDelta = climbGain * 0.5f * (-deltaTime);
  }
  else
  {
    const float liftGain = (rawLift < kEpsilon) ? climbGain : descendGain;
    vertDelta = (rawLift * deltaTime) * liftGain;
  }

  if (std::fabs(vertDelta) < kEpsilon)
    vertDelta = ComputeVerticalDampingDelta(velZ, deltaTime, *reinterpret_cast<const float *>(infoBytes + 28));

  // Ground-effect multi-hit raycast and hover height tracking.
  float groundEffectX = 0.0f;
  float groundEffectY = 0.0f;
  float finalVertDeltaZ = vertDelta;
  if (input[165] != 0)
  {
    const float rayTopOffset = info[34];
    const float geForceScale = info[10];
    const float rayMaxDist = info[9];
    const float rayMinDist = info[8];
    const float hoverTargetHeight = info[32];
    const float hoverBlend = info[33];

    sub_6645E0();
    const float posX = *reinterpret_cast<const float *>(input + 36);
    const float posY = *reinterpret_cast<const float *>(input + 40);
    const float posZ = *reinterpret_cast<const float *>(input + 44);
    sub_6645E0();

    PhysicsWorld::QueryCollideRay ray;
    ray.m_collisionFilter = 0;
    ray.m_ignoreBody = nullptr;
    ray.m_flag0C = false;
    ray.m_rayFlags = 0;
    ray.m_from = {posX, posY, posZ + rayTopOffset};
    ray.m_to = {posX, posY, posZ - rayMaxDist};

    MultiRayHitVector hits{nullptr, nullptr, nullptr};
    const int world = sub_6645E0();
    float geLift = 0.0f;
    float hoverVelZ = 0.0f;
    bool hasHoverTarget = false;

    if (G4_VCALL<uint8_t>(world, 52, &ray, &hits) != 0)
    {
      const int32_t hitCount = static_cast<int32_t>(hits.end - hits.begin);
      const RaycastHitEntry *bestHit = nullptr;
      float bestDist = 1000000.0f;
      for (int32_t i = 0; i < hitCount; ++i)
      {
        const RaycastHitEntry &entry = hits.begin[i];
        if (entry.bodyHandle == 0)
          continue;
        const int bodyFlags = G4_VCALL<int>(entry.bodyHandle, 8);
        if (entry.hitDistance < bestDist && (bodyFlags & 0x100) == 0)
        {
          if (rayTopOffset <= entry.hitDistance || G4_VCALL<uint8_t>(entry.bodyHandle, 228) != 0)
          {
            bestHit = &entry;
            bestDist = entry.hitDistance;
          }
        }
      }

      if (bestHit != nullptr)
      {
        const float geT = Clamp01(((rayTopOffset + rayMaxDist) - bestHit->hitDistance) /
                                  ((rayTopOffset + rayMaxDist) - rayMinDist));
        geLift = (deltaTime * climbGain) * (geT * geForceScale);
        sub_6645E0();

        const bool isSurfaceFlag228 = (G4_VCALL<uint8_t>(bestHit->bodyHandle, 228) != 0);
        const bool isSurfaceFlag224 = (G4_VCALL<uint8_t>(bestHit->bodyHandle, 224) != 0);
        if (body[37] != 0 && bestHit->hitNormalZ > 0.5f && deltaTime != 0.0f)
        {
          const float hoverGap = (hoverTargetHeight - posZ) + bestHit->hitPosZ;
          if (hoverGap > 0.0f && (isSurfaceFlag228 || isSurfaceFlag224))
          {
            hoverVelZ = hoverGap / deltaTime;
            geLift = hoverModeFlag ? (geLift + geLift) : 0.0f;
            hasHoverTarget = true;
          }
        }
      }
    }

    const float combinedVert = (rawLift <= 0.1f) ? (geLift + vertDelta) : std::fmaxf(geLift, vertDelta);

    for (RaycastHitEntry *it = hits.begin; it != hits.end; ++it)
      UnregisterPhysicsBodyHandle(&it->bodyHandle);
    if (hits.begin != nullptr)
      opDelete(hits.begin);

    groundEffectX = combinedVert * worldUp.x;
    groundEffectY = combinedVert * worldUp.y;
    finalVertDeltaZ = combinedVert * worldUp.z;

    if (hasHoverTarget)
    {
      float delta = hoverVelZ - finalVertDeltaZ;
      if (delta > 0.0f)
      {
        if (state->m_isHoverTracking)
          delta = hoverVelZ - (finalVertDeltaZ - state->m_hoverRefZ);
        state->m_hoverRefZ = delta;
        finalVertDeltaZ = hoverVelZ;
        state->m_isHoverTracking = true;
      }
    }
    else if (state->m_isHoverTracking)
    {
      const float restored = finalVertDeltaZ - state->m_hoverRefZ;
      state->m_hoverRefZ = 0.0f;
      state->m_isHoverTracking = false;
      finalVertDeltaZ = restored * hoverBlend + finalVertDeltaZ * (1.0f - hoverBlend);
    }
  }
  else if (state->m_isHoverTracking)
  {
    const float hoverBlend = info[33];
    const float restored = finalVertDeltaZ - state->m_hoverRefZ;
    state->m_hoverRefZ = 0.0f;
    state->m_isHoverTracking = false;
    finalVertDeltaZ = restored * hoverBlend + finalVertDeltaZ * (1.0f - hoverBlend);
  }

  // Altitude ceiling clamp.
  finalVertDeltaZ = ApplyAltitudeCeiling(
      finalVertDeltaZ,
      *reinterpret_cast<const float *>(input + 44),
      velZ,
      deltaTime,
      *reinterpret_cast<const float *>(infoBytes + 4),
      *reinterpret_cast<const float *>(infoBytes + 8),
      climbGain,
      body[37] != 0);

  // Aerodynamic drag in local space, clamped to 95% of local velocity per axis.
  const Vec3 localVel{frameData[44], frameData[45], frameData[46]};
  const Vec3 negLocalVel{-localVel.x, -localVel.y, -localVel.z};
  const Vec3 normNegLocal = Normalize3Fast(negLocalVel);
  const float vxM = (*reinterpret_cast<const float *>(input + 8)) * 0.01f;
  const float vyM = (*reinterpret_cast<const float *>(input + 12)) * 0.01f;
  const float vzM = velZ * 0.01f;
  const float quadDrag = (vyM * vyM + vxM * vxM + vzM * vzM) * (*reinterpret_cast<const float *>(infoBytes + 44));
  const float linearDrag = hasControlInput ? (*reinterpret_cast<const float *>(infoBytes + 60)) : 2.0f;

  Vec3 localDrag{
    ((*reinterpret_cast<const float *>(infoBytes + 48)) * deltaTime) * (negLocalVel.x * linearDrag + normNegLocal.x * quadDrag),
    ((*reinterpret_cast<const float *>(infoBytes + 56)) * deltaTime) * (negLocalVel.y * linearDrag + normNegLocal.y * quadDrag),
    ((*reinterpret_cast<const float *>(infoBytes + 52)) * deltaTime) * (negLocalVel.z * linearDrag + normNegLocal.z * quadDrag)
  };
  if (std::fabs(localDrag.x) > std::fabs(localVel.x))
    localDrag.x = -localVel.x * kDragOvershootClamp;
  if (std::fabs(localDrag.y) > std::fabs(localVel.y))
    localDrag.y = -localVel.y * kDragOvershootClamp;
  if (std::fabs(localDrag.z) > std::fabs(localVel.z))
    localDrag.z = -localVel.z * kDragOvershootClamp;
  const Vec3 worldDrag = RotateLocalToWorld3x3(input, localDrag);

  const float gravX = *reinterpret_cast<const float *>(input + 140);
  const float gravY = *reinterpret_cast<const float *>(input + 144);
  const float gravZ = *reinterpret_cast<const float *>(input + 148);
  const float gravityCompZ = deltaTime * std::sqrt(gravY * gravY + gravX * gravX + gravZ * gravZ);

  // Tilt PID controller (align bodyUp -> desiredUp).
  const Quat4 qTilt = QuatBetweenVectors(bodyUp, desiredUp);
  Vec3 tiltAxis{0.0f, 1.0f, 0.0f};
  float tiltErr = 0.0f;
  QuatToAxisAngle(qTilt, tiltAxis, tiltErr);

  const float tiltRateMin = *reinterpret_cast<const float *>(infoBytes + 76);
  const float tiltRateMax = *reinterpret_cast<const float *>(infoBytes + 80);
  const float tiltRateScale = Clamp01(std::fabs(tiltErr) / (*reinterpret_cast<const float *>(infoBytes + 72)));
  float maxTiltRate = Lerp(tiltRateMin, tiltRateMax, tiltRateScale);
  if (std::fabs(maxTiltRate) < kEpsilon)
    maxTiltRate = 0.5f * tiltRateMax;

  const Vec3 angVel{
    *reinterpret_cast<const float *>(input + 20),
    *reinterpret_cast<const float *>(input + 24),
    *reinterpret_cast<const float *>(input + 28)
  };
  const float curTiltRate = Dot3(tiltAxis, angVel);
  PidParams tiltPid{
    curTiltRate,
    maxTiltRate,
    *reinterpret_cast<const float *>(infoBytes + 88),
    *reinterpret_cast<const float *>(infoBytes + 92)
  };
  float targetTiltRate = 0.0f;
  sub_6629D0(
      const_cast<float *>(reinterpret_cast<const float *>(input + 32)),
      reinterpret_cast<unsigned int *>(&tiltErr),
      reinterpret_cast<float *>(&tiltPid),
      &targetTiltRate,
      0);

  Vec3 tiltAngDelta{
    tiltAxis.x * (targetTiltRate - curTiltRate),
    tiltAxis.y * (targetTiltRate - curTiltRate),
    tiltAxis.z * (targetTiltRate - curTiltRate)
  };

  // Enforce maximum tilt angle relative to worldUp.
  const Quat4 qFromUp = QuatBetweenVectors(worldUp, bodyUp);
  Vec3 upTiltAxis{0.0f, 1.0f, 0.0f};
  float upTiltAngle = 0.0f;
  QuatToAxisAngle(qFromUp, upTiltAxis, upTiltAngle);
  if ((upTiltAngle - maxTiltForward) >= kEpsilon)
  {
    const float neededRate = (maxTiltForward - upTiltAngle) / deltaTime;
    const float projRate = Dot3(upTiltAxis, tiltAngDelta);
    const bool sameSign = ((projRate < 0.0f) == (neededRate < 0.0f));
    const float clampLimit = sameSign ? tiltRateMin : tiltRateMax;
    const float clampedRate = ClampSymmetric(neededRate, clampLimit);
    const float correction = clampedRate - projRate;
    tiltAngDelta.x += upTiltAxis.x * correction;
    tiltAngDelta.y += upTiltAxis.y * correction;
    tiltAngDelta.z += upTiltAxis.z * correction;
  }

  // Heading / yaw PID controller.
  const Vec3 desiredSide = Normalize3Fast(Cross3(desiredUp, worldUp));
  const Vec3 desiredForward = Normalize3Fast(Cross3(desiredUp, desiredSide));
  const Vec3 rotatedForward = RotateVecByQuat(qTilt, bodyForward);
  const Quat4 qYaw = QuatBetweenVectors(rotatedForward, desiredForward);
  Vec3 yawAxis{0.0f, 1.0f, 0.0f};
  float yawErr = 0.0f;
  QuatToAxisAngle(qYaw, yawAxis, yawErr);

  if (Dot3(yawAxis, bodyUp) <= -kEpsilon)
    yawErr = -yawErr;

  if (input[166] != 0)
  {
    const float minYawAngle = *reinterpret_cast<const float *>(input + 168);
    const float maxYawAngle = *reinterpret_cast<const float *>(input + 172);
    yawErr = (yawErr > maxYawAngle) ? maxYawAngle : std::fmaxf(minYawAngle, yawErr);
  }

  float wrappedYaw = rawYaw;
  const float absRawYaw = std::fabs(rawYaw);
  if (absRawYaw >= kHalfPi)
    wrappedYaw = ((rawYaw < 0.0f) ? -1.0f : 1.0f) * (kPi - absRawYaw);
  yawErr += (kQuarterPi * rawThrottle) * Clamp(-wrappedYaw * kFourOverPi, -1.0f, 1.0f);

  const float yawRateMin = *reinterpret_cast<const float *>(infoBytes + 96);
  const float yawRateMax = *reinterpret_cast<const float *>(infoBytes + 100);
  const float yawRateScale = Clamp01(std::fabs(yawErr) / (*reinterpret_cast<const float *>(infoBytes + 104)));
  float maxYawRate = Lerp(yawRateMin, yawRateMax, yawRateScale);
  if (std::fabs(maxYawRate) < kEpsilon)
    maxYawRate = 0.5f * yawRateMax;

  uint32_t spinRatePtr = 0;
  std::memcpy(&spinRatePtr, &frameData[43], sizeof(spinRatePtr));
  const float spinRate = *reinterpret_cast<const float *>(static_cast<uintptr_t>(spinRatePtr));
  PidParams yawPid{
    spinRate,
    maxYawRate,
    *reinterpret_cast<const float *>(infoBytes + 108),
    *reinterpret_cast<const float *>(infoBytes + 112)
  };
  float targetYawRate = 0.0f;
  sub_6629D0(
      const_cast<float *>(reinterpret_cast<const float *>(input + 32)),
      reinterpret_cast<unsigned int *>(&yawErr),
      reinterpret_cast<float *>(&yawPid),
      &targetYawRate,
      0);

  const float yawDeltaRate = targetYawRate - spinRate;
  const float angDampT = Clamp01(std::fabs(tiltErr) / (*reinterpret_cast<const float *>(infoBytes + 124)));
  const float angDampGain = Lerp(
      *reinterpret_cast<const float *>(infoBytes + 116),
      *reinterpret_cast<const float *>(infoBytes + 120),
      angDampT);

  const Vec3 angDamp{
    ((curTiltRate * tiltAxis.x) - (angVel.x - spinRate * bodyUp.x)) * angDampGain,
    ((curTiltRate * tiltAxis.y) - (angVel.y - spinRate * bodyUp.y)) * angDampGain,
    ((curTiltRate * tiltAxis.z) - (angVel.z - spinRate * bodyUp.z)) * angDampGain
  };

  output[1] += worldDrag.x + horizDeltaX + groundEffectX;
  output[2] += worldDrag.y + horizDeltaY + groundEffectY;
  output[3] += worldDrag.z + finalVertDeltaZ + gravityCompZ;
  output[4] += bodyUp.x * yawDeltaRate + angDamp.x + tiltAngDelta.x;
  output[5] += bodyUp.y * yawDeltaRate + angDamp.y + tiltAngDelta.y;
  output[6] += bodyUp.z * yawDeltaRate + angDamp.z + tiltAngDelta.z;
  return reinterpret_cast<int *>(&dword_1C7B598);
}

// ----------------------------------------------------------------------------
// Function: sub_6CFEA0  (binary VA: 0x6cfea0)
// Original: PhysicsHelicopterStateFlying::update
// ----------------------------------------------------------------------------
int * sub_6CFEA0(int statePtr, int contextPtr, int inputPtr, float *output)
{
  // Binary VA: 0x6cfea0 (migrated from g4r_6cfea0)
  (void)statePtr;
  (void)contextPtr;
  const uint8_t *input = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(inputPtr));

  alignas(16) float frameData[55];
  int *result = reinterpret_cast<int *>(static_cast<uintptr_t>(sub_6634F0(
      static_cast<int>(reinterpret_cast<uintptr_t>(frameData)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 48)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 64)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 8)),
      const_cast<float *>(reinterpret_cast<const float *>(input + 20)))));

  const uint8_t *infoBytes = *reinterpret_cast<const uint8_t *const *>(input + 132);
  if (infoBytes == nullptr)
    return result;

  result = reinterpret_cast<int *>(static_cast<uintptr_t>(G4_VCALL<int>(infoBytes, 12)));
  if (static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) == 0)
    return result;

  const uint8_t *body = *reinterpret_cast<const uint8_t *const *>(input + 136);
  const float rawThrottle = *reinterpret_cast<const float *>(body + 12);
  const float rawLift = *reinterpret_cast<const float *>(body + 16);
  const float rawYaw = *reinterpret_cast<const float *>(body + 8);
  const float shapedThrottle = ApplyControlCurve(rawThrottle);
  const bool hasControlInput = (std::fabs(rawLift) >= kEpsilon) || (std::fabs(rawThrottle) >= kEpsilon);

  const Vec3 bodyUp{frameData[16], frameData[17], frameData[18]};
  const Vec3 bodyForward{frameData[20], frameData[21], frameData[22]};
  const Vec3 worldUp{0.0f, 0.0f, 1.0f};
  sub_6645E0();

  // Steered 2D heading and velocity direction.
  float headingX = *reinterpret_cast<const float *>(input + 152);
  float headingY = *reinterpret_cast<const float *>(input + 156);
  Normalize2Fast(headingX, headingY);

  const float velX = *reinterpret_cast<const float *>(input + 8);
  const float velY = *reinterpret_cast<const float *>(input + 12);
  const float velZ = *reinterpret_cast<const float *>(input + 16);
  float velDirX = velX;
  float velDirY = velY;
  Normalize2Fast(velDirX, velDirY);
  if (bodyUp.z <= -kEpsilon)
  {
    velDirX = -velDirX;
    velDirY = -velDirY;
  }

  const float halfYaw = 0.5f * rawYaw;
  const float sinHalfYaw = std::sinf(halfYaw);
  const float cosHalfYaw = std::cosf(halfYaw);
  const float negSinY = -(sinHalfYaw * headingY);
  const float sinX = sinHalfYaw * headingX;
  const float steerX = (-sinX * sinHalfYaw - sinX * sinHalfYaw) + (headingX + negSinY * (cosHalfYaw + cosHalfYaw));
  const float steerY = ((cosHalfYaw + cosHalfYaw) * sinX + headingY) + ((sinHalfYaw + sinHalfYaw) * negSinY);

  // Max tilt limit (optionally blended by m_flag4C at infoBytes+76).
  const float maxTiltForward = *reinterpret_cast<const float *>(infoBytes + 72);
  const float headingVelDot = velDirX * steerX + velDirY * steerY;
  float tiltLimit = maxTiltForward;
  if (infoBytes[76] != 0)
  {
    const float cosTiltBlendAngle =
        static_cast<float>(std::cos(static_cast<double>(*reinterpret_cast<const float *>(infoBytes + 84))));
    const float maxTiltBackward = *reinterpret_cast<const float *>(infoBytes + 80);
    if (headingVelDot <= 1.0f)
    {
      const float blend = (std::fmaxf(cosTiltBlendAngle, headingVelDot) - cosTiltBlendAngle) / (1.0f - cosTiltBlendAngle);
      tiltLimit = maxTiltForward * blend + (1.0f - blend) * maxTiltBackward;
    }
  }

  const float targetTiltAngle = shapedThrottle * tiltLimit;
  const float sinTilt = static_cast<float>(std::sin(static_cast<double>(targetTiltAngle)));
  const float cosTilt = static_cast<float>(std::cos(static_cast<double>(targetTiltAngle)));
  const Vec3 desiredUp{steerX * sinTilt, steerY * sinTilt, cosTilt};

  // Original v1.8.2f behavior: compares normalized 2D velocity squared against 25.0f.
  const float normVel2DSq = velDirY * velDirY + velDirX * velDirX;
  const bool isBraking = (headingVelDot < 0.0f && normVel2DSq > 25.0f);

  float bodyUpXY_x = bodyUp.x;
  float bodyUpXY_y = bodyUp.y;
  Normalize2Fast(bodyUpXY_x, bodyUpXY_y);

  float desUpXY_x = desiredUp.x;
  float desUpXY_y = desiredUp.y;
  Normalize2Fast(desUpXY_x, desUpXY_y);

  const float currentTilt = static_cast<float>(std::acos(static_cast<double>(Clamp(bodyUp.z, -1.0f, 1.0f))));
  const float effTiltLimit = isBraking ? tiltLimit : maxTiltForward;
  const float upAlign = Clamp01(desUpXY_x * bodyUpXY_x + desUpXY_y * bodyUpXY_y);
  const float horizAccelCurve = ApplyControlCurve(0.5f * (currentTilt / effTiltLimit + upAlign * shapedThrottle));

  const float maxHorizSpeed = *reinterpret_cast<const float *>(infoBytes + 12);
  const float speedRemaining = maxHorizSpeed - std::sqrt(normVel2DSq);
  const float clampedSpeedGap = (speedRemaining > maxHorizSpeed) ? maxHorizSpeed : std::fmaxf(0.0f, speedRemaining);

  const float deltaTime = *reinterpret_cast<const float *>(input + 32);
  const float desiredHorizAccel = horizAccelCurve * (*reinterpret_cast<const float *>(infoBytes + 16));
  const float horizAccel = ClampSymmetric(desiredHorizAccel, clampedSpeedGap / deltaTime);
  const float horizDeltaX = (bodyUpXY_x * deltaTime) * horizAccel;
  const float horizDeltaY = (bodyUpXY_y * deltaTime) * horizAccel;

  // Vertical thrust & damping.
  const float climbGain = *reinterpret_cast<const float *>(infoBytes + 24);
  const float descendGain = *reinterpret_cast<const float *>(infoBytes + 20);
  const float liftGain = (rawLift < kEpsilon) ? climbGain : descendGain;
  float vertDelta = (deltaTime * rawLift) * liftGain;
  if (std::fabs(vertDelta) < kEpsilon)
    vertDelta = ComputeVerticalDampingDelta(velZ, deltaTime, *reinterpret_cast<const float *>(infoBytes + 28));

  // Optional ground-effect single closest raycast (gated by m_flag20 at infoBytes+32 and input[165]).
  float groundEffectX = 0.0f;
  float groundEffectY = 0.0f;
  float finalVertDeltaZ = vertDelta;
  if (infoBytes[32] != 0 && input[165] != 0)
  {
    const float rayMinDist = *reinterpret_cast<const float *>(infoBytes + 40);
    const float rayMaxDist = *reinterpret_cast<const float *>(infoBytes + 44);
    const float geForceScale = *reinterpret_cast<const float *>(infoBytes + 48);
    const float geThrottleFactor = *reinterpret_cast<const float *>(infoBytes + 36);

    sub_6645E0();
    const float posX = *reinterpret_cast<const float *>(input + 36);
    const float posY = *reinterpret_cast<const float *>(input + 40);
    const float posZ = *reinterpret_cast<const float *>(input + 44);

    PhysicsWorld::QueryCollideRay ray;
    ray.m_collisionFilter = 0;
    ray.m_ignoreBody = nullptr;
    ray.m_flag0C = false;
    ray.m_rayFlags = 0;
    ray.m_from = {posX, posY, posZ};
    ray.m_to = {posX, posY, posZ - rayMaxDist};

    SingleRayHitResult hit{};
    hit.flags00 = 0xFFFFFFFFu;
    hit.shapeKey2C = -1;
    hit.shapeKey30 = -1;

    const int world = sub_6645E0();
    float geLift = 0.0f;
    if (G4_VCALL<uint8_t>(world, 48, &ray, &hit) != 0)
    {
      const float geT = Clamp01((rayMaxDist - hit.hitDistance) / (rayMaxDist - rayMinDist));
      geLift = ((geForceScale * climbGain) * deltaTime * geT) * ((shapedThrottle - 1.0f) * geThrottleFactor + 1.0f);
    }

    const float combinedVert = (rawLift > 0.1f) ? std::fmaxf(vertDelta, geLift) : (vertDelta + geLift);
    if (hit.bodyHandle != 0)
    {
      sub_5459F0(&hit.bodyHandle, reinterpret_cast<void *>(static_cast<uintptr_t>(hit.bodyHandle + 4)));
      hit.bodyHandle = 0;
    }

    groundEffectX = worldUp.x * combinedVert;
    groundEffectY = worldUp.y * combinedVert;
    finalVertDeltaZ = worldUp.z * combinedVert;
  }

  // Altitude ceiling clamp.
  finalVertDeltaZ = ApplyAltitudeCeiling(
      finalVertDeltaZ,
      *reinterpret_cast<const float *>(input + 44),
      velZ,
      deltaTime,
      *reinterpret_cast<const float *>(infoBytes + 4),
      *reinterpret_cast<const float *>(infoBytes + 8),
      climbGain,
      body[37] != 0);

  // Aerodynamic drag in local space (extra linear drag added only when no control input).
  const Vec3 localVel{frameData[44], frameData[45], frameData[46]};
  const Vec3 negLocalVel{-localVel.x, -localVel.y, -localVel.z};
  const Vec3 normNegLocal = Normalize3Fast(negLocalVel);
  const float vxM = velX * 0.01f;
  const float vyM = velY * 0.01f;
  const float vzM = velZ * 0.01f;
  const float quadDrag = (vyM * vyM + vxM * vxM + vzM * vzM) * (*reinterpret_cast<const float *>(infoBytes + 52));
  const float idleLinearDrag = *reinterpret_cast<const float *>(infoBytes + 68);

  Vec3 dragAccel{normNegLocal.x * quadDrag, normNegLocal.y * quadDrag, normNegLocal.z * quadDrag};
  if (!hasControlInput)
  {
    dragAccel.x += negLocalVel.x * idleLinearDrag;
    dragAccel.y += negLocalVel.y * idleLinearDrag;
    dragAccel.z += negLocalVel.z * idleLinearDrag;
  }

  Vec3 localDrag{
    ((*reinterpret_cast<const float *>(infoBytes + 56)) * deltaTime) * dragAccel.x,
    ((*reinterpret_cast<const float *>(infoBytes + 64)) * deltaTime) * dragAccel.y,
    ((*reinterpret_cast<const float *>(infoBytes + 60)) * deltaTime) * dragAccel.z
  };
  if (std::fabs(localDrag.x) > std::fabs(localVel.x))
    localDrag.x = -localVel.x * kDragOvershootClamp;
  if (std::fabs(localDrag.y) > std::fabs(localVel.y))
    localDrag.y = -localVel.y * kDragOvershootClamp;
  if (std::fabs(localDrag.z) > std::fabs(localVel.z))
    localDrag.z = -localVel.z * kDragOvershootClamp;
  const Vec3 worldDrag = RotateLocalToWorld3x3(input, localDrag);

  const float gravX = *reinterpret_cast<const float *>(input + 140);
  const float gravY = *reinterpret_cast<const float *>(input + 144);
  const float gravZ = *reinterpret_cast<const float *>(input + 148);
  const float gravityCompZ = deltaTime * std::sqrt(gravY * gravY + gravX * gravX + gravZ * gravZ);

  // Tilt PID controller (align bodyUp -> desiredUp).
  const Quat4 qTilt = QuatBetweenVectors(bodyUp, desiredUp);
  Vec3 tiltAxis{0.0f, 1.0f, 0.0f};
  float tiltErr = 0.0f;
  QuatToAxisAngle(qTilt, tiltAxis, tiltErr);

  const float tiltRateMin = *reinterpret_cast<const float *>(infoBytes + 88);
  const float tiltRateMax = *reinterpret_cast<const float *>(infoBytes + 92);
  const float tiltRateScale = Clamp01(std::fabs(tiltErr) / (*reinterpret_cast<const float *>(infoBytes + 96)));
  float maxTiltRate = Lerp(tiltRateMin, tiltRateMax, tiltRateScale);
  if (std::fabs(maxTiltRate) < kEpsilon)
    maxTiltRate = 0.5f * tiltRateMax;

  const Vec3 angVel{
    *reinterpret_cast<const float *>(input + 20),
    *reinterpret_cast<const float *>(input + 24),
    *reinterpret_cast<const float *>(input + 28)
  };
  const float curTiltRate = Dot3(tiltAxis, angVel);
  PidParams tiltPid{
    curTiltRate,
    maxTiltRate,
    *reinterpret_cast<const float *>(infoBytes + 100),
    *reinterpret_cast<const float *>(infoBytes + 104)
  };
  float targetTiltRate = 0.0f;
  sub_6629D0(
      const_cast<float *>(reinterpret_cast<const float *>(input + 32)),
      reinterpret_cast<unsigned int *>(&tiltErr),
      reinterpret_cast<float *>(&tiltPid),
      &targetTiltRate,
      0);

  Vec3 tiltAngDelta{
    tiltAxis.x * (targetTiltRate - curTiltRate),
    tiltAxis.y * (targetTiltRate - curTiltRate),
    tiltAxis.z * (targetTiltRate - curTiltRate)
  };

  // Enforce maximum tilt angle relative to worldUp.
  const Quat4 qFromUp = QuatBetweenVectors(worldUp, bodyUp);
  Vec3 upTiltAxis{0.0f, 1.0f, 0.0f};
  float upTiltAngle = 0.0f;
  QuatToAxisAngle(qFromUp, upTiltAxis, upTiltAngle);
  if ((upTiltAngle - maxTiltForward) >= kEpsilon)
  {
    const float neededRate = (maxTiltForward - upTiltAngle) / deltaTime;
    const float clampedRate = ClampSymmetric(neededRate, tiltRateMax);
    const float correction = clampedRate - Dot3(upTiltAxis, tiltAngDelta);
    tiltAngDelta.x += upTiltAxis.x * correction;
    tiltAngDelta.y += upTiltAxis.y * correction;
    tiltAngDelta.z += upTiltAxis.z * correction;
  }

  // Heading / yaw PID controller.
  const Vec3 desiredSide = Normalize3Fast(Cross3(desiredUp, worldUp));
  const Vec3 desiredForward = Normalize3Fast(Cross3(desiredUp, desiredSide));
  const Vec3 rotatedForward = RotateVecByQuat(qTilt, bodyForward);
  const Quat4 qYaw = QuatBetweenVectors(rotatedForward, desiredForward);
  Vec3 yawAxis{0.0f, 1.0f, 0.0f};
  float yawErr = 0.0f;
  QuatToAxisAngle(qYaw, yawAxis, yawErr);

  if (Dot3(yawAxis, bodyUp) <= -kEpsilon)
    yawErr = -yawErr;

  const float yawRateMin = *reinterpret_cast<const float *>(infoBytes + 108);
  const float yawRateMax = *reinterpret_cast<const float *>(infoBytes + 112);
  const float yawRateScale = Clamp01(std::fabs(yawErr) / (*reinterpret_cast<const float *>(infoBytes + 116)));
  float maxYawRate = Lerp(yawRateMin, yawRateMax, yawRateScale);
  if (std::fabs(maxYawRate) < kEpsilon)
    maxYawRate = 0.5f * yawRateMax;

  uint32_t spinRatePtr = 0;
  std::memcpy(&spinRatePtr, &frameData[43], sizeof(spinRatePtr));
  const float spinRate = *reinterpret_cast<const float *>(static_cast<uintptr_t>(spinRatePtr));
  PidParams yawPid{
    spinRate,
    maxYawRate,
    *reinterpret_cast<const float *>(infoBytes + 120),
    *reinterpret_cast<const float *>(infoBytes + 124)
  };
  float targetYawRate = 0.0f;
  sub_6629D0(
      const_cast<float *>(reinterpret_cast<const float *>(input + 32)),
      reinterpret_cast<unsigned int *>(&yawErr),
      reinterpret_cast<float *>(&yawPid),
      &targetYawRate,
      0);

  const float yawDeltaRate = targetYawRate - spinRate;
  const float angDampT = Clamp01(std::fabs(tiltErr) / (*reinterpret_cast<const float *>(infoBytes + 136)));
  const float angDampGain = Lerp(
      *reinterpret_cast<const float *>(infoBytes + 128),
      *reinterpret_cast<const float *>(infoBytes + 132),
      angDampT);

  const Vec3 angDamp{
    ((curTiltRate * tiltAxis.x) - (angVel.x - spinRate * bodyUp.x)) * angDampGain,
    ((curTiltRate * tiltAxis.y) - (angVel.y - spinRate * bodyUp.y)) * angDampGain,
    ((curTiltRate * tiltAxis.z) - (angVel.z - spinRate * bodyUp.z)) * angDampGain
  };

  output[1] += worldDrag.x + horizDeltaX + groundEffectX;
  output[2] += worldDrag.y + horizDeltaY + groundEffectY;
  output[3] += worldDrag.z + finalVertDeltaZ + gravityCompZ;
  output[4] += bodyUp.x * yawDeltaRate + angDamp.x + tiltAngDelta.x;
  output[5] += bodyUp.y * yawDeltaRate + angDamp.y + tiltAngDelta.y;
  output[6] += bodyUp.z * yawDeltaRate + angDamp.z + tiltAngDelta.z;
  return reinterpret_cast<int *>(&dword_1C7C1C0);
}

// ----------------------------------------------------------------------------
// Function: sub_6D23A0  (binary VA: 0x6d23a0)
// Original: PhysicsHelicopterStateOnGroundInfo::getStateType
// ----------------------------------------------------------------------------
int sub_6D23A0()
{
  return kPhysicsStateHelicopterOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23B0  (binary VA: 0x6d23b0)
// Original: PhysicsHelicopterStateFlyingInfo::getStateType
// ----------------------------------------------------------------------------
int sub_6D23B0()
{
  return kPhysicsStateHelicopterFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23C0  (binary VA: 0x6d23c0)
// Original: PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D23C0(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsHelicopterStateFlyingInfo *>(stateInfo)->PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo();
  return stateInfo;
}

// ----------------------------------------------------------------------------
// Function: sub_6D23E0  (binary VA: 0x6d23e0)
// Original: PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D23E0(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsHelicopterStateOnGroundInfo *>(stateInfo)->PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo();
  return stateInfo;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2400  (binary VA: 0x6d2400)
// Original: PhysicsJetpackStateOnGroundInfo::getStateType
// ----------------------------------------------------------------------------
int sub_6D2400()
{
  return kPhysicsStateJetpackOnGround;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2410  (binary VA: 0x6d2410)
// Original: PhysicsJetpackStateFlyingInfo::getStateType
// ----------------------------------------------------------------------------
int sub_6D2410()
{
  return kPhysicsStateJetpackFlying;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2420  (binary VA: 0x6d2420)
// Original: PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2420(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsJetpackStateFlyingInfo *>(stateInfo)->PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo();
  return stateInfo;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2440  (binary VA: 0x6d2440)
// Original: PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2440(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsJetpackStateOnGroundInfo *>(stateInfo)->PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo();
  return stateInfo;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2460  (binary VA: 0x6d2460)
// Original: PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2460(uint32_t *input)
{
  reinterpret_cast<PhysicsHelicopterContextInput *>(input)->PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput();
  return input;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2730  (binary VA: 0x6d2730)
// Original: PhysicsVTOLContextInput::~PhysicsVTOLContextInput (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2730(uint32_t *input)
{
  reinterpret_cast<PhysicsVTOLContextInput *>(input)->PhysicsVTOLContextInput::~PhysicsVTOLContextInput();
  return input;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2760  (binary VA: 0x6d2760)
// Original: PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2760(uint32_t *output)
{
  reinterpret_cast<PhysicsVTOLContextOutput *>(output)->PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput();
  return output;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2780  (binary VA: 0x6d2780)
// Original: PhysicsJetpackContextInput::~PhysicsJetpackContextInput (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2780(uint32_t *input)
{
  reinterpret_cast<PhysicsJetpackContextInput *>(input)->PhysicsJetpackContextInput::~PhysicsJetpackContextInput();
  return input;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27A0  (binary VA: 0x6d27a0)
// Original: PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D27A0(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateOnGround *>(state)->PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27C0  (binary VA: 0x6d27c0)
// Original: PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D27C0(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateFlying *>(state)->PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D27E0  (binary VA: 0x6d27e0)
// Original: PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D27E0(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateFalling *>(state)->PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2800  (binary VA: 0x6d2800)
// Original: PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2800(uint32_t *output)
{
  reinterpret_cast<PhysicsJetpackContextOutput *>(output)->PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput();
  return output;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2820  (binary VA: 0x6d2820)
// Original: PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2820(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateOnGround *>(state)->PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2840  (binary VA: 0x6d2840)
// Original: PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2840(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateFlying *>(state)->PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2860  (binary VA: 0x6d2860)
// Original: PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling (D1)
// ----------------------------------------------------------------------------
uint32_t * sub_6D2860(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateFalling *>(state)->PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling();
  return state;
}

// ----------------------------------------------------------------------------
// Function: sub_6D29C0  (binary VA: 0x6d29c0)
// Original: PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput (D0)
// ----------------------------------------------------------------------------
void sub_6D29C0(uint32_t *output)
{
  reinterpret_cast<PhysicsJetpackContextOutput *>(output)->PhysicsJetpackContextOutput::~PhysicsJetpackContextOutput();
  opDelete(output);
}

// ----------------------------------------------------------------------------
// Function: sub_6D29F0  (binary VA: 0x6d29f0)
// Original: PhysicsJetpackContextInput::~PhysicsJetpackContextInput (D0)
// ----------------------------------------------------------------------------
void sub_6D29F0(uint32_t *input)
{
  reinterpret_cast<PhysicsJetpackContextInput *>(input)->PhysicsJetpackContextInput::~PhysicsJetpackContextInput();
  opDelete(input);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2A20  (binary VA: 0x6d2a20)
// Original: PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput (D0)
// ----------------------------------------------------------------------------
void sub_6D2A20(uint32_t *output)
{
  reinterpret_cast<PhysicsVTOLContextOutput *>(output)->PhysicsVTOLContextOutput::~PhysicsVTOLContextOutput();
  opDelete(output);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2A50  (binary VA: 0x6d2a50)
// Original: PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput (D0)
// ----------------------------------------------------------------------------
void sub_6D2A50(uint32_t *input)
{
  reinterpret_cast<PhysicsHelicopterContextInput *>(input)->PhysicsHelicopterContextInput::~PhysicsHelicopterContextInput();
  opDelete(input);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2B70  (binary VA: 0x6d2b70)
// Original: PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling (D0)
// ----------------------------------------------------------------------------
void sub_6D2B70(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateFalling *>(state)->PhysicsHelicopterStateFalling::~PhysicsHelicopterStateFalling();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2BA0  (binary VA: 0x6d2ba0)
// Original: PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying (D0)
// ----------------------------------------------------------------------------
void sub_6D2BA0(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateFlying *>(state)->PhysicsHelicopterStateFlying::~PhysicsHelicopterStateFlying();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2BD0  (binary VA: 0x6d2bd0)
// Original: PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround (D0)
// ----------------------------------------------------------------------------
void sub_6D2BD0(uint32_t *state)
{
  reinterpret_cast<PhysicsHelicopterStateOnGround *>(state)->PhysicsHelicopterStateOnGround::~PhysicsHelicopterStateOnGround();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C00  (binary VA: 0x6d2c00)
// Original: PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling (D0)
// ----------------------------------------------------------------------------
void sub_6D2C00(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateFalling *>(state)->PhysicsJetpackStateFalling::~PhysicsJetpackStateFalling();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C30  (binary VA: 0x6d2c30)
// Original: PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying (D0)
// ----------------------------------------------------------------------------
void sub_6D2C30(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateFlying *>(state)->PhysicsJetpackStateFlying::~PhysicsJetpackStateFlying();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C60  (binary VA: 0x6d2c60)
// Original: PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround (D0)
// ----------------------------------------------------------------------------
void sub_6D2C60(uint32_t *state)
{
  reinterpret_cast<PhysicsJetpackStateOnGround *>(state)->PhysicsJetpackStateOnGround::~PhysicsJetpackStateOnGround();
  opDelete(state);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2C90  (binary VA: 0x6d2c90)
// Original: PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo (D0)
// ----------------------------------------------------------------------------
void sub_6D2C90(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsJetpackStateOnGroundInfo *>(stateInfo)->PhysicsJetpackStateOnGroundInfo::~PhysicsJetpackStateOnGroundInfo();
  opDelete(stateInfo);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2CC0  (binary VA: 0x6d2cc0)
// Original: PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo (D0)
// ----------------------------------------------------------------------------
void sub_6D2CC0(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsJetpackStateFlyingInfo *>(stateInfo)->PhysicsJetpackStateFlyingInfo::~PhysicsJetpackStateFlyingInfo();
  opDelete(stateInfo);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2CF0  (binary VA: 0x6d2cf0)
// Original: PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo (D0)
// ----------------------------------------------------------------------------
void sub_6D2CF0(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsHelicopterStateOnGroundInfo *>(stateInfo)->PhysicsHelicopterStateOnGroundInfo::~PhysicsHelicopterStateOnGroundInfo();
  opDelete(stateInfo);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2D20  (binary VA: 0x6d2d20)
// Original: PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo (D0)
// ----------------------------------------------------------------------------
void sub_6D2D20(uint32_t *stateInfo)
{
  reinterpret_cast<PhysicsHelicopterStateFlyingInfo *>(stateInfo)->PhysicsHelicopterStateFlyingInfo::~PhysicsHelicopterStateFlyingInfo();
  opDelete(stateInfo);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2E70  (binary VA: 0x6d2e70)
// Original: PhysicsVTOLContextInput::~PhysicsVTOLContextInput (D0)
// ----------------------------------------------------------------------------
void sub_6D2E70(uint32_t *input)
{
  reinterpret_cast<PhysicsVTOLContextInput *>(input)->PhysicsVTOLContextInput::~PhysicsVTOLContextInput();
  opDelete(input);
}

// ----------------------------------------------------------------------------
// Function: sub_6D3970  (binary VA: 0x6d3970)
// Original: hkQsTransformf::setMul
// ----------------------------------------------------------------------------
float * sub_6D3970(float *outTransform, float *lhs, float *rhs)
{
  // Translation: out.t = lhs.t + rotate(lhs.q, rhs.t)
  const float qx = lhs[4];
  const float qy = lhs[5];
  const float qz = lhs[6];
  const float qw = lhs[7];
  const float tx = rhs[0];
  const float ty = rhs[1];
  const float tz = rhs[2];
  const float tw = rhs[3];

  const float qw2MinusHalf = qw * qw - 0.5f;
  const float dotQT = qx * tx + qy * ty + qz * tz;
  const float rx = ((qy * tz - qz * ty) * qw + dotQT * qx) + tx * qw2MinusHalf;
  const float ry = ((qz * tx - qx * tz) * qw + dotQT * qy) + ty * qw2MinusHalf;
  const float rz = ((qx * ty - qy * tx) * qw + dotQT * qz) + tz * qw2MinusHalf;
  const float rw = tw * qw2MinusHalf + qw * dotQT;

  outTransform[0] = (rx + rx) + lhs[0];
  outTransform[1] = (ry + ry) + lhs[1];
  outTransform[2] = (rz + rz) + lhs[2];
  outTransform[3] = (rw + rw) + lhs[3];

  // Rotation: out.q = lhs.q * rhs.q
  const float rqx = rhs[4];
  const float rqy = rhs[5];
  const float rqz = rhs[6];
  const float rqw = rhs[7];
  outTransform[4] = (rqw * qx + rqx * qw + qy * rqz) - (rqy * qz);
  outTransform[5] = (qy * rqw + rqy * qw + rqx * qz) - (rqz * qx);
  outTransform[6] = (qz * rqw + rqz * qw + qx * rqy) - (rqx * qy);
  outTransform[7] = (qw * rqw - (rqx * qx + rqz * qz)) - (rqy * qy);

  // Scale: out.s = lhs.s * rhs.s
  outTransform[8] = rhs[8] * lhs[8];
  outTransform[9] = rhs[9] * lhs[9];
  outTransform[10] = rhs[10] * lhs[10];
  outTransform[11] = rhs[11] * lhs[11];
  return lhs;
}
