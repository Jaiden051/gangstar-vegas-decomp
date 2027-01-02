#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Core/Memory/GameAllocator.h"
#include "GrapherLegacyDecls.h"
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Camera/Camera.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Camera/CameraSubclasses.h"
#include "Game/Camera/CinematicAndSceneCamera.h"
#include "Game/Character/Character.h"
#include "Game/Character/CharacterAnimAndSpawnTasks.h"
#include "Game/Character/CinematicAndFadeManagers.h"
#include "Game/Character/WantedLevelManager.h"
#include "Game/CoreStates/ControlHandlers.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Character/TU17_CharacterAndAnimation.h"
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>

// Globals defined in NativeRwData_3C1.cpp / NativeRwData_3C2.cpp (not in GlobalSymbols.h).
extern "C" {
extern uint8_t  byte_20D75E8;
extern uint8_t  byte_20D7740;
extern uint32_t dword_20D7748;
extern uint8_t  unk_20DDDD0;
}

// Defined in Game/Entity/LevelObject.cpp (0xc18390).
bool LevelObject_HasOptimizationFlag(const LevelObject *self, uint32_t flagBit);

// Forward declaration for cinematic anim event callback exported from this file (0x9fe1a0).
extern "C" int32_t *g4w3d2_9fe1a0(int32_t g4p_a1);

namespace {

// ============================================================================
// Shared Math, Bit, Intrusive-Pointer, RTTI & Singleton Helpers
// ============================================================================

constexpr float kPiFloat               = 3.1415927f;
constexpr float kHalfPiFloat           = 1.5707964f;
constexpr float kRadToDegFloat         = 57.295776f;
constexpr float kDegToRadFloat         = 0.017453292f;
constexpr uint32_t kCinematicVfxTagHash = 0xC14EC14Eu; // -1051803314

static inline uint32_t FloatToBits(float v)
{
  uint32_t bits = 0;
  std::memcpy(&bits, &v, sizeof(bits));
  return bits;
}

static inline int32_t FloatToIntBits(float v)
{
  return static_cast<int32_t>(FloatToBits(v));
}

static inline float BitsToFloat(uint32_t bits)
{
  float v = 0.0f;
  std::memcpy(&v, &bits, sizeof(v));
  return v;
}

static inline int32_t PtrToInt32(const void *p)
{
  return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline void *Int32ToPtr(int32_t v)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

static inline float Dot3(const G4Vec3f &a, const G4Vec3f &b)
{
  return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline float DistSq3(const G4Vec3f &a, const G4Vec3f &b)
{
  const float dx = a.x - b.x;
  const float dy = a.y - b.y;
  const float dz = a.z - b.z;
  return dx * dx + dy * dy + dz * dz;
}

static inline float LengthSq3(const G4Vec3f &v)
{
  return v.x * v.x + v.y * v.y + v.z * v.z;
}

static inline float LengthSq3(const float *v)
{
  return v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
}

static inline float Length3(const G4Vec3f &v)
{
  return std::sqrt(LengthSq3(v));
}

static inline G4Vec3f Sub3(const G4Vec3f &a, const G4Vec3f &b)
{
  return { a.x - b.x, a.y - b.y, a.z - b.z };
}

static inline G4Vec3f NormalizeVec3(G4Vec3f v)
{
  float *res = sub_5ED3D0(&v.x);
  return { res[0], res[1], res[2] };
}

// Standard quaternion vector rotation: v + 2*w*(q.xyz x v) + 2*(q.xyz x (q.xyz x v)).
static inline G4Vec3f RotateVec3ByQuat(const G4Quatf &q, const G4Vec3f &v)
{
  const float tx = q.y * v.z - q.z * v.y;
  const float ty = q.z * v.x - q.x * v.z;
  const float tz = q.x * v.y - q.y * v.x;
  const float twoW = q.w + q.w;
  return {
    v.x + twoW * tx + 2.0f * (q.y * tz - q.z * ty),
    v.y + twoW * ty + 2.0f * (q.z * tx - q.x * tz),
    v.z + twoW * tz + 2.0f * (q.x * ty - q.y * tx)
  };
}

// Hamilton quaternion product a * b.
static inline G4Quatf QuatMultiply(const G4Quatf &a, const G4Quatf &b)
{
  return {
    a.x * b.w + a.w * b.x + a.y * b.z - a.z * b.y,
    a.y * b.w + a.w * b.y + a.z * b.x - a.x * b.z,
    a.z * b.w + a.w * b.z + a.x * b.y - a.y * b.x,
    a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z
  };
}

// Fast 1-step Newton-Raphson quaternion normalization matching x86 rsqrtss sequence.
static inline void NormalizeQuatInPlace(G4Quatf &q)
{
  const float lenSq = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
  if (lenSq == 0.0f)
    return;
  const float inv = 1.0f / std::sqrt(lenSq);
  const float refined = ((lenSq * inv * inv) - 3.0f) * (inv * -0.5f);
  q.x *= refined;
  q.y *= refined;
  q.z *= refined;
  q.w *= refined;
}

static inline void *GetVirtualBaseSubobject(void *obj, ptrdiff_t vbaseOffsetSlot)
{
  auto *vptr = *reinterpret_cast<uint8_t **>(obj);
  const int32_t offset = *reinterpret_cast<const int32_t *>(vptr + vbaseOffsetSlot);
  return reinterpret_cast<uint8_t *>(obj) + offset;
}

static inline void AddRefGlitchVbase(void *obj, ptrdiff_t vbaseOffsetSlot)
{
  if (obj != nullptr)
  {
    auto *refBase = static_cast<uint8_t *>(GetVirtualBaseSubobject(obj, vbaseOffsetSlot));
    __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(refBase + 4), 1);
  }
}

static inline void ReleaseGlitchVbase(void *obj, ptrdiff_t vbaseOffsetSlot)
{
  if (obj != nullptr)
  {
    auto *refBase = static_cast<uint32_t *>(GetVirtualBaseSubobject(obj, vbaseOffsetSlot));
    sub_5459C0(refBase);
  }
}

static inline bool IsRttiDerivedFrom(void *obj, const void *targetRtti)
{
  if (obj == nullptr)
    return false;
  auto *rtti = reinterpret_cast<const uintptr_t *>(static_cast<uintptr_t>(G4_VCALL<int>(obj, 16)));
  while (rtti != nullptr)
  {
    if (static_cast<const void *>(rtti) == targetRtti)
      return true;
    rtti = reinterpret_cast<const uintptr_t *>(rtti[1]);
  }
  return false;
}

// Wraps 64-arg GlitchSceneLegacyDecls::sub_993170 (only first 4 args are real in x86).
static inline glitch::scene::ISceneNode::Self *AttachCharacterToSceneNode(
    uint32_t *character, void *sceneNode, char keepWorldPos, char attachToParent)
{
  return sub_993170(
      character,
      reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneNode),
      keepWorldPos,
      attachToParent,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

static inline void *GetDriveByWeaponCheckSingleton()
{
  if (byte_20D5130 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130)) != 0)
  {
    byte_20D5144 = 0;
    dword_20D5140 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A6C0)); // G4_PTR32
    dword_20D5148 = 0;
    dword_20D514C = 0;
    dword_20D5150 = 0;
    dword_20D5154 = 0;
    dword_20D5158 = 0;
    dword_20D515C = 0;
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5130));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5E79C0), &dword_20D5140, &unk_20D1280);
  }
  return (byte_20D5144 == 0) ? static_cast<void *>(&dword_20D5140) : nullptr;
}

static inline void *GetHudWeaponManagerSingleton()
{
  if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
  {
    sub_82DAB0(PtrToInt32(&dword_20D49A0));
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_835490), &dword_20D49A0, &unk_20D1280);
  }
  return (byte_20D49A8 == 0) ? static_cast<void *>(&dword_20D49A0) : nullptr;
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

static inline void *GetFadeManagerSingleton(bool useInlineInit)
{
  if (byte_20D5DA0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DA0)) != 0)
  {
    if (useInlineInit)
    {
      dword_20D5DA8 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2067090)); // G4_PTR32
      byte_20D5DAC = 0;
      dword_20D5DB4 = 0;
      dword_20D5DB8 = 0;
      dword_20D5DBC = 0;
      int32_t emptyCtx[9] = {};
      sub_96AA40(0, 2u, emptyCtx);
    }
    else
    {
      sub_96AEC0();
    }
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5DA0));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_9657F0), &dword_20D5DA8, &unk_20D1280);
  }
  return (byte_20D5DAC == 0) ? static_cast<void *>(&dword_20D5DA8) : nullptr;
}

static inline void *GetCinematicManagerSingleton()
{
  if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
  {
    sub_96C600();
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992DE0), &dword_20D5240, &unk_20D1280);
  }
  return (byte_20D5248 == 0) ? static_cast<void *>(&dword_20D5240) : nullptr;
}

static inline G4Vec3f GetActiveCameraPosition()
{
  auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
  if (*reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(camMgr) + 73) != 0)
  {
    const auto *f = reinterpret_cast<const float *>(camMgr);
    return { f[29], f[30], f[31] };
  }
  const uintptr_t cinematicCam = camMgr[12];
  if (cinematicCam != 0)
  {
    auto *camNode = *reinterpret_cast<int32_t **>(cinematicCam + 636);
    if (camNode != nullptr)
    {
      G4Vec3f out = {};
      sub_5EBF20(&out.x, camNode);
      return out;
    }
  }
  const uintptr_t activeCam = camMgr[5];
  const float *posPtr = nullptr;
  if (activeCam != 0)
    posPtr = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(static_cast<int32_t>(activeCam)), 12)));
  else
    posPtr = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(static_cast<int32_t>(camMgr[3])), 180)));
  return { posPtr[0], posPtr[1], posPtr[2] };
}

static inline void *GetActiveCameraSceneNode()
{
  auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
  const uintptr_t activeCam = camMgr[5];
  if (activeCam == camMgr[12])
    return *reinterpret_cast<void **>(activeCam + 636);
  return reinterpret_cast<void *>(static_cast<uintptr_t>(camMgr[3]));
}

static inline void *GetAnimGraphNode(void *animGraphOwner, uint32_t nodeOffsetField)
{
  auto *ownerBytes = static_cast<uint8_t *>(animGraphOwner);
  uint32_t *nodePtr = nullptr;
  glitch::collada::CAnimationGraph::getAnimatorNode(
      reinterpret_cast<uint32_t *>(&nodePtr),
      *reinterpret_cast<int32_t *>(ownerBytes + 100),
      *reinterpret_cast<int32_t *>(ownerBytes + nodeOffsetField));
  if (nodePtr != nullptr)
    ReleaseGlitchVbase(nodePtr, -12);
  return nodePtr;
}

struct CharVehTargetCandidate {
  void *target;
  float distSqFromChar;
  float distSqFromCam;
  float angleError;
};
static_assert(sizeof(CharVehTargetCandidate) == 16, "CharVehTargetCandidate size mismatch");

// ============================================================================
// TU17-g4rOnly Helpers (6 functions with no sub_* wrapper in TU17)
// ============================================================================

// Binary VA: 0x9d5250 (TU17-g4rOnly, Pair #2; distinct from sub_9D5520 Character::endPushOutOfVehicle)
void AttachCharacterToVehicleSeat(int32_t charAddr)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(charAddr));
  const int32_t seatIndex = *reinterpret_cast<int32_t *>(chBytes + 3688);
  const int32_t vehAddr = *reinterpret_cast<int32_t *>(chBytes + 1840);

  sub_892600(vehAddr, charAddr, seatIndex);
  void *seatNode = Int32ToPtr(sub_8706D0(vehAddr, seatIndex));
  if (seatNode != nullptr)
  {
    AttachCharacterToSceneNode(reinterpret_cast<uint32_t *>(chBytes), seatNode, 0, 0);
    sub_6645E0();
    G4Quatf flipZQuat = { 0.0f, 0.0f, 1.0f, BitsToFloat(0xB33BBD2Eu) }; // 180 deg around Z
    void *charSceneNode = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    G4_VCALL<void>(charSceneNode, 176, PtrToInt32(&flipZQuat));
  }

  if ((chBytes[1873] & 8) == 0)
  {
    const int32_t currentVeh = *reinterpret_cast<int32_t *>(chBytes + 1840);
    if (sub_8706A0(currentVeh, seatIndex) != 0)
      sub_9D4450(charAddr, 156, FloatToIntBits(1.0f), 0, 0, 0);
    else if (seatIndex != 0)
      sub_9D4450(charAddr, 27, FloatToIntBits(1.0f), 0, 0, 0);
    else
      sub_9D4450(charAddr, 26, FloatToIntBits(1.0f), 0, 0, 0);

    auto *animGraph = *reinterpret_cast<uint32_t **>(chBytes + 600);
    animGraph[3] = 0;
    animGraph[4] = 0;
    uint32_t *layerA = sub_97C4D0(PtrToInt32(animGraph), 4);
    sub_A04A90(layerA + 10, 1, FloatToIntBits(1.0f));
    uint32_t *layerB = sub_97C4D0(PtrToInt32(animGraph), 4);
    sub_A04A90(layerB + 10, 1, 0);
    glitch::os::Timer::tick();

    void *sceneNode = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    if (sceneNode != nullptr)
    {
      const auto *pos = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(sceneNode, 180)));
      *reinterpret_cast<uint32_t *>(chBytes + 928) = pos[0];
      *reinterpret_cast<uint32_t *>(chBytes + 932) = pos[1];
      *reinterpret_cast<uint32_t *>(chBytes + 936) = pos[2];

      void *animNode = GetAnimGraphNode(*reinterpret_cast<void **>(chBytes + 600), 52);
      G4_VCALL<void>(animNode, 16, PtrToInt32(sceneNode), FloatToIntBits(200.0f));
    }

    void *sceneNodeAfter = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNodeAfter, true);
  }

  const int32_t vehiclePtr = *reinterpret_cast<int32_t *>(chBytes + 1840);
  if (vehiclePtr != *reinterpret_cast<int32_t *>(chBytes + 1136))
  {
    if (vehiclePtr != 0)
    {
      sub_6567A0(reinterpret_cast<uint32_t *>(chBytes + 1136), vehiclePtr + 12);
      sub_891520(vehiclePtr, charAddr);
    }
    else
    {
      sub_6567A0(reinterpret_cast<uint32_t *>(chBytes + 1136), 0);
    }
  }
  *reinterpret_cast<int32_t *>(chBytes + 3684) = -1;
}

// Binary VA: 0x9d5c90 (TU17-g4rOnly, Pair #3; distinct from sub_9D6090 Character::UpdateFreeClimb)
char AttachCharacterToVehicleDoor(uint32_t *ch, uint8_t keepWorldPos, char playIdleAnim)
{
  uint32_t *vehicle = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ch[1062]));
  uintptr_t lastResult = reinterpret_cast<uintptr_t>(vehicle);
  if (vehicle == nullptr)
  {
    vehicle = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(ch, 456)));
    lastResult = reinterpret_cast<uintptr_t>(vehicle);
  }
  if (vehicle == nullptr)
    return static_cast<char>(lastResult);

  auto *doorNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_86F260(PtrToInt32(vehicle), static_cast<int32_t>(ch[921]))));
  lastResult = reinterpret_cast<uintptr_t>(doorNode);
  if (doorNode == nullptr)
    return static_cast<char>(lastResult);

  void *vehSceneNode = Int32ToPtr(G4_VCALL<int>(vehicle, 168));
  glitch::scene::ISceneNode::updateAbsolutePosition(vehSceneNode, true);
  AttachCharacterToSceneNode(ch, doorNode, static_cast<char>(keepWorldPos ^ 1u), 1);

  if ((ch[469] & 1u) != 0)
  {
    if (sub_8706D0(PtrToInt32(vehicle), static_cast<int32_t>(ch[922])) != 0)
    {
      void *charNode = Int32ToPtr(G4_VCALL<int>(ch, 168));
      const auto *relPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(charNode, 180)));
      G4Vec3f zeroedZPos = { relPos[0], relPos[1], 0.0f };
      void *charNodeSet = Int32ToPtr(G4_VCALL<int>(ch, 168));
      G4_VCALL<void>(charNodeSet, 184, PtrToInt32(&zeroedZPos));
      void *charNodeUpd = Int32ToPtr(G4_VCALL<int>(ch, 168));
      glitch::scene::ISceneNode::updateAbsolutePosition(charNodeUpd, true);
    }

    if (vehicle[195] != 0 && G4_VCALL<uint8_t>(vehicle, 432) != 0)
    {
      G4Vec3f charWorldPos = {};
      G4_VCALL<void>(ch, 52, PtrToInt32(&charWorldPos));
      void *vehBody = GetVirtualBaseSubobject(Int32ToPtr(static_cast<int32_t>(vehicle[195])), -12);
      const float waterLevelMeters = static_cast<float>(G4_VCALL<double>(vehBody, 72, 2, 0));
      const float depthBelowWater = charWorldPos.z - waterLevelMeters * 100.0f;
      if (depthBelowWater < -300.0f)
      {
        G4Vec3f liftDelta = { 0.0f, 0.0f, -300.0f - depthBelowWater };
        auto *doorTransform = reinterpret_cast<float *>(static_cast<uintptr_t>(G4_VCALL<int>(doorNode, 72)));
        sub_A0A2A0(doorTransform, &liftDelta.x);

        void *charNode = Int32ToPtr(G4_VCALL<int>(ch, 168));
        const auto *relPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(charNode, 180)));
        G4Vec3f adjustedPos = { relPos[0] + liftDelta.x, relPos[1] + liftDelta.y, relPos[2] + liftDelta.z };
        void *charNodeSet = Int32ToPtr(G4_VCALL<int>(ch, 168));
        G4_VCALL<void>(charNodeSet, 184, PtrToInt32(&adjustedPos));
        void *charNodeUpd = Int32ToPtr(G4_VCALL<int>(ch, 168));
        glitch::scene::ISceneNode::updateAbsolutePosition(charNodeUpd, true);
      }
    }

    if (playIdleAnim != 0)
    {
      const int32_t animAction = (G4_VCALL<uint8_t>(vehicle, 432) != 0) ? 107 : 156;
      sub_9D4450(PtrToInt32(ch), animAction, FloatToIntBits(1.0f), 0, 0, 0);
    }
  }

  lastResult = static_cast<uintptr_t>(sub_86DBD0(PtrToInt32(vehicle)));
  if (static_cast<uint8_t>(lastResult) != 0)
  {
    lastResult = static_cast<uintptr_t>(G4_VCALL<int>(vehicle, 432));
    if (static_cast<uint8_t>(lastResult) == 0)
    {
      void *charNodeSet = Int32ToPtr(G4_VCALL<int>(ch, 168));
      void *charNodeGet = Int32ToPtr(G4_VCALL<int>(ch, 168));
      const auto *relPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(charNodeGet, 180)));
      G4Vec3f raisedPos = { relPos[0], relPos[1], relPos[2] + 120.0f };
      lastResult = static_cast<uintptr_t>(G4_VCALL<int>(charNodeSet, 184, PtrToInt32(&raisedPos)));
    }
  }
  return static_cast<char>(lastResult);
}

static inline bool IsCharacterInVehicleAnimBlock(int32_t actionId)
{
  switch (actionId)
  {
    case 40:
    case 110: case 111: case 112: case 113: case 114: case 115:
    case 118: case 119: case 120:
    case 183: case 184: case 185:
    case 188: case 189: case 190:
    case 443: case 444: case 445: case 446: case 447: case 448:
      return true;
    default:
      return false;
  }
}

static inline bool IsCharacterSubmergedInWaterOnFoot(int32_t *ch)
{
  if (ch[917] != 1)
    return false;
  void *physBody = Int32ToPtr(ch[459]);
  if (physBody == nullptr)
    return false;
  void *bodySub = GetVirtualBaseSubobject(physBody, -12);
  if (G4_VCALL<uint8_t>(bodySub, 56) == 0)
    return false;
  if (sub_5EC9B0(reinterpret_cast<uint32_t *>(ch)) != 0)
    return false;
  return ch[468] >= 0 && (ch[469] & 1) == 0 && (ch[469] & 4) == 0;
}

// Binary VA: 0x9fa1a0 (TU17-g4rOnly, regparm(edx, eax))
void UpdateCharacterCore(int32_t *ch, int32_t dtMs, int32_t /*unusedFlag*/)
{
  auto *chBytes = reinterpret_cast<uint8_t *>(ch);
  auto *chU32 = reinterpret_cast<uint32_t *>(ch);
  auto *chF32 = reinterpret_cast<float *>(ch);
  const int32_t chAddr = PtrToInt32(ch);

  if (chBytes[2853] != 0)
  {
    if (sub_5EC9B0(chU32) == 0)
      G4_VCALL<void>(ch, 472);
    else
      G4_VCALL<void>(ch, 468);
    chBytes[2853] = 0;
  }

  // Handle ejection / ragdoll when riding atop a moving vehicle (> 10.0 speed).
  if (sub_5EC9B0(chU32) == 0 && ch[806] != 0 && ch[808] != 0)
  {
    void *ridingVeh = Int32ToPtr(ch[808]);
    const float vehSpeed = static_cast<float>(G4_VCALL<double>(ridingVeh, 216));
    if (vehSpeed > 10.0f)
    {
      if (ch[951] != 11)
      {
        if (ch == reinterpret_cast<int32_t *>(sub_8F0680()))
        {
          auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
          sub_BFB650(static_cast<int32_t>(camMgr[6]), 0);
        }
        if (chBytes[3202] != 0)
          chBytes[3202] = 0;
        if (sub_520290(ch + 133) != nullptr)
        {
          void *climbNode = sub_520290(ch + 133);
          G4_VCALL<void>(climbNode, 76, 1);
        }
        const float moveSpeed = chF32[977];
        chBytes[3374] = 0;
        chBytes[836] = 1;
        chBytes[837] = 1;
        chBytes[2337] = 0;
        chBytes[2338] = 0;
        sub_9DA760(chAddr, moveSpeed, 1);
      }

      ch[815] = ch[812];
      ch[816] = ch[813];
      ch[817] = ch[814];
      chBytes[3361] = 0;
      ch[818] = 0;
      ch[819] = 0;
      ch[820] = 0;
      ch[824] = FloatToIntBits(150.0f); // 1125515264
      ch[825] = FloatToIntBits(150.0f);
      ch[821] = 0;
      ch[822] = 0;
      ch[823] = 0;
      ch[841] = 0;
      ch[842] = 0;
      G4_VCALL<void>(ch, 76);
      chBytes[2880] = 1;
      sub_995690(chU32);

      G4Vec3f vehVel = {};
      G4_VCALL<void>(Int32ToPtr(ch[808]), 220, PtrToInt32(&vehVel));
      const float clampedSpeed = std::fmin(std::fmax(Length3(vehVel), 5.0f), 25.0f);
      const G4Vec3f dir = NormalizeVec3(vehVel);
      ch[1240] = FloatToIntBits(500.0f); // 1140457472
      ch[1241] = FloatToIntBits(500.0f);
      chF32[1237] = dir.x * clampedSpeed;
      chF32[1238] = dir.y * clampedSpeed;
      chF32[1239] = dir.z * clampedSpeed;
      sub_6567A0(chU32 + 808, 0);
    }
  }

  // Clear free-climb flag if physics body is grounded and no climb target remains.
  if (ch[459] != 0)
  {
    void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(ch[459]), -12);
    if (G4_VCALL<int>(bodySub, 68, 1, 0) != 0 && chBytes[3202] != 0 && ch[806] == 0)
      chBytes[3202] = 0;
  }

  const float dtFloat = static_cast<float>(dtMs);
  const float prevTimerA = chF32[254];
  chF32[255] = prevTimerA;
  float timerA = prevTimerA - dtFloat * 0.001f;
  chF32[254] = timerA;
  if (timerA < 0.0f)
  {
    ch[254] = 0;
    timerA = 0.0f;
  }
  const float timerADelta = chF32[257];
  if (timerADelta != 0.0f)
  {
    chF32[254] = timerA + timerADelta;
    const float timerARemaining = chF32[258];
    if ((timerARemaining >= 0.0f) == (timerADelta >= 0.0f))
    {
      chF32[258] = timerARemaining - timerADelta;
    }
    else
    {
      ch[257] = 0;
      ch[258] = 0;
    }
  }
  if (ch[169] == 4)
  {
    const int32_t weaponAddr = G4_VCALL<int>(ch, 428);
    if (weaponAddr != 0 && sub_5B1A50(weaponAddr) == 0 && chBytes[3193] != 0 && chBytes[1916] != 0)
    {
      chBytes[1916] = 0;
      sub_9DA760(chAddr, 0.0f, 1);
    }
  }

  auto *healthSec = reinterpret_cast<G4SecureInt32 *>(ch + 72);
  if (*healthSec <= 0)
  {
    const int32_t stateFlags = ch[468];
    if ((stateFlags & 0x2000) == 0
        && (stateFlags & 0x1000) == 0
        && ch[1220] == 0
        && (static_cast<uint32_t>(ch[169] - 5) > 1u || chBytes[654] != 0))
    {
      sub_A6DB00(ch[287], static_cast<int32_t>(dword_20D76D0));
    }
  }

  // Deep water state cancels active vehicle-interact/special states and notifies weapon.
  if (ch[917] == 1 && ch[459] != 0)
  {
    void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(ch[459]), -12);
    if (G4_VCALL<uint8_t>(bodySub, 56) != 0)
    {
      if (chBytes[3750] != 0 || chBytes[3751] != 0 || chBytes[3752] != 0)
      {
        chBytes[3750] = 0;
        chBytes[3751] = 0;
        chBytes[3752] = 0;
        ch[951] = 16;
        ch[936] = -1;
        chBytes[3748] = 0;
        chBytes[3749] = 1;
      }
      const int32_t weaponAddr = G4_VCALL<int>(ch, 428);
      if (weaponAddr != 0)
        sub_5C3D50(weaponAddr, chAddr, 1);
    }
  }

  if (chBytes[3752] != 0 && chBytes[3754] == 0)
  {
    const uint32_t timerB = static_cast<uint32_t>(dtMs) + static_cast<uint32_t>(ch[726]);
    const int32_t timerAInt = dtMs + ch[725];
    ch[725] = timerAInt;
    ch[726] = static_cast<int32_t>(timerB);
    if (timerB > 1999u)
      chBytes[2534] = 1;
    const uint32_t limitMs = (ch == reinterpret_cast<int32_t *>(sub_8F0680())) ? 2000u : 3000u;
    if (static_cast<uint32_t>(timerAInt) >= limitMs)
    {
      ch[725] = 0;
      ch[726] = 0;
      chBytes[3754] = 1;
    }
  }

  sub_9AB280(chAddr, dtMs);
  if (ch[42] != 22)
    sub_980980(chAddr, dtMs);

  // Fire/burn damage-over-time update and extinguish check.
  if (chBytes[2248] != 0)
  {
    G4_VCALL<void>(ch, 140, 0, 8, ch[565], ch[282]);
    const bool burnExpired = (dword_20DDD80 - static_cast<uint32_t>(ch[564])) > 10000u;
    bool inWater = false;
    if (ch[917] == 1 && ch[459] != 0)
    {
      void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(ch[459]), -12);
      inWater = (G4_VCALL<uint8_t>(bodySub, 56) != 0);
    }
    if (burnExpired || inWater)
    {
      chBytes[2248] = 0;
      if (ch[985] != 0)
      {
        auto *fireVfx = static_cast<uint8_t *>(Int32ToPtr(ch[985]));
        fireVfx[228] = 1;
        *reinterpret_cast<int32_t *>(fireVfx + 92) = 1;
        *reinterpret_cast<int32_t *>(fireVfx + 92) = 1;
        sub_7B02E0(reinterpret_cast<uint32_t *>(fireVfx));
      }
      sub_5F7770(chU32 + 282, 0);
      ch[565] = 10;
      ch[856] = -1;
      ch[857] = -1;
      ch[858] = -1;
    }
  }

  // Equipped weapon update, drive-by aiming, and pending attack execution.
  auto *weapon = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(ch, 428)));
  if (weapon != nullptr)
  {
    const bool inVehicle = (sub_5EC9B0(chU32) != 0);
    auto canUseWeaponInVehicle = [&]() -> bool {
      const int32_t vehAddr = G4_VCALL<int>(ch, 456);
      if (sub_8707F0(vehAddr) != 0)
        return false;
      const int32_t vehAddr2 = G4_VCALL<int>(ch, 456);
      return *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vehAddr2) + 1132) != 0;
    };

    if (!inVehicle || canUseWeaponInVehicle())
      G4_VCALL<void>(weapon, 368, dtMs);

    if (inVehicle)
    {
      if (canUseWeaponInVehicle())
      {
        bool shouldDrawWeapon = false;
        if (ch[606] != 0 && sub_5B1A50(G4_VCALL<int>(ch, 428)) == 0)
          shouldDrawWeapon = true;
        else if (ch[922] != -1 && sub_8706A0(G4_VCALL<int>(ch, 456), ch[922]) != 0)
          shouldDrawWeapon = true;

        if (shouldDrawWeapon)
        {
          sub_5B3050(PtrToInt32(weapon));
          char visFlag = 1;
          if (sub_5EC9B0(chU32) != 0)
          {
            void *veh = Int32ToPtr(G4_VCALL<int>(ch, 456));
            visFlag = static_cast<char>(G4_VCALL<int>(veh, 612, ch[922]));
          }
          sub_994620(ch, visFlag);
        }
        else if (chBytes[838] == 0 && ch[42] == 22)
        {
          sub_5B30D0(PtrToInt32(weapon));
        }
      }

      if (sub_5EC9B0(chU32) != 0)
      {
        void *veh = Int32ToPtr(G4_VCALL<int>(ch, 456));
        if (G4_VCALL<uint8_t>(veh, 616) != 0)
        {
          const bool isTurretSeat = (ch[922] != -1 && sub_8706A0(G4_VCALL<int>(ch, 456), ch[922]) != 0);
          if (!isTurretSeat && chBytes[2408] == 0 && ch[606] != 0)
          {
            if (sub_5B1A50(G4_VCALL<int>(ch, 428)) == 0
                && chBytes[1951] != 0
                && dword_20DDD80 >= static_cast<uint32_t>(ch[606] + 1500))
            {
              const bool isDriver =
                  ((sub_5EC9B0(chU32) != 0 || (G4_VCALL<int>(ch, 456) != 0 && (chBytes[1873] & 8) != 0))
                   && ch[922] == 0);
              sub_9D4450(chAddr, isDriver ? 15 : 16, FloatToIntBits(1.0f), 300, 0, 0);
              if (chBytes[1951] != 0)
              {
                chBytes[2356] = 0;
                ch[606] = 0;
                chBytes[2881] = 0;
              }
            }
          }
        }
      }

      void *driveByMgr = GetDriveByWeaponCheckSingleton();
      const bool canDriveByAim = sub_78D190(PtrToInt32(driveByMgr), chAddr, PtrToInt32(weapon));
      bool animMatchesAim = false;
      if (chBytes[2357] != 0)
      {
        const int32_t curClip = ch[166];
        const int32_t animDb = sub_A04BF0();
        animMatchesAim = (curClip == sub_C01FB0(animDb, chU32 + 116, 12));
        if (!animMatchesAim)
        {
          const int32_t animDb2 = sub_A04BF0();
          animMatchesAim = (curClip == sub_C01FB0(animDb2, chU32 + 116, 13));
        }
      }
      else
      {
        const int32_t curClip = ch[166];
        const int32_t animDb = sub_A04BF0();
        animMatchesAim = (curClip == sub_C01FB0(animDb, chU32 + 116, 58));
      }

      if (canDriveByAim && animMatchesAim)
      {
        G4Vec3f aimDir = { 0.0f, 0.0f, 0.0f };
        if (ch[574] != 0)
        {
          G4Vec3f selfPos = {};
          G4Vec3f tgtPos = {};
          G4_VCALL<void>(ch, 52, PtrToInt32(&selfPos));
          G4_VCALL<void>(Int32ToPtr(ch[574]), 52, PtrToInt32(&tgtPos));
          aimDir = NormalizeVec3(Sub3(tgtPos, selfPos));
        }
        else
        {
          auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
          if (camMgr[5] != 0)
            G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(camMgr[5])), 36, PtrToInt32(&aimDir));
        }
        G4Vec3f fwd1 = {};
        G4Vec3f fwd2 = {};
        G4_VCALL<void>(ch, 296, PtrToInt32(&fwd1));
        const float angleRad = std::acos(Dot3(aimDir, fwd1));
        G4_VCALL<void>(ch, 296, PtrToInt32(&fwd2));
        sub_9D29D0(chAddr, kRadToDegFloat * angleRad, aimDir.y * fwd2.x - aimDir.x * fwd2.y);
      }
    }
    else if (*healthSec > 0)
    {
      if (chBytes[1968] == 0
          && sub_5EC9B0(chU32) == 0
          && chBytes[2408] == 0
          && sub_987EE0(chU32) != 0
          && chBytes[1951] != 0
          && dword_20DDD80 >= static_cast<uint32_t>(ch[606] + 1500))
      {
        chBytes[2356] = 0;
        ch[606] = 0;
        chBytes[1103] = 0;
        chBytes[2881] = 0;
        sub_9D4450(chAddr, 156, FloatToIntBits(1.0f), 125, 0, 0);
      }

      if (ch[468] >= 0 && (ch[469] & 1) == 0 && (ch[469] & 4) == 0)
      {
        void *weaponNode = Int32ToPtr(G4_VCALL<int>(weapon, 168));
        if (weaponNode == nullptr || (*reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(weaponNode) + 244) & 0x18u) != 0x18u)
          sub_5B3050(PtrToInt32(weapon));
      }
    }

    // Deferred combat trigger / melee-or-throwable firing.
    if (chBytes[968] != 0)
    {
      bool aimAligned = false;
      if (chBytes[2881] != 0 && chBytes[2882] != 0 && chBytes[1916] == 0)
      {
        const G4Vec3f curAim = { chF32[897], chF32[898], chF32[899] };
        const G4Vec3f tgtAim = { chF32[900], chF32[901], chF32[902] };
        aimAligned = (Length3(Sub3(tgtAim, curAim)) < 0.25f);
      }

      bool handledPlayerThrowable = false;
      if (ch == reinterpret_cast<int32_t *>(sub_8F0680())
          && chBytes[2881] != 0
          && sub_5B1BB0(G4_VCALL<int>(ch, 428)) != 0)
      {
        handledPlayerThrowable = true;
        if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()) + 5034) == 0)
        {
          if (G4_VCALL<uint8_t>(ch, 568) != 0)
          {
            sub_9D6F00(chU32);
          }
          else
          {
            if (chBytes[1968] != 0 && G4_VCALL<int>(ch, 116, 16) == 0)
              ch[555] = static_cast<int32_t>(dword_20DDD80 + 300u);
            sub_9DA470(chAddr, 1);

            if (ch[574] != 0)
            {
              G4Vec3f selfPos = {};
              G4Vec3f tgtPos = {};
              G4_VCALL<void>(ch, 52, PtrToInt32(&selfPos));
              G4_VCALL<void>(Int32ToPtr(ch[574]), 52, PtrToInt32(&tgtPos));
              G4Vec3f dir = NormalizeVec3(Sub3(tgtPos, selfPos));
              sub_98EFF0(chAddr, PtrToInt32(&dir), 1);
              sub_9D29D0(chAddr, 0.0f, 0.0f);
            }
            else
            {
              G4Vec3f selfPos = {};
              G4_VCALL<void>(ch, 52, PtrToInt32(&selfPos));
              G4Vec3f dir = NormalizeVec3({ chF32[619] - selfPos.x, chF32[620] - selfPos.y, chF32[621] - selfPos.z });
              sub_98EFF0(chAddr, PtrToInt32(&dir), 1);
            }

            auto *hudWeaponUi = *reinterpret_cast<int32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 868);
            if (*reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(hudWeaponUi) + 36) != 0)
            {
              auto *hudBytes = reinterpret_cast<uint8_t *>(hudWeaponUi);
              hudBytes[34] = 1;
              hudBytes[35] = 1;
              byte_20D7648 = 1;

              void *playerA = Int32ToPtr(sub_8F0680());
              const int32_t weaponSlotAfter = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(playerA, 428)) + 492);
              void *playerB = Int32ToPtr(sub_8F0680());
              auto *curWeapon = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(playerB, 428)));
              void *hudMgr = GetHudWeaponManagerSingleton();
              sub_82AF20(PtrToInt32(hudMgr), curWeapon, 1);

              void *playerC = Int32ToPtr(sub_8F0680());
              G4_VCALL<void>(playerC, 424, weaponSlotAfter);
              if (hudWeaponUi[10] == 3 || sub_62F450(0) == 0)
              {
                hudBytes[33] = 1;
                hudWeaponUi[12] = 3;
                hudWeaponUi[10] = 4;
              }
            }
          }
        }
        chBytes[968] = 0;
      }
      else if (aimAligned && chBytes[3201] == 0)
      {
        if (chBytes[1968] != 0 && G4_VCALL<int>(ch, 116, 16) == 0)
          ch[555] = static_cast<int32_t>(dword_20DDD80 + 300u);
        sub_9D6F00(chU32);
      }

      const bool keepTrigger = (chBytes[968] != 0 || chBytes[3904] != 0) && aimAligned;
      if (!keepTrigger && (handledPlayerThrowable || chBytes[968] == 0 ? (chBytes[3904] == 0 || !aimAligned) : !aimAligned))
        sub_981EE0(chAddr, 0);
    }
  }

  // Cooldown / timer updates and character speed readout.
  if (ch[1078] > 0)
    ch[1078] -= dtMs;

  const float prevTimerB = chF32[613];
  chF32[614] = prevTimerB;
  float timerB = prevTimerB - dtFloat * 0.001f;
  chF32[613] = timerB;
  if (timerB < 0.0f)
  {
    ch[613] = 0;
    timerB = 0.0f;
  }
  const float timerBDelta = chF32[616];
  if (timerBDelta != 0.0f)
  {
    chF32[613] = timerB + timerBDelta;
    const float timerBRemaining = chF32[617];
    if ((timerBRemaining >= 0.0f) == (timerBDelta >= 0.0f))
    {
      chF32[617] = timerBRemaining - timerBDelta;
    }
    else
    {
      ch[616] = 0;
      ch[617] = 0;
    }
  }

  float speedKmh = 0.0f;
  if (ch[459] != 0)
  {
    void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(ch[459]), -12);
    G4Vec3f linVel = {};
    G4_VCALL<void>(bodySub, 100, PtrToInt32(&linVel));
    speedKmh = Length3(linVel) * 0.036000002f;
  }
  chF32[793] = speedKmh;

  sub_C16F50(chAddr, dtMs);

  const float accelLean = static_cast<float>(G4_VCALL<double>(ch, 732));
  if (accelLean != 2.0f && (ch[469] & 1) == 0)
    chF32[264] = static_cast<float>(G4_VCALL<double>(ch, 732));

  if (unk_20C17F7[0] != 0)
  {
    const bool hasOptFlag = LevelObject_HasOptimizationFlag(reinterpret_cast<const LevelObject *>(ch), 0u);
    sub_A6D590(ch[287], dtMs, !hasOptFlag);
    chBytes[1960] = 0;
  }

  if (sub_5EC9B0(chU32) != 0 || (G4_VCALL<int>(ch, 456) != 0 && (ch[468] & 0x800) != 0))
  {
    if ((ch[468] & 0x800000) != 0)
      sub_6567A0(chU32 + 946, 0);
  }

  // Pending lower/upper body animation request replays.
  if (chBytes[654] != 0 && ch[187] >= 0)
    sub_9D4450(chAddr, ch[191], FloatToIntBits(chF32[190]), ch[189], 0, 0);

  if (chBytes[698] != 0 && ch[198] >= 0)
  {
    sub_9D4450(chAddr, ch[202], FloatToIntBits(chF32[201]), ch[200], 0, 0);
    if (ch[202] == 157)
      sub_9D6530(chAddr);
  }

  const int32_t moveState = ch[951];
  if (moveState != 0 && moveState != 19 && moveState != 11 && !IsCharacterInVehicleAnimBlock(ch[169]))
  {
    ch[951] = 0;
    ch[267] = 0;
  }

  if (chBytes[1969] != 0
      && chBytes[1968] != 0
      && (G4_VCALL<uint8_t>(ch, 724) != 0 || (ch[545] == 2 && chBytes[3193] != 0)))
  {
    sub_90B670(chAddr);
  }

  G4_VCALL<void>(ch, 440);
  G4_VCALL<void>(ch, 432, dtMs);

  // Randomized idle/loop action range playback.
  if (ch[567] != -1)
  {
    const int32_t animDb = sub_A04BF0();
    const int32_t clipDesc = sub_C01FB0(animDb, chU32 + 116, ch[569]);
    const bool clipFinished = (sub_C019B0(clipDesc) != 0) ? (chBytes[698] != 0) : (chBytes[654] != 0);
    if (clipFinished)
    {
      const int32_t rangeCount = ch[568];
      const int32_t rangeStart = ch[567];
      if (rangeStart != -1)
        ch[567] = -1;
      const int32_t prevPick = ch[569];
      int32_t pick = static_cast<int32_t>(lrand48() % rangeCount) + rangeStart;
      ch[569] = pick;
      if (pick == prevPick)
      {
        pick = static_cast<int32_t>(lrand48() % rangeCount) + rangeStart;
        ch[569] = pick;
        if (pick == prevPick)
        {
          pick = static_cast<int32_t>(lrand48() % rangeCount) + rangeStart;
          ch[569] = pick;
        }
      }
      sub_9D4450(chAddr, pick, FloatToIntBits(1.0f), 300, 0, 0);
      ch[567] = rangeStart;
      ch[568] = rangeCount;
    }
  }

  // Animator + collision/ragdoll update (skipped for distant off-screen NPCs with flag 0x4).
  if (ch == reinterpret_cast<int32_t *>(sub_8F0680()) || (chBytes[1873] & 4) == 0)
  {
    sub_9F8C90(PtrToInt32(ch + 115), dtMs);
    sub_9F7790(chF32, dtMs);
  }

  // Deferred turn-to-target orientation request.
  if (chBytes[3201] == 0
      && chBytes[3202] == 0
      && chBytes[3750] == 0
      && chBytes[3752] == 0
      && chBytes[3751] == 0
      && (sub_5EC9B0(chU32) == 0 || sub_985760(chU32) != 0)
      && chBytes[2404] != 0)
  {
    const bool faceForward =
        (ch[42] == 22 || chBytes[3793] == 0 || ch[721] < 0)
            ? (chBytes[2406] != 0)
            : (chF32[1049] < 0.0f);
    G4Vec3f selfPos = {};
    G4_VCALL<void>(ch, 52, PtrToInt32(&selfPos));
    G4Vec3f desiredDir = {};
    if (faceForward || chBytes[2357] != 0)
      desiredDir = { chF32[598] - selfPos.x, chF32[599] - selfPos.y, 0.0f };
    else
      desiredDir = { selfPos.x - chF32[598], selfPos.y - chF32[599], 0.0f };

    G4Quatf targetQuat = { 0.0f, 0.0f, 0.0f, 1.0f };
    G4Vec3f refForward = { 0.0f, -1.0f, 0.0f };
    sub_5EB5D0(PtrToInt32(&targetQuat), &refForward.x, &desiredDir.x);
    NormalizeQuatInPlace(targetQuat);

    float turnRate = 0.0f;
    const bool useCombatTurnRate =
        (ch[574] != 0
         && (ch[1063] & 0x210) == 0x210
         && G4_VCALL<uint8_t>(ch, 564) != 0
         && sub_987EE0(chU32) != 0
         && !sub_A04E60(chAddr)
         && chBytes[2248] == 0
         && chBytes[1089] != 0
         && chBytes[189] != 0)
        || ((ch[468] & 0x100020) == 0);
    if (useCombatTurnRate)
      turnRate = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(ch[474]) + 100u) - 0.2f;
    else
      turnRate = *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(ch[474]) + 84u);

    chBytes[2404] = 0;
    const bool hasSceneNode = (G4_VCALL<int>(ch, 168) != 0);
    bool turnedViaAnim = false;
    if (hasSceneNode)
    {
      chBytes[4878] = 1;
      if (!(*healthSec <= 0))
        turnedViaAnim = (sub_9D78D0(chAddr, reinterpret_cast<uint32_t *>(&targetQuat), turnRate, 0.3926991f, 0) != 0);
    }
    if (!turnedViaAnim)
    {
      sub_C17B30(chU32, reinterpret_cast<uint32_t *>(&targetQuat));
      if (chBytes[3793] == 0 && chBytes[1916] == 0 && chBytes[1917] == 0 && chBytes[1102] == 0)
        sub_9DA760(chAddr, chF32[977], static_cast<char>(chBytes[2406]));
      void *node = Int32ToPtr(G4_VCALL<int>(ch, 168));
      if (node != nullptr)
        glitch::scene::ISceneNode::updateAbsolutePosition(node, false);
    }
  }

  // Sprint stamina drain / recovery.
  bool drainingStamina = false;
  if (chBytes[3905] == 0)
  {
    if (chBytes[2336] != 0)
    {
      if (ch[731] == 0)
        ch[731] = static_cast<int32_t>(dword_20DDD80);
      sub_9129C0(chU32, 52, FloatToIntBits(-1.0f));
      sub_913030(chAddr, 60, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      const uint8_t wasSprinting = chBytes[2336];
      chBytes[2338] = 0;
      chBytes[2337] = wasSprinting;
      chBytes[2336] = 0;
      chU32[468] &= 0xFFE7FFFFu;
    }
  }
  else
  {
    if (chBytes[2336] != 0)
    {
      drainingStamina = true;
    }
    else if (dword_20DDD80 >= static_cast<uint32_t>(ch[731] + 500)
             && (ch[468] & 1) != 0
             && chBytes[2940] == 0
             && chBytes[3201] == 0
             && chBytes[3202] == 0
             && ch[806] == 0
             && chBytes[3197] == 0
             && (ch[169] != 4 || chBytes[654] != 0))
    {
      ch[728] = static_cast<int32_t>(dword_20DDD80);
      ch[731] = 0;
      G4_VCALL<void>(ch, 464, 1);
      const int32_t curWep = G4_VCALL<int>(ch, 428);
      if (curWep != 0)
        sub_5B2FC0(curWep);
      sub_5F76C0(chU32 + 574, 0);
      if (ch[574] != 0)
      {
        chF32[577] = static_cast<float>(G4_VCALL<double>(Int32ToPtr(ch[574]), 228));
        ch[575] = 0;
        ch[576] = 0;
      }
      sub_9129C0(chU32, 60, FloatToIntBits(-1.0f));
      sub_913030(chAddr, 52, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      const uint8_t wasSprinting = chBytes[2336];
      chBytes[2338] = 0;
      chBytes[2337] = wasSprinting;
      chBytes[2336] = 1;
      chU32[468] &= 0xFFE7FFFFu;
      drainingStamina = true;
    }
  }

  if (drainingStamina)
  {
    sub_913030(chAddr, 52, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    const uint32_t drainDuration = IsCharacterSubmergedInWaterOnFoot(ch) ? chU32[730] : chU32[729];
    const float stamina = chF32[734] - (dtFloat / static_cast<float>(drainDuration));
    chF32[734] = stamina;
    if (stamina <= 0.0f)
    {
      const bool wasSprinting = (chBytes[2336] != 0);
      chBytes[2940] = 1;
      ch[734] = 0;
      if (wasSprinting)
        sub_9685E0(chAddr);
    }
  }
  else if (chF32[734] < 1.0f)
  {
    sub_913030(chAddr, 60, 1, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    const uint32_t regenDuration = IsCharacterSubmergedInWaterOnFoot(ch) ? chU32[733] : chU32[732];
    const float nextStamina = chF32[734] + (dtFloat / static_cast<float>(regenDuration));
    chF32[734] = (nextStamina < 1.0f) ? nextStamina : 1.0f;
  }

  if (chBytes[3216] != 0)
    chBytes[3216] = 0;

  sub_996170(chAddr, dtMs);

  // Melee combat token handoff when current token owner is clear and requesters exist.
  if (ch[1007] == 0 && ch[1013] != ch[1012])
  {
    const uint32_t randVal = static_cast<uint32_t>(lrand48());
    const int32_t expireTime = static_cast<int32_t>(dword_20DDD80 + 3000u);
    const uint32_t requesterCount = static_cast<uint32_t>(ch[1013] - ch[1012]) >> 2;
    const uint32_t pickedIdx = randVal % requesterCount;
    const auto *requesterList = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(ch[1012]));
    const int32_t pickedChar = requesterList[pickedIdx];
    sub_5F7770(chU32 + 1007, (pickedChar != 0) ? (pickedChar + 12) : 0);
    sub_5F7770(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ch[1007]) + 4100), PtrToInt32(ch + 3));
    ch[1008] = expireTime;
    if (byte_20D75D4 != 0)
    {
      const int32_t targetObj = requesterList[pickedIdx];
      const char *tgtName = reinterpret_cast<const char *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(targetObj), 44)));
      const char *selfName = reinterpret_cast<const char *>(static_cast<uintptr_t>(G4_VCALL<int>(ch, 44)));
      std::printf("%s giving combat token to %s\n", selfName, tgtName);
    }
  }

  G4_VCALL<void>(ch, 548, dtMs);
  G4_VCALL<void>(ch, 552);
  sub_984A10(chAddr, dtMs);

  // Water ripple VFX (slot +986) while swimming on foot.
  if (!IsCharacterSubmergedInWaterOnFoot(ch))
  {
    if (ch[986] != 0)
    {
      sub_7B1980(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ch[986])));
      sub_5F7820(chU32 + 986, 0);
    }
  }
  else if (ch[986] == 0)
  {
    const int32_t swimVfxId = ch[988];
    void *vfxMgr = GetVfxManagerSingleton();
    if (!sub_78CBA0(PtrToInt32(vfxMgr), swimVfxId))
    {
      const int32_t vfxMgr2 = sub_655B00();
      if (sub_78CBA0(vfxMgr2, 211))
        ch[988] = 211;
    }
    sub_9B0890(ch, -1);
  }

  // Skydiving / wind trail VFX (slot +987) when in air-glide state (917 == 4).
  if (ch[917] == 4)
  {
    int32_t desiredVfxId = 215;
    if (std::fabs(chF32[919]) < 0.3f)
      desiredVfxId = 215 - (chF32[977] > 0.5f ? 1 : 0);

    bool needSpawn = false;
    if (ch[987] != 0)
    {
      if (ch[989] != desiredVfxId)
      {
        sub_7B1980(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ch[987])));
        sub_5F7820(chU32 + 987, 0);
        ch[989] = desiredVfxId;
        needSpawn = (ch[987] == 0);
      }
    }
    else
    {
      ch[989] = desiredVfxId;
      needSpawn = true;
    }

    if (needSpawn)
    {
      auto *charNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(ch, 168)));
      AddRefGlitchVbase(charNode, -16);
      G4Vec3f charPos = {};
      G4_VCALL<void>(ch, 52, PtrToInt32(&charPos));
      const int32_t vfxMgr = sub_655B00();
      uint32_t spawnedHandle = 0;
      sub_7B30D0(&spawnedHandle, vfxMgr, desiredVfxId, reinterpret_cast<uint32_t *>(&charPos), chAddr, &charNode, 0);
      sub_5F7820(chU32 + 987, static_cast<int32_t>(spawnedHandle));
      sub_5F7820(&spawnedHandle, 0);
      sub_5EDFE0(&charNode);
    }
  }
  else if (ch[987] != 0)
  {
    sub_7B1980(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ch[987])));
    sub_5F7820(chU32 + 987, 0);
  }

  if (chBytes[1102] != 0 && ch[169] != 4)
  {
    chU32[1063] &= 0xFFFE6BFFu;
    chBytes[3193] = 0;
    chBytes[3192] = 0;
    chBytes[4144] = 0;
    chBytes[4145] = 0;
  }
}

// Binary VA: 0x9fd4a0 (TU17-g4rOnly)
void DispatchCinematicOrCharacterAnimEvent(int32_t eventDataAddr, int32_t *characterPtr)
{
  auto *eventData = static_cast<uint32_t *>(Int32ToPtr(eventDataAddr));
  uint32_t eventStr[4] = {};
  g4_std::string::construct_from_cstr(eventStr, *reinterpret_cast<char **>(reinterpret_cast<uint8_t *>(eventData) + 4));

  const int32_t openParen = g4_std::string::find(eventStr, "(", 0u, 1u);
  const int32_t closeParen = g4_std::string::find(eventStr, ")", 0u, 1u);

  struct CharVehStringVec {
    uint32_t *begin;
    uint32_t *end;
    uint32_t *cap;
  } argVec = { nullptr, nullptr, nullptr };

  if (openParen != -1 && closeParen != -1)
  {
    uint32_t pos = static_cast<uint32_t>(openParen + 1);
    for (;;)
    {
      const int32_t comma = g4_std::string::find(eventStr, ",", pos, 1u);
      if (comma == -1)
        break;
      if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(eventStr[0]) - 12) < pos)
        sub_1900210("basic_string::substr");
      uint32_t argStr = 0;
      sub_193A6F0(&argStr, eventStr, pos, static_cast<uint32_t>(comma) - pos);
      g4_std::vector_string_86c307::push_back(&argVec, &argStr);
      g4_std::string::Destroy(&argStr);
      pos = static_cast<uint32_t>(comma + 1);
    }
    if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(eventStr[0]) - 12) < pos)
      sub_1900210("basic_string::substr");
    uint32_t lastArgStr = 0;
    sub_193A6F0(&lastArgStr, eventStr, pos, static_cast<uint32_t>(closeParen) - pos);
    g4_std::vector_string_86c307::push_back(&argVec, &lastArgStr);
    g4_std::string::Destroy(&lastArgStr);
  }

  const bool handledByChar =
      (characterPtr != nullptr
       && static_cast<uint8_t>(sub_9DEF80(PtrToInt32(eventStr), reinterpret_cast<int *>(&argVec), reinterpret_cast<uint8_t *>(characterPtr))) != 0);

  if (!handledByChar)
  {
    const ptrdiff_t argCount = argVec.end - argVec.begin;
    if (g4_std::string::find(eventStr, "fade_in", 0u, 7u) != -1)
    {
      const uint32_t fadeSlot = (g4_std::string::find(eventStr, "fade_in_mute", 0u, 12u) != -1) ? 7u : 6u;
      auto *fadeMgr = static_cast<int32_t *>(GetFadeManagerSingleton(true));
      if (dword_20D9E60 > fadeSlot)
      {
        const int32_t ctxIdx = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9E50) + 24u * fadeSlot + 8u);
        if (ctxIdx >= 0)
        {
          const uint32_t ctxBase = static_cast<uint32_t>(fadeMgr[3]);
          const uint32_t ctxCount = 954437177u * ((static_cast<uint32_t>(fadeMgr[4]) - ctxBase) >> 2);
          if (static_cast<uint32_t>(ctxIdx) < ctxCount)
          {
            auto *ctx = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctxBase) + 36u * static_cast<uint32_t>(ctxIdx));
            if (ctx != nullptr && (ctx[2] == 1u || (ctx[2] == 2u && ctx[1] == 2u)))
            {
              void *fadeMgr2 = GetFadeManagerSingleton(false);
              sub_99C110(PtrToInt32(fadeMgr2), fadeSlot);
              ctx[6] = static_cast<uint32_t>(std::atoi(reinterpret_cast<const char *>(static_cast<uintptr_t>(argVec.begin[0]))));
              uint32_t logStr = 0;
              g4_std::string::construct_from_cstr(&logStr, const_cast<char *>("AnimEvent fade_in"));
              g4_std::string::Destroy(&logStr);
            }
          }
        }
      }
    }
    else if (g4_std::string::find(eventStr, "fade_out", 0u, 8u) != -1)
    {
      const uint32_t fadeSlot = (g4_std::string::find(eventStr, "fade_in_mute", 0u, 12u) != -1) ? 7u : 6u;
      auto *fadeMgr = static_cast<int32_t *>(GetFadeManagerSingleton(false));
      if (dword_20D9E60 > fadeSlot)
      {
        const int32_t ctxIdx = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D9E50) + 24u * fadeSlot + 8u);
        if (ctxIdx >= 0)
        {
          const uint32_t ctxBase = static_cast<uint32_t>(fadeMgr[3]);
          const uint32_t ctxCount = 954437177u * ((static_cast<uint32_t>(fadeMgr[4]) - ctxBase) >> 2);
          if (static_cast<uint32_t>(ctxIdx) < ctxCount)
          {
            auto *ctx = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(ctxBase) + 36u * static_cast<uint32_t>(ctxIdx));
            if (ctx != nullptr && (ctx[2] == 3u || (ctx[2] == 0u && ctx[1] == 0u)))
            {
              void *fadeMgr2 = GetFadeManagerSingleton(false);
              sub_99C000(PtrToInt32(fadeMgr2), static_cast<int32_t>(fadeSlot));
              ctx[5] = static_cast<uint32_t>(std::atoi(reinterpret_cast<const char *>(static_cast<uintptr_t>(argVec.begin[0]))));
              uint32_t logStr = 0;
              g4_std::string::construct_from_cstr(&logStr, const_cast<char *>("AnimEvent fade_out"));
              g4_std::string::Destroy(&logStr);
            }
          }
        }
      }
    }
    else if (g4_std::string::find(eventStr, "dialog", 0u, 6u) != -1)
    {
      if (argCount == 2)
      {
        uint32_t emptyA = 0;
        uint32_t emptyB = 0;
        uint32_t locText = 0;
        g4_std::string::construct_from_cstr(&emptyA, const_cast<char *>(""));
        g4_std::string::construct_from_cstr(&emptyB, const_cast<char *>(""));
        const int32_t dialogId = sub_5A5890(const_cast<char *>("SubtitleDialog"), 0xB4A46154u);
        auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864);
        const char *resolved = sub_AC6A20(locMgr, reinterpret_cast<char *>(static_cast<uintptr_t>(argVec.begin[0])), 46);
        g4_std::string::construct_from_cstr(&locText, const_cast<char *>(resolved));
        sub_5F5550();
        sub_9FC980(
            static_cast<int32_t>(dword_20D7650),
            &locText,
            reinterpret_cast<char **>(argVec.begin + 1),
            dialogId,
            reinterpret_cast<const char **>(&emptyB),
            PtrToInt32(&emptyA));
        g4_std::string::Destroy(&locText);
        g4_std::string::Destroy(&emptyB);
        g4_std::string::Destroy(&emptyA);
      }
    }
    else if (g4_std::string::find(eventStr, "depth_of_field", 0u, 14u) != -1)
    {
      (void)std::strtod(reinterpret_cast<const char *>(static_cast<uintptr_t>(argVec.begin[0])), nullptr);
    }
    else if (g4_std::string::find(eventStr, "startScript", 0u, 11u) != -1)
    {
      if (argCount == 1)
      {
        auto *actorMgr = grapher::ActorManager::GetInstance();
        actorMgr->FireManualEvent(
            reinterpret_cast<const char *>(static_cast<uintptr_t>(argVec.begin[0])),
            nullptr);
      }
    }
    else if (sub_1937E60(eventStr, "vfx_play", 0u) != -1)
    {
      const bool skipHiresOnLowSpec =
          (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 148u) != 0
           && sub_1937E60(eventStr, "vfx_play_hires", 0u) != -1);
      if (!skipHiresOnLowSpec && argCount == 2)
      {
        const int32_t vfxHash = sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(argVec.begin[0])), 0x4C1AEC37u);
        uint32_t nodeNameStr[8] = {};
        g4_std::string::construct_from_cstr(nodeNameStr, reinterpret_cast<char *>(static_cast<uintptr_t>(argVec.begin[1])));
        sub_1939F80(reinterpret_cast<size_t **>(nodeNameStr), const_cast<char *>("-node"));

        uint32_t *foundNode[3] = {};
        int32_t *cinMgr = sub_5F5550();
        sub_9954F0(reinterpret_cast<uint32_t *>(foundNode), PtrToInt32(cinMgr), static_cast<int32_t>(nodeNameStr[0]));
        const int32_t vfxMgr = sub_655B00();
        if (sub_78CBA0(vfxMgr, vfxHash) && foundNode[0] != nullptr)
        {
          uint32_t *attachNodeRef = nullptr;
          sub_655A90(reinterpret_cast<uint32_t *>(&attachNodeRef), foundNode);
          G4Vec3f nodeWorldPos = {};
          sub_5EBF20(&nodeWorldPos.x, reinterpret_cast<int32_t *>(foundNode[0]));
          const int32_t vfxMgr2 = sub_655B00();
          uint32_t spawnedHandle = 0;
          sub_7B30D0(&spawnedHandle, vfxMgr2, vfxHash, reinterpret_cast<uint32_t *>(&nodeWorldPos), 0, &attachNodeRef, 0);
          auto *vfxInst = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(spawnedHandle));
          sub_5F7820(&spawnedHandle, 0);
          sub_5EDFE0(&attachNodeRef);
          if (vfxInst != nullptr)
            vfxInst[10] = kCinematicVfxTagHash;
        }
        sub_5EDFE0(foundNode);
        g4_std::string::Destroy(nodeNameStr);
      }
    }
    else if (sub_1937E60(eventStr, "sfx_play", 0u) != -1)
    {
      if (argCount == 1)
      {
        int32_t *audioMgr = sub_5F28E0();
        uint8_t emitterBuf[32] = {};
        sub_AC4FE0(
            reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf),
            audioMgr,
            reinterpret_cast<glf::Self *>(static_cast<uintptr_t>(argVec.begin[0])),
            FloatToIntBits(0.05f)); // 1028443341
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf));
      }
    }
    else if (sub_1937E60(eventStr, "change_location", 0u) != -1)
    {
      const uint32_t locHash = static_cast<uint32_t>(sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(argVec.begin[0])), 0x9858E5AAu));
      if (argCount == 1)
      {
        sub_64CAC0(locHash);
        *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(sub_5F5550()) + 45) = 1;
        sub_64C700();
      }
    }
    else if (sub_1937E60(eventStr, "skip_cutscene_button", 0u) != -1)
    {
      int32_t *hudMgr = sub_5EE750();
      sub_82A280(PtrToInt32(hudMgr), 0x18u, 1, 1);
    }
  }

  for (uint32_t *it = argVec.begin; it != argVec.end; ++it)
    g4_std::string::Destroy(it);
  if (argVec.begin != nullptr)
    opDelete(argVec.begin);
  g4_std::string::Destroy(eventStr);
}

// Binary VA: 0x9fe1a0 (TU17-g4rOnly; callback called from CinematicAndFadeManagers.cpp and 0x9f4a70)
int32_t *OnCinematicAnimEvent(int32_t eventDataAddr)
{
  auto *cinMgr = static_cast<int32_t *>(GetCinematicManagerSingleton());
  if (*reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(cinMgr) + 196) != 0)
    DispatchCinematicOrCharacterAnimEvent(eventDataAddr, nullptr);
  return cinMgr;
}

static inline void ResetPendingAnimRequestForVehicleSync(uint8_t *chBytes)
{
  const uint32_t layerIdx = *reinterpret_cast<uint32_t *>(chBytes + 604);
  *reinterpret_cast<int32_t *>(chBytes + 616) = -1;
  *reinterpret_cast<int32_t *>(chBytes + 620) = -1;
  *reinterpret_cast<int32_t *>(chBytes + 628) = FloatToIntBits(1.0f);
  chBytes[608] = 0;
  *reinterpret_cast<int32_t *>(chBytes + 612) = 0;
  chBytes[609] = 0;
  chBytes[610] = 0;
  *reinterpret_cast<int32_t *>(chBytes + 624) = 125;
  *reinterpret_cast<int32_t *>(chBytes + 640) = 0;
  *reinterpret_cast<int32_t *>(chBytes + 676) = -1;
  *reinterpret_cast<int32_t *>(chBytes + 660) = -1;
  if (sub_C019B0(-1) != 0)
    *reinterpret_cast<int32_t *>(chBytes + 792) = -1;
  else
    *reinterpret_cast<int32_t *>(chBytes + 748) = -1;

  if (*reinterpret_cast<int32_t *>(chBytes + 596) != 0 && *reinterpret_cast<int32_t *>(chBytes + 616) != -1)
  {
    const float speedScale = *reinterpret_cast<float *>(chBytes + 840);
    const int32_t blendMs = (speedScale <= 0.0f) ? 125 : static_cast<int32_t>(125.0f / speedScale);
    uint32_t *layerCfg = &dword_20D7620 + 3u * layerIdx;
    auto *reqPtr = reinterpret_cast<uint32_t *>(chBytes + 608);
    const int32_t animatorAddr = PtrToInt32(chBytes + 460);
    if (sub_C019B0(*reinterpret_cast<int32_t *>(chBytes + 620)) != 0)
      sub_9D3DA0(animatorAddr, PtrToInt32(reqPtr), layerCfg, blendMs);
    else if (sub_9D40B0(animatorAddr, reqPtr, layerCfg, blendMs) != 0)
      sub_9D6530(*reinterpret_cast<int32_t *>(chBytes + 480));
  }
}

// Binary VA: 0xa00190 (TU17-g4rOnly, regparm(eax), Pair #5; distinct from sub_A00E50)
int32_t ComputeVehicleEnterExitRootOffset(int32_t charAddr, int32_t /*unused*/)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(charAddr));
  void *animNode56 = GetAnimGraphNode(*reinterpret_cast<void **>(chBytes + 600), 56);
  void *timelineCtrl = *reinterpret_cast<void **>(static_cast<uintptr_t>(G4_VCALL<int>(animNode56, 68)));
  AddRefGlitchVbase(timelineCtrl, -12);

  const float clipLength = static_cast<float>(G4_VCALL<double>(timelineCtrl, 56));
  const int32_t savedActionId = *reinterpret_cast<int32_t *>(chBytes + 676);

  void *sceneNode = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
  const uint32_t savedNodeFlags = *reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(sceneNode) + 244);
  G4_VCALL<void>(sceneNode, 76, 1);
  glitch::scene::ISceneNode::updateAbsolutePosition(Int32ToPtr(G4_VCALL<int>(chBytes, 168)), true);

  void *sceneNodePos = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
  const auto *relPosPtr = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(sceneNodePos, 180)));
  uint32_t savedRelPos[3] = { relPosPtr[0], relPosPtr[1], relPosPtr[2] };

  void *pelvisSlot = chBytes + 508;
  G4Vec3f pelvisStartWorld = {};
  sub_5EBF20(&pelvisStartWorld.x, reinterpret_cast<int32_t *>(sub_520290(pelvisSlot)));

  const int32_t doorIdx = *reinterpret_cast<int32_t *>(chBytes + 3684);
  void *veh = Int32ToPtr(G4_VCALL<int>(chBytes, 456));
  const int32_t seatIdx = G4_VCALL<int>(veh, 748, doorIdx);
  void *seatNode = Int32ToPtr(sub_8706D0(G4_VCALL<int>(chBytes, 456), seatIdx));
  if (seatNode == nullptr)
  {
    ReleaseGlitchVbase(timelineCtrl, -12);
    return 0;
  }

  void *charNodeMat = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
  auto *absMatrix = reinterpret_cast<float *>(static_cast<uintptr_t>(G4_VCALL<int>(charNodeMat, 72)));
  G4Quatf invRootQuat = {};
  sub_A041C0(&invRootQuat.x, absMatrix);
  invRootQuat.x = -invRootQuat.x;
  invRootQuat.y = -invRootQuat.y;
  invRootQuat.z = -invRootQuat.z;
  chBytes[3360] = 1;

  if (*reinterpret_cast<int32_t *>(chBytes + 1872) < 0)
  {
    // Enter-vehicle path: evaluate end-of-clip pelvis pose and store root offset delta for interpolation.
    glitch::os::Timer::tick();
    auto *animGraph = *reinterpret_cast<uint32_t **>(chBytes + 600);
    animGraph[3] = 0;
    animGraph[4] = 0;
    animGraph[2] = 0;
    sub_97D8B0(animGraph, static_cast<int32_t>(clipLength));

    void *animNode52 = GetAnimGraphNode(*reinterpret_cast<void **>(chBytes + 600), 52);
    G4_VCALL<void>(animNode52, 16, G4_VCALL<int>(chBytes, 168), FloatToIntBits(clipLength));
    glitch::scene::ISceneNode::updateAbsolutePosition(Int32ToPtr(G4_VCALL<int>(chBytes, 168)), true);

    G4Vec3f pelvisEndWorld = {};
    sub_5EBF20(&pelvisEndWorld.x, reinterpret_cast<int32_t *>(sub_520290(pelvisSlot)));

    glitch::os::Timer::tick();
    ResetPendingAnimRequestForVehicleSync(chBytes);
    sub_9D4450(charAddr, savedActionId, FloatToIntBits(1.0f), 0, 0, 0);

    void *animNode52Reset = GetAnimGraphNode(*reinterpret_cast<void **>(chBytes + 600), 52);
    G4_VCALL<void>(animNode52Reset, 16, G4_VCALL<int>(chBytes, 168), 0);
    void *charNodeRestore = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    G4_VCALL<void>(charNodeRestore, 184, PtrToInt32(savedRelPos));
    glitch::scene::ISceneNode::updateAbsolutePosition(Int32ToPtr(G4_VCALL<int>(chBytes, 168)), true);
    chBytes[3360] = 0;

    G4Vec3f seatWorldPos = {};
    sub_5EBF20(&seatWorldPos.x, reinterpret_cast<int32_t *>(seatNode));
    const G4Vec3f localDelta = RotateVec3ByQuat(invRootQuat, Sub3(seatWorldPos, pelvisEndWorld));

    auto *chF32 = reinterpret_cast<float *>(chBytes);
    if (clipLength == 0.0f)
    {
      chF32[826] = localDelta.x;
      chF32[827] = localDelta.y;
      chF32[828] = localDelta.z;
      chF32[829] = localDelta.x;
      chF32[830] = localDelta.y;
      chF32[831] = localDelta.z;
    }
    else
    {
      chF32[826] = 0.0f;
      chF32[827] = 0.0f;
      chF32[828] = 0.0f;
      chF32[829] = 0.0f;
      chF32[830] = 0.0f;
      chF32[831] = 0.0f;
    }
    chF32[832] = localDelta.x;
    chF32[833] = localDelta.y;
    chF32[834] = localDelta.z;
    chF32[835] = 0.0f;
    chF32[836] = 0.0f;
    chF32[837] = 0.0f;
    chF32[838] = clipLength;
    chF32[839] = clipLength;
  }
  else
  {
    // Exit-vehicle path: evaluate t=0 pelvis pose and immediately align character root to seat.
    glitch::os::Timer::tick();
    ResetPendingAnimRequestForVehicleSync(chBytes);
    sub_9D4450(charAddr, savedActionId, FloatToIntBits(1.0f), 0, 0, 0);

    void *animNode52 = GetAnimGraphNode(*reinterpret_cast<void **>(chBytes + 600), 52);
    G4_VCALL<void>(animNode52, 16, G4_VCALL<int>(chBytes, 168), 0);
    void *charNodeRestore = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    G4_VCALL<void>(charNodeRestore, 184, PtrToInt32(savedRelPos));
    glitch::scene::ISceneNode::updateAbsolutePosition(Int32ToPtr(G4_VCALL<int>(chBytes, 168)), true);

    G4Vec3f pelvisFrame0World = {};
    sub_5EBF20(&pelvisFrame0World.x, reinterpret_cast<int32_t *>(sub_520290(pelvisSlot)));
    chBytes[3360] = 0;

    G4Vec3f seatWorldPos = {};
    sub_5EBF20(&seatWorldPos.x, reinterpret_cast<int32_t *>(seatNode));
    const G4Vec3f localDelta = RotateVec3ByQuat(invRootQuat, Sub3(seatWorldPos, pelvisFrame0World));

    void *charNodeSet = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    void *charNodeGet = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
    const auto *curRelPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(charNodeGet, 180)));
    G4Vec3f alignedPos = {
      curRelPos[0] + localDelta.x,
      curRelPos[1] + localDelta.y,
      curRelPos[2] + localDelta.z
    };
    G4_VCALL<void>(charNodeSet, 184, PtrToInt32(&alignedPos));
  }

  void *charNodeFinal = Int32ToPtr(G4_VCALL<int>(chBytes, 168));
  G4_VCALL<void>(charNodeFinal, 76, (savedNodeFlags & 0x18u) == 0x18u ? 1 : 0);
  ReleaseGlitchVbase(timelineCtrl, -12);
  return 0;
}

} // namespace

// --- Mandatory extern "C" exports for the 6 TU17-g4rOnly functions ---
extern "C" void g4w3d2_9d5250(int32_t g4p_a1)
{
  AttachCharacterToVehicleSeat(g4p_a1);
}

extern "C" char g4w3d2_9d5c90(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3)
{
  return AttachCharacterToVehicleDoor(g4p_a1, static_cast<uint8_t>(g4p_a2), static_cast<char>(g4p_a3));
}

extern "C" void g4w3d2_9fa1a0(int32_t *g4p_eax0, int32_t g4p_a2, int32_t g4p_a3)
{
  UpdateCharacterCore(g4p_eax0, g4p_a2, g4p_a3);
}

extern "C" void g4w3d2_9fd4a0(int32_t g4p_arg0, int32_t *g4p_a2)
{
  DispatchCinematicOrCharacterAnimEvent(g4p_arg0, g4p_a2);
}

extern "C" int32_t *g4w3d2_9fe1a0(int32_t g4p_a1)
{
  return OnCinematicAnimEvent(g4p_a1);
}

extern "C" int32_t g4w3d2_a00190(int32_t g4p_eax0, int32_t g4p__114)
{
  return ComputeVehicleEnterExitRootOffset(g4p_eax0, g4p__114);
}

// ----------------------------------------------------------------------------
// Function: sub_9C2B10  (binary VA: 0x9c2b10)
// Original: Character::FindBestCombatTarget(bool)
// ----------------------------------------------------------------------------
int sub_9C2B10(uint32_t *a1, char a2)
{
  G4Vec3f refDir = {};
  G4Vec3f refOrigin = {};
  const bool isPlayer = (a1 == reinterpret_cast<uint32_t *>(sub_8F0680()));
  if (isPlayer)
  {
    void *camNode1 = GetActiveCameraSceneNode();
    const auto *camPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camNode1, 180)));
    void *camNode2 = GetActiveCameraSceneNode();
    const auto *camTarget = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camNode2, 300)));
    refDir = NormalizeVec3({ camTarget[0] - camPos[0], camTarget[1] - camPos[1], camTarget[2] - camPos[2] });

    void *camNode3 = GetActiveCameraSceneNode();
    const auto *camOrigin = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camNode3, 180)));
    refOrigin = { camOrigin[0], camOrigin[1], camOrigin[2] };
  }
  else
  {
    G4_VCALL<void>(a1, 296, PtrToInt32(&refDir));
    G4_VCALL<void>(a1, 52, PtrToInt32(&refOrigin));
  }

  G4Vec3f selfPos = {};
  G4_VCALL<void>(a1, 52, PtrToInt32(&selfPos));

  struct CharVehCandVec {
    CharVehTargetCandidate *begin;
    CharVehTargetCandidate *end;
    CharVehTargetCandidate *cap;
  } candidates = { nullptr, nullptr, nullptr };

  auto pushCandidate = [&](const CharVehTargetCandidate &cand) {
    if (candidates.end == candidates.cap)
    {
      sub_966DB0(
          reinterpret_cast<int *>(&candidates),
          reinterpret_cast<char *>(candidates.end),
          reinterpret_cast<int *>(const_cast<CharVehTargetCandidate *>(&cand)));
    }
    else
    {
      if (candidates.end != nullptr)
        *candidates.end = cand;
      ++candidates.end;
    }
  };

  auto *curTarget = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(a1[574]));
  auto *worldObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(a1[16]));
  auto *worldListHead = *reinterpret_cast<uint8_t **>(*reinterpret_cast<uintptr_t *>(worldObj + 32) + 16);

  float minAngleErr = 0.0f;
  float minDistSqChar = 0.0f;
  float minDistSqCam = 0.0f;

  auto isTargetableDestructible = [](uint32_t *obj) -> bool {
    if (*reinterpret_cast<int32_t *>(static_cast<uintptr_t>(obj[102]) - 12) == 0 || obj[101] == 0)
      return false;
    void *propObj = Int32ToPtr(static_cast<int32_t>(obj[101]));
    if ((G4_VCALL<int>(propObj, 32) & 8) != 0)
      return true;
    return (*reinterpret_cast<int32_t *>(static_cast<uintptr_t>(obj[102]) - 12) != 0
            && obj[101] != 0
            && G4_VCALL<uint8_t>(Int32ToPtr(static_cast<int32_t>(obj[101])), 36) != 0);
  };

  if (curTarget != nullptr
      && reinterpret_cast<const G4SecureInt32 *>(curTarget + 72)->GetRawValue() > 0
      && (sub_5ECA00(PtrToInt32(curTarget)) != 0 || isTargetableDestructible(curTarget)))
  {
    G4Vec3f p1 = {};
    G4Vec3f p2 = {};
    G4Vec3f p3 = {};
    G4_VCALL<void>(curTarget, 52, PtrToInt32(&p1));
    minDistSqCam = DistSq3(refOrigin, p1);
    G4_VCALL<void>(curTarget, 52, PtrToInt32(&p2));
    minDistSqChar = DistSq3(selfPos, p2);
    G4_VCALL<void>(curTarget, 52, PtrToInt32(&p3));
    const G4Vec3f dir = NormalizeVec3(Sub3(p3, refOrigin));
    minAngleErr = 1.0f - std::fmin(std::fmax(Dot3(refDir, dir), -1.0f), 1.0f);
    CharVehTargetCandidate cand = { curTarget, minDistSqChar, minDistSqCam, minAngleErr };
    sub_966DB0(reinterpret_cast<int *>(&candidates), reinterpret_cast<char *>(candidates.end), reinterpret_cast<int *>(&cand));
  }

  // Non-player characters can add the player directly if detectable before scanning world list.
  bool skipFirstAdvance = false;
  if (a1[42] != 22)
  {
    auto *player = reinterpret_cast<uint32_t *>(sub_8F0680());
    if (player != curTarget && G4_VCALL<uint8_t>(a1, 576, PtrToInt32(player)) != 0)
    {
      G4Vec3f plPos1 = {};
      G4Vec3f plPos2 = {};
      G4_VCALL<void>(Int32ToPtr(sub_8F0680()), 52, PtrToInt32(&plPos1));
      minDistSqChar = DistSq3(refOrigin, plPos1);
      G4_VCALL<void>(Int32ToPtr(sub_8F0680()), 52, PtrToInt32(&plPos2));
      const G4Vec3f dir = NormalizeVec3(Sub3(plPos2, refOrigin));
      minAngleErr = 1.0f - std::fmin(std::fmax(Dot3(refDir, dir), -1.0f), 1.0f);
      CharVehTargetCandidate cand = { Int32ToPtr(sub_8F0680()), minDistSqChar, minDistSqCam, minAngleErr };
      if (candidates.end == candidates.cap)
      {
        sub_966DB0(reinterpret_cast<int *>(&candidates), reinterpret_cast<char *>(candidates.end), reinterpret_cast<int *>(&cand));
      }
      else
      {
        if (candidates.end != nullptr)
          *candidates.end = cand;
        ++candidates.end;
        skipFirstAdvance = true;
      }
    }
  }

  for (uint8_t *obj = worldListHead; obj != nullptr; )
  {
    if (!skipFirstAdvance)
    {
      // Original v1.8.2f behavior: when the player-candidate path wasn't taken (or grew vector),
      // the loop entry starts at LABEL_55 which inspects obj immediately; wait - in x86 LABEL_55
      // is the while-loop condition! So obj is ALWAYS inspected starting from worldListHead!
    }
    skipFirstAdvance = false;

    auto *objU32 = reinterpret_cast<uint32_t *>(obj);
    bool valid = (objU32 != curTarget && objU32 != a1);
    if (valid)
    {
      if (sub_5ECA00(PtrToInt32(obj)) != 0)
      {
        if (reinterpret_cast<const G4SecureInt32 *>(obj + 288)->GetRawValue() <= 0
            || (obj[176] & 4) == 0
            || G4_VCALL<uint8_t>(obj, 208) != 0
            || G4_VCALL<uint8_t>(a1, 576, PtrToInt32(obj)) == 0
            || sub_5EC9B0(objU32) != 0)
        {
          valid = false;
        }
        else if (objU32[1220] != 0 && G4_VCALL<uint8_t>(Int32ToPtr(static_cast<int32_t>(objU32[1220])), 24) != 0)
        {
          valid = false;
        }
      }
      else
      {
        if (a1 == reinterpret_cast<uint32_t *>(sub_8F0680())
            && *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(objU32[102]) - 12) != 0
            && objU32[101] != 0
            && (G4_VCALL<int>(Int32ToPtr(static_cast<int32_t>(objU32[101])), 32) & 8) != 0)
        {
          if (G4_VCALL<uint8_t>(obj, 400) == 0 || static_cast<float>(G4_VCALL<double>(obj, 368)) != 0.0f)
            valid = false;
        }
        else if (a1 == reinterpret_cast<uint32_t *>(sub_8F0680())
                 && *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(objU32[102]) - 12) != 0
                 && objU32[101] != 0
                 && G4_VCALL<uint8_t>(Int32ToPtr(static_cast<int32_t>(objU32[101])), 36) != 0)
        {
          const uint32_t vehHold = a1[506];
          if (vehHold != 0
              && G4_VCALL<int>(Int32ToPtr(static_cast<int32_t>(vehHold)), 256) != 0
              && reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(static_cast<int32_t>(a1[506])), 256))) == obj)
          {
            valid = false;
          }
          else if ((obj[176] & 4) == 0 || G4_VCALL<uint8_t>(obj, 208) != 0)
          {
            valid = false;
          }
        }
        else
        {
          valid = false;
        }

        if (valid && G4_VCALL<uint8_t>(a1, 576, PtrToInt32(obj)) == 0)
          valid = false;
      }
    }

    if (valid && (a2 == 0 || sub_C17240(PtrToInt32(obj), 1) != 0))
    {
      G4Vec3f pChar = {};
      G4Vec3f pCam = {};
      G4Vec3f pDir = {};
      G4_VCALL<void>(obj, 52, PtrToInt32(&pChar));
      const float dChar = DistSq3(selfPos, pChar);
      minDistSqChar = (minDistSqChar == 0.0f) ? dChar : std::fmin(minDistSqChar, dChar);

      G4_VCALL<void>(obj, 52, PtrToInt32(&pCam));
      const float dCam = DistSq3(refOrigin, pCam);
      minDistSqCam = (minDistSqCam == 0.0f) ? dCam : std::fmin(minDistSqCam, dCam);

      G4_VCALL<void>(obj, 52, PtrToInt32(&pDir));
      const G4Vec3f dir = NormalizeVec3(Sub3(pDir, refOrigin));
      const float angErr = 1.0f - std::fmin(std::fmax(Dot3(refDir, dir), -1.0f), 1.0f);
      minAngleErr = (minAngleErr == 0.0f) ? angErr : std::fmin(minAngleErr, angErr);

      pushCandidate({ obj, dChar, dCam, angErr });
    }

    obj = *reinterpret_cast<uint8_t **>(obj + 444);
  }

  (void)sub_8F0680();
  int32_t bestTarget = 0;
  const size_t candCount = static_cast<size_t>(candidates.end - candidates.begin);
  if (candCount != 0)
  {
    float bestScore = 0.0f;
    for (size_t i = 0; i < candCount; ++i)
    {
      const CharVehTargetCandidate &cand = candidates.begin[i];
      const float charDistFactor = (cand.distSqFromChar <= 0.0f) ? 0.0f : (minDistSqChar / cand.distSqFromChar);
      const float camDistFactor = (cand.distSqFromCam <= 0.0f) ? 0.0f : (minDistSqCam / cand.distSqFromCam);
      const float angleFactor = (cand.angleError == 0.0f) ? 0.0f : (minAngleErr / cand.angleError);
      const float threatFactor = static_cast<float>(G4_VCALL<double>(a1, 580, PtrToInt32(cand.target)));

      const auto *weights = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(dword_20D7E10) + 28u * a1[609]);
      float attackerBonus = 0.0f;
      if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(cand.target, 252))) == a1)
        attackerBonus = static_cast<float>(weights[6]);

      bool allowCandidate = true;
      if (a1[42] == 22)
      {
        if (sub_C17240(PtrToInt32(cand.target), 0) == 0)
        {
          allowCandidate = false;
        }
        else if (sub_9C11A0(a1, static_cast<uint8_t *>(cand.target)) == 0)
        {
          allowCandidate = (IsRttiDerivedFrom(cand.target, &dword_20D75F0)
                            && static_cast<const uint8_t *>(cand.target)[1968] != 0);
        }
      }

      if (allowCandidate)
      {
        const float score = static_cast<float>(weights[5]) * camDistFactor
                          + static_cast<float>(weights[3]) * charDistFactor
                          + static_cast<float>(weights[2]) * angleFactor
                          + static_cast<float>(weights[4]) * threatFactor
                          + attackerBonus;
        (void)sub_8F0680();
        if (bestTarget == 0 || score > bestScore)
        {
          bestTarget = PtrToInt32(cand.target);
          bestScore = score;
        }
      }
    }
  }

  (void)sub_8F0680();
  if (candidates.begin != nullptr)
    sub_4EB870(PtrToInt32(candidates.begin));
  return bestTarget;
}

extern "C" int32_t g4w3d2_9c2b10(uint32_t *g4p_a1, int32_t g4p_a2)
{
  return sub_9C2B10(g4p_a1, static_cast<char>(g4p_a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9C3A90  (binary VA: 0x9c3a90)
// Original: Character::ComputeCameraRelativeRotation(float)
// ----------------------------------------------------------------------------
__m128 * sub_9C3A90(__m128 *a1, int *a2, float a3)
{
  auto *outQuat = reinterpret_cast<G4Quatf *>(a1);
  auto *chBytes = reinterpret_cast<uint8_t *>(a2);

  if (byte_20D75E8 == 0)
  {
    const bool nearAxis = (a3 <= -0.3926991f || a3 >= 0.3926991f)
                              ? (a3 < -2.7488937f || a3 > 2.7488937f)
                              : true;
    chBytes[4879] = nearAxis ? 1 : 0;

    G4Vec3f camPos = GetActiveCameraPosition();
    G4Vec3f camLook = { 0.0f, 0.0f, 0.0f };
    auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
    if (camMgr[5] != 0)
      G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(camMgr[5])), 16, PtrToInt32(&camLook));

    G4Vec3f camFwdXY = NormalizeVec3({ camLook.x - camPos.x, camLook.y - camPos.y, 0.0f });
    G4Quatf inputYawQuat = {};
    sub_968860(PtrToInt32(&inputYawQuat), a3);
    const G4Vec3f rotatedDir = RotateVec3ByQuat(inputYawQuat, camFwdXY);

    const G4Vec3f baseFwd = { 0.0f, -1.0f, 0.0f };
    const G4Vec3f normA = NormalizeVec3(baseFwd);
    const G4Vec3f normB = NormalizeVec3(rotatedDir);
    const float dot = Dot3(normA, normB);

    G4Quatf result = { 0.0f, 0.0f, 0.0f, 1.0f };
    if (dot >= 0.999999f)
    {
      std::memcpy(&result, xmmword_1C7C230, sizeof(result));
      NormalizeQuatInPlace(result);
    }
    else if (dot > -0.999999f)
    {
      const float s = std::sqrt((dot + 1.0f) * 2.0f);
      const float invS = 1.0f / s;
      result.w = s * 0.5f;
      result.x = (normA.y * normB.z - normA.z * normB.y) * invS;
      result.y = (normA.z * normB.x - normA.x * normB.z) * invS;
      result.z = (normA.x * normB.y - normA.y * normB.x) * invS;
      NormalizeQuatInPlace(result);
    }
    else
    {
      G4Vec3f axisBase = baseFwd;
      sub_98A0B0(PtrToInt32(&result), &axisBase.x);
      NormalizeQuatInPlace(result);
    }
    *outQuat = result;
    return a1;
  }

  // Camera-locked mode (byte_20D75E8 != 0): apply incremental yaw toward strafe axis.
  const G4Vec3f camPos = GetActiveCameraPosition();
  G4Vec3f charPos = {};
  G4_VCALL<void>(a2, 52, PtrToInt32(&charPos));
  const G4Vec3f toChar = NormalizeVec3(Sub3(charPos, camPos));
  const G4Vec3f camRight = NormalizeVec3({ -toChar.y, toChar.x, 0.0f });

  G4Vec3f charFwd = {};
  G4_VCALL<void>(a2, 296, PtrToInt32(&charFwd));
  G4Quatf negInputQuat = {};
  sub_968860(PtrToInt32(&negInputQuat), -a3);
  const G4Vec3f rotatedFwd = RotateVec3ByQuat(negInputQuat, charFwd);
  const float lateralDot = Dot3(rotatedFwd, camRight);

  const bool movingForward =
      (*reinterpret_cast<int32_t *>(chBytes + 168) == 22
       || chBytes[3793] == 0
       || *reinterpret_cast<int32_t *>(chBytes + 2884) < 0)
          ? (chBytes[2406] != 0)
          : (*reinterpret_cast<float *>(chBytes + 4196) < 0.0f);
  float yawDelta = lateralDot * (movingForward ? -1.0f : 1.0f);
  if (chBytes[2407] != 0 || chBytes[2408] != 0)
    yawDelta = std::fmin(std::fmax(yawDelta, -0.1f), 0.1f);

  G4Quatf deltaYawQuat = {};
  sub_968860(PtrToInt32(&deltaYawQuat), yawDelta);
  void *charSceneNode = Int32ToPtr(G4_VCALL<int>(a2, 168));
  const auto *curRot = reinterpret_cast<const G4Quatf *>(static_cast<uintptr_t>(G4_VCALL<int>(charSceneNode, 172)));
  *outQuat = QuatMultiply(*curRot, deltaYawQuat);
  return a1;
}

extern "C" uint32_t *g4w3d2_9c3a90(uint32_t *g4p__130, int32_t g4p_arg4, float g4p_a3)
{
  return reinterpret_cast<uint32_t *>(sub_9C3A90(
      reinterpret_cast<__m128 *>(g4p__130),
      reinterpret_cast<int *>(static_cast<uintptr_t>(static_cast<uint32_t>(g4p_arg4))),
      g4p_a3));
}

// ----------------------------------------------------------------------------
// Function: sub_9C5560  (binary VA: 0x9c5560)
// Original: Character::UpdateVehicleThrottleAudio(float)
// ----------------------------------------------------------------------------
int sub_9C5560(int a1, float a2)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  float outVal = a2;
  if (chBytes[1947] == 0
      && chBytes[3201] == 0
      && chBytes[3202] == 0
      && chBytes[1916] == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3804) == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3224) == 0)
  {
    int32_t *cinMgr = sub_5F5550();
    if (!sub_9767E0(PtrToInt32(cinMgr)))
      outVal = sub_9C44E0(reinterpret_cast<uint32_t *>(chBytes), a2);
  }
  return FloatToIntBits(outVal);
}

// ----------------------------------------------------------------------------
// Function: sub_9C55E0  (binary VA: 0x9c55e0)
// Original: Character::UpdateVehicleReverseDrive()
// ----------------------------------------------------------------------------
int sub_9C55E0(int a1)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  const int32_t vehAddr = *reinterpret_cast<int32_t *>(chBytes + 1840);
  int32_t result = 0;
  if (vehAddr == 0)
    return result;

  void *veh = Int32ToPtr(vehAddr);
  const int32_t reversePowerBits = ((chBytes[1873] & 2) != 0) ? FloatToIntBits(1.0f) : FloatToIntBits(0.5f);
  {
    // Binary VA: 0x885830 (migrated in Game/Audio/VehicleAudio.cpp)
    extern void g4_SetVehicleActionAndIdleEngine(Vehicle *, int) __asm__("_ZN12VehicleAudio29SetVehicleActionAndIdleEngineEP7Vehiclei");
    g4_SetVehicleActionAndIdleEngine(static_cast<Vehicle *>(veh), reversePowerBits);
  }

  G4Vec3f vehPos = {};
  G4_VCALL<void>(veh, 52, PtrToInt32(&vehPos));
  const G4Vec3f goalPos = {
    *reinterpret_cast<float *>(chBytes + 1164),
    *reinterpret_cast<float *>(chBytes + 1168),
    *reinterpret_cast<float *>(chBytes + 1172)
  };
  const G4Vec3f toGoal = Sub3(goalPos, vehPos);
  // Rotate XY delta 90 degrees CCW (cos(pi/2)=6.123234e-17f, sin(pi/2)=1) to test left vs right side.
  const G4Vec3f perpToGoal = {
    toGoal.x * 6.123234e-17f - toGoal.y,
    toGoal.x + toGoal.y * 6.123234e-17f,
    toGoal.z
  };
  G4Vec3f vehFwd = {};
  G4_VCALL<void>(veh, 296, PtrToInt32(&vehFwd));
  const float sideDot = Dot3(perpToGoal, vehFwd);

  G4Vec3f vehPos2 = {};
  G4_VCALL<void>(veh, 52, PtrToInt32(&vehPos2));
  const G4Vec3f toGoal2 = Sub3(goalPos, vehPos2);
  G4Vec3f vehFwd2 = {};
  G4_VCALL<void>(veh, 296, PtrToInt32(&vehFwd2));
  const float distSq = LengthSq3(toGoal2);
  const float negDot = -(vehFwd2.x * toGoal2.x + vehFwd2.y * toGoal2.y + vehFwd2.z * toGoal2.z);
  G4Vec3f vehFwd3 = {};
  G4_VCALL<void>(veh, 296, PtrToInt32(&vehFwd3));
  const float cosAngle = std::fmin(std::fmax(negDot / (-Length3(vehFwd3) * std::sqrt(distSq)), -1.0f), 1.0f);
  const float angleToGoal = (distSq < 0.1f) ? 0.0f : static_cast<float>(std::acos(static_cast<double>(cosAngle)));

  const uint32_t reverseStartMs = *reinterpret_cast<uint32_t *>(chBytes + 1080);
  int32_t &steerState = *reinterpret_cast<int32_t *>(chBytes + 1076);
  if (reverseStartMs != 0 && (dword_20DDD80 - reverseStartMs) <= 3000u)
  {
    void *curVeh = Int32ToPtr(*reinterpret_cast<int32_t *>(chBytes + 1840));
    if (steerState == 2)
    {
      if (sideDot <= 0.0f)
      {
        steerState = 0;
        G4_VCALL<void>(curVeh, 448, 1, FloatToIntBits(1.0f));
      }
      else
      {
        steerState = 1;
        G4_VCALL<void>(curVeh, 448, 0, FloatToIntBits(1.0f));
      }
    }
    else
    {
      G4_VCALL<void>(curVeh, 448, (steerState == 0) ? 1 : 0, FloatToIntBits(1.0f));
    }

    auto *curVehBytes = static_cast<uint8_t *>(Int32ToPtr(*reinterpret_cast<int32_t *>(chBytes + 1840)));
    G4Vec3f fwdCheck = {};
    G4_VCALL<void>(curVehBytes, 296, PtrToInt32(&fwdCheck));
    const G4Vec3f vehVel = {
      *reinterpret_cast<float *>(curVehBytes + 1412),
      *reinterpret_cast<float *>(curVehBytes + 1416),
      *reinterpret_cast<float *>(curVehBytes + 1420)
    };
    const float fwdDot = Dot3(fwdCheck, vehVel);
    result = FloatToIntBits(fwdDot);
    if (fwdDot < 0.0f)
    {
      sub_86D280(*reinterpret_cast<int32_t *>(chBytes + 1840));
      steerState = 2;
      *reinterpret_cast<uint32_t *>(chBytes + 1080) = dword_20DDD80;
    }
  }
  else
  {
    bool flippedDir = false;
    void *curVeh = Int32ToPtr(*reinterpret_cast<int32_t *>(chBytes + 1840));
    if (sideDot <= 0.0f)
    {
      flippedDir = (steerState == 1);
      if (steerState == 2)
      {
        steerState = 0;
        flippedDir = false;
      }
      G4_VCALL<void>(curVeh, 448, 1, FloatToIntBits(1.0f));
    }
    else
    {
      flippedDir = (steerState == 0);
      if (steerState == 2)
      {
        steerState = 1;
        flippedDir = false;
      }
      G4_VCALL<void>(curVeh, 448, 0, FloatToIntBits(1.0f));
    }

    auto *curVehBytes = static_cast<uint8_t *>(Int32ToPtr(*reinterpret_cast<int32_t *>(chBytes + 1840)));
    G4Vec3f fwdCheck = {};
    G4_VCALL<void>(curVehBytes, 296, PtrToInt32(&fwdCheck));
    const G4Vec3f vehVel = {
      *reinterpret_cast<float *>(curVehBytes + 1412),
      *reinterpret_cast<float *>(curVehBytes + 1416),
      *reinterpret_cast<float *>(curVehBytes + 1420)
    };
    const float fwdDot = Dot3(fwdCheck, vehVel);
    result = FloatToIntBits(fwdDot);
    if (fwdDot < 0.0f || (result = FloatToIntBits(0.2f), angleToGoal < 0.2f) || flippedDir)
    {
      sub_86D280(*reinterpret_cast<int32_t *>(chBytes + 1840));
      steerState = 2;
      *reinterpret_cast<uint32_t *>(chBytes + 1080) = dword_20DDD80;
    }
  }

  const uint32_t dtMs = dword_20D58C4;
  if (chBytes[1947] == 0
      && chBytes[3201] == 0
      && chBytes[3202] == 0
      && chBytes[1916] == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3804) == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3224) == 0)
  {
    int32_t *cinMgr = sub_5F5550();
    if (!sub_9767E0(PtrToInt32(cinMgr)))
      result = FloatToIntBits(sub_9C44E0(reinterpret_cast<uint32_t *>(chBytes), static_cast<float>(dtMs) * 0.001f));
  }
  return result;
}

extern "C" int32_t g4w3d2_9c55e0(int32_t g4p_a1)
{
  return sub_9C55E0(g4p_a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C5C00  (binary VA: 0x9c5c00)
// Original: Character::UpdateVehicleForwardDrive()
// ----------------------------------------------------------------------------
void sub_9C5C00(int a1)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *veh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(chBytes, 456)));
  if (veh == nullptr)
    return;
  auto *vehBytes = reinterpret_cast<uint8_t *>(veh);
  if (vehBytes[998] != 0
      || (vehBytes[1018] & 8) != 0
      || *reinterpret_cast<int32_t *>(vehBytes + 1096) <= 0
      || **reinterpret_cast<uint32_t **>(vehBytes + 1104) == 0)
  {
    return;
  }

  if ((chBytes[1876] & 0x10) != 0)
  {
    G4_VCALL<void>(chBytes, 400, FloatToIntBits(-1.0f));
    return;
  }

  if ((*reinterpret_cast<uint32_t *>(chBytes + 1872) & 0x80u) != 0)
  {
    void *player = Int32ToPtr(sub_8F0680());
    if (G4_VCALL<int>(player, 456) != 0)
      veh[254] |= 0x10000000u;
  }

  const int32_t driveTargetAddr = a1 + 1164;
  G4_VCALL<void>(veh, 576, driveTargetAddr);
  G4_VCALL<void>(veh, 584, driveTargetAddr);
  G4_VCALL<void>(veh, 580, driveTargetAddr);
  G4_VCALL<void>(veh, 588, *reinterpret_cast<int32_t *>(chBytes + 4280), (chBytes[1873] & 2) != 0 ? 1 : 0);

  const uint32_t dtMs = dword_20D58C4;
  if (chBytes[1947] == 0
      && chBytes[3201] == 0
      && chBytes[3202] == 0
      && chBytes[1916] == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3804) == 0
      && *reinterpret_cast<uint32_t *>(chBytes + 3224) == 0)
  {
    int32_t *cinMgr = sub_5F5550();
    if (!sub_9767E0(PtrToInt32(cinMgr)))
      sub_9C44E0(reinterpret_cast<uint32_t *>(chBytes), static_cast<float>(dtMs) * 0.001f);
  }
}

extern "C" void g4w3d2_9c5c00(int32_t g4p_a1)
{
  sub_9C5C00(g4p_a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9C5DF0  (binary VA: 0x9c5df0)
// Original: sub_9C5DF0
// ----------------------------------------------------------------------------
void sub_9C5DF0(__m128i a1, uint32_t *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char v8;
  int v9;
  float *v10;
  float v11; // xmm5_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  int v14;
  int v15;
  bool v16;
  bool v17;
  int v18;
  int v19;
  float v20; // xmm0_4
  float *v21;
  unsigned int v22;
  int *v23;
  int v24;
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm6_4
  float *v30;
  int v31;
  int v32;
  float v33; // xmm0_4
  float v34; // xmm1_4
  float v35; // xmm5_4
  int v36;
  float v37; // xmm7_4
  float v38; // xmm6_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  int v41;
  int v42;
  float v43; // xmm0_4
  int v44;
  float *v45;
  float v46; // xmm0_4
  int v47;
  int v48;
  int v49;
  int v50;
  bool v51;
  float v52; // xmm5_4
  float v53; // xmm4_4
  float v54; // xmm3_4
  __m128i v55;
  float *v56;
  float v57; // xmm7_4
  float v58; // xmm6_4
  int v59;
  float *v60;
  float v61; // xmm7_4
  float v62; // xmm6_4
  int v63;
  int v64;
  float *v65;
  float v66; // xmm1_4
  float v67; // xmm3_4
  int v68;
  int v69;
  float v73;
  float v74;
  int v75;
  int v76;
  int v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  bool v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  unsigned int v91;
  float v92;
  float v93;
  float v94;
  float v95;
  int v96;
  char v97;
  struct alignas(4) {
    float v98;
    float v99;
    float v100;
  } s_v98;
  struct alignas(4) {
    float v101;
    float v102;
    float v103;
  } s_v101;
  struct alignas(4) {
    float v104;
    float v105;
    float v106;
  } s_v104;
  struct alignas(4) {
    float v107;
    float v108;
    float v109;
  } s_v107;
  struct alignas(4) {
    float v110;
    float v111;
    float v112;
  } s_v110;
  struct alignas(4) {
    float v113;
    float v114;
    float v115;
  } s_v113;
  float v116[3];
  struct alignas(4) {
    float v117;
    float v118;
    float v119;
  } s_v117;
  struct alignas(4) {
    float v120;
    float v121;
    float v122;
  } s_v120;
  float v123[3];
  float v124[3];
  float v125[3];
  uint32_t v126[3];
  float v127[3];
  float v128[3];
  uint32_t v129[3];
  struct alignas(4) {
    float v130;
    float v131;
    float v132;
  } s_v130;
  float v133[3];
  float v134[3];
  float v135[3];
  float v136[3];
  float v137[3];
  struct alignas(4) {
    float v138;
    float v139;
    float v140;
  } s_v138;
  float s_v141[6];
  struct alignas(4) {
    float v147;
    float v148;
    float v149;
    float v150;
    float v151;
    float v152;
  } s_v147;

  v2 = a2;
  if ( *((uint8_t *)a2 + 4978) != 0 )
  {
    *((uint8_t *)a2 + 4978) = 0;
    return;
  }
  v3 = a2[1070];
  if ( v3 != 0 && (int32_t)(*(uint32_t *)(v3 + 532) - *(uint32_t *)(v3 + 528)) > 19 )
  {
    if ( (uint8_t)sub_5EC9B0(a2) != 0 )
    {
      v4 = v2[468];
    }
    else
    {
      if ( G4_VCALL<int>(v2, 456) == 0 )
        goto LABEL_7;
      v4 = v2[468];
      if ( (v4 & 0x800) == 0 )
        goto LABEL_7;
    }
    if ( (v4 & 0x800000) != 0 )
    {
      v50 = G4_VCALL<int>(v2, 456);
      v97 = 1;
      v84 = (uint8_t)sub_655470(v50) != 0;
LABEL_8:
      while ( 2 )
      {
        v5 = v2[1075];
        if ( v5 < 0 )
        {
          while ( 1 )
          {
            s_v147.v147 = 0.0;
            s_v147.v148 = 0.0;
            s_v147.v149 = 0.0;
            sub_97EC10(a1, (int)(uintptr_t)(v2), &s_v147.v147);
            if ( v97 != 0 )
              goto LABEL_8;
            if ( *((uint8_t *)v2 + 3196) != 0 )
              goto LABEL_8;
            v6 = v2[1070];
            if ( v6 == 0 || (int32_t)(*(uint32_t *)(v6 + 532) - *(uint32_t *)(v6 + 528)) <= 19 )
              goto LABEL_8;
            if ( G4_VCALL<int>(v2, 456) == 0 )
              break;
            v7 = G4_VCALL<int>(v2, 456);
            if ( (uint8_t)sub_86BE80(v7) == 0 )
            {
              v47 = dword_20D9570;
              v48 = G4_VCALL<int>(v2, 456);
              v49 = *(uint32_t *)(v47 + 184 * sub_86F9D0(v48) + 16);
LABEL_102:
              v2[1081] = v49;
              v2[1080] = v49;
              v2[1079] = v49;
              v2[1082] = 0;
              v2[1083] = 0;
              goto LABEL_8;
            }
            v5 = v2[1075];
            v2[1081] = 1092616192;
            v2[1080] = 1092616192;
            v2[1079] = 1092616192;
            v2[1082] = 0;
            v2[1083] = 0;
            if ( v5 >= 0 )
              goto LABEL_16;
          }
          if ( v2[1074] != 2 || *((uint8_t *)v2 + 3194) != 0 )
          {
            sub_969B60((int)(uintptr_t)(v2), (int)(uintptr_t)(v2));
            continue;
          }
          v49 = *(uint32_t *)(dword_20D9590 + 72 * v2[475] + 20);
          goto LABEL_102;
        }
        break;
      }
LABEL_16:
      if ( (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v2[1070] + 532) - *(uint32_t *)(v2[1070] + 528))) >> 2)) <= v5 )
        goto LABEL_40;
      s_v141[0] = 0.0;
      s_v141[1] = 0.0;
      s_v141[2] = 0.0;
      s_v141[3] = 0.0;
      s_v141[4] = 0.0;
      s_v141[5] = 0.0;
      if ( v97 != 0 )
      {
        v63 = G4_VCALL<int>(v2, 456);
        (*(void (**)(float *, int))(*(uint32_t *)v63 + 296))(&s_v98.v98, v63);
        v64 = G4_VCALL<int>(v2, 456);
        (*(void (**)(float *, int))(*(uint32_t *)v64 + 52))(&s_v101.v101, v64);
      }
      else
      {
        if ( v2[42] == 22 || *((uint8_t *)v2 + 3793) == 0 || (int)v2[721] < 0 )
          v8 = *((uint8_t *)v2 + 2406);
        else
          v8 = *((float *)v2 + 1049) < 0.0;
        if ( v8 != 0 )
        {
          (*(void (**)(float *, uint32_t *))(*v2 + 296))(&s_v98.v98, v2);
        }
        else
        {
          (*(void (**)(float *, uint32_t *))(*v2 + 296))(v116, v2);
          s_v98.v98 = -v116[0];
          s_v98.v99 = -v116[1];
          s_v98.v100 = -v116[2];
        }
        (*(void (**)(float *, uint32_t *))(*v2 + 52))(&s_v101.v101, v2);
      }
      v24 = v2[1070];
      s_v104.v104 = 0.0;
      v25 = 0.0;
      s_v104.v105 = 0.0;
      s_v104.v106 = 0.0;
      v26 = 0.0;
      if ( v24 != 0 )
      {
        v25 = 0.0;
        v26 = 0.0;
        if ( (uint8_t)sub_8EFD40(v24, v2[1075], &s_v104.v104) != 0 )
        {
          sub_9861B0((int)(uintptr_t)(&s_v117.v117), v2);
          v26 = s_v117.v117 + s_v104.v104;
          v25 = s_v117.v118 + s_v104.v105;
          s_v141[0] = s_v117.v117 + s_v104.v104;
          s_v141[1] = s_v117.v118 + s_v104.v105;
          s_v141[2] = s_v117.v119 + s_v104.v106;
        }
      }
      if ( sub_97F170((int)(uintptr_t)(v2), &s_v104.v104) != 0 )
      {
        sub_9861B0((int)(uintptr_t)(&s_v120.v120), v2);
        v87 = s_v120.v120 + s_v104.v104;
        v85 = s_v120.v121 + s_v104.v105;
        v92 = s_v120.v122 + s_v104.v106;
        s_v141[3] = s_v120.v120 + s_v104.v104;
        s_v141[4] = s_v120.v121 + s_v104.v105;
        s_v141[5] = s_v120.v122 + s_v104.v106;
      }
      else
      {
        v92 = 0.0;
        v85 = 0.0;
        v87 = 0.0;
      }
      if ( v84 )
      {
        v27 = s_v141[2];
        v28 = v92 - s_v141[2];
        v29 = v92;
      }
      else
      {
        v29 = s_v101.v103;
        s_v98.v100 = 0.0;
        v92 = s_v101.v103;
        v27 = s_v101.v103;
        s_v141[2] = s_v101.v103;
        s_v141[5] = s_v101.v103;
        v28 = 0.0;
      }
      s_v147.v149 = v27;
      s_v147.v150 = v87;
      s_v147.v151 = v85;
      s_v147.v147 = v26;
      s_v147.v148 = v25;
      s_v147.v152 = v29;
      v123[0] = v87 - v26;
      v123[1] = v85 - v25;
      v123[2] = v28;
      v30 = sub_5ED3D0(v123);
      v82 = *v30;
      v79 = v30[1];
      v78 = v30[2];
      if ( v97 != 0 )
      {
        v31 = G4_VCALL<int>(v2, 456);
        v75 = sub_86F9D0(v31);
        v73 = ((long double (*)(uint32_t *))*(uint32_t *)(*v2 + 216))(v2);
        v32 = dword_20D9570 + 184 * v75;
        v33 = (float)*(int *)(v32 + 28);
        v34 = (float)(v73 * *(float *)(v32 + 20)) * 27.777779f;
        v35 = (float)*(int *)(v32 + 32);
        v81 = (float)*(int *)(v32 + 36);
        v36 = *(uint32_t *)(v32 + 24);
        v80 = v35;
        if ( v33 < v34 )
          goto LABEL_67;
      }
      else
      {
        v77 = v2[475];
        v74 = ((long double (*)(uint32_t *))*(uint32_t *)(*v2 + 376))(v2);
        v59 = dword_20D9590 + 72 * v77;
        v80 = (float)*(int *)(v59 + 48);
        v33 = (float)*(int *)(v59 + 44);
        v34 = (float)(v74 * *(float *)(v59 + 36)) * 27.777779f;
        v81 = (float)*(int *)(v59 + 52);
        v36 = *(uint32_t *)(v59 + 40);
        if ( v33 < v34 )
        {
LABEL_67:
          s_v107.v108 = (float)(s_v98.v99 * v33) + s_v101.v102;
          s_v107.v109 = (float)(s_v98.v100 * v33) + s_v101.v103;
          s_v107.v107 = (float)(s_v98.v98 * v33) + s_v101.v101;
          sub_A0A740(&s_v110.v110, (float *)(uintptr_t)(&s_v147.v147), (float *)(uintptr_t)(&s_v107.v107));
          s_v113.v113 = 0.0;
          s_v113.v114 = 0.0;
          s_v113.v115 = 0.0;
          if ( v97 != 0 )
          {
            v93 = s_v110.v112;
            v37 = s_v110.v110;
            v38 = s_v110.v111;
            v39 = fsqrt(
                    (float)((float)((float)(s_v101.v102 - s_v110.v111) * (float)(s_v101.v102 - s_v110.v111))
                          + (float)((float)(s_v101.v101 - s_v110.v110) * (float)(s_v101.v101 - s_v110.v110)))
                  + (float)((float)(s_v101.v103 - s_v110.v112) * (float)(s_v101.v103 - s_v110.v112)));
            if ( v33 > v39 )
            {
              v40 = v33 - v39;
              v37 = s_v110.v110 + (float)(v82 * v40);
              v38 = s_v110.v111 + (float)(v79 * v40);
              v93 = (float)(v40 * v78) + s_v110.v112;
            }
          }
          else
          {
            v124[0] = v87 - s_v101.v101;
            v124[1] = v85 - s_v101.v102;
            v124[2] = v92 - s_v101.v103;
            v65 = sub_5ED3D0(v124);
            v66 = v65[2];
            v67 = *v65;
            v125[1] = (float)((float)((float)(v65[1] + s_v98.v99) * 0.5) * v33) + s_v101.v102;
            v125[2] = (float)((float)((float)(v66 + s_v98.v100) * 0.5) * v33) + s_v101.v103;
            v125[0] = (float)((float)((float)(v67 + s_v98.v98) * 0.5) * v33) + s_v101.v101;
            sub_A0A740((float *)(uintptr_t)(v126), (float *)(uintptr_t)(&s_v147.v147), (float *)(uintptr_t)(v125));
            v37 = *(float *)v126;
            v38 = *(float *)&v126[1];
            v93 = *(float *)&v126[2];
          }
          if ( v80 <= 0.0 )
            v83 = 1.0;
          else
            v83 = fminf(
                    1.0,
                    fmaxf(
                      0.0,
                      (float)(fsqrt(
                                (float)((float)((float)(s_v110.v111 - s_v107.v108) * (float)(s_v110.v111 - s_v107.v108))
                                      + (float)((float)(s_v110.v110 - s_v107.v107) * (float)(s_v110.v110 - s_v107.v107)))
                              + (float)((float)(s_v110.v112 - s_v107.v109) * (float)(s_v110.v112 - s_v107.v109)))
                            / v80)
                    - 1.0));
          s_v113.v113 = (float)((float)(v37 - s_v107.v107) * v83) + s_v107.v107;
          s_v113.v114 = (float)((float)(v38 - s_v107.v108) * v83) + s_v107.v108;
          s_v113.v115 = (float)((float)(v93 - s_v107.v109) * v83) + s_v107.v109;
          if ( v97 != 0 )
          {
            v96 = G4_VCALL<int>(v2, 456);
            if ( G4_VCALL<int>(v2, 456) != 0
              && (*((uint8_t *)v2 + 1873) & 8) != 0
              && (uint8_t)sub_A04EA0(v96) != 0 )
            {
              G4_VCALL<void>(v96, 452, 1065353216);
            }
          }
          else
          {
            if ( (v2[1064] != 0 || (int)v2[1068] > 0)
              && ((unsigned int)(v2[1074] - 2) <= 2
               || (v41 = v2[1070]) == 0
               || (int32_t)(*(uint32_t *)(v41 + 532) - *(uint32_t *)(v41 + 528)) <= 19
               || *((uint8_t *)v2 + 3205) != 0)
              && !sub_9863F0((int)(uintptr_t)(v2)) )
            {
              v127[0] = s_v113.v113;
              v127[1] = s_v113.v114;
              v127[2] = s_v113.v115;
              if ( sub_986600((int)(uintptr_t)(v2), v127) )
                *((uint8_t *)v2 + 996) = 0;
            }
            if ( v2 != (uint32_t *)sub_8F0680() )
            {
              v128[0] = s_v113.v113;
              v128[1] = s_v113.v114;
              v128[2] = s_v113.v115;
              sub_9A76D0(v129, (int)(uintptr_t)(v2), v128);
              s_v113.v113 = *(float *)v129;
              s_v113.v114 = *(float *)&v129[1];
              v16 = *((uint8_t *)v2 + 3548) == 0;
              s_v113.v115 = *(float *)&v129[2];
              if ( !v16 || byte_20D7644 != 0 )
              {
                sub_62AB50((int *)&s_v101.v101, (int *)&s_v113.v113, -12793796);
                sub_62AB50((int *)&s_v101.v101, (int *)&s_v107.v107, -3654596);
              }
            }
            G4_VCALL<void>(v2, 456);
          }
          *((float *)v2 + 291) = s_v113.v113;
          *((float *)v2 + 292) = s_v113.v114;
          *((float *)v2 + 293) = s_v113.v115;
          if ( !v84 )
            *((float *)v2 + 293) = s_v101.v103;
          if ( *((uint8_t *)v2 + 3548) != 0 || byte_20D7644 != 0 )
            sub_62AB50((int *)&s_v101.v101, v2 + 291, -3618616);
          v9 = v2[1075];
          if ( v9 >= 0 )
          {
            while ( 1 )
            {
              v16 = G4_VCALL<int>(v2, 456) == 0;
              v44 = v2[1070];
              if ( v16 )
              {
                v94 = 0.0;
              }
              else if ( v44 == 0 || (v94 = 0.0, *(uint8_t *)(v44 + 552) != 0) )
              {
                v76 = dword_20D9570;
                v42 = G4_VCALL<int>(v2, 456);
                v43 = (float)*(int *)(v76 + 184 * sub_86F9D0(v42) + 40);
                v44 = v2[1070];
                v94 = v43;
              }
              v88 = *((float *)v2 + 1087);
              v86 = *((float *)v2 + 1086);
              v45 = (float *)sub_8EFEB0(v44, v9);
              v46 = 0.0;
              if ( v84 )
                v46 = (float)((float)(v45[2] - s_v101.v103) + v94) * (float)(s_v113.v115 - s_v101.v103);
              if ( (float)((float)((float)((float)((float)(v45[1] - s_v101.v102) + v88) * (float)(s_v113.v114 - s_v101.v102))
                                 + (float)((float)((float)(*v45 - s_v101.v101) + v86) * (float)(s_v113.v113 - s_v101.v101)))
                         + v46) < 0.0 )
                break;
              if ( --v9 == -1 )
                goto LABEL_22;
            }
            v2[1076] = v9;
          }
          else
          {
LABEL_22:
            v9 = v2[1076];
          }
          v10 = (float *)sub_8EFEB0(v2[1070], v9);
          v11 = *v10;
          v12 = v10[1];
          v13 = v10[2];
          v14 = v2[1070];
          v90 = v81 * v81;
          if ( v14 == 0
            || (v15 = v2[1075]) == 0 && *((uint8_t *)v2 + 4295) != 0 && v2[1072] == 0
            || v15 >= (int32_t)(-858993459 * (((int32_t)(*(uint32_t *)(v14 + 532) - *(uint32_t *)(v14 + 528))) >> 2) - 1)
            && *((uint8_t *)v2 + 4292) == 0
            && v2[1072] == 0
            || (s_v138.v138 = 0.0, s_v138.v139 = 0.0, s_v138.v140 = 0.0, (uint8_t)sub_8EFD40(v14, v15, &s_v138.v138) == 0) )
          {
            if ( v90 > (float)((float)((float)((float)(s_v101.v102 - s_v141[4]) * (float)(s_v101.v102 - s_v141[4]))
                                     + (float)((float)(s_v101.v101 - s_v141[3]) * (float)(s_v101.v101 - s_v141[3])))
                             + (float)((float)(s_v101.v103 - s_v141[5]) * (float)(s_v101.v103 - s_v141[5])))
              || (float)((float)((float)((float)(s_v141[4] - s_v101.v102) * (float)(s_v141[4] - v12))
                               + (float)((float)(s_v141[3] - s_v101.v101) * (float)(s_v141[3] - v11)))
                       + (float)((float)(s_v141[5] - s_v101.v103) * (float)(s_v141[5] - v13))) < 0.0 )
            {
              v16 = (*((uint8_t *)v2 + 1873) & 2) == 0;
              *((uint8_t *)v2 + 996) = 0;
              v17 = true;
              if ( !v16 )
              {
                if ( *((uint8_t *)v2 + 1961) != 0 || (v17 = false, *((uint8_t *)v2 + 2896) != 0) )
                {
                  v68 = v2[1074];
                  v17 = false;
                  if ( (unsigned int)(v68 - 2) > 2 )
                  {
                    v69 = v2[1070];
                    if ( v69 != 0 && (int32_t)(*(uint32_t *)(v69 + 532) - *(uint32_t *)(v69 + 528)) > 19 )
                      v17 = v68 != 1;
                  }
                }
              }
              if ( v97 != 0 && v17 )
                G4_VCALL<void>(v2, 76);
            }
            goto LABEL_35;
          }
          if ( v97 != 0 )
          {
            if ( s_v141[0] != s_v141[3] || s_v141[1] != s_v141[4] )
            {
              v52 = s_v113.v113;
              v51 = true;
              v53 = s_v113.v114;
              v54 = s_v113.v115;
              goto LABEL_111;
            }
            v51 = true;
            if ( s_v141[2] != s_v141[5] )
            {
              v52 = s_v113.v113;
              v53 = s_v113.v114;
              v54 = s_v113.v115;
LABEL_111:
g4_m128_raw(v55) = LODWORD(s_v147.v150);
              *(float *)g4_m128_ptr<int32_t>(v55) = s_v147.v150 - s_v147.v147;
              v56 = &s_v141[3 * v51];
              v57 = v56[1];
              v95 = v56[2];
              if ( (float)((float)((float)((float)(v57 - v53) * (float)(s_v147.v151 - s_v147.v148))
                                 + (float)((float)(*v56 - v52) * (float)(s_v147.v150 - s_v147.v147)))
                         + (float)((float)(v95 - v54) * (float)(s_v147.v152 - s_v147.v149))) >= 0.0 )
              {
                v58 = (float)(*v56 - s_v101.v101) * *(float *)g4_m128_ptr<int32_t>(v55);
g4_m128_raw(v55) = LODWORD(v95);
                *(float *)g4_m128_ptr<int32_t>(v55) = (float)(v95 - s_v101.v103) * (float)(s_v147.v152 - s_v147.v149);
                if ( (float)((float)((float)((float)(v57 - s_v101.v102) * (float)(s_v147.v151 - s_v147.v148)) + v58) + *(float *)g4_m128_ptr<int32_t>(v55)) >= 0.0 )
                {
LABEL_35:
                  if ( *((uint8_t *)v2 + 3548) != 0 || byte_20D7644 != 0 )
                  {
                    s_v130.v130 = s_v107.v107;
                    s_v130.v131 = s_v107.v108;
                    s_v138.v138 = s_v110.v110;
                    s_v138.v139 = s_v110.v111;
                    HIWORD(v18) = -256;
                    s_v138.v140 = s_v110.v112 + 100.0;
                    s_v130.v132 = s_v107.v109 + 100.0;
                    LOBYTE(v18) = (int)(float)(v83 * 255.0);
                    BYTE1(v18) = (int)(float)((float)(v83 * -255.0) + 255.0);
                    v91 = v18 & 0xFF00FFFF;
                    sub_62AB50((int *)&s_v130.v130, (int *)&s_v138.v138, -65281);
                    s_v138.v138 = s_v130.v130;
                    s_v138.v139 = s_v130.v131;
                    s_v138.v140 = s_v130.v132;
                    if ( v97 != 0 )
                    {
                      v19 = G4_VCALL<int>(v2, 456);
                      (*(void (**)(float *, int))(*(uint32_t *)v19 + 52))(v133, v19);
                    }
                    else
                    {
                      (*(void (**)(float *, int))(*v2 + 52))(v133, (int)(uintptr_t)(v2));
                    }
                    s_v130.v130 = v133[0];
                    s_v130.v131 = v133[1];
                    s_v130.v132 = v133[2] + 100.0;
                    sub_62AB50((int *)&s_v130.v130, (int *)&s_v138.v138, -49152);
                    v20 = (float)(int)v2[294];
                    v134[0] = *((float *)v2 + 251);
                    v134[1] = *((float *)v2 + 252);
                    v134[2] = *((float *)v2 + 253);
                    sub_62DC90(v134, 100.0, v20, -16711936);
                    v135[0] = *((float *)v2 + 291);
                    v135[1] = *((float *)v2 + 292);
                    v135[2] = *((float *)v2 + 293);
                    sub_62DC90(v135, 100.0, v81, v91);
                    v21 = (float *)sub_8EFEB0(v2[1070], v2[1076]);
                    v136[0] = *v21;
                    v136[1] = v21[1];
                    v136[2] = v21[2];
                    sub_62DC90(v136, 100.0, 10.0, v91);
                    v137[0] = s_v113.v113;
                    v137[1] = s_v113.v114;
                    v137[2] = s_v101.v103;
                    sub_62DC90(v137, 100.0, 10.0, -32640);
                  }
LABEL_40:
                  if ( v97 == 0 )
                  {
                    v22 = dword_20D58C4;
                    if ( *((uint8_t *)v2 + 1947) == 0
                      && *((uint8_t *)v2 + 3201) == 0
                      && *((uint8_t *)v2 + 3202) == 0
                      && *((uint8_t *)v2 + 1916) == 0
                      && v2[951] == 0
                      && v2[806] == 0 )
                    {
                      v23 = sub_5F5550();
                      if ( !sub_9767E0((int)(uintptr_t)(v23)) )
                        sub_9C44E0(
                          v2,
                          (float)((float)((float)HIWORD(v22) * 65536.0) + (float)(uint16_t)v22) * 0.001f);
                    }
                  }
                  return;
                }
              }
LABEL_113:
              s_v138.v138 = 0.0;
              s_v138.v139 = 0.0;
              s_v138.v140 = 0.0;
              sub_97EC10(v55, (int)(uintptr_t)(v2), &s_v138.v138);
              if ( v97 == 0 )
              {
                sub_97F300((int)(uintptr_t)(v2));
                *((uint8_t *)v2 + 1946) = 0;
                *((uint8_t *)v2 + 1965) = 0;
              }
              goto LABEL_35;
            }
          }
          else
          {
            v51 = true;
            if ( *((uint8_t *)v2 + 4295) == 0 )
              v51 = v2[1074] == 2;
          }
          v52 = s_v113.v113;
          v53 = s_v113.v114;
          v60 = &s_v141[3 * v51];
          v61 = *v60;
          v62 = v60[1];
          v54 = s_v113.v115;
          v89 = v60[2];
g4_m128_raw(v55) = LODWORD(s_v113.v115);
          *(float *)g4_m128_ptr<int32_t>(v55) = (float)(s_v113.v115 - v89) * (float)(s_v113.v115 - v89);
          if ( v90 > (float)((float)((float)((float)(s_v113.v114 - v62) * (float)(s_v113.v114 - v62))
                                   + (float)((float)(s_v113.v113 - v61) * (float)(s_v113.v113 - v61)))
                           + *(float *)g4_m128_ptr<int32_t>(v55)) )
            goto LABEL_113;
g4_m128_raw(v55) = LODWORD(s_v101.v102);
          *(float *)g4_m128_ptr<int32_t>(v55) = (float)((float)((float)(s_v101.v102 - v62) * (float)(s_v101.v102 - v62))
                                          + (float)((float)(s_v101.v101 - v61) * (float)(s_v101.v101 - v61)))
                                  + (float)((float)(s_v101.v103 - v89) * (float)(s_v101.v103 - v89));
          if ( v90 > *(float *)g4_m128_ptr<int32_t>(v55) )
            goto LABEL_113;
          goto LABEL_111;
        }
      }
      v33 = fmaxf((float)v36, v34);
      goto LABEL_67;
    }
LABEL_7:
    v97 = 0;
    v84 = false;
    goto LABEL_8;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9C7D50  (binary VA: 0x9c7d50)
// Original: sub_9C7D50
// ----------------------------------------------------------------------------
uint32_t * sub_9C7D50(int a1)
{
  int v1;
  uint32_t *result;

  *(uint8_t *)(a1 + 8) = 0;
  v1 = *(uint32_t *)(a1 + 4);
  if ( v1 != 0 )
    *(uint32_t *)(v1 + 500) = 0;
  result = (uint32_t *)(sub_5F2A60());
  result[106] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9C8620  (binary VA: 0x9c8620)
// Original: TurretCamera::zoom(float)
// ----------------------------------------------------------------------------
uint32_t * sub_9C8620(int a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<TurretCamera *>(static_cast<uintptr_t>(a1))->TurretCamera::zoom(f);
  return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9C93A0  (binary VA: 0x9c93a0)
// Original: sub_9C93A0
// ----------------------------------------------------------------------------
int sub_9C93A0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  float *v5;
  int (*v6)(int, float *);
  float *v7;
  float v8; // xmm1_4
  float v9; // xmm0_4
  float v11;
  float v12;
  float v13;
  float v14[6];

  v2 = (uint32_t *)(sub_5F2A60());
  v3 = v2[5];
  if ( v3 == v2[12] )
    v4 = *(uint32_t *)(v3 + 636);
  else
    v4 = v2[3];
  v5 = (float *)G4_VCALL<int>(v4, 312);
  v6 = *(int (**)(int, float *))(*(uint32_t *)a1 + 8);
  v11 = *v5 * (float)a2;
  v12 = v5[1] * (float)a2;
  v13 = (float)a2 * v5[2];
  v7 = (float *)G4_VCALL<int>(a1, 12);
  v8 = v7[1] + v12;
  v9 = v7[2] + v13;
  v14[0] = v11 + *v7;
  v14[1] = v8;
  v14[2] = v9;
  return v6(a1, v14);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9460  (binary VA: 0x9c9460)
// Original: DebugCamera::StrafeLateral(int)
// ----------------------------------------------------------------------------
int sub_9C9460(int a1, int a2)
{
  void *cam = Int32ToPtr(a1);
  const auto *pos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(cam, 12)));
  G4Vec3f target = {};
  G4_VCALL<void>(cam, 16, PtrToInt32(&target));
  const G4Vec3f fwd = NormalizeVec3({ target.x - pos[0], target.y - pos[1], target.z - pos[2] });

  void *camNode = GetActiveCameraSceneNode();
  const auto *up = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(camNode, 312)));
  const float scale = static_cast<float>(a2);
  const float dx = (fwd.y * up[2] - fwd.z * up[1]) * scale;
  const float dy = (fwd.z * up[0] - fwd.x * up[2]) * scale;
  const float dz = (fwd.x * up[1] - fwd.y * up[0]) * scale;

  const auto *curPos = reinterpret_cast<const float *>(static_cast<uintptr_t>(G4_VCALL<int>(cam, 12)));
  G4Vec3f nextPos = { curPos[0] + dx, curPos[1] + dy, curPos[2] + dz };
  return G4_VCALL<int>(cam, 8, PtrToInt32(&nextPos));
}

extern "C" int32_t g4w3d2_9c9460(int32_t g4p_a1, int32_t g4p_a2)
{
  return sub_9C9460(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9C9720  (binary VA: 0x9c9720)
// Original: DebugCamera::zoom(float)
// ----------------------------------------------------------------------------
uint32_t * sub_9C9720(int a1, int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  reinterpret_cast<DebugCamera *>(static_cast<uintptr_t>(a1))->DebugCamera::zoom(f);
  return reinterpret_cast<uint32_t *>(CameraManager::GetInstance());
}

// ----------------------------------------------------------------------------
// Function: sub_9CBFC0  (binary VA: 0x9cbfc0)
// Original: CameraManager::SetCameraMode(uint32_t, float, LevelObject *, bool)
// ----------------------------------------------------------------------------
void sub_9CBFC0(int a1, unsigned int a2, float a3, int a4, char a5)
{
  auto *mgrBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  const uint8_t resetFlag = static_cast<uint8_t>(a5);

  if (sub_8F0680() != 0)
  {
    auto *player = reinterpret_cast<uint32_t *>(sub_8F0680());
    if (sub_5EC9B0(player) != 0 && a2 == 0u)
      return;
  }

  uint8_t isCinematicMode = 0;
  unk_20DDDD1[0] = 0;
  if (a2 == 6u)
  {
    unk_20DDDD1[0] = 1;
    isCinematicMode = 1;
    if (*reinterpret_cast<int32_t *>(mgrBytes + 20) != 0)
    {
      *reinterpret_cast<uint32_t *>(mgrBytes + 308) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 312) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 316) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 332) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 336) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 340) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 320) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 324) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 328) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 356) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 360) = 1;
      *reinterpret_cast<uint32_t *>(mgrBytes + 368) = 0;
      mgrBytes[364] = 1;
      *reinterpret_cast<uint32_t *>(mgrBytes + 344) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 348) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 352) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 372) = 0;
      *reinterpret_cast<uint32_t *>(mgrBytes + 376) = FloatToBits(1.0f);
    }
  }

  void *sceneCamNode = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 12));
  if (sceneCamNode != nullptr && *reinterpret_cast<float *>(mgrBytes + 436) < 0.0f)
  {
    *reinterpret_cast<float *>(mgrBytes + 436) = static_cast<float>(G4_VCALL<double>(sceneCamNode, 324));
    void *sceneCamNode2 = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 12));
    *reinterpret_cast<float *>(mgrBytes + 440) = static_cast<float>(G4_VCALL<double>(sceneCamNode2, 324));
    isCinematicMode = unk_20DDDD1[0];
  }

  if (isCinematicMode != 0 && unk_20DDDD0 != 0 && a2 == 6u)
  {
    void *cinCamNode = *reinterpret_cast<void **>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 48)) + 636);
    if (cinCamNode != nullptr)
    {
      const float aspect = static_cast<float>(*reinterpret_cast<int32_t *>(unk_20C1810))
                         / static_cast<float>(*reinterpret_cast<int32_t *>(unk_20C180C));
      G4_VCALL<void>(cinCamNode, 344, FloatToIntBits(aspect));
    }
  }

  if (byte_20D76A7 != 0 || mgrBytes[456] != 0)
  {
    mgrBytes[456] = 0;
    return;
  }

  const int32_t prevMode = *reinterpret_cast<int32_t *>(mgrBytes + 16);
  mgrBytes[72] = 0;
  *reinterpret_cast<uint32_t *>(mgrBytes + 16) = a2;

  int32_t prevPos[3] = { 0, 0, 0 };
  int32_t prevOffset[3] = { 0, 0, 0 };
  int32_t prevTarget[3] = { 0, 0, 0 };
  float prevFov = 0.0f;
  bool hadPreviousCam = false;

  void *prevCam = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20));
  uint32_t mode = a2;
  if (mode != 6u && prevCam != nullptr)
  {
    const auto *p = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(prevCam, 12)));
    prevPos[0] = p[0];
    prevPos[1] = p[1];
    prevPos[2] = p[2];
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(prevTarget));
    prevOffset[0] = *reinterpret_cast<int32_t *>(mgrBytes + 332);
    prevOffset[1] = *reinterpret_cast<int32_t *>(mgrBytes + 336);
    prevOffset[2] = *reinterpret_cast<int32_t *>(mgrBytes + 340);
    prevFov = *reinterpret_cast<float *>(mgrBytes + 388);
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 32);
    mode = *reinterpret_cast<uint32_t *>(mgrBytes + 16);
    hadPreviousCam = true;
  }

  int32_t newFovBits = 0;
  switch (mode)
  {
    case 0u:
    case 1u:
    {
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + (mode == 0u ? 24 : 28));
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 8, PtrToInt32(prevPos));
      void *curCam = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20));
      G4_VCALL<void>(curCam, 20, a4, 0, resetFlag);
      auto *paramName = reinterpret_cast<char *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 72)));
      newFovBits = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 264u * static_cast<uint32_t>(sub_5A5890(paramName, 0xEE949914u)) + 68u);
      break;
    }
    case 2u:
    {
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + 32);
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 20, a4, 0, resetFlag);
      auto *paramName = reinterpret_cast<char *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 72)));
      newFovBits = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20DA1B0) + 264u * static_cast<uint32_t>(sub_5A5890(paramName, 0xEE949914u)) + 68u);
      break;
    }
    case 3u:
    {
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + 44);
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 20, a4, 0, resetFlag);
      newFovBits = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 44)) + 624);
      break;
    }
    case 4u:
    case 7u:
    {
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + (mode == 4u ? 36 : 52));
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 20, a4, 0, resetFlag);
      newFovBits = FloatToIntBits(prevFov);
      break;
    }
    case 5u:
    {
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + 40);
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 20, a4, 0, resetFlag);
      newFovBits = FloatToIntBits(50.0f); // 1112014848
      break;
    }
    case 6u:
    {
      void *cinNode = *reinterpret_cast<void **>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 48)) + 636);
      G4_VCALL<void>(cinNode, 180);
      const int32_t camAddr = *reinterpret_cast<int32_t *>(mgrBytes + 48);
      *reinterpret_cast<int32_t *>(mgrBytes + 20) = camAddr;
      G4_VCALL<void>(Int32ToPtr(camAddr), 20, a4, 0, resetFlag);
      auto *activeCinNode = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 48)) + 636);
      AddRefGlitchVbase(activeCinNode, -16);
      auto *sceneMgr = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uintptr_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 832) + 16);
      glitch::scene::CSceneManager::setActiveCamera(sceneMgr, &activeCinNode);
      ReleaseGlitchVbase(activeCinNode, -16);
      return;
    }
    default:
      break;
  }

  auto writeVec3Interp = [&](size_t baseOff, const int32_t startV[3], const int32_t endV[3], float dur) {
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 0)  = startV[0];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 4)  = startV[1];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 8)  = startV[2];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 12) = endV[0];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 16) = endV[1];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 20) = endV[2];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 24) = startV[0];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 28) = startV[1];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 32) = startV[2];
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 36) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 40) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 44) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 48) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 52) = 1;
    mgrBytes[baseOff + 56] = 1;
    *reinterpret_cast<float *>(mgrBytes + baseOff + 60)   = dur;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 64) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + baseOff + 68) = FloatToIntBits(1.0f);
  };

  if (hadPreviousCam && a3 >= 0.0f)
  {
    void *curCam = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20));
    const auto *endPosPtr = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(curCam, 12)));
    const int32_t endPos[3] = { endPosPtr[0], endPosPtr[1], endPosPtr[2] };
    const int32_t *startPosPtr = prevPos;
    if (a3 == 0.0f)
      startPosPtr = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 12)));
    const int32_t startPos[3] = { startPosPtr[0], startPosPtr[1], startPosPtr[2] };
    writeVec3Interp(92, startPos, endPos, a3);

    int32_t endTarget[3] = {};
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(endTarget));
    int32_t startTarget[3] = { prevTarget[0], prevTarget[1], prevTarget[2] };
    if (a3 == 0.0f)
      G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(startTarget));
    writeVec3Interp(236, startTarget, endTarget, a3);

    const auto *curCamWords = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 20)));
    const int32_t endOffset[3] = { curCamWords[10], curCamWords[11], curCamWords[12] };
    const int32_t startOffset[3] = {
      (a3 == 0.0f) ? curCamWords[10] : prevOffset[0],
      (a3 == 0.0f) ? curCamWords[11] : prevOffset[1],
      (a3 == 0.0f) ? curCamWords[12] : prevOffset[2]
    };
    writeVec3Interp(308, startOffset, endOffset, a3);

    if (a3 == 0.0f)
    {
      *reinterpret_cast<int32_t *>(mgrBytes + 380) = newFovBits;
      *reinterpret_cast<int32_t *>(mgrBytes + 384) = newFovBits;
      *reinterpret_cast<int32_t *>(mgrBytes + 388) = newFovBits;
      *reinterpret_cast<int32_t *>(mgrBytes + 392) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 396) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 400) = 1;
      mgrBytes[404] = 1;
      *reinterpret_cast<int32_t *>(mgrBytes + 408) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 412) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 416) = FloatToIntBits(1.0f);
      *reinterpret_cast<int32_t *>(mgrBytes + 80) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 84) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 88) = 0;
    }
    else
    {
      const float startFov = (prevFov == 0.0f) ? BitsToFloat(static_cast<uint32_t>(newFovBits)) : prevFov;
      *reinterpret_cast<float *>(mgrBytes + 380) = startFov;
      *reinterpret_cast<int32_t *>(mgrBytes + 384) = newFovBits;
      *reinterpret_cast<float *>(mgrBytes + 388) = startFov;
      *reinterpret_cast<int32_t *>(mgrBytes + 392) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 396) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 400) = 1;
      mgrBytes[404] = 1;
      *reinterpret_cast<float *>(mgrBytes + 408) = a3;
      *reinterpret_cast<int32_t *>(mgrBytes + 412) = 0;
      *reinterpret_cast<int32_t *>(mgrBytes + 416) = FloatToIntBits(1.0f);

      int32_t anchorPos[3] = { 0, 0, 0 };
      if (curCamWords[3] != 0)
        G4_VCALL<void>(Int32ToPtr(curCamWords[3]), 52, PtrToInt32(anchorPos));
      *reinterpret_cast<int32_t *>(mgrBytes + 80) = anchorPos[0];
      *reinterpret_cast<int32_t *>(mgrBytes + 84) = anchorPos[1];
      *reinterpret_cast<int32_t *>(mgrBytes + 88) = anchorPos[2];
    }

    mgrBytes[73] = 1;
    mgrBytes[74] = (prevMode != *reinterpret_cast<int32_t *>(mgrBytes + 16)) ? 1 : 0;
  }
  else
  {
    void *camNode = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 12));
    void *curCam = Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20));
    G4_VCALL<void>(camNode, 184, G4_VCALL<int>(curCam, 12));

    int32_t lookAt[3] = {};
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(lookAt));
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 12)), 296, PtrToInt32(lookAt));

    const auto *curCamWords = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(mgrBytes + 20)));
    const int32_t endOffset[3] = { curCamWords[10], curCamWords[11], curCamWords[12] };
    const int32_t startOffset[3] = {
      (a3 == 0.0f) ? curCamWords[10] : prevOffset[0],
      (a3 == 0.0f) ? curCamWords[11] : prevOffset[1],
      (a3 == 0.0f) ? curCamWords[12] : prevOffset[2]
    };
    writeVec3Interp(308, startOffset, endOffset, a3);

    const auto *p1 = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(const_cast<int32_t *>(curCamWords), 12)));
    const int32_t endPos[3] = { p1[0], p1[1], p1[2] };
    const auto *p2 = reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 12)));
    const int32_t startPos[3] = { p2[0], p2[1], p2[2] };
    writeVec3Interp(92, startPos, endPos, a3);

    int32_t endTarget[3] = {};
    int32_t startTarget[3] = {};
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(endTarget));
    G4_VCALL<void>(Int32ToPtr(*reinterpret_cast<int32_t *>(mgrBytes + 20)), 16, PtrToInt32(startTarget));
    writeVec3Interp(236, startTarget, endTarget, a3);

    *reinterpret_cast<int32_t *>(mgrBytes + 380) = newFovBits;
    *reinterpret_cast<int32_t *>(mgrBytes + 384) = newFovBits;
    *reinterpret_cast<int32_t *>(mgrBytes + 388) = newFovBits;
    *reinterpret_cast<int32_t *>(mgrBytes + 392) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + 396) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + 400) = 1;
    mgrBytes[404] = 1;
    *reinterpret_cast<float *>(mgrBytes + 408) = a3;
    *reinterpret_cast<int32_t *>(mgrBytes + 412) = 0;
    *reinterpret_cast<int32_t *>(mgrBytes + 416) = FloatToIntBits(1.0f);

    auto *activeCam = *reinterpret_cast<uint32_t **>(mgrBytes + 20);
    if (activeCam[3] != 0)
    {
      int32_t anchorPos[3] = {};
      G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(activeCam[3])), 52, PtrToInt32(anchorPos));
      *reinterpret_cast<int32_t *>(mgrBytes + 80) = anchorPos[0];
      *reinterpret_cast<int32_t *>(mgrBytes + 84) = anchorPos[1];
      *reinterpret_cast<int32_t *>(mgrBytes + 88) = anchorPos[2];
      activeCam = *reinterpret_cast<uint32_t **>(mgrBytes + 20);
    }
    G4_VCALL<void>(activeCam, 28);
    mgrBytes[74] = 0;
  }
}

extern "C" void g4w3d2_9cbfc0(int32_t g4p_a1, uint32_t g4p_a2, float g4p_a3, int32_t g4p_a4, int32_t g4p_a5)
{
  sub_9CBFC0(g4p_a1, g4p_a2, g4p_a3, g4p_a4, static_cast<char>(g4p_a5));
}

// ----------------------------------------------------------------------------
// Function: sub_9CD080  (binary VA: 0x9cd080)
// Original: CinematicManager::ActivateCinematicCamera(glitch::scene::ISceneNode *)
// ----------------------------------------------------------------------------
void sub_9CD080(int a1, glitch::scene::ISceneNode::Self *a2)
{
  if (a2 == nullptr)
    return;
  auto *mgrBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
  glitch::scene::ISceneNode::updateAbsolutePosition(a2, false);
  *reinterpret_cast<glitch::scene::ISceneNode::Self **>(static_cast<uintptr_t>(camMgr[12]) + 636) = a2;
  sub_9CBFC0(PtrToInt32(sub_5F2A60()), 6u, 0.0f, 0, 1);
  mgrBytes[196] = 0;
  auto *videoMgr = reinterpret_cast<uint32_t *>(sub_B97E00());
  G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(videoMgr[4])), 88, FloatToIntBits(1.0f), 0);
  mgrBytes[196] = 1;
}

extern "C" void g4w3d2_9cd080(int32_t g4p_a1, uint32_t *g4p_a2)
{
  sub_9CD080(g4p_a1, reinterpret_cast<glitch::scene::ISceneNode::Self *>(g4p_a2));
}

// ----------------------------------------------------------------------------
// Function: sub_9CD5F0  (binary VA: 0x9cd5f0)
// Original: CharacterTab::OnDebugPropertyChanged(std::string const &)
// ----------------------------------------------------------------------------
void sub_9CD5F0(int a1, int a2)
{
  auto *tabBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *propName = reinterpret_cast<const void **>(Int32ToPtr(a2));

  auto giveThrowable = [&](int32_t itemId, uint32_t dataTableOffset) {
    auto *targetChar = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    auto *inventory = *reinterpret_cast<uint32_t **>(targetChar + 1132);
    uint32_t itemNameBuf[3] = {};
    sub_AB7AC0(itemNameBuf, reinterpret_cast<glf::Self *>(*reinterpret_cast<int32_t **>(static_cast<uintptr_t>(dword_20D7E90) + dataTableOffset)));
    G4_VCALL<void>(inventory, 44, itemId, PtrToInt32(itemNameBuf));
    g4_std::string::Destroy(&itemNameBuf[2]);
    auto *invAfter = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint8_t **>(tabBytes + 104) + 1132);
    sub_922A70(invAfter, itemId, 1, 10);
    sub_9227C0(*reinterpret_cast<uint32_t **>(*reinterpret_cast<uint8_t **>(tabBytes + 104) + 1132), itemId, static_cast<char>(tabBytes[123]));
  };

  auto setMeleeRole = [&](int mode) {
    auto *targetChar = *reinterpret_cast<uint32_t **>(tabBytes + 104);
    byte_20C16E4 = 1;
    sub_9ABCF0(targetChar);
    const int32_t playerAddr = sub_8F0680();
    sub_5F7770(reinterpret_cast<uint32_t *>(*reinterpret_cast<uintptr_t *>(tabBytes + 104) + 4104), (playerAddr != 0) ? (playerAddr + 12) : 0);
    if (mode == 0)
      sub_9AAE20(reinterpret_cast<uint32_t *>(sub_8F0680()), *reinterpret_cast<int32_t *>(tabBytes + 104), nullptr);
    else if (mode == 1)
      sub_9AAE20(reinterpret_cast<uint32_t *>(sub_8F0680()), 0, *reinterpret_cast<uint32_t **>(tabBytes + 104));
    else
      sub_9AAA70(sub_8F0680(), *reinterpret_cast<uint32_t **>(tabBytes + 104));
    byte_20C16E4 = 0;
  };

  if (g4_std::string::compare(propName, const_cast<char *>("Movement scale")) == 0)
  {
    *reinterpret_cast<uint32_t *>(*reinterpret_cast<uintptr_t *>(tabBytes + 104) + 848) = *reinterpret_cast<uint32_t *>(tabBytes + 160);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("Vertical")) == 0)
  {
    auto *ch = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    ch[3375] = 0;
    auto disableLayer = [&](uint8_t *target) {
      void *physBody = *reinterpret_cast<void **>(target + 1836);
      auto *bodySub = static_cast<uint8_t *>(GetVirtualBaseSubobject(physBody, -12));
      const int32_t filterObj = *reinterpret_cast<int32_t *>(*reinterpret_cast<uintptr_t *>(bodySub + 28) + 32);
      sub_65DFC0(filterObj, 8, 2);
    };
    disableLayer(ch);
    disableLayer(*reinterpret_cast<uint8_t **>(tabBytes + 104));
    const float vert = *reinterpret_cast<float *>(tabBytes + 172);
    auto *chCur = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    if (vert > 0.0f)
      *reinterpret_cast<float *>(chCur + 2292) = 10.0f * *reinterpret_cast<float *>(chCur + 848);
    else if (vert < 0.0f)
      *reinterpret_cast<float *>(chCur + 2292) = -10.0f * *reinterpret_cast<float *>(chCur + 848);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("Reset")) == 0)
  {
    auto enableLayer = [](uint8_t *target) {
      void *physBody = *reinterpret_cast<void **>(target + 1836);
      auto *bodySub = static_cast<uint8_t *>(GetVirtualBaseSubobject(physBody, -12));
      const int32_t filterObj = *reinterpret_cast<int32_t *>(*reinterpret_cast<uintptr_t *>(bodySub + 28) + 32);
      sub_65DF70(filterObj, 0x200000008LL);
    };
    *reinterpret_cast<uint32_t *>(tabBytes + 172) = 0;
    enableLayer(*reinterpret_cast<uint8_t **>(tabBytes + 104));
    auto *ch = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    ch[3375] = 1;
    enableLayer(ch);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("Unlimited ammo")) == 0)
  {
    const char unlimited = static_cast<char>(tabBytes[123]);
    auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()));
    sub_8ED6E0(*reinterpret_cast<uint32_t **>(player + 1132), unlimited);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("Weapon accuracy")) == 0)
  {
    const float inaccuracy = static_cast<float>(1.0 - static_cast<double>(*reinterpret_cast<int32_t *>(tabBytes + 224)) * 0.01);
    *reinterpret_cast<float *>(*reinterpret_cast<uintptr_t *>(tabBytes + 104) + 2520) = inaccuracy;
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("Debug weapon")) == 0)
  {
    auto *ch = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    *reinterpret_cast<uint32_t *>(ch + 3524) = *reinterpret_cast<uint32_t *>(ch + 3520);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("FragGrenade")) == 0)
  {
    giveThrowable(175, 48404u);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("FragGrenade2")) == 0)
  {
    giveThrowable(176, 48680u);
  }
  else if (g4_std::string::compare(propName, const_cast<char *>("FragGrenade3")) == 0)
  {
    giveThrowable(177, 48956u);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Molotov")))
  {
    giveThrowable(172, 47576u);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Molotov2")))
  {
    giveThrowable(173, 47852u);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Molotov3")))
  {
    giveThrowable(174, 48128u);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Rotate")))
  {
    auto *ch = *reinterpret_cast<uint32_t **>(tabBytes + 104);
    const uint8_t curRot = static_cast<uint8_t>(sub_985760(ch));
    sub_96BF20(*reinterpret_cast<uint32_t **>(tabBytes + 104), curRot ^ 1u, 0.0f, 0.0f, 0.0f);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Rep level")))
  {
    sub_8F3DC0(sub_8F0680(), 0);
    const int32_t repLevel = *reinterpret_cast<int32_t *>(tabBytes + 272);
    const int32_t xpNeeded = sub_631660(PtrToInt32(sub_655F30()), repLevel);
    sub_91EC20(sub_8F0680(), xpNeeded);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Followers")))
  {
    sub_8F4B50(sub_8F0680());
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Mass")))
  {
    auto *ch = *reinterpret_cast<uint8_t **>(tabBytes + 104);
    *reinterpret_cast<uint32_t *>(ch + 3220) = *reinterpret_cast<uint32_t *>(tabBytes + 164);
    ch[3216] = 1;
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Add cash")))
  {
    sub_91F230(sub_8F0680(), *reinterpret_cast<int32_t *>(tabBytes + 276));
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Sub cash")))
  {
    sub_909E90(sub_8F0680(), *reinterpret_cast<int32_t *>(tabBytes + 276));
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Toggle collisions")))
  {
    void *ch = *reinterpret_cast<void **>(tabBytes + 104);
    if (tabBytes[122] != 0)
      G4_VCALL<void>(ch, 152);
    else
      G4_VCALL<void>(ch, 504, 0);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Debug camera")))
  {
    auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
    if (sub_9742A0(camMgr, 5) != 0)
    {
      const int32_t player = sub_8F0680();
      sub_9CBFC0(PtrToInt32(sub_5F2A60()), 0u, 0.0f, player, 1);
    }
    else
    {
      const int32_t player = sub_8F0680();
      sub_9CBFC0(PtrToInt32(sub_5F2A60()), 5u, 0.0f, player, 1);
      int32_t charPos[3] = {};
      G4_VCALL<void>(*reinterpret_cast<void **>(tabBytes + 104), 52, PtrToInt32(charPos));
      sub_9741D0(PtrToInt32(sub_5F2A60()), PtrToInt32(charPos));
    }
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Follow camera")))
  {
    sub_9CBFC0(PtrToInt32(sub_5F2A60()), 0u, 0.0f, *reinterpret_cast<int32_t *>(tabBytes + 104), 1);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Debug vehicle")))
  {
    void *ch = *reinterpret_cast<void **>(tabBytes + 104);
    const int32_t veh = G4_VCALL<int>(ch, 456);
    if (veh != 0)
      G4_VCALL<void>(Int32ToPtr(veh), 356);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Print path XML")))
  {
    const int32_t pathPtr = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_8F0680()) + 4280);
    const char *pathName = *reinterpret_cast<const char **>(tabBytes + 316);
    std::printf("<gameobject id=\"%s\" parent-id=\"Path\" >\n", pathName);
    std::printf("\t<property name=\"name\" value=\"%s\" type=\"str\" />\n", pathName);
    const double z0 = reinterpret_cast<const float *>(sub_8EFDD0(pathPtr, 0))[2];
    const double y0 = reinterpret_cast<const float *>(sub_8EFDD0(pathPtr, 0))[1];
    const double x0 = reinterpret_cast<const float *>(sub_8EFDD0(pathPtr, 0))[0];
    std::printf("\t<property name=\"position\" value=\"%f, %f, %f\" type=\"vec3\" />\n", x0, y0, z0);
    std::puts("\t<property name=\"rotation\" value=\"0.0,0.0,0.0,1.0\" type=\"quat\" />");
    std::puts("\t<property name=\"scale\" value=\"1.0,1.0,1.0\" type=\"vec3\" />");
    std::printf("\t<property name=\"waypoints\" value=\"");
    const auto *pathBytes = static_cast<const uint8_t *>(Int32ToPtr(pathPtr));
    const int32_t wpCount = -858993459 * ((*reinterpret_cast<const int32_t *>(pathBytes + 532) - *reinterpret_cast<const int32_t *>(pathBytes + 528)) >> 2);
    for (int32_t i = 0; i < wpCount; ++i)
    {
      const auto *wp = reinterpret_cast<const float *>(sub_8EFDD0(pathPtr, i));
      std::printf("%i, %i, %i, ", static_cast<int>(wp[0]), static_cast<int>(wp[1]), static_cast<int>(wp[2]));
    }
    std::puts("\" type=\"vec3\" is_multi=\"1\" />");
    std::printf("</gameobject>");
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Debug melee token now")))
  {
    sub_988DD0(*reinterpret_cast<int32_t *>(tabBytes + 104));
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Make owners")))
  {
    setMeleeRole(0);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Make co-owner")))
  {
    setMeleeRole(1);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("Make requester")))
  {
    setMeleeRole(2);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("snapToTarget")))
  {
    G4_VCALL<void>(*reinterpret_cast<void **>(tabBytes + 104), 416);
  }
  else if (g4_std::opEq_35f83b(a2, const_cast<char *>("getMeleeSpotPosition")))
  {
    auto *meleeOwner = *reinterpret_cast<int **>(*reinterpret_cast<uintptr_t *>(tabBytes + 104) + 4104);
    if (meleeOwner != nullptr)
    {
      G4Vec3f spotPos = {};
      sub_9A1E30(&spotPos.x, *reinterpret_cast<int **>(tabBytes + 104), meleeOwner, 1);
      auto *chF32 = *reinterpret_cast<float **>(tabBytes + 104);
      chF32[1033] = spotPos.x;
      chF32[1034] = spotPos.y;
      chF32[1035] = spotPos.z;
    }
  }
}

extern "C" void g4w3d2_9cd5f0(int32_t g4p_a1, int32_t g4p_a2)
{
  sub_9CD5F0(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9CE370  (binary VA: 0x9ce370)
// Original: CameraManager::ResetToPlayerCamera(float)
// ----------------------------------------------------------------------------
void sub_9CE370(int a1, float a2)
{
  void *player = Int32ToPtr(sub_8F0680());
  const int32_t vehAddr = G4_VCALL<int>(player, 456);
  auto *playerU32 = reinterpret_cast<uint32_t *>(sub_8F0680());
  uint32_t mode = 0u;
  int32_t target = 0;
  if (sub_5EC9B0(playerU32) != 0 && vehAddr != 0 && sub_C170A0(vehAddr) != 0)
  {
    mode = static_cast<uint32_t>(G4_VCALL<int>(Int32ToPtr(vehAddr), 568));
    target = vehAddr;
  }
  else
  {
    mode = 0u;
    target = sub_8F0680();
  }
  sub_9CBFC0(a1, mode, a2, target, 1);
}

extern "C" void g4w3d2_9ce370(int32_t g4p_a1, float g4p_a2)
{
  sub_9CE370(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9CE5C0  (binary VA: 0x9ce5c0)
// Original: sub_9CE5C0
// ----------------------------------------------------------------------------
int sub_9CE5C0(int a1)
{
  auto *self = reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 112u);
  self->SceneCamera::~SceneCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9CE5D0  (binary VA: 0x9ce5d0)
// Original: sub_9CE5D0
// ----------------------------------------------------------------------------
int sub_9CE5D0(int a1)
{
  auto *self = reinterpret_cast<SceneCamera *>(static_cast<uintptr_t>(a1) - 100u);
  self->SceneCamera::~SceneCamera();
  opDelete(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9D29D0  (binary VA: 0x9d29d0)
// Original: sub_9D29D0
// ----------------------------------------------------------------------------
int sub_9D29D0(int a1, float a2, float a3)
{
  int result;
  char v4; // bp
  int v5;
  int v6;
  int v7;
  int v8;
  int *v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int v14;
  int *v15;
  int *v16;
  int *v17;
  int *v18;
  int *v19;
  int *v20;
  int v21;
  int v22;

  result = sub_5EC9B0((uint32_t *)a1);
  if ( (uint8_t)result != 0 )
  {
    v14 = G4_VCALL<int>(a1, 456);
    result = G4_VCALL<int>(v14, 616);
  }
  if ( *(uint8_t *)(a1 + 2357) == 0 )
  {
    v4 = 1;
    if ( G4_VCALL<int>(a1, 456) != 0 )
    {
      v5 = G4_VCALL<int>(a1, 456);
      v4 = G4_VCALL<int>(v5, 616);
    }
    if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 && v4 != 0 )
    {
      v6 = sub_A04BF0();
      if ( *(uint32_t *)(a1 + 664) == sub_C01FB0(v6, a1 + 464, 12) )
      {
        v21 = *(uint32_t *)(a1 + 664);
        v15 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
        sub_A04BF0();
        v9 = (int *)sub_C01E90(v21);
        v17 = v15;
      }
      else
      {
        v7 = sub_A04BF0();
        result = sub_C01FB0(v7, a1 + 464, 13);
        v8 = result;
        if ( result != *(uint32_t *)(a1 + 664) )
          return result;
        v19 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
        sub_A04BF0();
        v9 = (int *)sub_C01E90(v8);
        v17 = v19;
      }
      return sub_9D1B50(*(uint32_t *)(a1 + 600), *v9, a2, a3, v17);
    }
    v10 = sub_A04BF0();
    if ( *(uint32_t *)(a1 + 708) == sub_C01FB0(v10, a1 + 464, 1) )
    {
      v22 = *(uint32_t *)(a1 + 708);
      v16 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
      sub_A04BF0();
      v13 = (int *)sub_C01E90(v22);
      v18 = v16;
    }
    else
    {
      v11 = sub_A04BF0();
      result = sub_C01FB0(v11, a1 + 464, 2);
      v12 = *(uint32_t *)(a1 + 708);
      if ( v12 != result )
        return result;
      v20 = (int *)(&(&dword_20D7620)[3 * *(uint32_t *)(a1 + 604)]);
      sub_A04BF0();
      v13 = (int *)sub_C01E90(v12);
      v18 = v20;
    }
    return sub_9D23B0(*(uint32_t *)(a1 + 600), *v13, a2, a3, v18);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D3DA0  (binary VA: 0x9d3da0)
// Original: sub_9D3DA0
// ----------------------------------------------------------------------------
int sub_9D3DA0(int a1, int a2, uint32_t *a3, int a4)
{
  auto *anim = reinterpret_cast<CharacterAnimator *>(static_cast<uintptr_t>(a1));
  const auto *req = reinterpret_cast<const CharacterAnimRequest *>(static_cast<uintptr_t>(a2));
  uint32_t *layerInfo = a3;
  int blendOutMs = a4;

  if ( req->m_actionId != anim->m_nextAnimRequest.m_actionId )
  {
    if ( anim->m_currentAnimRequest.m_blendTimeMs <= 0 )
      blendOutMs = 0;
    anim->m_currentAnimRequest.m_blendOutTimeMs = blendOutMs;
    Character *owner = anim->m_ownerHandleA.ptr;
    auto *graphCtrl = reinterpret_cast<uint32_t *>(anim->m_animGraphController);
    if ( req->m_slot == -2 )
    {
      if ( anim->m_currentAnimRequest.m_slot != -1 )
      {
        sub_9D30B0(
          graphCtrl,
          static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
          owner->m_activeLayerIdx,
          1u,
          reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
          nullptr,
          layerInfo,
          owner->m_isAnimLockedOrRagdoll);
        anim->m_nextAnimRequest.m_slot = -2;
        return 1;
      }
    }
    else if ( anim->m_currentAnimRequest.m_slot == -1 )
    {
      anim->m_currentAnimRequest = *req;
      if ( sub_C019B0(req->m_animId) )
        anim->m_nextAnimRequest = *req;
      const unsigned int transitionFlag = sub_C01B50(
        static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_currentAnimRequest)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_nextAnimRequest)));
      owner = anim->m_ownerHandleA.ptr;
      sub_9D30B0(
        reinterpret_cast<uint32_t *>(anim->m_animGraphController),
        static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
        owner->m_activeLayerIdx,
        transitionFlag,
        reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
        nullptr,
        layerInfo,
        owner->m_isAnimLockedOrRagdoll);
      return 1;
    }
    anim->m_nextAnimRequest = *req;
    const unsigned int transitionFlag = sub_C01B50(
      static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_currentAnimRequest)),
      static_cast<int>(reinterpret_cast<uintptr_t>(&anim->m_nextAnimRequest)));
    owner = anim->m_ownerHandleA.ptr;
    sub_9D30B0(
      reinterpret_cast<uint32_t *>(anim->m_animGraphController),
      static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
      owner->m_activeLayerIdx,
      transitionFlag,
      reinterpret_cast<uint8_t *>(&anim->m_currentAnimRequest),
      reinterpret_cast<uint8_t *>(&anim->m_nextAnimRequest),
      layerInfo,
      owner->m_isAnimLockedOrRagdoll);
    return 1;
  }

  anim->m_nextAnimRequest.m_playbackSpeed = req->m_playbackSpeed;
  auto *graphCtrl = reinterpret_cast<uint8_t *>(anim->m_animGraphController);
  const int32_t playbackSpeedBits = COERCE_INT(req->m_playbackSpeed);
  const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + 0x3c);
  uint32_t *animNode = nullptr;
  glitch::collada::CAnimationGraph::getAnimatorNode(
    reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
    *reinterpret_cast<uint32_t *>(graphCtrl + 0x64),
    nodeIdx);
  if ( animNode != nullptr )
    sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
  auto *nodeSlotPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(animNode, 68)));
  G4_VCALL<void>(*nodeSlotPtr, 80, playbackSpeedBits);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9D40B0  (binary VA: 0x9d40b0)
// Original: CharacterAnimator::SubmitAnimRequest(CharacterAnimRequest const *, uint32_t *, int)
// ----------------------------------------------------------------------------
int sub_9D40B0(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  auto *animBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  const int32_t reqActionId = static_cast<int32_t>(a2[6]);
  const int32_t curActionId = *reinterpret_cast<int32_t *>(animBytes + 216);

  if (reqActionId == curActionId && static_cast<int32_t>(a2[2]) == *reinterpret_cast<int32_t *>(animBytes + 200))
  {
    *reinterpret_cast<uint32_t *>(animBytes + 212) = a2[5];
    void *animNode = GetAnimGraphNode(*reinterpret_cast<void **>(animBytes + 140), 56);
    auto *timelineSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(animNode, 68)));
    G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(*timelineSlot)), 80, static_cast<int32_t>(a2[5]));
    return 0;
  }

  if ((curActionId == 162 && reqActionId == 142) || (curActionId == 142 && reqActionId == 162))
  {
    void *animNode1 = GetAnimGraphNode(*reinterpret_cast<void **>(animBytes + 140), 56);
    G4_VCALL<void>(animNode1, 68);
    void *animNode2 = GetAnimGraphNode(*reinterpret_cast<void **>(animBytes + 140), 56);
    auto *timelineSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(animNode2, 68)));
    G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(*timelineSlot)), 48);
  }

  auto *curReqBytes = animBytes + 192;
  auto *nextReqBytes = animBytes + 236;
  const int32_t animId = static_cast<int32_t>(a2[3]);
  if (sub_C01940(animId) != 0 || sub_C019B0(animId) != 0)
  {
    std::memcpy(nextReqBytes, a2, 41);
    *reinterpret_cast<int32_t *>(animBytes + 272) = a4;
  }
  else
  {
    std::memcpy(curReqBytes, a2, 41);
    *reinterpret_cast<int32_t *>(animBytes + 228) = a4;
  }

  int32_t ownerAddr = *reinterpret_cast<int32_t *>(animBytes + 20);
  if (ownerAddr != 0)
  {
    static_cast<uint8_t *>(Int32ToPtr(ownerAddr))[3193] = 0;
    ownerAddr = *reinterpret_cast<int32_t *>(animBytes + 20);
  }

  if (*reinterpret_cast<int32_t *>(animBytes + 244) == -2 || animBytes[238] != 0 || animBytes[236] != 0)
  {
    auto *ownerBytes = static_cast<uint8_t *>(Int32ToPtr(ownerAddr));
    sub_9D30B0(
        *reinterpret_cast<uint32_t **>(animBytes + 140),
        ownerAddr,
        *reinterpret_cast<int32_t *>(ownerBytes + 604),
        0u,
        curReqBytes,
        nullptr,
        a3,
        static_cast<char>(ownerBytes[2357]));
    *reinterpret_cast<int32_t *>(animBytes + 244) = -2;
    animBytes[238] = 1;
    animBytes[237] = 0;
  }
  else
  {
    const int32_t blendMode = sub_C01B50(ownerAddr, PtrToInt32(curReqBytes), PtrToInt32(nextReqBytes));
    const int32_t owner2 = *reinterpret_cast<int32_t *>(animBytes + 20);
    auto *ownerBytes2 = static_cast<uint8_t *>(Int32ToPtr(owner2));
    sub_9D30B0(
        *reinterpret_cast<uint32_t **>(animBytes + 140),
        owner2,
        *reinterpret_cast<int32_t *>(ownerBytes2 + 604),
        static_cast<unsigned int>(blendMode),
        curReqBytes,
        nextReqBytes,
        a3,
        static_cast<char>(ownerBytes2[2357]));
  }
  return 1;
}

extern "C" int32_t g4w3d2_9d40b0(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, int32_t g4p_a4)
{
  return sub_9D40B0(g4p_a1, g4p_a2, g4p_a3, g4p_a4);
}

// ----------------------------------------------------------------------------
// Function: sub_9D4450  (binary VA: 0x9d4450)
// Original: sub_9D4450
// ----------------------------------------------------------------------------
int sub_9D4450(int a1, int a2, int a3, int a4, int a5, char a6)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));
  const int actionId = a2;
  const float playbackSpeed = COERCE_FLOAT(a3);
  const int blendTimeMs = a4;
  const int paramA5 = a5;
  const bool forcePlay = (a6 != 0);

  if ( (self->m_charStateFlagsLo & 0x1000u) != 0
    || (!forcePlay && ((self->m_isAnimLockedOrRagdoll && self->m_fieldB48 > 20) || self->m_flagD54 != 0)) )
  {
    return 0;
  }

  if ( self->m_pendingActionId != -1 )
    self->m_pendingActionId = -1;

  if ( (static_cast<unsigned int>(
          reinterpret_cast<uintptr_t>(self->m_vec04.m_finish) - reinterpret_cast<uintptr_t>(self->m_vec04.m_start))
        >> 2) == 0 )
  {
    return 0;
  }

  if ( actionId == sub_9BC7D0("BluetoothAnswer")
    || actionId == sub_9BC7D0("BluetoothHangUp")
    || actionId == sub_9BC7D0("BluetoothCompose") )
  {
    if ( self->m_isInCover || self->isCovered() )
      return 0;
  }

  if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && self->m_pendingAnimRequest.m_actionId != actionId )
    sub_981EE0(a1, 0);

  self->m_pendingAnimRequest.m_actionId = actionId;
  if ( actionId < 0 || self->m_vec04.m_finish == self->m_vec04.m_start )
    return 0;

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animSetVecAddr = static_cast<int>(reinterpret_cast<uintptr_t>(animSetVec));
  const int animMgr = sub_A04BF0();
  const int resolvedAnimId = sub_C01FB0(animMgr, animSetVec, actionId);
  self->m_pendingAnimRequest.m_animId = resolvedAnimId;
  if ( resolvedAnimId < 0 || resolvedAnimId >= sub_C01E70() )
  {
    self->m_pendingAnimRequest.m_animId = -1;
    return 0;
  }

  if ( !sub_C01940(self->m_pendingAnimRequest.m_animId)
    && !sub_C018D0(self->m_pendingAnimRequest.m_animId)
    && self->m_flagB30 )
  {
    sub_9DA470(a1, 0);
  }

  if ( self->m_pendingAnimRequest.m_animId < 0 )
    return 0;

  sub_A04BF0();
  auto *animEntry = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(sub_C01E90(self->m_pendingAnimRequest.m_animId)));
  bool shouldLog = true;
  if ( !self->m_debugLogAnim )
  {
    shouldLog = false;
    if ( byte_20D7646 != 0 )
      shouldLog = (a1 != sub_8F0680());
  }

  const int32_t lockedActionId = self->m_lockedAnimActionId;
  bool skipInterruptChecks = false;
  if ( lockedActionId == -1
    || (!self->m_animLockInterruptible && self->m_animLockActive)
    || lockedActionId != self->m_currentAnimRequest.m_actionId
    || actionId == lockedActionId )
  {
    if ( forcePlay )
    {
      skipInterruptChecks = true;
    }
    else if ( static_cast<uint8_t>(sub_62F450(0)) != 0 )
    {
      const int32_t curLockedAction = self->m_lockedAnimActionId;
      if ( curLockedAction != -1 && !self->m_animLockInterruptible && self->m_animLockActive && actionId != curLockedAction )
      {
        const int lockAnimMgr = sub_A04BF0();
        const int lockedAnimId = sub_C01FB0(lockAnimMgr, animSetVec, curLockedAction);
        if ( sub_C01840(self->m_pendingAnimRequest.m_animId) )
          return 0;
        if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && sub_C01A30(lockedAnimId) )
          return 0;
        if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) && sub_C019B0(lockedAnimId) )
          return 0;
        sub_9AD330(a1);
      }
    }
  }
  else
  {
    const int lockAnimMgr = sub_A04BF0();
    const int lockedAnimId = sub_C01FB0(lockAnimMgr, animSetVec, lockedActionId);
    if ( sub_C01840(self->m_pendingAnimRequest.m_animId)
      || (sub_C01A30(self->m_pendingAnimRequest.m_animId) && sub_C01A30(lockedAnimId)) )
    {
      sub_9AD330(a1);
    }
    skipInterruptChecks = forcePlay;
  }

  if ( !skipInterruptChecks && static_cast<uint8_t>(sub_62F450(0)) != 0 )
  {
    if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) || self->m_nextAnimRequest.m_flag02 )
    {
      if ( sub_C01A30(self->m_pendingAnimRequest.m_animId) && !self->m_currentAnimRequest.m_flag02 )
      {
        if ( !sub_C02000(self->m_currentAnimRequest.m_actionId, self->m_currentAnimRequest.m_animId, animSetVecAddr) )
        {
          if ( self->m_currentAnimRequest.m_actionId != 39
            || (static_cast<int32_t>(self->m_charStateFlagsLo) >= 0
              && (self->m_charStateFlagsHi & 1u) == 0
              && (self->m_charStateFlagsHi & 4u) == 0
              && (self->m_charStateFlagsLo & 1u) == 0) )
          {
            if ( shouldLog )
              printf("Prevented main %i from interrupting main %i\n", actionId, self->m_currentAnimRequest.m_actionId);
            return 0;
          }
        }
      }
    }
    else
    {
      if ( !sub_C01940(self->m_pendingAnimRequest.m_animId) && !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        if ( sub_C01840(self->m_currentAnimRequest.m_animId) )
          return 0;
        if ( !sub_C02000(self->m_nextAnimRequest.m_actionId, self->m_nextAnimRequest.m_animId, animSetVecAddr) )
          return 0;
      }
    }
  }

  if ( self->m_forceDefaultBlendTime )
  {
    self->m_currentAnimRequest.m_blendTimeMs = 125;
    self->m_forceDefaultBlendTime = false;
  }

  self->m_pendingAnimRequest.m_slot = *reinterpret_cast<const int32_t *>(animEntry);
  self->m_pendingAnimRequest.m_playbackSpeed = playbackSpeed;
  const uint32_t layerIdx = static_cast<uint32_t>(self->m_activeLayerIdx);
  self->m_pendingAnimRequest.m_flag00 = (animEntry[8] != 0);
  self->m_pendingAnimRequest.m_field04 = *reinterpret_cast<const int32_t *>(animEntry + 12);
  self->m_pendingAnimRequest.m_field20 = paramA5;
  self->m_pendingAnimRequest.m_flag01 = false;
  self->m_pendingAnimRequest.m_flag02 = false;
  self->m_pendingAnimRequest.m_blendTimeMs = blendTimeMs;
  if ( layerIdx > 2 )
    return 0;

  if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
    self->m_auxAnimRequest4.m_slot = -1;
  else
    self->m_auxAnimRequest3.m_slot = -1;

  if ( self->m_animBlendState88 == nullptr || self->m_pendingAnimRequest.m_slot == -1 )
    return 0;

  int adjustedBlendMs = blendTimeMs;
  if ( self->m_animSpeedMultiplier > 0.0f )
    adjustedBlendMs = static_cast<int>(static_cast<float>(blendTimeMs) / self->m_animSpeedMultiplier);

  auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
  const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
  if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
  {
    const int started = sub_9D40B0(
      animatorAddr,
      reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest),
      layerTableEntry,
      adjustedBlendMs);
    if ( static_cast<uint8_t>(started) != 0 )
      sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
    return started;
  }
  return sub_9D3DA0(
    animatorAddr,
    static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)),
    layerTableEntry,
    adjustedBlendMs);
}

// ----------------------------------------------------------------------------
// Function: sub_9D4C70  (binary VA: 0x9d4c70)
// Original: sub_9D4C70
// ----------------------------------------------------------------------------
float * sub_9D4C70(void *a1_raw, uint8_t a2)
{
  auto *self = reinterpret_cast<Character *>(a1_raw);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const uint8_t isSoftLanding = a2;

  const int landAnimId = (self->m_currentAnimRequest.m_actionId == 111 || self->m_fallDuration < 0.2f) ? 112 : 122;
  float *result = reinterpret_cast<float *>(static_cast<uintptr_t>(sub_9D4450(selfAddr, landAnimId, COERCE_INT(1.0f), 125, 0, 0)));
  const bool isSkydivingFall = (self->m_movementState == 12);
  self->m_combatFlag921 = false;
  self->m_combatFlag922 = false;

  float effectiveFallTime = 0.0f;
  if ( isSkydivingFall && isSoftLanding == 0 )
  {
    result = nullptr;
    effectiveFallTime = 2.0f;
  }
  else
  {
    if ( isSkydivingFall )
      result = reinterpret_cast<float *>(static_cast<uintptr_t>(isSoftLanding));
    const float fallTime = self->m_fallDuration;
    if ( fallTime < 0.5 )
    {
      self->m_fallDuration = 0.0f;
      return result;
    }
    effectiveFallTime = (isSoftLanding != 0) ? (fallTime - 1.0f) : (fallTime - 0.5f);
  }

  self->m_fallDuration = effectiveFallTime;
  const int curHealth = ((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_health)))->GetValue();
  self->applyDamage(static_cast<int32_t>(static_cast<float>(curHealth) * static_cast<float>(0.5 * self->m_fallDuration)), 11, 0, nullptr);
  self->m_fallDuration = 0.0f;
  result = reinterpret_cast<float *>(static_cast<uintptr_t>((((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_maxHealthSecure)))->operator<=(0))));
  if ( static_cast<uint8_t>(reinterpret_cast<uintptr_t>(result)) != 0 )
  {
    sub_913030(selfAddr, 59, 0, reinterpret_cast<int *>(0xBF800000));
    sub_995690(reinterpret_cast<uint32_t *>(self));
    self->m_explosionImpulse = self->getLinearVelocity();
    result = sub_5ED3D0(&self->m_explosionImpulse.x);
    self->m_explosionImpulse.z = 60.0f;
    self->m_ragdollImpulseDuration = 200.0f;
    self->m_ragdollImpulseTimer = 200.0f;
    self->m_explosionImpulse.x = static_cast<float>(self->m_explosionImpulse.x * 20.0);
    self->m_explosionImpulse.y = static_cast<float>(20.0 * self->m_explosionImpulse.y);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D4F00  (binary VA: 0x9d4f00)
// Original: sub_9D4F00
// ----------------------------------------------------------------------------
int sub_9D4F00(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  *(uint32_t *)(a1 + 3780) = 0;
  *(uint32_t *)(a1 + 3804) = 10;
  *(uint8_t *)(a1 + 3374) = 1;
  *(uint32_t *)(a1 + 3224) = 0;
  *(uint8_t *)(a1 + 1102) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  return sub_9D4450(a1, 118, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D5160  (binary VA: 0x9d5160)
// Original: sub_9D5160
// ----------------------------------------------------------------------------
int sub_9D5160(uint32_t *a1, int a2, int a3)
{
  int v3;
  int v4;
  int v5;

  if ( a1[567] != -1 )
    a1[567] = -1;
  v3 = a1[569];
  v4 = a2 + lrand48() % a3;
  a1[569] = v4;
  if ( v3 == v4 && (v4 = a2 + lrand48() % a3, a1[569] = v4, v3 == v4) )
  {
    v5 = a2 + lrand48() % a3;
    a1[569] = v5;
  }
  else
  {
    v5 = v4;
  }
  sub_9D4450((int)(uintptr_t)(a1), v5, 1065353216, 300, 0, 0);
  a1[567] = a2;
  a1[568] = a3;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_9D5520  (binary VA: 0x9d5520)
// Original: sub_9D5520 (Character::endPushOutOfVehicle)
// ----------------------------------------------------------------------------
void sub_9D5520(uint32_t *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  Vehicle *veh = self->getVehicle();
  if (veh == nullptr)
  {
    G4_VCALL<void>(a1, 604, 0);
    return;
  }

  auto *vehWords = reinterpret_cast<uint32_t *>(veh);
  const int vehAddr = PtrToInt32(veh);
  self->m_charStateFlagsHi &= ~4u;
  const int32_t seatIndex = self->m_seatIndex;
  int32_t doorIndex = -1;
  if (sub_86BDE0(vehAddr, seatIndex))
    doorIndex = *reinterpret_cast<int32_t *>(Int32ToPtr(static_cast<int32_t>(vehWords[276]) + 20 * seatIndex + 12));
  const int32_t occupant = G4_VCALL<int>(vehWords, 748, doorIndex, 0);
  sub_892660(vehAddr, occupant);
  if (occupant == 0)
  {
    sub_892B60(vehWords, seatIndex, 0, 0);
    AttachCharacterToVehicleSeat(PtrToInt32(a1));
    sub_884890(vehAddr, doorIndex);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D5630  (binary VA: 0x9d5630)
// Original: sub_9D5630 (Character::FinishEnterVehicleSeat)
// ----------------------------------------------------------------------------
int sub_9D5630(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = PtrToInt32(self);
  const int vehAddr = G4_VCALL<int>(self, 456);
  if (vehAddr == 0)
    return G4_VCALL<int>(self, 604, 0);

  auto *raw = reinterpret_cast<uint8_t *>(self);
  const int32_t subCtrl = *reinterpret_cast<int32_t *>(raw + 4248);
  if (subCtrl != 0 && G4_VCALL<uint8_t>(Int32ToPtr(subCtrl), 564) != 0 && (raw[4252] & 2u) != 0)
  {
    if (vehAddr != *reinterpret_cast<int32_t *>(raw + 1136))
    {
      sub_6567A0(reinterpret_cast<uint32_t *>(raw + 1136), vehAddr + 12);
      sub_891520(vehAddr, selfAddr);
    }
    *reinterpret_cast<int32_t *>(raw + 3684) = -1;
  }
  else
  {
    AttachCharacterToVehicleSeat(selfAddr);
  }
  return sub_86D5E0(vehAddr);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6090  (binary VA: 0x9d6090)
// Original: sub_9D6090 (Character::UpdateFreeClimb)
// ----------------------------------------------------------------------------
void sub_9D6090(int a1)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  const int32_t climbState = *reinterpret_cast<int32_t *>(ch + 3224);
  if (climbState == 0)
  {
    ch[3202] = 0;
    return;
  }

  const char isNpc = (*reinterpret_cast<int32_t *>(ch + 168) != 22) ? 1 : 0;
  ch[3374] = 1;
  if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F9D00), &unk_20D4D20, &unk_20D1280);
  }
  void *cfgMgr = (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
  const float climbSpeed = static_cast<float>(sub_8182E0(PtrToInt32(cfgMgr), "FreeClimb_Speed", isNpc));

  if (ch[3244] == 0)
    return;

  auto hideAuxNode = [&]() {
    void *auxNode = sub_520290(ch + 532);
    if (auxNode != nullptr)
      G4_VCALL<void>(auxNode, 76, 0);
  };

  int32_t blendMs = 125;
  int32_t climbAnimId = -1;
  switch (climbState)
  {
    case 1:
      ch[3361] = 1;
      climbAnimId = 173;
      break;
    case 2:
      ch[3361] = 1;
      climbAnimId = 109;
      break;
    case 3:
      ch[3361] = 1;
      climbAnimId = 109;
      hideAuxNode();
      break;
    case 4:
      ch[3361] = 1;
      climbAnimId = 176;
      break;
    case 5:
      ch[3361] = 1;
      climbAnimId = 177;
      hideAuxNode();
      break;
    case 6:
      ch[3361] = 1;
      climbAnimId = 178;
      break;
    case 7:
      ch[3361] = 1;
      climbAnimId = 179;
      hideAuxNode();
      break;
    case 8:
      ch[3361] = 1;
      ch[2338] = 0;
      ch[2337] = 0;
      climbAnimId = 180;
      break;
    case 9:
    {
      const int32_t savedX = *reinterpret_cast<int32_t *>(ch + 3248);
      const int32_t savedY = *reinterpret_cast<int32_t *>(ch + 3252);
      const int32_t savedZ = *reinterpret_cast<int32_t *>(ch + 3256);
      ch[3361] = 1;
      *reinterpret_cast<int32_t *>(ch + 3248) = 0;
      *reinterpret_cast<int32_t *>(ch + 3252) = 0;
      *reinterpret_cast<int32_t *>(ch + 3256) = 0;
      *reinterpret_cast<int32_t *>(ch + 3260) = 0;
      *reinterpret_cast<int32_t *>(ch + 3264) = 0;
      *reinterpret_cast<int32_t *>(ch + 3268) = 0;
      *reinterpret_cast<int32_t *>(ch + 3272) = savedX;
      *reinterpret_cast<int32_t *>(ch + 3276) = savedY;
      *reinterpret_cast<int32_t *>(ch + 3280) = savedZ;
      *reinterpret_cast<int32_t *>(ch + 3296) = FloatToIntBits(125.0f);
      *reinterpret_cast<int32_t *>(ch + 3300) = FloatToIntBits(125.0f);
      *reinterpret_cast<int32_t *>(ch + 3284) = 0;
      *reinterpret_cast<int32_t *>(ch + 3288) = 0;
      *reinterpret_cast<int32_t *>(ch + 3292) = 0;
      hideAuxNode();
      ch[2338] = 0;
      ch[2337] = 0;
      climbAnimId = 181;
      break;
    }
    case 10:
      ch[3361] = 1;
      hideAuxNode();
      ch[2338] = 0;
      ch[2337] = 0;
      climbAnimId = 182;
      break;
    case 11:
      ch[3361] = 1;
      climbAnimId = 171;
      hideAuxNode();
      break;
    default:
      blendMs = 0;
      climbAnimId = -1;
      break;
  }

  sub_C01270(
      sub_A04BF0(),
      reinterpret_cast<uint32_t *>(ch + 464),
      10,
      reinterpret_cast<uint32_t *>(ch + 464),
      climbAnimId);
  sub_9D4450(a1, 10, FloatToIntBits(climbSpeed), blendMs, 0, 0);
  *reinterpret_cast<int32_t *>(ch + 3744) = 10;
  ch[3748] = 1;
  ch[3749] = 0;
  ch[3244] = 0;
  *reinterpret_cast<int32_t *>(ch + 3368) = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6530  (binary VA: 0x9d6530)
// Original: sub_9D6530 (Character::RestoreIdleOrStanceAnimation)
// ----------------------------------------------------------------------------
void sub_9D6530(int a1)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  if (ch[3793] != 0 || sub_C01840(*reinterpret_cast<int32_t *>(ch + 664)) ||
      *reinterpret_cast<int32_t *>(ch + 676) == 4)
  {
    return;
  }

  sub_A04BF0();
  const int32_t upperAction = *reinterpret_cast<int32_t *>(ch + 720);
  const bool needsRestore =
      *reinterpret_cast<int32_t *>(ch + 704) < 0 ||
      ch[696] != 0 ||
      ((ch[698] != 0 ||
        ((ch[1872] & 1u) != 0 && static_cast<uint8_t>(sub_62F450(0)) == 0)) &&
       static_cast<uint32_t>(upperAction - 1) > 1u && upperAction != 79);
  if (!needsRestore)
    return;

  const int32_t curAction = *reinterpret_cast<int32_t *>(ch + 676);
  int32_t nextAction = 157;
  if (curAction == 160 || curAction == 76)
    nextAction = 200;
  else if (curAction == 162)
    nextAction = 163;
  else if (curAction == 155)
    nextAction = 77;
  sub_9D4450(a1, nextAction, FloatToIntBits(1.0f), 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6650  (binary VA: 0x9d6650)
// Original: sub_9D6650
// ----------------------------------------------------------------------------
int sub_9D6650(int a1, uint32_t *a2, uint32_t *a3, int a4)
{
  int v4;
  int v5;
  float v6; // xmm1_4
  int result;
  int v8;
  uint8_t v9;

  v4 = a4;
  if ( (uint8_t)sub_C019B0(a2[3]) != 0 )
  {
    v5 = *(uint32_t *)(a1 + 136);
    *(uint32_t *)(a1 + 332) = -1;
    if ( v5 == 0 )
      return 0;
  }
  else
  {
    v8 = *(uint32_t *)(a1 + 136);
    *(uint32_t *)(a1 + 288) = -1;
    if ( v8 == 0 )
      return 0;
  }
  if ( a2[2] == -1 )
    return 0;
  v6 = *(float *)(a1 + 380);
  if ( v6 > 0.0 )
    v4 = (int)(float)((float)a4 / v6);
  if ( (uint8_t)sub_C019B0(a2[3]) != 0 )
    return sub_9D3DA0(a1, (int)(uintptr_t)(a2), a3, v4);
  result = sub_9D40B0(a1, a2, a3, v4);
  if ( (uint8_t)result != 0 )
  {
    v9 = result;
    sub_9D6530(*(uint32_t *)(a1 + 20));
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6780  (binary VA: 0x9d6780)
// Original: sub_9D6780
// ----------------------------------------------------------------------------
int sub_9D6780(int a1, int a2)
{
  int v2;
  int v3;
  int result;
  float v5; // xmm1_4
  bool v6;
  int v7;
  uint32_t *v8;
  int *v9;
  uint8_t v10;

  v2 = a2;
  *(uint32_t *)(a1 + 616) = -1;
  *(uint32_t *)(a1 + 620) = -1;
  *(uint32_t *)(a1 + 628) = 1065353216;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint8_t *)(a1 + 609) = 0;
  *(uint8_t *)(a1 + 610) = 0;
  *(uint32_t *)(a1 + 624) = a2;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 676) = -1;
  *(uint32_t *)(a1 + 660) = -1;
  v3 = *(uint32_t *)(a1 + 604);
  if ( (uint8_t)sub_C019B0(-1) != 0 )
    *(uint32_t *)(a1 + 792) = -1;
  else
    *(uint32_t *)(a1 + 748) = -1;
  result = 0;
  if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
  {
    v5 = *(float *)(a1 + 840);
    if ( v5 > 0.0 )
      v2 = (int)(float)((float)a2 / v5);
    v6 = (uint8_t)sub_C019B0(*(uint32_t *)(a1 + 620)) == 0;
    v9 = (int *)(&(&dword_20D7620)[3 * v3]);
    v8 = (uint32_t *)(a1 + 608);
    v7 = a1 + 460;
    if ( v6 )
    {
      result = sub_9D40B0(v7, v8, v9, v2);
      if ( (uint8_t)result != 0 )
      {
        v10 = result;
        sub_9D6530(*(uint32_t *)(a1 + 480));
        return v10;
      }
    }
    else
    {
      return sub_9D3DA0(v7, (int)(uintptr_t)(v8), v9, v2);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6900  (binary VA: 0x9d6900)
// Original: sub_9D6900
// ----------------------------------------------------------------------------
int sub_9D6900(int a1, int a2)
{
  int v2;
  bool v3;
  int v4;
  int v5;
  uint32_t *v6;
  float v8; // xmm1_4
  char v9;
  int v10;
  uint32_t *v11;
  int v12;
  int *v13;

  v2 = a2;
  v3 = *(uint8_t *)(a1 + 2357) == 0;
  *(uint32_t *)(a1 + 616) = -2;
  *(uint32_t *)(a1 + 620) = -2;
  *(uint32_t *)(a1 + 628) = 1065353216;
  *(uint8_t *)(a1 + 608) = 0;
  *(uint32_t *)(a1 + 612) = 0;
  *(uint8_t *)(a1 + 609) = 0;
  *(uint8_t *)(a1 + 610) = 0;
  *(uint32_t *)(a1 + 624) = a2;
  *(uint32_t *)(a1 + 640) = 0;
  *(uint32_t *)(a1 + 720) = -1;
  *(uint32_t *)(a1 + 704) = -2;
  *(uint8_t *)(a1 + 698) = 1;
  *(uint8_t *)(a1 + 697) = 0;
  if ( v3 || (v4 = *(uint32_t *)(a1 + 600)) == 0 )
  {
    v5 = 0;
    if ( *(int *)(a1 + 660) >= 0 )
    {
      v12 = *(uint32_t *)(a1 + 604);
      if ( (uint8_t)sub_C019B0(-2) != 0 )
        *(uint32_t *)(a1 + 792) = -1;
      else
        *(uint32_t *)(a1 + 748) = -1;
      v5 = 0;
      if ( *(uint32_t *)(a1 + 596) != 0 && *(uint32_t *)(a1 + 616) != -1 )
      {
        v8 = *(float *)(a1 + 840);
        if ( v8 > 0.0 )
          v2 = (int)(float)((float)a2 / v8);
        v13 = (int *)(&(&dword_20D7620)[3 * v12]);
        v9 = sub_C019B0(*(uint32_t *)(a1 + 620));
        v11 = (uint32_t *)(a1 + 608);
        v10 = a1 + 460;
        if ( v9 != 0 )
        {
          return sub_9D3DA0(v10, (int)(uintptr_t)(v11), v13, v2);
        }
        else
        {
          v5 = sub_9D40B0(v10, v11, v13, v2);
          if ( (uint8_t)v5 != 0 )
            sub_9D6530(*(uint32_t *)(a1 + 480));
        }
      }
    }
  }
  else
  {
    v5 = 0;
    if ( sub_97C4D0(v4, 5) != nullptr )
    {
      v6 = sub_97C4D0(*(uint32_t *)(a1 + 600), 5);
      sub_A04A90(v6 + 10, 3, 0);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_9D6E60  (binary VA: 0x9d6e60)
// Original: sub_9D6E60
// ----------------------------------------------------------------------------
int sub_9D6E60(int a1, int a2, int a3, int a4, float a5)
{
  int v5;

  v5 = sub_A04BF0();
  sub_C01270(v5, a1 + 464, a2, a1 + 464, a3);
  return sub_9D4450(a1, a2, a4, (int)a5, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D6F00  (binary VA: 0x9d6f00)
// Original: sub_9D6F00
// ----------------------------------------------------------------------------
void sub_9D6F00(uint32_t *a1)
{
  int v1;
  int v2;
  bool v3; // bp
  int v4;
  int v5;
  char v6;
  bool v7;
  char v8;
  int v9;
  int v10;
  int v11;
  float v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;
  bool v18;

  v1 = G4_VCALL<int>(a1, 428);
  v2 = a1[169];
  if ( (v2 != 9
     && v2 != 357
     && v2 != 112
     && v2 != 119
     && v2 != 120
     && v2 != 121
     && v2 != 243
     && v2 != 244
     && v2 != 248
     && v2 != 247
     && v2 != 122
     || *((uint8_t *)a1 + 654) != 0)
    && v1 != 0
    && (*((uint8_t *)a1 + 698) != 0 || a1[176] == -2 || a1[180] != 79)
    && (*((uint8_t *)a1 + 654) != 0 || v2 != 392 && v2 != 393) )
  {
    if ( G4_VCALL<uint8_t>(a1, 568) != 0
      || *((uint8_t *)a1 + 1968) != 0
      || sub_5B1B10(v1)
      || sub_5B1900(v1) > 0
      || (uint8_t)sub_8ED5F0(a1[283], v1) == 0
      || (uint8_t)sub_5B3190(v1) == 0 )
    {
      if ( a1[42] == 22 || *((uint8_t *)a1 + 698) != 0 || a1[176] == -2 || a1[180] != 5 )
      {
        v3 = false;
        if ( (uint8_t)sub_5EC9B0(a1) != 0 )
          v3 = (uint8_t)sub_8707F0(a1[460]) != 0;
        if ( (uint8_t)sub_5EC9B0(a1) != 0
          && ((v13 = G4_VCALL<int>(a1, 456), (uint8_t)sub_8707F0(v13) != 0)
           || *(uint8_t *)(G4_VCALL<int>(a1, 456) + 1132) == 0) )
        {
          v4 = *(uint32_t *)(G4_VCALL<int>(a1, 456) + 1048);
        }
        else
        {
          v4 = a1[283];
        }
        if ( !sub_8ED2E0(v4) || v3 )
        {
          *((uint8_t *)a1 + 3404) = 1;
          v17 = sub_5B18B0(v1);
          v5 = sub_987280(a1);
          v6 = sub_8EDC30(v5, v17);
          v7 = true;
          if ( v6 == 0 )
            v7 = sub_5B1B10(v1) || sub_5B1900(v1) > 0;
          v18 = v7;
          v8 = G4_VCALL<int>(a1, 568);
          if ( sub_5B23D0(v1, *((float *)a1 + 628), v8 ^ 1) && v18 )
          {
            if ( v3 )
            {
              G4_VCALL<void>(v1, 364, a1);
            }
            else
            {
              v9 = sub_982190((int)(uintptr_t)(a1));
              v10 = v9;
              if ( v9 >= 0 )
              {
                v11 = sub_A04BF0();
                if ( (int)sub_C01FB0(v11, a1 + 116, v10) > 0 )
                {
                  v12 = 0.0;
                  if ( *((uint8_t *)a1 + 1968) == 0 )
                  {
                    v12 = 125.0;
                    if ( *((uint8_t *)a1 + 2357) != 0 )
                      v12 = 0.0;
                  }
                  sub_9D6E60((int)(uintptr_t)(a1), 2, v10, 1065353216, v12);
                }
              }
              if ( *((uint8_t *)a1 + 2357) == 0 )
              {
                v15 = sub_982050((int)(uintptr_t)(a1));
                if ( v15 >= 0 )
                {
                  v16 = sub_A04BF0();
                  if ( (int)sub_C01FB0(v16, a1 + 116, v15) > 0 )
                    sub_96D2A0((int)(uintptr_t)(a1), v15, 0);
                }
              }
            }
            *((uint8_t *)a1 + 968) = 0;
          }
          else
          {
            *((uint8_t *)a1 + 968) = 1;
            if ( !v18 )
            {
              v14 = G4_VCALL<int>(a1, 428);
              sub_5C3D50(v14, (int)(uintptr_t)(a1), 1);
            }
          }
          a1[607] = dword_20DDD80;
          if ( G4_VCALL<int>(a1, 116, 16) == 0 )
            a1[555] = a1[607];
          G4_VCALL<void>(a1, 520);
        }
      }
    }
    else
    {
      sub_982450(a1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9D7390  (binary VA: 0x9d7390)
// Original: sub_9D7390
// ----------------------------------------------------------------------------
int sub_9D7390(uint32_t *a1)
{
  int result;

  sub_9D6F00(a1);
  result = dword_20DDD80;
  a1[606] = dword_20DDD80;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D73D0  (binary VA: 0x9d73d0)
// Original: sub_9D73D0
// ----------------------------------------------------------------------------
int sub_9D73D0(uint32_t *a1, uint8_t a2)
{
  int result;
  int v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  G4_VCALL<void>(a1, 60, 1);
  G4_VCALL<void>(a1, 40, 2, 1);
  sub_C15940(a1);
  if ( a2 != 0 )
    return G4_VCALL<int>(a1, 64, a2);
  sub_9D4450((int)(uintptr_t)(a1), 156, 1065353216, 0, 0, 0);
  result = G4_VCALL<int>(a1, 168);
  v3 = result;
  if ( result != 0 )
  {
    v4 = (uint32_t *)G4_VCALL<int>(result, 180);
    a1[232] = *v4;
    a1[233] = v4[1];
    a1[234] = v4[2];
    glitch::collada::CAnimationGraph::getAnimatorNode(
      (glitch::collada::CAnimationGraph::Self *)&v6, *(uint32_t *)(a1[150] + 100), *(int *)((char *)&(*(uint32_t *)(a1[150] + 100)) - 100 + 0x34));
    v5 = v6;
    if ( v6 != nullptr )
      sub_5459C0((uint32_t *)((char *)v6 + *(uint32_t *)(*v6 - 12)));
    return G4_VCALL<int>(v5, 16, v3, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D7500  (binary VA: 0x9d7500)
// Original: sub_9D7500
// ----------------------------------------------------------------------------
int sub_9D7500(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v1;
  int result;

  v1 = sub_C170A0(a1);
  sub_C1BBF0((const void *)(uintptr_t)(a1));
  sub_982E60(a1, 0, 0);
  result = v1;
  *(uint8_t *)(a1 + 3377) = 1;
  *(uint32_t *)(a1 + 4252) = 0;
  if ( (uint8_t)v1 == 0 )
  {
    G4_VCALL<void>(a1, 64);
    return sub_9D4450(a1, 156, 1065353216, 0, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D75B0  (binary VA: 0x9d75b0)
// Original: sub_9D75B0
// ----------------------------------------------------------------------------
int sub_9D75B0(void *a1)
{
  return sub_9D4450(a1, 119, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D75F0  (binary VA: 0x9d75f0)
// Original: sub_9D75F0
// ----------------------------------------------------------------------------
int sub_9D75F0(void *a1)
{
  return sub_9D4450(a1, 118, 1065353216, 125, 0, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_9D7810  (binary VA: 0x9d7810)
// Original: sub_9D7810
// ----------------------------------------------------------------------------
int sub_9D7810(int a1)
{
  int result;

  result = sub_5EC9B0((uint32_t *)a1);
  if ( (uint8_t)result == 0 )
  {
    result = *(uint32_t *)(a1 + 1876);
    if ( *(int *)(a1 + 1872) >= 0
      && (result & 1) == 0
      && (result & 4) == 0
      && (result & 8) == 0
      && *(uint8_t *)(a1 + 1968) == 0
      && *(uint32_t *)(a1 + 676) != 156 )
    {
      if ( *(uint8_t *)(a1 + 3195) != 0 )
        result = sub_9D4450(a1, 82, 1065353216, 125, 0, 0);
      else
        result = sub_9D4450(a1, 156, 1065353216, 125, 0, 0);
    }
  }
  *(uint8_t *)(a1 + 3195) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9D78D0  (binary VA: 0x9d78d0)
// Original: sub_9D78D0
// ----------------------------------------------------------------------------
int sub_9D78D0(int a1, uint32_t *a2, float a3, float a4, uint8_t a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint8_t *v14;
  long double v15; // fst7
  int v16;
  char v17; // si
  char v18;
  int v19;
  int v20;
  int v21;
  int v22;
  char v23;
  int v24;
  int v25;
  int v26;
  uint32_t *v28;
  int v29;
  bool v30;
  unsigned int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  char v36;
  int v37;
  char v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  char v44;
  int v45;
  int v46;
  bool v47;
  int v48;
  int v49;
  char v50;
  int v51;
  int v52;
  int v53;
  int v54;
  void (*v55)(int, uint32_t *, g4_int128_t *, int);
  int v56; // xmm1_4
  int v57; // xmm3_4
  int v58;
  void (*v59)(int, uint32_t *, int, int);
  int v60; // xmm1_4
  int v61; // xmm3_4
  char v62;
  int v63;
  int v64;
  int v65;
  void (*v66)(int, int);
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  void (*v72)(int, uint32_t);
  int v73;
  uint32_t *v74;
  int v75;
  void (*v76)(uint32_t, uint8_t *, uint32_t *, int);
  int v77;
  int v78;
  int v79;
  int v80;
  float v81; // xmm0_4
  int v82;
  uint32_t *v83;
  int v84;
  int v85;
  int v86;
  uint32_t *v87;
  long double v88; // fst7
  char v89;
  int v90;
  float v91; // xmm2_4
  float v92; // xmm2_4
  __m128i v93;
  float v94; // xmm1_4
  float v95; // xmm3_4
  int v96;
  int v97;
  uint32_t *v98;
  long double v99; // fst6
  char v101; // c2
  int v102;
  int v103;
  int v104;
  void (*v105)(int, uint32_t);
  int v106;
  uint32_t *v107;
  float v108; // xmm0_4
  void (*v109)(int, uint32_t *, int, int);
  char v110;
  int v111;
  char v112;
  int v113;
  int v114;
  int v115;
  int v116;
  void (*v117)(int, int);
  int v118;
  int v119;
  int v120;
  char v121;
  int v122;
  char v123;
  int v124;
  int v125;
  uint32_t *v126;
  int v127;
  uint32_t *v128;
  int v129;
  int v130;
  int v131;
  int v132;
  int v133;
  uint32_t *v134;
  int v135;
  int v136;
  int v137;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  float v145;
  float v146;
  float v147;
  int v148;
  float v149;
  float v150;
  char v151;
  bool v152;
  float v153;
  float v154;
  float v155;
  bool v156;
  int v157;
  float v158;
  float v159;
  float v160;
  float v161;
  float v163;
  float v165;
  alignas(4) uint8_t v167[4];
  struct alignas(4) {
    float v168;
    float v169;
    float v170;
  } s_v168;
  struct alignas(4) {
    int v171;
    int v172;
    int v173;
  } s_v171;
  struct alignas(4) {
    float v174;
    float v175;
    float v176;
  } s_v174;
  uint32_t v177[3];
  uint32_t v178[3];
  uint32_t v179[3];
  uint32_t v180[3];
  uint32_t v181[3];
  uint32_t v182[6];
  uint32_t v183[3];
  uint32_t v184[4];
  alignas(16) g4_int128_t v185[2];
  alignas(4) uint8_t v186[72];

  v5 = a5;
  if ( *(uint8_t *)(a1 + 2336) != 0 )
    a3 = 1.0;
  v6 = 0;
  if ( (uint8_t)sub_5EC9B0(a1) != 0 )
    return v6;
  v8 = *(uint32_t *)(a1 + 1876);
  if ( *(int *)(a1 + 1872) < 0 )
    return v6;
  if ( (v8 & 1) != 0 )
    return v6;
  if ( (v8 & 4) != 0 )
    return v6;
  if ( *(uint32_t *)(a1 + 3668) == 1 )
  {
    v28 = *(uint32_t **)(a1 + 1836);
    if ( v28 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v28 + *(uint32_t *)(*v28 - 12)) + 56))((int)(uintptr_t)(v28) + *(uint32_t *)(*v28 - 12)) != 0 )
    {
      return v6;
    }
  }
  v6 = 0;
  if ( *(uint8_t *)(a1 + 3751) != 0 )
    return v6;
  v9 = *(uint32_t *)(a1 + 3804);
  if ( v9 == 13 || v9 == 12 || *(uint8_t *)(a1 + 1968) != 0 || *(uint32_t *)(a1 + 2180) == 2 )
    return v6;
  v10 = *(uint32_t *)(a1 + 676);
  if ( v10 == 9
    || v10 == 357
    || v10 == 112
    || v10 == 119
    || v10 == 120
    || v10 == 121
    || v10 == 243
    || v10 == 244
    || v10 == 248
    || v10 == 247
    || v10 == 122
    || v10 == 172 )
  {
    v6 = 1;
    if ( *(uint8_t *)(a1 + 654) == 0 )
      return v6;
  }
  v6 = 1;
  if ( *(uint32_t *)(a1 + 3224) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3202) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3201) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3750) != 0 )
    return v6;
  if ( *(uint8_t *)(a1 + 3752) != 0 )
    return v6;
  v6 = 0;
  if ( *(uint8_t *)(a1 + 3793) == 0 )
    return v6;
  if ( (uint8_t)v5 == 0 && a1 != sub_8F0680(v7) )
  {
    v6 = v5;
    if ( (uint8_t)sub_988110(a1) != 0 )
      return v6;
  }
  v151 = *(int *)(a1 + 2888) > 20 ? *(uint8_t *)(a1 + 2864) ^ 1 : 1;
  if ( (uint8_t)v5 == 0 )
  {
    v6 = 1;
    v11 = *(uint32_t *)(a1 + 4252);
    if ( (v11 & 0x400) != 0
      || (v11 & 0x1000) != 0
      || *(uint8_t *)(a1 + 1102) != 0
      || *(uint8_t *)(a1 + 1916) != 0
      || *(uint8_t *)(a1 + 1917) != 0 )
    {
      return v6;
    }
  }
  sub_987640(a1);
  s_v168.v168 = 0.0;
  s_v168.v169 = 0.0;
  s_v168.v170 = 0.0;
  s_v174.v174 = 0.0;
  s_v174.v175 = 0.0;
  s_v174.v176 = 0.0;
  v12 = G4_VCALL<int>(a1, 168);
  v13 = G4_VCALL<int>(v12, 72);
  sub_A041C0(v184, v13);
  v182[3] = 0;
  v182[4] = -1082130432;
  v182[5] = 0;
  sub_654730(v183, v184, &v182[3]);
  s_v168.v168 = *(float *)v183;
  s_v168.v169 = *(float *)&v183[1];
  s_v168.v170 = 0.0;
  sub_5ED3D0(&s_v168.v168);
  v181[0] = 0;
  v181[1] = -1082130432;
  v181[2] = 0;
  sub_654730(v182, a2, v181);
  s_v174.v174 = *(float *)v182;
  s_v174.v175 = *(float *)&v182[1];
  s_v174.v176 = 0.0;
  sub_5ED3D0(&s_v174.v174);
  v14 = sub_520290(a1 + 496);
  uint32_t *v14_mat = (uint32_t *)(uintptr_t)G4_VCALL<int>(v14, 72);
  sub_969B00((uint32_t *)v186, v14_mat);
  sub_969080((float *)v186);
  s_v171.v171 = 0;
  s_v171.v172 = 0;
  s_v171.v173 = 0;
  sub_A0A330(v186, &s_v171.v171, &s_v174.v174);
  sub_5ED3D0(&s_v171.v171);
  v146 = s_v174.v175;
  v145 = s_v174.v176;
  v147 = s_v174.v174;
  v155 = acosf(fminf(fmaxf((float)((float)(s_v168.v169 * s_v174.v175) + (float)(s_v168.v168 * s_v174.v174)) + (float)(s_v168.v170 * s_v174.v176), -1.0), 1.0));
  v15 = acosf(
          fminf(
            fmaxf(
              (float)((float)(v146 * *(float *)(a1 + 3484)) + (float)(v147 * *(float *)(a1 + 3480)))
            + (float)(v145 * *(float *)(a1 + 3488)),
              -1.0),
            1.0));
  v16 = a1;
  v149 = v15;
  if ( *(uint32_t *)(a1 + 168) == 22 )
  {
    v16 = a1;
  }
  else
  {
    *(uint32_t *)(a1 + 1044) = 0;
    *(uint32_t *)(a1 + 1040) = 0;
    *(uint32_t *)(a1 + 1036) = 0;
    *(uint32_t *)(a1 + 1048) = 0;
    *(uint32_t *)(a1 + 1052) = 0;
  }
  v17 = *(uint8_t *)(v16 + 2336);
  v152 = a3 > *(float *)(dword_20D9EF0 + 104 * *(uint32_t *)(v16 + 1896) + 100)
      && *(float *)(a1 + 1036) <= 0.0
      && (uint8_t)sub_988110(a1) == 0;
  v156 = false;
  v18 = *(uint8_t *)(a1 + 2864);
  if ( v18 != 0 )
  {
    if ( *(uint8_t *)(a1 + 1103) == 0 )
    {
      v31 = *(uint32_t *)(a1 + 2884);
      if ( v31 <= 1 || v31 == 6 || v31 == 2 || v31 == 7 )
        v156 = v155 > (float)(a4 * 0.5);
    }
  }
  else if ( *(uint8_t *)(a1 + 2356) == 0 )
  {
    v19 = *(uint32_t *)(a1 + 2884);
    if ( v19 == 4 || v19 == 9 )
    {
      v156 = false;
    }
    else if ( v19 != 8 )
    {
      v156 = v19 != 3;
    }
  }
  v20 = a1;
  v150 = 0.0;
  if ( *(uint32_t *)(a1 + 2884) == 0 )
  {
    if ( v18 == 0 )
      goto LABEL_54;
    v150 = sub_97C9F0(*(uint32_t *)(a1 + 600), 8);
    v20 = a1;
  }
  if ( *(uint8_t *)(v20 + 2864) != 0 && *(uint8_t *)(v20 + 2336) == 0 )
  {
    v29 = *(uint32_t *)(v20 + 2884);
    if ( (v29 == 2 || v29 == 0 || v29 == -1) && v150 > 0.35f )
    {
      v30 = v156;
      if ( a3 > 0.0 )
        v30 = false;
      v156 = v30;
    }
  }
LABEL_54:
  if ( G4_VCALL<int>(a1, 428) != 0
    && (v21 = G4_VCALL<int>(a1, 428), (uint8_t)sub_5B1A50(v21) != 0)
    && *(uint8_t *)(a1 + 1103) != 0 )
  {
    v150 = 1.0;
  }
  else if ( v156 )
  {
LABEL_57:
    v22 = a1;
    v23 = v17 ^ 1;
    goto LABEL_58;
  }
  v156 = false;
  if ( *(uint8_t *)(a1 + 2336) == 0 )
    goto LABEL_57;
  if ( *(uint8_t *)(a1 + 2864) != 0 )
  {
    v32 = *(uint32_t *)(a1 + 2884);
    if ( v32 != 9 && v32 != 4 )
      goto LABEL_57;
  }
  v33 = *(uint32_t *)(a1 + 676);
  if ( v33 == 243 || v33 == 244 || v33 == 248 || v33 == 247 )
  {
    v156 = false;
    goto LABEL_57;
  }
  if ( *(uint8_t *)(a1 + 1951) != 0 )
  {
    *(uint8_t *)(a1 + 2356) = 0;
    *(uint32_t *)(a1 + 2424) = 0;
    *(uint8_t *)(a1 + 2881) = 0;
  }
  sub_987540(a1, 0);
  sub_987580(a1, 0);
  if ( (float)(a4 * 0.5) <= v155 )
  {
    v156 = false;
    v23 = 1;
    v22 = a1;
  }
  else
  {
    v22 = a1;
    v156 = false;
    v23 = 1;
    *(uint8_t *)(a1 + 2864) = 0;
  }
LABEL_58:
  if ( *(uint32_t *)(v22 + 2884) == -1 )
  {
    *(uint32_t *)(a1 + 3680) = 0;
    if ( (uint8_t)v5 != 0 )
      goto LABEL_109;
  }
  else
  {
    if ( (uint8_t)v5 != 0 )
    {
      *(uint32_t *)(a1 + 3680) = 0;
      goto LABEL_109;
    }
    if ( a4 > v155 && !v152 )
    {
      v24 = v22;
      v25 = *(uint32_t *)(v22 + 1872);
      if ( (v25 & 0x80000) == 0 && (v25 & 0x100000) == 0 && *(uint8_t *)(v24 + 2336) == 0 )
      {
        v26 = *(uint32_t *)(v24 + 3680);
        *(uint32_t *)(a1 + 3680) = v26 - 1;
        if ( v26 > 0 )
        {
          if ( *(uint8_t *)(a1 + 2864) != 0 )
            return 1;
LABEL_198:
          v6 = 1;
          sub_987730(a1);
          return v6;
        }
      }
    }
    *(uint32_t *)(a1 + 3680) = 0;
  }
  if ( v23 != 0 && (uint8_t)sub_987EE0(a1) == 0 && (uint8_t)sub_988110(a1) == 0 )
  {
    if ( *(uint8_t *)(a1 + 2864) != 0 && *(uint8_t *)(a1 + 2356) == 0 )
      goto LABEL_124;
    v84 = *(uint32_t *)(a1 + 1872);
    if ( ((v84 & 0x100000) != 0 || (v84 & 0x80000) != 0 || *(uint8_t *)(a1 + 2336) != 0)
      && !v156
      && (*(uint8_t *)(a1 + 2404) != 0 || fabs(v155) <= 2.7925267f) )
    {
      if ( *(uint32_t *)(a1 + 168) == 22 )
        a3 = fmaxf(a3, *(float *)(a1 + 2344));
      v85 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v159 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v85 + 68))(v85) + 4);
      v86 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v87 = (uint32_t *)G4_VCALL<int>(v86, 68);
      v88 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v87 + 48))(*v87);
      v142 = v88;
      v160 = v159 - v142;
      sub_9879B0(a1, 0);
      v89 = sub_987EE0(a1);
      v90 = 9;
      if ( v89 == 0 )
        v90 = (uint8_t)sub_988110(a1) == 0 ? 4 : 9;
      v91 = *(float *)(a1 + 3676);
      v185[0] = xmmword_1C7C230;
      v92 = fabs(v91);
      v47 = *(uint8_t *)(a1 + 2336) == 0;
      *(uint32_t *)(a1 + 2884) = v90;
      *(uint8_t *)(a1 + 2356) = 0;
      if ( v47 )
      {
g4_m128_raw(v93) = 0x42C80000u;
        v94 = 150.0;
      }
      else
      {
g4_m128_raw(v93) = 0x42FA0000u;
        v94 = 300.0;
      }
      v95 = 1.5707964f;
      if ( v92 < 1.5707964f )
      {
        *(float *)&v96 = COERCE_FLOAT(_mm_cvtsi128_si32(v93));
        *(float *)g4_m128_ptr<int32_t>(v93) = v94;
        v95 = 0.0;
        v94 = *(float *)&v96;
      }
      sub_A04410(
        v185,
        COERCE_FLOAT(v184[0]),
        COERCE_FLOAT(v184[1]),
        COERCE_FLOAT(v184[2]),
        COERCE_FLOAT(v184[3]),
        COERCE_FLOAT(a2[0]),
        COERCE_FLOAT(a2[1]),
        COERCE_FLOAT(a2[2]),
        COERCE_FLOAT(a2[3]),
        fminf(
          fmaxf(
            *(float *)(a1 + 312)
          / (float)((float)((float)(fminf(fmaxf((float)(v92 - v95) * 0.63661975f, 0.0), 1.0)
                                  * (float)(v94 - *(float *)g4_m128_ptr<int32_t>(v93)))
                          + *(float *)g4_m128_ptr<int32_t>(v93))
                  * 0.001f),
            0.0),
          1.0));
      sub_C17B30(a1, v185);
      if ( *(uint8_t *)(a1 + 2404) == 0 )
        v88 = sub_9DA760(a1, COERCE_FLOAT(LODWORD(a3)), 1);
      *(float *)(a1 + 2344) = a3;
      *(uint32_t *)(a1 + 4168) = 0;
      *(uint32_t *)(a1 + 4172) = -1082130432;
      *(uint32_t *)(a1 + 4176) = 0;
      *(uint32_t *)(a1 + 4180) = 0;
      *(uint32_t *)(a1 + 4184) = -1082130432;
      *(uint32_t *)(a1 + 4188) = 0;
      *(uint32_t *)(a1 + 4192) = 0;
      *(uint32_t *)(a1 + 4196) = -1082130432;
      *(uint32_t *)(a1 + 4200) = 0;
      *(uint32_t *)(a1 + 4216) = 0;
      *(uint32_t *)(a1 + 4220) = 0;
      *(uint32_t *)(a1 + 4204) = 0;
      *(uint32_t *)(a1 + 4208) = 0;
      *(uint32_t *)(a1 + 4212) = 0;
      *(float *)(a1 + 3480) = s_v174.v174;
      *(float *)(a1 + 3484) = s_v174.v175;
      *(float *)(a1 + 3488) = s_v174.v176;
      *(uint32_t *)(a1 + 3448) = *a2;
      *(uint32_t *)(a1 + 3452) = a2[1];
      *(uint32_t *)(a1 + 3456) = a2[2];
      *(uint32_t *)(a1 + 3460) = a2[3];
      v97 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v98 = (uint32_t *)G4_VCALL<int>(v97, 68);
      v88 = G4_VCALL<long double>(*v98, 56);
      v99 = v160;
      v99 = fmod(v99, v88);
      v102 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v103 = G4_VCALL<int>(v102, 68);
      v104 = *(uint32_t *)v103;
      v105 = *(void (**)(int, uint32_t))(**(uint32_t **)v103 + 16);
      v106 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
      v107 = (uint32_t *)G4_VCALL<int>(v106, 68);
      v108 = v99;
      v143 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v107 + 48))(*v107);
      v137 = v104;
      v6 = 1;
      v105(v137, COERCE_INT((float)(v108 + v143)));
      v78 = a1;
      if ( *(uint8_t *)(a1 + 2864) == 0 )
        goto LABEL_188;
      return v6;
    }
  }
LABEL_109:
  if ( *(uint8_t *)(a1 + 2864) != 0 )
  {
LABEL_124:
    v153 = 0.0;
    v36 = *(uint8_t *)(a1 + 2864);
    goto LABEL_117;
  }
  v34 = *(uint32_t *)(a1 + 1872);
  if ( (v34 & 0x80000) == 0 && (v34 & 0x100000) == 0 )
  {
    v153 = 0.0;
    if ( *(uint8_t *)(a1 + 2336) == 0 )
      goto LABEL_115;
  }
  v35 = *(uint32_t *)(a1 + 676);
  if ( v35 != 160 )
  {
    v153 = 0.0;
    if ( v35 != 162 )
      goto LABEL_115;
  }
  v80 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
  v81 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v80 + 68))(v80) + 4);
  v82 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 0));
  v83 = (uint32_t *)G4_VCALL<int>(v82, 68);
  v141 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v83 + 48))(*v83);
  v36 = *(uint8_t *)(a1 + 2864);
  v153 = v81 - v141;
  if ( v36 == 0 )
  {
LABEL_115:
    if ( *(uint8_t *)(a1 + 2356) == 0 )
      goto LABEL_129;
    v36 = 0;
  }
LABEL_117:
  v37 = a1;
  if ( *(uint8_t *)(a1 + 1103) == 0 )
  {
    if ( a3 == 0.0 )
    {
      v6 = 1;
      *(uint32_t *)(a1 + 2344) = 0;
      if ( v36 != 0 )
        return v6;
LABEL_120:
      sub_987730(v37);
      return v6;
    }
    v79 = *(uint32_t *)(a1 + 2884);
    if ( v79 != 0 )
    {
      if ( v79 == 1 && a3 > *(float *)(a1 + 2344) )
      {
        if ( v152 )
        {
          sub_9879B0(a1, 0);
          goto LABEL_129;
        }
        goto LABEL_192;
      }
      if ( a3 >= *(float *)(a1 + 2344) )
      {
LABEL_192:
        if ( v149 > 1.5707964f || (*(uint8_t *)(a1 + 1874) & 8) != 0 && v152 )
        {
          sub_9879B0(a1, 0);
          v38 = sub_987EE0(a1);
          v39 = 5;
          if ( v38 == 0 )
            v39 = (uint8_t)sub_988110(a1) != 0 ? 5 : 0;
          *(uint32_t *)(a1 + 2884) = v39;
        }
        else if ( *(uint8_t *)(a1 + 2356) == 0 && (uint8_t)sub_987EE0(a1) == 0 && (uint8_t)v5 == 0 )
        {
          *(float *)(a1 + 2344) = a3;
          if ( *(uint8_t *)(a1 + 2864) != 0 )
            return 1;
          goto LABEL_198;
        }
        goto LABEL_129;
      }
      v37 = a1;
      if ( *(uint8_t *)(a1 + 2356) == 0 && (uint8_t)v5 == 0 )
      {
        v6 = 1;
        if ( v36 != 0 )
          return v6;
        goto LABEL_120;
      }
    }
  }
LABEL_129:
  sub_987EE0(a1);
  v40 = s_v171.v171;
  *(uint32_t *)(a1 + 4168) = s_v171.v171;
  v41 = s_v171.v172;
  *(uint32_t *)(a1 + 4172) = s_v171.v172;
  *(uint32_t *)(a1 + 4184) = v41;
  *(uint32_t *)(a1 + 4196) = v41;
  v42 = s_v171.v173;
  *(uint32_t *)(a1 + 4180) = v40;
  *(uint32_t *)(a1 + 4192) = v40;
  *(uint32_t *)(a1 + 4176) = v42;
  *(uint32_t *)(a1 + 4188) = v42;
  *(uint32_t *)(a1 + 4200) = v42;
  *(uint32_t *)(a1 + 4216) = 0;
  *(uint32_t *)(a1 + 4220) = 0;
  *(uint32_t *)(a1 + 4204) = 0;
  *(uint32_t *)(a1 + 4208) = 0;
  *(uint32_t *)(a1 + 4212) = 0;
  v43 = *(uint32_t *)(a1 + 2884);
  v44 = sub_987EE0(a1);
  v45 = 5;
  if ( v44 == 0 )
    v45 = (uint8_t)sub_988110(a1) != 0 ? 5 : 0;
  v46 = 254;
  *(uint32_t *)(a1 + 2884) = v45;
  if ( (uint8_t)sub_987EE0(a1) == 0 )
    v46 = (uint8_t)sub_988110(a1) == 0 ? 249 : 254;
  v47 = v43 == *(uint32_t *)(a1 + 2884);
  *(uint8_t *)(a1 + 2340) = 0;
  if ( !v47 && v151 != 0 )
  {
    v148 = sub_981910(a1);
    v48 = G4_VCALL<int>(a1, 428);
    sub_98C880(a1, v48, v148);
  }
  if ( a3 <= 0.0 )
  {
    if ( (uint8_t)sub_987EE0(a1) != 0 )
    {
      *(uint8_t *)(a1 + 2338) = 0;
      *(uint8_t *)(a1 + 2337) = 0;
    }
    if ( a4 > v155 )
    {
      if ( v43 == *(uint32_t *)(a1 + 2884) )
      {
        v124 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v165 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v124 + 68))(v124) + 4);
        v125 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v126 = (uint32_t *)G4_VCALL<int>(v125, 68);
        v163 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v126 + 48))(*v126);
        v127 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
        v128 = (uint32_t *)G4_VCALL<int>(v127, 68);
        v161 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v128 + 56))(*v128);
        if ( *(uint32_t *)(a1 + 2884) == 5 )
        {
          if ( *(uint32_t *)(a1 + 676) != 254 )
          {
            sub_9D4450(a1, 254, 1065353216, 125, 0, 0);
            v129 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v129 + 40, 0, 1065353216);
            v130 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v130 + 40, 1, 0);
            v131 = (int)(uintptr_t)(sub_97C4D0(*(uint32_t *)(a1 + 600), 3));
            sub_A04A90(v131 + 40, 2, 0);
          }
          if ( ((float)((float)(v165 - v163) / v161) >= 0.85f || *(uint8_t *)(a1 + 654) != 0) && *(uint8_t *)(a1 + 838) == 0 )
            *(uint8_t *)(a1 + 2881) = 1;
        }
        goto LABEL_187;
      }
      goto LABEL_150;
    }
    goto LABEL_149;
  }
  if ( v156 )
  {
    if ( *(uint8_t *)(a1 + 2336) != 0 )
    {
LABEL_234:
      if ( !v152 )
      {
        v112 = sub_987EE0(a1);
        v113 = 6;
        if ( v112 != 0 )
          goto LABEL_249;
        goto LABEL_270;
      }
      v110 = sub_987EE0(a1);
      v111 = 7;
      if ( v110 == 0 )
        v111 = (uint8_t)sub_988110(a1) == 0 ? 2 : 7;
      v46 = 255;
      *(uint32_t *)(a1 + 2884) = v111;
      sub_987580(a1, 0);
      sub_987540(a1, 1);
      *(uint8_t *)(a1 + 2337) = 0;
      *(uint8_t *)(a1 + 2338) = 1;
      sub_987580(a1, 0);
      sub_987540(a1, 1);
      if ( (uint8_t)sub_987EE0(a1) == 0 )
        v46 = (uint8_t)sub_988110(a1) == 0 ? 250 : 255;
      goto LABEL_149;
    }
LABEL_239:
    if ( v150 <= 0.35f && (uint8_t)sub_987EE0(a1) == 0 )
    {
      sub_987580(a1, 1);
      sub_987540(a1, 0);
      goto LABEL_149;
    }
    goto LABEL_234;
  }
  v49 = *(uint32_t *)(a1 + 1872);
  if ( (v49 & 0x80000) != 0 && !v152 )
  {
LABEL_262:
    v120 = *(uint32_t *)(a1 + 676);
    if ( v120 != 249 && v120 != 254 )
    {
      v121 = sub_987EE0(a1);
      v122 = 8;
      if ( v121 == 0 )
        v122 = (uint8_t)sub_988110(a1) == 0 ? 3 : 8;
      *(uint32_t *)(a1 + 2884) = v122;
      sub_987580(a1, 1);
      sub_987540(a1, 0);
      v47 = v43 == *(uint32_t *)(a1 + 2884);
      *(uint8_t *)(a1 + 2337) = 0;
      *(uint8_t *)(a1 + 2338) = 0;
      *(uint8_t *)(a1 + 2340) = 1;
      if ( v47 && ((uint8_t)sub_987EE0(a1) != 0 || (uint8_t)sub_988110(a1) != 0) && v155 < 0.3926991f )
        sub_9879B0(a1, 1);
      v46 = 257;
      sub_987540(a1, 0);
      sub_987580(a1, 1);
      if ( (uint8_t)sub_987EE0(a1) == 0 )
        v46 = (uint8_t)sub_988110(a1) == 0 ? 252 : 257;
      goto LABEL_149;
    }
    v123 = sub_987EE0(a1);
    v113 = 6;
    if ( v123 == 0 )
LABEL_270:
      v113 = (uint8_t)sub_988110(a1) == 0 ? 1 : 6;
LABEL_249:
    v46 = 256;
    *(uint32_t *)(a1 + 2884) = v113;
    sub_987580(a1, 1);
    sub_987540(a1, 0);
    *(uint8_t *)(a1 + 2337) = 0;
    *(uint8_t *)(a1 + 2338) = 0;
    sub_987540(a1, 0);
    sub_987580(a1, 1);
    if ( (uint8_t)sub_987EE0(a1) == 0 )
      v46 = (uint8_t)sub_988110(a1) == 0 ? 251 : 256;
    goto LABEL_149;
  }
  if ( (v49 & 0x100000) == 0 && *(uint8_t *)(a1 + 2336) == 0 && *(uint8_t *)(a1 + 2337) == 0 && *(uint8_t *)(a1 + 2338) == 0 )
    goto LABEL_239;
  if ( (*(uint32_t *)(a1 + 1872) & 0x80000) != 0 && !v152 )
    goto LABEL_262;
  v50 = sub_987EE0(a1);
  v51 = 9;
  if ( v50 == 0 )
    v51 = (uint8_t)sub_988110(a1) == 0 ? 4 : 9;
  *(uint32_t *)(a1 + 2884) = v51;
  sub_987580(a1, 0);
  sub_987540(a1, 1);
  v47 = v43 == *(uint32_t *)(a1 + 2884);
  *(uint8_t *)(a1 + 2337) = 0;
  *(uint8_t *)(a1 + 2338) = 1;
  *(uint8_t *)(a1 + 2340) = 1;
  if ( v47 && ((uint8_t)sub_987EE0(a1) != 0 || (uint8_t)sub_988110(a1) != 0) && v155 < 0.3926991f )
    sub_9879B0(a1, 1);
  v46 = 258;
  sub_987580(a1, 0);
  sub_987540(a1, 1);
  if ( (uint8_t)sub_987EE0(a1) == 0 )
    v46 = (uint8_t)sub_988110(a1) == 0 ? 253 : 258;
LABEL_149:
  if ( v43 != *(uint32_t *)(a1 + 2884) )
LABEL_150:
    sub_9879B0(a1, 0);
  if ( (uint8_t)sub_987EE0(a1) != 0 )
  {
    *(float *)(a1 + 3492) = s_v168.v168;
    *(float *)(a1 + 3496) = s_v168.v169;
    *(float *)(a1 + 3500) = s_v168.v170;
  }
  if ( *(int *)(a1 + 2884) >= 0 && sub_8F6840(*(uint32_t *)(a1 + 604), a1, *(uint32_t *)(a1 + 2884)) != 0 )
  {
    v52 = a1;
    if ( *(uint8_t *)(a1 + 1103) != 0 )
    {
      v52 = a1;
      if ( *(uint8_t *)(a1 + 2864) != 0 )
      {
        if ( v43 > 9 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          goto LABEL_159;
        }
        if ( v43 <= 4 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          goto LABEL_159;
        }
        v52 = a1;
        if ( *(int *)(a1 + 2888) > 0 )
        {
          v53 = *(uint32_t *)(a1 + 2884);
          if ( v53 <= 4 || v53 > 9 )
          {
LABEL_159:
            v54 = sub_8F6840(*(uint32_t *)(a1 + 604), a1, v53);
            v47 = *(uint8_t *)(a1 + 2864) == 0;
            *(uint32_t *)(a1 + 4164) = v54;
            if ( v47 )
            {
              v157 = 1;
              if ( v54 != 0 )
              {
                v109 = *(void (**)(int, uint32_t *, int, int))(*(uint32_t *)v54 + 20);
                v178[0] = *(uint32_t *)(a1 + 4168);
                v178[1] = *(uint32_t *)(a1 + 4172);
                v178[2] = *(uint32_t *)(a1 + 4176);
                v109(v54, v178, a1 + 4108, a1 + 4224);
              }
            }
            else
            {
              v157 = 0;
              if ( v54 != 0 )
              {
                v55 = *(void (**)(int, uint32_t *, g4_int128_t *, int))(*(uint32_t *)v54 + 20);
                v56 = *(uint32_t *)(a1 + 4172);
                v57 = *(uint32_t *)(a1 + 4176);
                v180[0] = *(uint32_t *)(a1 + 4168);
                v180[1] = v56;
                v180[2] = v57;
                v55(v54, v180, v185, a1 + 4224);
                v58 = *(uint32_t *)(a1 + 4164);
                if ( v58 != 0 )
                {
                  v59 = *(void (**)(int, uint32_t *, int, int))(*(uint32_t *)v58 + 20);
                  v60 = *(uint32_t *)(a1 + 4172);
                  v61 = *(uint32_t *)(a1 + 4176);
                  v179[0] = *(uint32_t *)(a1 + 4168);
                  v179[1] = v60;
                  v179[2] = v61;
                  v59(v58, v179, a1 + 4108, a1 + 4224);
                }
              }
            }
            v158 = 0.0;
            v62 = *(uint8_t *)(a1 + 2336);
            if ( v62 != 0 )
              v158 = 1.0;
            if ( *(uint8_t *)(a1 + 2864) != 0 )
            {
              sub_97C840(*(uint32_t **)(a1 + 600), *(uint8_t *)(a1 + 2340), 125, (uint8_t)(v157));
              v114 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
              v115 = G4_VCALL<int>(v114, 68);
              v116 = *(uint32_t *)v115;
              v117 = *(void (**)(int, int))(**(uint32_t **)v115 + 80);
              v118 = *(uint32_t *)(a1 + 2884);
              if ( (float)((float)v118 + v158) < 0.0 )
                v119 = 1065353216;
              else
                v119 = *(uint32_t *)(dword_20D9150 + 12 * v118 + 8);
              v117(v116, v119);
            }
            else
            {
              if ( v62 != 0 )
                v46 = 109;
              sub_9D4450(a1, v46, 1065353216, 125, 0, 0);
              sub_97C840(*(uint32_t **)(a1 + 600), *(uint8_t *)(a1 + 2340), 125, 1);
              v63 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
              v64 = G4_VCALL<int>(v63, 68);
              v65 = *(uint32_t *)v64;
              v66 = *(void (**)(int, int))(**(uint32_t **)v64 + 80);
              v67 = *(uint32_t *)(a1 + 2884);
              if ( (float)((float)v67 + v158) < 0.0 )
                v68 = 1065353216;
              else
                v68 = *(uint32_t *)(dword_20D9150 + 12 * v67 + 8);
              v66(v65, v68);
              if ( v150 > 0.0 )
              {
                v69 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
                v70 = G4_VCALL<int>(v69, 68);
                v71 = *(uint32_t *)v70;
                v72 = *(void (**)(int, uint32_t))(**(uint32_t **)v70 + 16);
                v73 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
                v74 = (uint32_t *)G4_VCALL<int>(v73, 68);
                v139 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v74 + 48))(*v74);
                v72(v71, COERCE_INT((float)(v139 + 0.25)));
              }
              *(float *)(a1 + 2352) = v153;
              *(uint32_t *)(a1 + 2348) = 0;
            }
            v75 = *(uint32_t *)(a1 + 4164);
            if ( v75 != 0 )
            {
              v76 = *(void (**)(uint32_t, uint8_t *, uint32_t *, int))(*(uint32_t *)v75 + 24);
              v177[0] = *(uint32_t *)(a1 + 4168);
              v177[1] = *(uint32_t *)(a1 + 4172);
              v177[2] = *(uint32_t *)(a1 + 4176);
              sub_97C450((uint32_t *)(v167), (int)(uintptr_t)((int)(uintptr_t)(*(uint32_t *)(((int)(uintptr_t)a1) + 600))), 8);
              v76(*(uint32_t *)(a1 + 4164), v167, v177, a1 + 4224);
              sub_96C170((uint32_t **)(uintptr_t)(v167));
            }
            if ( v151 != 0 )
            {
              v135 = sub_981910(a1);
              v136 = G4_VCALL<int>(a1, 428);
              sub_98C880(a1, v136, v135);
            }
            sub_9879B0(a1, 1);
            if ( *(float *)(a1 + 1016) <= 0.0 )
            {
              *(uint32_t *)(a1 + 1024) = 1041865114;
              *(uint32_t *)(a1 + 1020) = 1041865114;
              *(uint32_t *)(a1 + 1016) = 1041865114;
              *(uint32_t *)(a1 + 1028) = 0;
              *(uint32_t *)(a1 + 1032) = 0;
            }
            *(float *)(a1 + 3480) = s_v174.v174;
            *(float *)(a1 + 3484) = s_v174.v175;
            *(float *)(a1 + 3488) = s_v174.v176;
            *(uint32_t *)(a1 + 3448) = *a2;
            *(uint32_t *)(a1 + 3452) = a2[1];
            *(uint32_t *)(a1 + 3456) = a2[2];
            *(uint32_t *)(a1 + 3460) = a2[3];
            *(uint8_t *)(a1 + 836) = 1;
            *(float *)(a1 + 2344) = a3;
            *(uint32_t *)(a1 + 3240) = 0;
            *(uint8_t *)(a1 + 2356) = 0;
            if ( (uint8_t)sub_987EE0(a1) == 0
              || *(uint32_t *)(a1 + 168) != 22 && (*(uint32_t *)(a1 + 2296) == 0 || *(uint8_t *)(a1 + 1089) == 0) )
            {
              goto LABEL_186;
            }
            v140 = acosf(
                     fminf(
                       fmaxf(
                         (float)((float)(s_v168.v169 * *(float *)(a1 + 3484)) + (float)(s_v168.v168 * *(float *)(a1 + 3480)))
                       + (float)(s_v168.v170 * *(float *)(a1 + 3488)),
                         -1.0),
                       1.0));
            if ( v140 > 1.5707964f )
            {
              v77 = *(uint32_t *)(a1 + 1872);
              if ( (v77 & 0x80000) != 0 )
              {
                sub_987600(a1, 1);
              }
              else
              {
                if ( (v77 & 0x100000) == 0 )
                {
LABEL_186:
                  sub_9875C0(a1, 0);
                  sub_987600(a1, 0);
                  goto LABEL_187;
                }
                sub_9875C0(a1, 1);
              }
            }
LABEL_187:
            v78 = a1;
            v6 = 1;
            if ( *(uint8_t *)(a1 + 2864) != 0 )
              return v6;
LABEL_188:
            sub_987730(v78);
            return v6;
          }
          v132 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
          v154 = *(float *)(*(uint32_t *)(*(int (**)(int))(*(uint32_t *)v132 + 68))(v132) + 4);
          v133 = (int)(uintptr_t)(sub_97BF40(*(uint32_t *)(a1 + 600), 8));
          v134 = (uint32_t *)G4_VCALL<int>(v133, 68);
          v144 = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v134 + 48))(*v134);
          v153 = v154 - v144;
          if ( v153 <= 62.0 )
          {
            v53 = *(uint32_t *)(a1 + 2884);
            goto LABEL_159;
          }
          v52 = a1;
          *(uint8_t *)(a1 + 2881) = 1;
        }
      }
    }
    v53 = *(uint32_t *)(v52 + 2884);
    goto LABEL_159;
  }
  v6 = 0;
  if ( *(uint8_t *)(a1 + 2864) == 0 )
    sub_987730(a1);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: sub_9D9CA0  (binary VA: 0x9d9ca0)
// Original: sub_9D9CA0
// ----------------------------------------------------------------------------
int sub_9D9CA0(uint8_t *a1, uint32_t *a2, float a3, float a4, uint8_t a5)
{
  if ( G4_VCALL<int>(a1, 168) == 0 )
    return 0;
  a1[4878] = 1;
  if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->operator<=(0)) != 0 )
    return 0;
  else
    return sub_9D78D0((int)(uintptr_t)(a1), a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA250  (binary VA: 0x9da250)
// Original: sub_9DA250
// ----------------------------------------------------------------------------
char sub_9DA250(int a1, int a2)
{
  int *v2;
  uint8_t *v3;
  int v4;
  bool v5;
  uint8_t *v6;
  uint8_t *v7;
  int v8;
  int v9;
  float v10;
  int v11;
  int v12;
  uint32_t v14[7];

  v2 = *(int **)(a2 + 8);
  if ( v2 != nullptr )
  {
    if ( (int)(uintptr_t)(v2) >= 0 )
    {
      v5 = v2 == (int *)((char *)&dword_0 + 2);
      v2 = (int *)((char *)v2 - 2);
      if ( v5 || v2 == (int *)((char *)&dword_0 + 1) )
      {
        v6 = (uint8_t *)sub_8F0680();
        v7 = v6;
        if ( v6[1103] == 0
          || (v12 = G4_VCALL<int>(v6, 428), LOBYTE(v2) = sub_5B1A50(v12),
                                                                             (uint8_t)(uintptr_t)(v2) == 0) )
        {
          v2 = (int *)(&dword_20DDD80);
          v8 = dword_20DDD80;
          if ( (unsigned int)dword_20DDD80 >= *((uint32_t *)v7 + 481) )
          {
            if ( v7[1968] != 0 && v7[2136] == 0 )
            {
              if ( v7[1970] != 0 )
              {
                if ( (v7[2048] & 2) == 0 )
                  return (char)(uintptr_t)(v2);
              }
              else if ( (v7[2048] & 1) == 0 )
              {
                return (char)(uintptr_t)(v2);
              }
            }
            v2 = *((int **)v7 + 286);
            if ( v2 != nullptr && v2[147] <= 0 )
            {
              v7[1064] = 1;
              v9 = sub_5B0E20((int)(uintptr_t)(v2)) + v8;
              v2 = *((int **)v7 + 721);
              *((uint32_t *)v7 + 481) = v9;
              if ( (int)(uintptr_t)(v2) < 0 )
              {
                v10 = *((float *)v7 + 977);
                sub_C17BB0(v14, (uint32_t *)(uintptr_t)(v6));
                LOBYTE(v2) = sub_9D9CA0(v7, v14, v10, 0.0, 1u);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v3 = (uint8_t *)sub_8F0680();
    v4 = (int)(uintptr_t)(v3);
    if ( v3[1103] == 0
      || (v11 = G4_VCALL<int>(v3, 428), LOBYTE(v2) = sub_5B1A50(v11), (uint8_t)(uintptr_t)(v2) == 0) )
    {
      v2 = (int *)(&dword_20DDD80);
      if ( (unsigned int)dword_20DDD80 >= *(uint32_t *)(v4 + 1924) )
      {
        if ( *(uint8_t *)(v4 + 1968) != 0 && *(uint8_t *)(v4 + 2136) == 0 )
        {
          if ( *(uint8_t *)(v4 + 1970) != 0 )
          {
            if ( (*(uint8_t *)(v4 + 2048) & 2) == 0 )
              return (char)(uintptr_t)(v2);
          }
          else if ( (*(uint8_t *)(v4 + 2048) & 1) == 0 )
          {
            return (char)(uintptr_t)(v2);
          }
        }
        if ( *(uint32_t *)(v4 + 1144) == 0 )
        {
          LOBYTE(v2) = sub_922840(*(uint32_t **)(v4 + 1132), *(uint32_t *)(*(uint32_t *)(v4 + 1132) + 60));
          if ( (uint8_t)(uintptr_t)(v2) != 0 )
            LOBYTE(v2) = sub_9A1360(v4);
        }
      }
    }
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9DA470  (binary VA: 0x9da470)
// Original: Character::StopTurnInPlace(bool)
// ----------------------------------------------------------------------------
unsigned int sub_9DA470(int a1, char a2)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *chU32 = reinterpret_cast<uint32_t *>(chBytes);
  auto *healthSec = reinterpret_cast<const G4SecureInt32 *>(chBytes + 288);

  uint32_t result = (*healthSec <= 0) ? 1u : 0u;
  if (result != 0 || chBytes[3793] == 0)
    return result;

  if (*reinterpret_cast<int32_t *>(chBytes + 2888) > 20)
  {
    if (chBytes[2864] != 0)
      return result;
    chBytes[2864] = 0;
  }
  else
  {
    const uint8_t wasTurning = chBytes[2864];
    chBytes[2864] = 0;
    if (wasTurning != 0)
      *reinterpret_cast<int32_t *>(chBytes + 2868) = 0;
  }

  chBytes[2356] = 0;
  const int32_t flagsLo = *reinterpret_cast<int32_t *>(chBytes + 1872);
  result = *reinterpret_cast<uint32_t *>(chBytes + 1876);
  if (sub_5EC9B0(chU32) != 0 || flagsLo < 0 || (result & 1u) != 0 || (result & 4u) != 0)
  {
    *reinterpret_cast<uint32_t *>(chBytes + 1876) = result;
    *reinterpret_cast<uint32_t *>(chBytes + 1872) = static_cast<uint32_t>(flagsLo) & 0xFFE7FFFFu;
    return result;
  }

  if (a2 != 0)
  {
    *reinterpret_cast<int32_t *>(chBytes + 3680) = 8;
    const int32_t aimTimer = *reinterpret_cast<int32_t *>(chBytes + 2424);
    if (aimTimer == 0 || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0)
    {
      const bool moveFwd =
          (*reinterpret_cast<int32_t *>(chBytes + 168) == 22
           || chBytes[3793] == 0
           || *reinterpret_cast<int32_t *>(chBytes + 2884) < 0)
              ? (chBytes[2406] != 0)
              : (*reinterpret_cast<float *>(chBytes + 4196) < 0.0f);
      sub_9DA760(a1, *reinterpret_cast<float *>(chBytes + 3908), moveFwd ? 1 : 0);
    }
    else
    {
      const float moveSpeed = *reinterpret_cast<float *>(chBytes + 3908);
      if (moveSpeed == 0.0f)
        *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFFE7FFFFu;
      uint32_t curQuat[4] = {};
      sub_C17BB0(curQuat, chU32);
      if (G4_VCALL<int>(chBytes, 168) != 0)
      {
        chBytes[4878] = 1;
        if (!(*healthSec <= 0))
          sub_9D78D0(a1, curQuat, moveSpeed, 0.19634955f, 0);
      }
    }
  }

  bool clearWalkFlag = (*reinterpret_cast<int32_t *>(chBytes + 168) != 22);
  if (!clearWalkFlag)
  {
    auto *cinMgr = static_cast<const uint32_t *>(GetCinematicManagerSingleton());
    result = cinMgr[4];
    clearWalkFlag = (result >= 1u && result <= 6u);
  }
  if (clearWalkFlag)
  {
    result = *reinterpret_cast<uint32_t *>(chBytes + 1872);
    if ((result & 0x40000u) != 0)
    {
      result = (result & 0xFFEBFFFFu) | 0x100000u;
      *reinterpret_cast<uint32_t *>(chBytes + 1872) = result;
    }
  }
  return result;
}

extern "C" uint32_t g4w3d2_9da470(int32_t g4p_a2, int32_t g4p_arg4)
{
  return sub_9DA470(g4p_a2, static_cast<char>(g4p_arg4));
}

// ----------------------------------------------------------------------------
// Function: sub_9DA760  (binary VA: 0x9da760)
// Original: Character::UpdateLocomotionAnim(float, bool)
// ----------------------------------------------------------------------------
long double sub_9DA760(int a1, float a2, char a3)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *chU32 = reinterpret_cast<uint32_t *>(chBytes);
  auto *healthSec = reinterpret_cast<const G4SecureInt32 *>(chBytes + 288);

  if (*reinterpret_cast<int32_t *>(chBytes + 3224) != 0
      || chBytes[3202] != 0
      || chBytes[3201] != 0
      || (*healthSec <= 0)
      || sub_5EC9B0(chU32) != 0)
  {
    return 1.0;
  }

  if (*reinterpret_cast<int32_t *>(chBytes + 168) == 22 && G4_VCALL<uint8_t>(chBytes, 724) != 0)
    return 1.0;

  const uint32_t lockFlags = *reinterpret_cast<uint32_t *>(chBytes + 4252);
  if ((lockFlags & 0x1400u) != 0)
    return 1.0;

  if (*reinterpret_cast<int32_t *>(chBytes + 168) != 22 || a2 > *reinterpret_cast<float *>(chBytes + 3908) || a2 == 0.0f)
    *reinterpret_cast<float *>(chBytes + 3908) = a2;

  const uint8_t wasTurning = chBytes[2864];
  if ((wasTurning != 0 && a2 > 0.0f)
      || (chBytes[2357] != 0 && *reinterpret_cast<int32_t *>(chBytes + 2888) > 20))
  {
    *reinterpret_cast<float *>(chBytes + 2344) = a2;
    return 1.0;
  }

  chBytes[2864] = 0;
  if (wasTurning != 0)
    *reinterpret_cast<int32_t *>(chBytes + 2868) = 0;

  const int32_t moveState = *reinterpret_cast<int32_t *>(chBytes + 3804);
  if (moveState == 13 || moveState == 12)
    return 1.0;

  auto isSwimmingOnFoot = [&]() -> bool {
    if (*reinterpret_cast<int32_t *>(chBytes + 3668) != 1)
      return false;
    void *physBody = *reinterpret_cast<void **>(chBytes + 1836);
    if (physBody == nullptr)
      return false;
    void *bodySub = GetVirtualBaseSubobject(physBody, -12);
    if (G4_VCALL<uint8_t>(bodySub, 56) == 0)
      return false;
    if (sub_5EC9B0(chU32) != 0)
      return false;
    const int32_t fLo = *reinterpret_cast<int32_t *>(chBytes + 1872);
    const uint32_t fHi = *reinterpret_cast<uint32_t *>(chBytes + 1876);
    return fLo >= 0 && (fHi & 1u) == 0 && (fHi & 4u) == 0;
  };

  auto getAbilityManager = []() -> void * {
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
      sub_8155A0(&unk_20D4D20);
      _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
      __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    return (byte_20D4D24 == 0) ? static_cast<void *>(&unk_20D4D20) : nullptr;
  };

  if (!isSwimmingOnFoot())
  {
    const int32_t curAction = *reinterpret_cast<int32_t *>(chBytes + 676);
    const bool isStopAnim = (curAction >= 243 && curAction <= 248);
    if (((isStopAnim && chBytes[2336] == 0) || curAction == 9) && chBytes[654] == 0)
      return 1.0;
  }

  double speedScale = 1.0;
  if (chBytes[3793] == 0)
  {
    const auto *profile = reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(*reinterpret_cast<int32_t *>(chBytes + 1896)));
    const float walkRunSplit = profile[25];
    float minRate = 0.0f;
    float maxRate = 0.0f;
    float t = 0.0f;
    if (a2 <= walkRunSplit)
    {
      minRate = profile[24];
      maxRate = profile[23];
      t = a2 / walkRunSplit;
    }
    else
    {
      minRate = profile[22];
      maxRate = profile[21];
      t = (a2 - walkRunSplit) / (1.0f - walkRunSplit);
    }
    speedScale = static_cast<double>(static_cast<float>((maxRate - minRate) * t + minRate));
  }

  int32_t chosenAction = -1;
  bool skipAnimPlay = false;

  if (isSwimmingOnFoot())
  {
    *reinterpret_cast<int32_t *>(chBytes + 852) = 250;
    if (a2 <= 0.0f)
    {
      sub_9B0890(reinterpret_cast<int *>(chBytes), 211);
      speedScale = 1.0;
      chosenAction = 107;
    }
    else
    {
      if (chBytes[2864] != 0)
        sub_9DA470(a1, 0);
      *reinterpret_cast<int32_t *>(chBytes + 2884) = -1;
      *reinterpret_cast<int32_t *>(chBytes + 2888) = -1;

      const bool isSprintingSwim = (chBytes[2336] != 0);
      const char isNpcFlag = (*reinterpret_cast<int32_t *>(chBytes + 168) != 22) ? 1 : 0;
      void *abilityMgr = getAbilityManager();
      const float swimSpeedMult = static_cast<float>(sub_8182E0(PtrToInt32(abilityMgr), const_cast<char *>("Swim_Speed"), isNpcFlag));
      chosenAction = isSprintingSwim ? 108 : 106;
      const int32_t swimVfxId = isSprintingSwim ? 212 : 210;

      if (a1 == sub_8F0680())
      {
        if (sub_78CBA0(sub_655B00(), swimVfxId))
          *reinterpret_cast<int32_t *>(chBytes + 3952) = swimVfxId;
        auto *swimVfx = *reinterpret_cast<uint32_t **>(chBytes + 3944);
        if (swimVfx == nullptr)
        {
          sub_9AF650(reinterpret_cast<int *>(chBytes));
        }
        else if (static_cast<int32_t>(swimVfx[9]) != *reinterpret_cast<int32_t *>(chBytes + 3952))
        {
          sub_7B1980(swimVfx);
          sub_5F7820(reinterpret_cast<uint32_t *>(chBytes + 3944), 0);
          if (*reinterpret_cast<uint32_t *>(chBytes + 3944) == 0)
            sub_9AF650(reinterpret_cast<int *>(chBytes));
        }
      }

      const int32_t wepAddr = G4_VCALL<int>(chBytes, 428);
      if (wepAddr != 0)
        sub_5B2FC0(wepAddr);
      speedScale = static_cast<double>(static_cast<float>(static_cast<float>(speedScale) * swimSpeedMult));
    }
  }
  else
  {
    bool handledIdleArmed = false;
    if (a2 == 0.0f)
    {
      bool shouldCheckArmedIdle = false;
      if (*reinterpret_cast<int32_t *>(chBytes + 2424) != 0 && sub_5B1A50(G4_VCALL<int>(chBytes, 428)) == 0)
        shouldCheckArmedIdle = true;
      else if (chBytes[1103] != 0 && chBytes[3404] != 0 && sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0)
        shouldCheckArmedIdle = true;

      if (shouldCheckArmedIdle && (*reinterpret_cast<int32_t *>(chBytes + 168) != 22 || byte_20D7648 == 0))
      {
        handledIdleArmed = true;
        *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFF87FFFFu;
        chosenAction = 205;
        if (chBytes[3404] == 0)
        {
          if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0 || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0)
            chosenAction = 156;
          else
            chosenAction = 59;
        }
        *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFFE7FFFFu;
        if (chBytes[2357] == 0 && *reinterpret_cast<int32_t *>(chBytes + 2424) != 0 && sub_5B1A50(G4_VCALL<int>(chBytes, 428)) == 0)
          chosenAction = 59;
      }
    }

    if (!handledIdleArmed)
    {
      if (chBytes[2336] != 0 && a2 > 0.0f)
      {
        *reinterpret_cast<uint32_t *>(chBytes + 1872) |= 0x100000u;
        sub_C01270(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 109, reinterpret_cast<uint32_t *>(chBytes + 464), 109);
        const char isNpcFlag = (*reinterpret_cast<int32_t *>(chBytes + 168) != 22) ? 1 : 0;
        void *abilityMgr = getAbilityManager();
        float sprintSpeed = static_cast<float>(sub_8182E0(PtrToInt32(abilityMgr), const_cast<char *>("Sprint_Speed"), isNpcFlag));
        if (*reinterpret_cast<int32_t *>(chBytes + 168) == 22 && sub_8F4E30(a1))
          sprintSpeed *= *reinterpret_cast<float *>(static_cast<uintptr_t>(sub_8F4E40(a1)) + 112);
        chBytes[1103] = 0;
        chosenAction = 109;
        speedScale = static_cast<double>(static_cast<float>(sprintSpeed * 0.9f));
      }
      else if (a2 > *reinterpret_cast<const float *>(static_cast<uintptr_t>(dword_20D9EF0) + 104u * static_cast<uint32_t>(*reinterpret_cast<int32_t *>(chBytes + 1896)) + 100u))
      {
        const uint32_t clearedFlags = *reinterpret_cast<uint32_t *>(chBytes + 1872) & 0xFFD7FFFFu;
        if (a3 != 0)
        {
          *reinterpret_cast<uint32_t *>(chBytes + 1872) = clearedFlags | 0x100000u;
          if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0
              || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0
              || sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 60) <= 0)
            chosenAction = 160;
          else
            chosenAction = 60;
        }
        else
        {
          *reinterpret_cast<uint32_t *>(chBytes + 1872) = clearedFlags | 0x400000u;
          if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0
              || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0
              || sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 62) <= 0)
            chosenAction = 76;
          else
            chosenAction = 62;
        }
        chBytes[2338] = 1;
        *reinterpret_cast<uint32_t *>(chBytes + 1872) = (*reinterpret_cast<uint32_t *>(chBytes + 1872) & 0xFFE7FFFFu) | 0x100000u;
      }
      else if (a2 > 0.0f)
      {
        const uint32_t clearedFlags = *reinterpret_cast<uint32_t *>(chBytes + 1872) & 0xFFAFFFFFu;
        if (a3 != 0)
        {
          *reinterpret_cast<uint32_t *>(chBytes + 1872) = clearedFlags | 0x80000u;
          if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0
              || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0
              || sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 61) <= 0)
            chosenAction = (chBytes[1103] == 0) ? 162 : 342;
          else
            chosenAction = 61;
        }
        else
        {
          *reinterpret_cast<uint32_t *>(chBytes + 1872) = clearedFlags | 0x200000u;
          if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0
              || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0
              || sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 63) <= 0)
            chosenAction = (chBytes[1103] == 0) ? 155 : 341;
          else
            chosenAction = 63;
        }
        *reinterpret_cast<uint32_t *>(chBytes + 1872) = (*reinterpret_cast<uint32_t *>(chBytes + 1872) & 0xFFE7FFFFu) | 0x80000u;
      }
      else
      {
        *reinterpret_cast<int32_t *>(chBytes + 3680) = 8;
        if (chBytes[2337] != 0)
        {
          chosenAction = -1;
          if ((chBytes[1874] & 0x10) == 0)
          {
            const int32_t animCtrl = *reinterpret_cast<int32_t *>(chBytes + 600);
            *reinterpret_cast<int32_t *>(chBytes + 3240) = 2;
            *reinterpret_cast<int32_t *>(chBytes + 2884) = 0;
            if (animCtrl != 0)
            {
              const float phase = static_cast<float>(sub_97C9F0(animCtrl, 0));
              chosenAction = (phase > 0.35f && phase < 0.65f) ? 246 : 245;
            }
            else
            {
              chosenAction = 245;
            }
          }
          chBytes[2338] = 0;
          chBytes[2337] = chBytes[2336];
          chBytes[2336] = 0;
          *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFF87FFFFu;
          speedScale = 1.0;
          if (chosenAction == -1)
            skipAnimPlay = true;
        }
        else
        {
          if (chBytes[2338] != 0 || (*reinterpret_cast<uint32_t *>(chBytes + 1872) & 0x100000u) != 0)
          {
            const int32_t animCtrl = *reinterpret_cast<int32_t *>(chBytes + 600);
            *reinterpret_cast<int32_t *>(chBytes + 3240) = 2;
            *reinterpret_cast<int32_t *>(chBytes + 2884) = 0;
            const bool midCycle = (animCtrl != 0) && [&]() {
              const float phase = static_cast<float>(sub_97C9F0(animCtrl, 0));
              return phase > 0.35f && phase < 0.65f;
            }();
            const bool armed = (sub_987EE0(chU32) != 0);
            chosenAction = midCycle ? (armed ? 248 : 244) : (armed ? 247 : 243);
          }
          else if ((*reinterpret_cast<uint32_t *>(chBytes + 1872) & 0x80000u) != 0)
          {
            chosenAction = (sub_987EE0(chU32) == 0) ? 156 : 59;
          }
          else if (*reinterpret_cast<int32_t *>(chBytes + 2424) == 0
                   || sub_5B1A50(G4_VCALL<int>(chBytes, 428)) != 0
                   || (sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 59) <= 0
                       && *reinterpret_cast<int32_t *>(chBytes + 168) == 22
                       && byte_20D7648 != 0))
          {
            if (chBytes[3195] != 0)
              chosenAction = 84 - ((lrand48() & 1) == 0 ? 1 : 0);
            else
              chosenAction = (G4_VCALL<uint8_t>(chBytes, 724) == 0) ? 156 : 390;
          }
          else
          {
            chosenAction = 59;
          }
          chBytes[2338] = 0;
          chBytes[2337] = chBytes[2336];
          chBytes[2336] = 0;
          *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFF87FFFFu;
          speedScale = 1.0;
        }
      }
    }
  }

  if (!skipAnimPlay && *reinterpret_cast<uint32_t *>(chBytes + 600) != 0)
  {
    const float speedFloat = static_cast<float>(speedScale);
    sub_9D4450(a1, chosenAction, FloatToIntBits(speedFloat), *reinterpret_cast<int32_t *>(chBytes + 852), 0, 0);

    auto *animCtrl = *reinterpret_cast<uint32_t **>(chBytes + 600);
    if (*reinterpret_cast<float *>(static_cast<uintptr_t>(sub_97C4D0(PtrToInt32(animCtrl), 3)[10]) + 8) > 0.0f)
    {
      animCtrl = *reinterpret_cast<uint32_t **>(chBytes + 600);
      animCtrl[3] = 125u;
      animCtrl[4] = 125u;
      uint32_t *snapNode = nullptr;
      glitch::collada::CAnimationGraph::getAnimatorNode(
          reinterpret_cast<uint32_t *>(&snapNode),
          static_cast<int32_t>(animCtrl[25]),
          static_cast<int32_t>(animCtrl[20]));
      if (snapNode != nullptr)
        ReleaseGlitchVbase(snapNode, -12);
      glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(
          reinterpret_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(snapNode));
      uint32_t *blendLayerA = sub_97C4D0(PtrToInt32(animCtrl), 4);
      sub_A04A90(blendLayerA + 10, 1, 0);
      uint32_t *blendLayerB = sub_97C4D0(PtrToInt32(animCtrl), 4);
      sub_A04A90(blendLayerB + 10, 1, FloatToIntBits(1.0f));
    }

    const int32_t animCtrlAddr = *reinterpret_cast<int32_t *>(chBytes + 600);
    sub_A04A90(sub_97C4D0(animCtrlAddr, 3) + 10, 0, FloatToIntBits(1.0f));
    sub_A04A90(sub_97C4D0(animCtrlAddr, 3) + 10, 1, 0);
    sub_A04A90(sub_97C4D0(animCtrlAddr, 3) + 10, 2, 0);

    if (chBytes[2357] == 0)
    {
      sub_A04A90(sub_97C4D0(animCtrlAddr, 2) + 10, 0, FloatToIntBits(1.0f));
      sub_A04A90(sub_97C4D0(animCtrlAddr, 2) + 10, 1, 0);

      auto getGraph28Node = [&]() -> uint32_t * {
        auto *ctrl = *reinterpret_cast<int32_t **>(chBytes + 600);
        if (ctrl[7] < 0)
          return nullptr;
        uint32_t *node = nullptr;
        glitch::collada::CAnimationGraph::getAnimatorNode(reinterpret_cast<uint32_t *>(&node), ctrl[25], ctrl[7]);
        if (node != nullptr)
          ReleaseGlitchVbase(node, -12);
        return node;
      };

      const bool upperBodyActive = (chBytes[697] != 0 && chBytes[698] == 0);
      const int32_t w0 = upperBodyActive ? 0 : FloatToIntBits(1.0f);
      const int32_t w1 = upperBodyActive ? FloatToIntBits(1.0f) : 0;
      sub_A04A90(sub_97C4D0(animCtrlAddr, 1) + 10, 0, w0);
      sub_A04A90(sub_97C4D0(animCtrlAddr, 1) + 10, 1, w1);
      sub_A04A90(getGraph28Node() + 10, 0, w0);
      sub_A04A90(getGraph28Node() + 10, 1, w1);
    }
  }

  *reinterpret_cast<int32_t *>(chBytes + 852) = 125;
  return speedScale;
}

extern "C" double g4w3d2_9da760(int32_t g4p_a1, float g4p_a2, int32_t g4p_a3)
{
  return static_cast<double>(sub_9DA760(g4p_a1, g4p_a2, static_cast<char>(g4p_a3)));
}

// ----------------------------------------------------------------------------
// Function: sub_9DBC20  (binary VA: 0x9dbc20)
// Original: sub_9DBC20
// ----------------------------------------------------------------------------
void sub_9DBC20(uint32_t *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));

  Vehicle *veh = self->getVehicle();
  self->m_charStateFlagsHi |= 1u;
  if ( self->GetGlitchSceneNode() != nullptr )
  {
    if ( veh != nullptr && static_cast<uint8_t>(sub_5EC9B0(a1)) != 0 )
    {
      sub_9859D0(reinterpret_cast<int *>(self));
      AttachCharacterToVehicleDoor(a1, 1, 1);
    }
    sub_992A00(selfAddr, 1);
    sub_995C20(a1);
  }

  self->resetCollisions();

  if ( veh != nullptr )
  {
    const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
    const int32_t seatIdx = self->m_seatIndex;
    if ( sub_86BDE0(vehAddr, seatIdx)
      && reinterpret_cast<Character *>(static_cast<uintptr_t>(sub_86C160(vehAddr, seatIdx))) == self )
    {
      sub_892660(vehAddr, seatIdx);
    }
  }

  self->m_vehicleInteractFlags &= 0xFFFFFEF1u;
  self->m_charStateFlagsLo &= 0x7F7FF6FFu;
  self->m_charStateFlagsHi &= 0xFFFFFFF0u;
  self->m_isInsideVehicleDoor = false;
  self->setVehicle(nullptr);
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);

  const int32_t moveState = self->m_movementState;
  const bool resetAnimAndPose = (moveState == 0 || moveState == 8 || moveState == 9);
  if ( moveState == 8 || moveState == 9 )
    self->m_movementState = 0;

  if ( resetAnimAndPose )
  {
    const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
    switch ( curActionId )
    {
      case 41:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgrA = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
          || (self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147)) )
        {
          self->restoreLastOnFootWeapon();
        }
        break;
      }
      case 152:
        self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
        self->m_flagC90 = true;
        self->resetCollisions();
        sub_995C20(a1);
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        break;
      case 5:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgr = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
        {
          sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
          self->m_flag77A = false;
        }
        break;
      }
      case 4:
        self->m_flag44E = false;
        self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
        self->m_flagC79 = false;
        self->m_flagC78 = false;
        self->m_flag1030 = false;
        self->m_flag1031 = false;
        break;
      case 466:
      {
        void *heldObj = self->m_heldObjectOrTaskED4;
        self->m_flagC84 = false;
        if ( heldObj != nullptr )
        {
          sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
          self->m_heldObjectOrTaskED4 = nullptr;
        }
        break;
      }
      default:
        break;
    }

    if ( self->m_isInCombatPose )
    {
      if ( self->m_lastCombatPoseExitTimeMs == 0 )
        self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
      sub_9129C0(a1, 52, COERCE_INT(-1.0f));
      sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
      const bool wasCombatPose = self->m_isInCombatPose;
      self->m_combatFlag922 = false;
      self->m_combatFlag921 = wasCombatPose;
      self->m_isInCombatPose = false;
      self->m_charStateFlagsLo &= 0xFFE7FFFFu;
    }

    char useBlendFlag;
    if ( self->m_type == 22 || !self->m_flagED1 || self->m_fieldB44 < 0 )
      useBlendFlag = self->m_flag966 ? 1 : 0;
    else
      useBlendFlag = (*reinterpret_cast<const float *>(reinterpret_cast<const uint8_t *>(self) + 0x1064) < 0.0f) ? 1 : 0;
    sub_9DA760(selfAddr, COERCE_FLOAT(self->m_fieldF44), useBlendFlag);
  }

  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 3000.0f;
  self->m_seatIndex = -1;
  self->m_doorIndex = -1;
}

// ----------------------------------------------------------------------------
// Function: sub_9DC080  (binary VA: 0x9dc080)
// Original: sub_9DC080
// ----------------------------------------------------------------------------
int sub_9DC080(int a1, int a2, char a3)
{
  int result;
  int v4;
  int v5;
  float *v6;
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  float v15; // xmm1_4
  float v16; // xmm0_4
  glitch::scene::ISceneNode::Self *v17;
  int v18;
  uint32_t **v19;
  uint32_t *v20;
  uint32_t *v21;
  bool v22;
  int v23;
  glitch::scene::ISceneNode::Self *v24;
  int v25;
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm3_4
  int v29;
  uint32_t *v30;
  uint32_t *v31;
  uint32_t *v32;
  uint32_t *v33;
  uint32_t *v34;
  float v35; // xmm0_4
  __m128 v36;
  float v37; // xmm0_4
  float v38; // xmm3_4
  int v39;
  float *v40;
  int v41;
  float *v42;
  glitch::scene::ISceneNode::Self *v43;
  uint32_t *v44;
  char *v45;
  uint32_t *v46;
  char v47;
  char v48;
  glitch::scene::ISceneNode::Self *v49;
  uint32_t *v50;
  uint32_t *v51;
  uint8_t *v52;
  void (*v53)(int, float *);
  float *v54;
  uint8_t *v55;
  float *v56;
  float v57; // xmm1_4
  float v58; // xmm0_4
  int v59;
  uint32_t **v60;
  int v61;
  int v62;
  int v63;
  glitch::collada::CAnimationGraph::Self *v64;
  float v65;
  float v66;
  float v67;
  float v68;
  alignas(16) __m128 v69;
  void (*v70)(int, float *);
  float v71;
  float v72;
  uint32_t *v73;
  uint32_t *v74;
  uint32_t *v75;
  float v76[3];
  float v77[10];

  result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 168))(*(uint32_t *)(a1 + 20));
  if ( result == 0 )
    return result;
  v4 = **(uint32_t **)(a1 + 20);
  v64 = *(glitch::collada::CAnimationGraph::Self **)(a1 + 20);
  if ( *(uint8_t *)a1 == 0 )
  {
    v25 = (*(int (**)(glitch::collada::CAnimationGraph::Self *))(v4 + 168))(v64);
    G4_VCALL<void>(v25, 180);
LABEL_20:
    v10 = *(uint32_t *)(a1 + 20);
    *(uint32_t *)(a1 + 456) = 0;
    v9 = 0.0;
    *(uint32_t *)(a1 + 460) = 0;
    v8 = 0.0;
    *(uint32_t *)(a1 + 464) = 0;
    v7 = 0.0;
    if ( *(uint32_t *)(v10 + 2180) != 2 )
      goto LABEL_5;
LABEL_21:
    v26 = *(float *)(v10 + 1976) - *(float *)(a1 + 468);
    v27 = *(float *)(v10 + 1980) - *(float *)(a1 + 472);
    v28 = *(float *)(v10 + 1984) - *(float *)(a1 + 476);
    if ( (float)((float)((float)((float)(v27 - v8) * (float)(v27 - v8)) + (float)((float)(v26 - v7) * (float)(v26 - v7)))
               + (float)((float)(v28 - v9) * (float)(v28 - v9))) > (float)((float)((float)(v27 * v27)
                                                                                 + (float)(v26 * v26))
                                                                         + (float)(v28 * v28)) )
    {
      v29 = *(uint32_t *)(a1 + 140);
      *(uint32_t *)(a1 + 456) = 0;
      *(uint32_t *)(a1 + 460) = 0;
      *(uint32_t *)(a1 + 464) = 0;
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v73, *(uint32_t *)(v29 + 100), *(int *)((char *)&(*(uint32_t *)(v29 + 100)) - 100 + 0x38));
      v30 = v73;
      if ( v73 != nullptr )
        sub_5459C0((uint32_t *)((char *)v73 + *(uint32_t *)(*v73 - 12)));
      v31 = (uint32_t *)G4_VCALL<int>(v30, 68);
g4_m128_lane<float>(v69, 0) = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v31 + 56))(*v31);
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v74, *(uint32_t *)(*(uint32_t *)(a1 + 140) + 100), *(int *)((char *)&(*(uint32_t *)(*(uint32_t *)(a1 + 140) + 100)) - 100 + 0x38));
      v32 = v74;
      if ( v74 != nullptr )
        sub_5459C0((uint32_t *)((char *)v74 + *(uint32_t *)(*v74 - 12)));
      v33 = (uint32_t *)G4_VCALL<int>(v32, 68);
g4_m128_lane<float>(v69, 1) = ((long double (*)(uint32_t))*(uint32_t *)(*(uint32_t *)*v33 + 48))(*v33);
      glitch::collada::CAnimationGraph::getAnimatorNode(
        (glitch::collada::CAnimationGraph::Self *)&v75, *(uint32_t *)(*(uint32_t *)(a1 + 140) + 100), *(int *)((char *)&(*(uint32_t *)(*(uint32_t *)(a1 + 140) + 100)) - 100 + 0x38));
      v34 = v75;
      if ( v75 != nullptr )
        sub_5459C0((uint32_t *)((char *)v75 + *(uint32_t *)(*v75 - 12)));
      v35 = *(float *)(*(uint32_t *)(*(int (**)(uint32_t *))(*v34 + 68))(v34) + 4);
      v10 = *(uint32_t *)(a1 + 20);
      v36 = _mm_cmplt_ss(g4_m128_from<__m128>(0), v69);
      v37 = (float)(v35 -g4_m128_lane<float>(v69, 1))
          / COERCE_FLOAT(
              COERCE_UNSIGNED_INT(g4_m128_lane<float>(_mm_andnot_ps(v36, g4_m128_u32(0x3F800000u)), 0))
            |g4_m128_lane<int32_t>(v69, 0) &g4_m128_lane<int32_t>(v36, 0));
g4_m128_lane<float>(v36, 0) = (float)(*(float *)(v10 + 1984) - *(float *)(a1 + 476)) * v37;
      v38 = (float)(*(float *)(v10 + 1976) - *(float *)(a1 + 468)) * v37;
      *(float *)(a1 + 460) = (float)(*(float *)(v10 + 1980) - *(float *)(a1 + 472)) * v37;
      *(uint32_t *)(a1 + 464) =g4_m128_lane<int32_t>(v36, 0);
      *(float *)(a1 + 456) = v38;
    }
    goto LABEL_5;
  }
  v5 = (*(int (**)(glitch::collada::CAnimationGraph::Self *))(v4 + 168))(v64);
  v6 = (float *)G4_VCALL<int>(v5, 180);
  if ( a3 == 0 )
    goto LABEL_20;
  v7 = *v6 - *(float *)(a1 + 468);
  v8 = v6[1] - *(float *)(a1 + 472);
  v9 = v6[2] - *(float *)(a1 + 476);
  v10 = *(uint32_t *)(a1 + 20);
  *(float *)(a1 + 456) = v7;
  *(float *)(a1 + 460) = v8;
  *(float *)(a1 + 464) = v9;
  if ( *(uint32_t *)(v10 + 2180) == 2 )
    goto LABEL_21;
LABEL_5:
  sub_522F70(
    v10 + 3248,
    (float)((float)HIWORD(dword_20D58C4) * 65536.0) + (float)(uint16_t)dword_20D58C4,
    0,
    0,
    0);
  v11 = *(uint32_t *)(a1 + 20);
  if ( *(uint8_t *)(v11 + 3361) != 0 )
  {
    *(float *)(a1 + 464) = *(float *)(a1 + 464) + *(float *)(v11 + 3292);
    v39 = G4_VCALL<int>(v11, 168);
    v70 = *(void (**)(int, float *))(*(uint32_t *)v39 + 184);
    v40 = *(float **)(a1 + 20);
    v66 = v40[823];
    v41 = G4_VCALL<int>(v40, 168);
    v42 = (float *)G4_VCALL<int>(v41, 180);
    v76[0] = *v42;
    v76[1] = v42[1];
    v76[2] = v66 + v42[2];
    v70(v39, v76);
    v43 = (glitch::scene::ISceneNode::Self *)(*(int (**)(uint32_t))(**(uint32_t **)(a1 + 20) + 168))(*(uint32_t *)(a1 + 20));
    glitch::scene::ISceneNode::updateAbsolutePosition(v43, true);
  }
  else
  {
    v12 = *(uint32_t *)(v11 + 3248);
    *(uint32_t *)(v11 + 3272) = 0;
    *(uint32_t *)(v11 + 3260) = v12;
    *(uint32_t *)(v11 + 3264) = *(uint32_t *)(v11 + 3252);
    *(uint32_t *)(v11 + 3268) = *(uint32_t *)(v11 + 3256);
    *(uint32_t *)(v11 + 3276) = 0;
    *(uint32_t *)(v11 + 3280) = 0;
    *(uint32_t *)(v11 + 3296) = 1123680256;
    *(uint32_t *)(v11 + 3300) = 1123680256;
    *(uint32_t *)(v11 + 3284) = 0;
    *(uint32_t *)(v11 + 3288) = 0;
    *(uint32_t *)(v11 + 3292) = 0;
  }
  v13 = *(uint32_t *)(a1 + 20);
  v65 = *(float *)(v13 + 3352);
  sub_522F70(
    v13 + 3304,
    (float)((float)HIWORD(dword_20D58C4) * 65536.0) + (float)(uint16_t)dword_20D58C4,
    0,
    0,
    0);
  if ( v65 != 0.0 )
  {
    v14 = *(uint32_t *)(a1 + 20);
    if ( *(int *)(v14 + 1872) < 0 )
    {
      v52 = sub_520290(v14 + 508);
      v53 = *(void (**)(int, float *))(*(uint32_t *)v52 + 184);
      v54 = *(float **)(a1 + 20);
      v71 = v54[827];
      v72 = v54[828];
      v67 = v54[826];
      v55 = sub_520290((int)(uintptr_t)(v54 + 127));
      v56 = (float *)G4_VCALL<int>(v55, 180, 1);
      v57 = v56[1] + v71;
      v58 = v56[2] + v72;
      v77[0] = v67 + *v56;
      v77[1] = v57;
      v77[2] = v58;
      v53((int)(uintptr_t)v52, v77);
      v14 = *(uint32_t *)(a1 + 20);
    }
    else
    {
      v15 = *(float *)(v14 + 3344) + *(float *)(a1 + 460);
      v16 = *(float *)(v14 + 3348) + *(float *)(a1 + 464);
      *(float *)(a1 + 456) = *(float *)(a1 + 456) + *(float *)(v14 + 3340);
      *(float *)(a1 + 460) = v15;
      *(float *)(a1 + 464) = v16;
    }
    v17 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v14, 168);
    glitch::scene::ISceneNode::updateAbsolutePosition(v17, true);
  }
  v18 = *(uint32_t *)(a1 + 20);
  if ( *(uint32_t *)(v18 + 3668) == 1 )
  {
    v44 = *(uint32_t **)(v18 + 1836);
    if ( v44 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v44 + *(uint32_t *)(*v44 - 12)) + 56))((int)(uintptr_t)(v44) + *(uint32_t *)(*v44 - 12)) != 0 )
    {
      v45 = *(char **)(a1 + 20);
      v46 = *((uint32_t **)v45 + 459);
      if ( v46 == nullptr
        || (v47 = (*(int (**)(int))(*(uint32_t *)((char *)v46 + *(uint32_t *)(*v46 - 12)) + 56))((int)(uintptr_t)(v46) + *(uint32_t *)(*v46 - 12)),
            v45 = *(char **)(a1 + 20),
            v47 == 0) )
      {
LABEL_40:
        v49 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v45, 168);
        return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v49, true));
      }
      if ( *((uint32_t *)v45 + 917) == 1 )
      {
        v50 = *((uint32_t **)v45 + 459);
        if ( v50 != nullptr )
        {
          if ( (*(uint8_t (**)(int))(*(uint32_t *)((char *)v50 + *(uint32_t *)(*v50 - 12)) + 56))((int)(uintptr_t)(v50) + *(uint32_t *)(*v50 - 12)) != 0
            && (uint8_t)sub_5EC9B0(v45) == 0 )
          {
            v63 = *((uint32_t *)v45 + 469);
            if ( *((int *)v45 + 468) >= 0 && (v63 & 1) == 0 && (v63 & 4) == 0 )
              goto LABEL_39;
          }
          v45 = *(char **)(a1 + 20);
        }
      }
      if ( *((uint32_t *)v45 + 42) == 22 || v45[3793] == 0 || *((int *)v45 + 721) < 0 )
        v48 = v45[2406];
      else
        v48 = *((float *)v45 + 1049) < 0.0;
      sub_9DA760((int)(uintptr_t)(v45), *((float *)v45 + 977), v48);
LABEL_39:
      v45 = *(char **)(a1 + 20);
      if ( *((uint32_t *)v45 + 917) == 1 )
      {
        v51 = *((uint32_t **)v45 + 459);
        if ( v51 != nullptr )
        {
          if ( (*(uint8_t (**)(int))(*(uint32_t *)((char *)v51 + *(uint32_t *)(*v51 - 12)) + 56))((int)(uintptr_t)(v51) + *(uint32_t *)(*v51 - 12)) != 0
            && (uint8_t)sub_5EC9B0(v45) == 0 )
          {
            v59 = *((uint32_t *)v45 + 469);
            if ( *((int *)v45 + 468) >= 0 && (v59 & 1) == 0 && (v59 & 4) == 0 )
            {
              v68 = *(float *)(*(uint32_t *)(a1 + 20) + 3436);
              if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
              {
                v60 = (uint32_t **)sub_5F2A60();
                (*(void (**)(uint32_t *, float))(*v60[5] + 80))(v60[5], COERCE_FLOAT(LODWORD(v68)));
              }
              v61 = *(uint32_t *)(a1 + 20);
              *(float *)(a1 + 476) = *(float *)(a1 + 476) - v68;
              v62 = G4_VCALL<int>(v61, 168);
              G4_VCALL<void>(v62, 184, a1 + 468);
            }
          }
          v45 = *(char **)(a1 + 20);
        }
      }
      goto LABEL_40;
    }
  }
  *(uint32_t *)(a1 + 368) = 0;
  if ( *((uint32_t *)sub_5F2A60() + 5) != 0 )
  {
    v19 = (uint32_t **)sub_5F2A60();
    (*(void (**)(uint32_t *, uint32_t))(*v19[5] + 80))(v19[5], 0);
  }
  v20 = *(uint32_t **)(a1 + 20);
  v21 = (uint32_t *)v20[459];
  if ( v21 != nullptr )
  {
    v22 = (*(uint8_t (**)(int))(*(uint32_t *)((char *)v21 + *(uint32_t *)(*v21 - 12)) + 56))((int)(uintptr_t)(v21) + *(uint32_t *)(*v21 - 12)) == 0;
    v20 = *(uint32_t **)(a1 + 20);
    if ( !v22 )
    {
      v23 = (*(int (**)(uint32_t))(*v20 + 168))(*(uint32_t *)(a1 + 20));
      G4_VCALL<void>(v23, 184, a1 + 468);
      v20 = *(uint32_t **)(a1 + 20);
    }
  }
  v24 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v20, 168);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v24, true));
}

// ----------------------------------------------------------------------------
// Function: sub_9DC990  (binary VA: 0x9dc990)
// Original: sub_9DC990
// ----------------------------------------------------------------------------
int sub_9DC990(int a1)
{
  int v1;
  bool v2;
  int v3;
  int result;
  uint32_t *v5;

  v1 = *(uint32_t *)(a1 + 3248);
  *(uint32_t *)(a1 + 3804) = 0;
  *(uint32_t *)(a1 + 3260) = v1;
  *(uint32_t *)(a1 + 3264) = *(uint32_t *)(a1 + 3252);
  *(uint32_t *)(a1 + 3268) = *(uint32_t *)(a1 + 3256);
  *(uint8_t *)(a1 + 836) = 1;
  *(uint8_t *)(a1 + 837) = 1;
  *(uint8_t *)(a1 + 3374) = 0;
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3296) = 1125515264;
  *(uint32_t *)(a1 + 3300) = 1125515264;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  sub_6567A0((uint32_t *)(a1 + 3232), 0);
  v2 = *(uint8_t *)(a1 + 3201) == 0;
  *(uint8_t *)(a1 + 1946) = 0;
  *(uint32_t *)(a1 + 3240) = 0;
  if ( !v2 || *(uint32_t *)(a1 + 3224) != 0 )
  {
    v3 = *(uint32_t *)(a1 + 1836);
    if ( v3 != 0 )
      G4_VCALL<void>(v3, 28, 0);
  }
  *(uint32_t *)(a1 + 3224) = 0;
  *(uint8_t *)(a1 + 3201) = 0;
  *(uint8_t *)(a1 + 1946) = 0;
  if ( a1 == sub_8F0680() )
  {
    v5 = (uint32_t *)(sub_5F2A60());
    sub_BFB650(v5[6], 0);
  }
  if ( *(uint8_t *)(a1 + 3202) != 0 )
    *(uint8_t *)(a1 + 3202) = 0;
  if ( (int)((const G4SecureInt32 *)(uintptr_t)(a1 + 288))->GetRawValue() > 0 )
    sub_9DA760(a1, *(float *)(a1 + 3908), 1);
  result = sub_8F0680();
  if ( a1 == result )
  {
    result = sub_62F450(0);
    if ( (uint8_t)result != 0 )
    {
      result = *(uint32_t *)(dword_20DDDC0 + 868);
      *(uint8_t *)(result + 32) = 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9DCB80  (binary VA: 0x9dcb80)
// Original: sub_9DCB80
// ----------------------------------------------------------------------------
int sub_9DCB80(int a1)
{
  uint8_t *v1;
  int v2;
  int v3;
  uint32_t *v5;

  if ( *(uint32_t *)(a1 + 3804) != 11 )
  {
    if ( a1 == sub_8F0680() )
    {
      v5 = (uint32_t *)(sub_5F2A60());
      sub_BFB650(v5[6], 0);
    }
    if ( *(uint8_t *)(a1 + 3202) != 0 )
      *(uint8_t *)(a1 + 3202) = 0;
    if ( sub_520290(a1 + 532) != 0 )
    {
      v1 = sub_520290(a1 + 532);
      G4_VCALL<void>(v1, 76, 1);
    }
    *(uint8_t *)(a1 + 3374) = 0;
    *(uint8_t *)(a1 + 836) = 1;
    *(uint8_t *)(a1 + 837) = 1;
    *(uint8_t *)(a1 + 2337) = 0;
    *(uint8_t *)(a1 + 2338) = 0;
    sub_9DA760(a1, *(float *)(a1 + 3908), 1);
  }
  v2 = *(uint32_t *)(a1 + 3248);
  *(uint8_t *)(a1 + 3361) = 0;
  *(uint32_t *)(a1 + 3260) = v2;
  *(uint32_t *)(a1 + 3264) = *(uint32_t *)(a1 + 3252);
  *(uint32_t *)(a1 + 3268) = *(uint32_t *)(a1 + 3256);
  v3 = *(uint32_t *)a1;
  *(uint32_t *)(a1 + 3272) = 0;
  *(uint32_t *)(a1 + 3276) = 0;
  *(uint32_t *)(a1 + 3280) = 0;
  *(uint32_t *)(a1 + 3296) = 1125515264;
  *(uint32_t *)(a1 + 3300) = 1125515264;
  *(uint32_t *)(a1 + 3284) = 0;
  *(uint32_t *)(a1 + 3288) = 0;
  *(uint32_t *)(a1 + 3292) = 0;
  *(uint32_t *)(a1 + 3364) = 0;
  *(uint32_t *)(a1 + 3368) = 0;
  return (*(int (**)(int))(v3 + 76))(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9DD280  (binary VA: 0x9dd280)
// Original: CharacterAnimator::StepPhysicsAndMotionState(int, int)
// ----------------------------------------------------------------------------
void sub_9DD280(int a1, int a2, int a3)
{
  (void)a3;
  auto *animBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  if (animBytes[500] != 0)
  {
    animBytes[500] = 0;
    return;
  }

  const float dtSec = static_cast<float>(a2) * 0.001f;
  const float invDt = 1.0f / dtSec;
  auto *owner = *reinterpret_cast<int32_t **>(animBytes + 20);
  const int32_t prevPostureState = owner[917];

  struct alignas(4) CharVehPhysStepInput {
    G4Vec3f  desiredVelocity;  // +0x00..+0x0b
    float    dtSec;            // +0x0c
    uint32_t absTransform[16]; // +0x10..+0x4f
    uint8_t  flag50;           // +0x50
    uint8_t  inVehicleFlag;    // +0x51
    uint8_t  pad52[2];         // +0x52..+0x53
    int32_t  field54;          // +0x54
    int32_t  moveSpeedBits;    // +0x58
    int32_t  motionMode;       // +0x5c
  } stepIn = {};
  static_assert(sizeof(CharVehPhysStepInput) == 96, "CharVehPhysStepInput size mismatch");

  stepIn.absTransform[0]  = FloatToBits(1.0f);
  stepIn.absTransform[5]  = FloatToBits(1.0f);
  stepIn.absTransform[10] = FloatToBits(1.0f);
  stepIn.absTransform[15] = FloatToBits(1.0f);

  int32_t moveState = owner[951];
  int32_t waterCheckPosture = prevPostureState;
  bool forceWaterCheck = true;

  if (moveState != 0)
  {
    stepIn.motionMode = 3;
    if (moveState == 1 || (moveState > 2 && moveState <= 7))
      stepIn.motionMode = 7;
    if (moveState == 13)
    {
      stepIn.motionMode = 5;
      sub_97FE00(reinterpret_cast<uint32_t *>(owner));
      owner = *reinterpret_cast<int32_t **>(animBytes + 20);
      moveState = owner[951];
    }
    if (moveState == 12)
      stepIn.motionMode = 4;
    waterCheckPosture = owner[917];
  }
  else if (static_cast<uint32_t>(prevPostureState - 4) <= 1u)
  {
    stepIn.motionMode = 3;
    forceWaterCheck = false;
  }

  bool submerged = false;
  if (forceWaterCheck && waterCheckPosture == 1 && owner[459] != 0)
  {
    void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(owner[459]), -12);
    if (G4_VCALL<uint8_t>(bodySub, 56) != 0)
      submerged = true;
    else
      owner = *reinterpret_cast<int32_t **>(animBytes + 20);
  }

  if (submerged)
  {
    stepIn.motionMode = 1;
    owner = *reinterpret_cast<int32_t **>(animBytes + 20);
  }
  else if (!forceWaterCheck || waterCheckPosture != 1 || owner[459] != 0)
  {
    if (owner[459] != 0)
    {
      void *bodySub = GetVirtualBaseSubobject(Int32ToPtr(owner[459]), -12);
      if (G4_VCALL<int>(bodySub, 68, 1, 0) != 0)
      {
        auto *curOwner = *reinterpret_cast<uint8_t **>(animBytes + 20);
        const float minWaterDepth = *reinterpret_cast<float *>(curOwner + 2772);
        void *bodySub2 = GetVirtualBaseSubobject(*reinterpret_cast<void **>(curOwner + 1836), -12);
        const float waterLevelMeters = static_cast<float>(G4_VCALL<double>(bodySub2, 72, 2, 0));
        G4Vec3f charPos = {};
        G4_VCALL<void>(curOwner, 52, PtrToInt32(&charPos));
        if ((waterLevelMeters * 100.0f) - (minWaterDepth + charPos.z) >= 0.001f)
          stepIn.motionMode = 1;
      }
      owner = *reinterpret_cast<int32_t **>(animBytes + 20);
    }
  }

  auto *ownerBytes = reinterpret_cast<uint8_t *>(owner);
  const int32_t climbState = owner[806];
  if ((climbState != 0 && climbState != 7 && climbState != 5) || ownerBytes[3375] == 0 || ownerBytes[3201] != 0)
    stepIn.motionMode = 6;

  stepIn.desiredVelocity = {
    *reinterpret_cast<float *>(animBytes + 456) * invDt,
    *reinterpret_cast<float *>(animBytes + 460) * invDt,
    *reinterpret_cast<float *>(animBytes + 464) * invDt
  };
  G4_VCALL<void>(owner, 384, PtrToInt32(&stepIn.desiredVelocity));

  owner = *reinterpret_cast<int32_t **>(animBytes + 20);
  stepIn.dtSec = dtSec;
  stepIn.field54 = owner[919];
  stepIn.moveSpeedBits = owner[977];

  if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
  {
    std::memset(&dword_20D4940, 0, 0x40u);
    dword_20D4940 = FloatToBits(1.0f);
    dword_20D4954 = FloatToBits(1.0f);
    dword_20D4968 = FloatToBits(1.0f);
    dword_20D497C = FloatToBits(1.0f);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
  }

  const void *matSrc = &dword_20D4940;
  if (G4_VCALL<int>(owner, 168) != 0)
  {
    void *node = Int32ToPtr(G4_VCALL<int>(owner, 168));
    matSrc = Int32ToPtr(G4_VCALL<int>(node, 72));
  }
  std::memcpy(stepIn.absTransform, matSrc, sizeof(stepIn.absTransform));

  auto *ownerBytes2 = *reinterpret_cast<uint8_t **>(animBytes + 20);
  stepIn.inVehicleFlag = (G4_VCALL<int>(ownerBytes2, 456) != 0 && (ownerBytes2[1873] & 8) != 0) ? 1 : 0;

  struct alignas(4) CharVehPhysStepOutput {
    uint32_t words[8];
    uint8_t  flag20;
    uint8_t  pad21[3];
    int32_t  field24;
    int32_t  field28;
    int32_t  field2C;
    float    slopeAngleDeg;
    int32_t  newPostureState;
  } stepOut = {};
  stepOut.words[0] = 2u;
  stepOut.words[3] = FloatToBits(1.0f);
  stepOut.newPostureState = 3;

  auto *ownerForBody = *reinterpret_cast<uint8_t **>(animBytes + 20);
  void *physBody = *reinterpret_cast<void **>(ownerForBody + 1836);
  G4_VCALL<void>(physBody, 16, PtrToInt32(&stepIn), PtrToInt32(&stepOut));

  const int32_t newPosture = stepOut.newPostureState;
  const bool postureChanged = (prevPostureState != newPosture);
  auto *ownerPost = *reinterpret_cast<uint8_t **>(animBytes + 20);
  *reinterpret_cast<int32_t *>(ownerPost + 3668) = newPosture;
  *reinterpret_cast<float *>(ownerPost + 3436) = stepOut.slopeAngleDeg - 45.0f;

  auto applyPlayerCameraPreset = [&](uint32_t presetFieldOff) {
    auto *camMgrStrs = reinterpret_cast<char **>(sub_5F2A60());
    const int32_t presetId = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20DA190) + 56u * static_cast<uint32_t>(sub_5A5890(camMgrStrs[113], 0x14ACFF55u)) + presetFieldOff);
    auto *camMgrWords = reinterpret_cast<int32_t *>(sub_5F2A60());
    const int32_t activeCam = camMgrWords[5];
    if (activeCam == reinterpret_cast<int32_t *>(sub_5F2A60())[11])
      return;
    auto *curPresetName = reinterpret_cast<char *>(static_cast<uintptr_t>(G4_VCALL<int>(Int32ToPtr(activeCam), 72)));
    if (presetId == sub_5A5890(curPresetName, 0xEE949914u))
      return;
    const char *presetStr = "";
    if (presetId >= 0 && static_cast<uint32_t>(presetId) < dword_20DA1C0)
      presetStr = sub_960260(presetId);
    uint32_t cowPreset = 0;
    g4_std::string::construct_from_cstr(&cowPreset, const_cast<char *>(presetStr));
    const auto *camParamTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20DA1B0));
    const uint32_t paramIdx = static_cast<uint32_t>(sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(cowPreset)), 0xEE949914u));
    const int32_t blendDurInt = static_cast<int32_t>(*reinterpret_cast<const float *>(camParamTable + 264u * paramIdx + 64u));
    const uint32_t paramIdx2 = static_cast<uint32_t>(sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(cowPreset)), 0xEE949914u));
    const char resetFlag = static_cast<char>(camParamTable[264u * paramIdx2 + 260u]);
    sub_9CBFC0(PtrToInt32(sub_5F2A60()), 0u, static_cast<float>(blendDurInt), *reinterpret_cast<int32_t *>(animBytes + 20), resetFlag);
    G4_VCALL<void>(Int32ToPtr(activeCam), 76, PtrToInt32(&cowPreset));
    g4_std::string::Destroy(&cowPreset);
  };

  if (postureChanged)
  {
    const bool isPlayer = (*reinterpret_cast<int32_t *>(animBytes + 20) == sub_8F0680());
    bool handledAirExit = false;
    if (isPlayer)
    {
      if (newPosture == 4)
      {
        applyPlayerCameraPreset(44u);
        *reinterpret_cast<int32_t *>(*reinterpret_cast<uintptr_t *>(animBytes + 20) + 2884) = -1;
      }
      else if (newPosture == 5)
      {
        applyPlayerCameraPreset(40u);
        *reinterpret_cast<int32_t *>(*reinterpret_cast<uintptr_t *>(animBytes + 20) + 2884) = -1;
      }
      else if (static_cast<uint32_t>(prevPostureState - 4) <= 1u)
      {
        applyPlayerCameraPreset(8u);
        handledAirExit = true;
      }
    }

    if ((handledAirExit && newPosture == 1) || (!handledAirExit && (prevPostureState == 1 || newPosture == 1)))
    {
      auto *ch = *reinterpret_cast<uint8_t **>(animBytes + 20);
      const bool moveFwd =
          (*reinterpret_cast<int32_t *>(ch + 168) == 22
           || ch[3793] == 0
           || *reinterpret_cast<int32_t *>(ch + 2884) < 0)
              ? (ch[2406] != 0)
              : (*reinterpret_cast<float *>(ch + 4196) < 0.0f);
      sub_9DA760(PtrToInt32(ch), *reinterpret_cast<float *>(ch + 3908), moveFwd ? 1 : 0);

      if (prevPostureState == 3)
      {
        auto *chU32 = *reinterpret_cast<uint32_t **>(animBytes + 20);
        const uint32_t curMoveState = chU32[951];
        if (curMoveState == 10u || curMoveState == 12u)
        {
          uint32_t *nullNode = nullptr;
          uint32_t splashPos[3] = {};
          G4_VCALL<void>(chU32, 52, PtrToInt32(splashPos));
          void *vfxMgr = GetVfxManagerSingleton();
          uint32_t spawnedHandle = 0;
          sub_7B30D0(&spawnedHandle, PtrToInt32(vfxMgr), 213, splashPos, PtrToInt32(chU32), &nullNode, 0);
          sub_5F7820(&spawnedHandle, 0);
          sub_5EDFE0(&nullNode);
        }
      }
    }
  }

  animBytes[500] = 0;
}

extern "C" void g4w3d2_9dd280(int32_t g4p_eax0, int32_t g4p_a2, int32_t g4p_a3)
{
  sub_9DD280(g4p_eax0, g4p_a2, g4p_a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DDEF0  (binary VA: 0x9ddef0)
// Original: CharacterAnimator::UpdateRootAndPhysics(int)
// ----------------------------------------------------------------------------
void sub_9DDEF0(int a1, int a2)
{
  if (a2 == 0)
    return;
  auto *animBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *owner = *reinterpret_cast<uint32_t **>(animBytes + 20);
  if (sub_5EC9B0(owner) == 0)
  {
    auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(static_cast<uintptr_t>(G4_VCALL<int>(owner, 168)));
    glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, false);
  }
  auto *ownerBytes = *reinterpret_cast<uint8_t **>(animBytes + 20);
  if (*reinterpret_cast<uint32_t *>(ownerBytes + 1836) != 0
      && ownerBytes[3375] != 0
      && *reinterpret_cast<int32_t *>(ownerBytes + 2180) != 4)
  {
    sub_9DD280(a1, a2, a1);
  }
}

namespace {

// Shared implementation for sub_9DDF90 (0x9ddf90, Direct-Inline) and sub_9DEF80 (0x9def80, regparm clone).
int32_t HandleCharacterAnimEventImpl(uint32_t *eventStr, int32_t *argVecWords, uint8_t *chBytes)
{
  if (chBytes != nullptr && chBytes[3360] != 0)
    return 1;

  auto *chU32 = reinterpret_cast<uint32_t *>(chBytes);
  const int32_t chAddr = PtrToInt32(chBytes);

  auto playSfx2D = [](const char *sfxName) {
    uint8_t emitterBuf[32] = {};
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf),
        sub_5F28E0(),
        reinterpret_cast<glf::Self *>(const_cast<char *>(sfxName)),
        FloatToIntBits(0.05f));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf));
  };

  auto playSfx3DAtChar = [&](const char *sfxName) {
    int32_t pos[3] = {};
    G4_VCALL<void>(chBytes, 52, PtrToInt32(pos));
    uint8_t emitterBuf[32] = {};
    sub_AC50D0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf),
        PtrToInt32(sub_5F28E0()),
        reinterpret_cast<glf::Self *>(const_cast<char *>(sfxName)),
        pos,
        FloatToIntBits(0.05f));
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf));
  };

  const int32_t playerPrefixPos = g4_std::string::find(eventStr, "player_", 0u, 7u);
  if (playerPrefixPos != -1)
  {
    const uint32_t afterPrefix = static_cast<uint32_t>(playerPrefixPos + 7);
    if (*reinterpret_cast<int32_t *>(chBytes + 168) == 22)
    {
      if (g4_std::string::find(eventStr, "clothing_", afterPrefix, 9u) != -1
          || g4_std::string::find(eventStr, "freerun_", afterPrefix, 8u) != -1
          || sub_1937E60(eventStr, "woosh_", afterPrefix) != -1)
      {
        uint32_t suffixStr = 0;
        uint32_t fullSfxStr = 0;
        sub_193A6F0(&suffixStr, eventStr, afterPrefix, 0xFFFFFFFFu);
        sub_967000(&fullSfxStr, const_cast<char *>("ev_"), &suffixStr);
        g4_std::string::Destroy(&suffixStr);
        playSfx2D(reinterpret_cast<const char *>(static_cast<uintptr_t>(fullSfxStr)));
        g4_std::string::Destroy(&fullSfxStr);
        return 1;
      }
      if (g4_std::string::find(eventStr, "footstep_", afterPrefix, 9u) == -1)
        return 0;

      uint32_t footSub = 0;
      uint32_t footLabel = 0;
      sub_193A6F0(&footSub, eventStr, static_cast<uint32_t>(playerPrefixPos + 16), 0xFFFFFFFFu);
      g4_std::string::construct_from_cstr(&footLabel, reinterpret_cast<char *>(static_cast<uintptr_t>(footSub)));
      g4_std::string::Destroy(&footSub);
      G4_VCALL<void>(chBytes, 736, PtrToInt32(&footLabel));
      g4_std::string::Destroy(&footLabel);
      return 1;
    }

    if (g4_std::string::find(eventStr, "woosh_", afterPrefix, 6u) != -1
        || g4_std::string::find(eventStr, "freerun_", afterPrefix, 8u) != -1)
    {
      uint32_t suffixStr = 0;
      sub_193A6F0(&suffixStr, eventStr, afterPrefix, 0xFFFFFFFFu);
      uint32_t npcSfxStr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)); // G4_PTR32
      sub_1939B80(reinterpret_cast<size_t **>(&npcSfxStr), *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(suffixStr) - 12) + 7u);
      g4_std::string::append(reinterpret_cast<size_t **>(&npcSfxStr), const_cast<char *>("ev_npc_"), 7u);
      g4_std::string::append_str(reinterpret_cast<size_t **>(&npcSfxStr), reinterpret_cast<uint8_t **>(&suffixStr));
      g4_std::string::Destroy(&suffixStr);
      playSfx3DAtChar(reinterpret_cast<const char *>(static_cast<uintptr_t>(npcSfxStr)));
      g4_std::string::Destroy(&npcSfxStr);
    }
    if (g4_std::string::find(eventStr, "footstep_walk", afterPrefix, 13u) != -1)
      sub_913030(chAddr, 34, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    if (g4_std::string::find(eventStr, "footstep_run", afterPrefix, 12u) != -1)
      sub_913030(chAddr, 32, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    return 1;
  }

  if (g4_std::string::find(eventStr, "hit", 0u, 3u) != -1)
  {
    sub_913030(chAddr, 39, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    chBytes[3192] = 1;
    return 1;
  }
  if (g4_std::string::find(eventStr, "flinch", 0u, 6u) != -1)
  {
    sub_913030(chAddr, 25, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    return 1;
  }
  if (g4_std::string::find(eventStr, "blend", 0u, 5u) != -1)
  {
    const int32_t curAction = *reinterpret_cast<int32_t *>(chBytes + 676);
    chBytes[3193] = 1;
    if (curAction == 398 || curAction == 399)
      sub_8E8C70(chAddr, 1);
    return 1;
  }

  const int32_t argCount = (argVecWords[1] - argVecWords[0]) >> 2;
  auto *arg0StrPtr = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(argVecWords[0]));

  if (sub_1937E60(eventStr, "sfx_play", 0u) != -1)
  {
    if (argCount != 1)
      return 1;
    if (sub_1937E60(arg0StrPtr, "walkSteps", 0u) != -1)
    {
      sub_913030(chAddr, 34, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      return 1;
    }
    if (sub_1937E60(arg0StrPtr, "ev_bat_swing_low", 0u) != -1)
    {
      const auto *weaponTable = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D7D90));
      const int32_t wepType = sub_5B1820(G4_VCALL<int>(chBytes, 428));
      if (static_cast<int32_t>(weaponTable[16 * wepType + 14]) > 0)
      {
        const int32_t wepType2 = sub_5B1820(G4_VCALL<int>(chBytes, 428));
        const char *sfxName = *reinterpret_cast<const char *const *>(static_cast<uintptr_t>(weaponTable[16 * wepType2 + 13]));
        playSfx3DAtChar(sfxName);
      }
      return 1;
    }
    if (sub_1937E60(arg0StrPtr, "ev_bat_swing_high", 0u) != -1)
    {
      const auto *weaponTable = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(dword_20D7D90));
      const int32_t wepType = sub_5B1820(G4_VCALL<int>(chBytes, 428));
      if (static_cast<int32_t>(weaponTable[16 * wepType + 14]) > 1)
      {
        const int32_t wepType2 = sub_5B1820(G4_VCALL<int>(chBytes, 428));
        const char *sfxName = reinterpret_cast<const char *const *>(static_cast<uintptr_t>(weaponTable[16 * wepType2 + 13]))[1];
        playSfx3DAtChar(sfxName);
      }
      return 1;
    }

    uint32_t copiedName = 0;
    uint32_t resolvedName = 0;
    g4_std::string::construct_copy(reinterpret_cast<size_t **>(&copiedName), reinterpret_cast<size_t **>(arg0StrPtr));
    sub_969F50(PtrToInt32(&resolvedName), chAddr, PtrToInt32(&copiedName));
    g4_std::string::Destroy(&copiedName);
    const char *sfxCstr = reinterpret_cast<const char *>(static_cast<uintptr_t>(resolvedName));
    if (byte_20D186E != 0 || byte_20D186A != 0)
      playSfx2D(sfxCstr);
    else
      playSfx3DAtChar(sfxCstr);
    g4_std::string::Destroy(&resolvedName);
    return 1;
  }

  if (sub_1937E60(eventStr, "vfx_play", 0u) != -1)
  {
    const bool skipHires =
        (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 148u) != 0
         && sub_1937E60(eventStr, "vfx_play_hires", 0u) != -1);
    if (!skipHires && argCount == 1)
    {
      const int32_t vfxHash = sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(*arg0StrPtr)), 0x4C1AEC37u);
      if (sub_78CBA0(sub_655B00(), vfxHash))
      {
        uint32_t *nullNode = nullptr;
        sub_967F40(reinterpret_cast<uint32_t *>(&nullNode), nullptr);
        uint32_t charPos[3] = {};
        G4_VCALL<void>(chBytes, 52, PtrToInt32(charPos));
        uint32_t spawnedHandle = 0;
        sub_7B30D0(&spawnedHandle, sub_655B00(), vfxHash, charPos, chAddr, &nullNode, 0);
        sub_5F7820(&spawnedHandle, 0);
        sub_5EDFE0(&nullNode);
      }
    }
    return 1;
  }

  if (sub_1937E60(eventStr, "sfx_shoot", 0u) != -1)
  {
    playSfx3DAtChar("");
    return 1;
  }
  if (sub_1937E60(eventStr, "sfx_runsteps", 0u) != -1)
  {
    sub_913030(chAddr, 32, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    return 1;
  }
  if (sub_1937E60(eventStr, "sfx_walksteps", 0u) != -1)
  {
    sub_913030(chAddr, 34, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
    return 1;
  }
  if (sub_1937E60(eventStr, "shoot_start", 0u) != -1)
  {
    if (chBytes != nullptr && G4_VCALL<int>(chBytes, 428) != 0)
    {
      const bool allowFire =
          (*reinterpret_cast<int32_t *>(chBytes + 168) != 22
           || *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680()) + 3904) != 0
           || sub_5B1C40(G4_VCALL<int>(chBytes, 428)) == 0);
      if (allowFire)
      {
        void *wep = Int32ToPtr(G4_VCALL<int>(chBytes, 428));
        G4_VCALL<void>(wep, 364, chAddr);
      }
    }
    return 1;
  }
  if (sub_1937E60(eventStr, "shoot_stop", 0u) != -1 || sub_1937E60(eventStr, "shoot_end", 0u) != -1)
  {
    sub_981EE0(chAddr, 1);
    return 1;
  }
  if (sub_1937E60(eventStr, "arrow_appear", 0u) != -1)
  {
    if (chBytes != nullptr && G4_VCALL<int>(chBytes, 428) != 0)
      sub_5B2E40(G4_VCALL<int>(chBytes, 428), chAddr);
    return 1;
  }
  if (sub_1937E60(eventStr, "arrow_ready", 0u) != -1)
  {
    if (chBytes != nullptr && G4_VCALL<int>(chBytes, 428) != 0)
      sub_5B2EA0(G4_VCALL<int>(chBytes, 428), chAddr);
    return 1;
  }
  if (sub_1937E60(eventStr, "apply_damage", 0u) != -1)
  {
    if (argCount == 1)
    {
      const int32_t dmgType = sub_5A5890(reinterpret_cast<char *>(static_cast<uintptr_t>(*arg0StrPtr)), 0xD13F524Fu);
      G4_VCALL<void>(chBytes, 140, 0, dmgType, 0, 0);
    }
    return 1;
  }
  if (sub_1937E60(eventStr, "set_visible", 0u) != -1)
  {
    if (argCount == 2)
    {
      const char *valStr = reinterpret_cast<const char *>(static_cast<uintptr_t>(arg0StrPtr[1]));
      G4_VCALL<void>(chBytes, 40, 2, (std::strcmp(valStr, "true") == 0) ? 1 : 0);
    }
    return 1;
  }
  if (sub_1937E60(eventStr, "change_weapon_to_right_hand", 0u) != -1)
  {
    sub_994620(reinterpret_cast<int *>(chBytes), 1);
    return 1;
  }
  if (sub_1937E60(eventStr, "change_weapon_to_left_hand", 0u) != -1)
  {
    sub_994620(reinterpret_cast<int *>(chBytes), 0);
    return 1;
  }
  if (sub_1937E60(eventStr, "equip_grenade", 0u) != -1)
  {
    sub_994480(chAddr, 1);
    return 1;
  }
  if (sub_1937E60(eventStr, "throw_grenade", 0u) != -1 || sub_1937E60(eventStr, "trow_grenade", 0u) != -1)
  {
    sub_9A12D0(chAddr);
    sub_994480(chAddr, 0);
    const bool moveFwd =
        (*reinterpret_cast<int32_t *>(chBytes + 168) == 22
         || chBytes[3793] == 0
         || *reinterpret_cast<int32_t *>(chBytes + 2884) < 0)
            ? (chBytes[2406] != 0)
            : (*reinterpret_cast<float *>(chBytes + 4196) < 0.0f);
    sub_9DA760(chAddr, *reinterpret_cast<float *>(chBytes + 3908), moveFwd ? 1 : 0);
    return 1;
  }
  if (sub_1937E60(eventStr, "equip_gun", 0u) != -1)
  {
    sub_994480(chAddr, 0);
    return 1;
  }
  if (sub_1937E60(eventStr, "open_door", 0u) != -1)
    return 1;

  if (sub_1937E60(eventStr, "close_door", 0u) != -1)
  {
    auto *veh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[1062]));
    if (veh == nullptr)
      veh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(chBytes, 456)));
    if (!IsRttiDerivedFrom(veh, &dword_20D68D0))
      veh = nullptr;

    int32_t doorIdx = -1;
    if (*reinterpret_cast<int32_t *>(chBytes + 1872) < 0)
    {
      if (veh == nullptr)
        return 1;
      const int32_t seatIdx = *reinterpret_cast<int32_t *>(chBytes + 3688);
      if (!sub_86BDE0(PtrToInt32(veh), seatIdx))
        return 1;
      doorIdx = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(veh[276]) + 20u * static_cast<uint32_t>(seatIdx) + 8u);
    }
    else
    {
      if ((*reinterpret_cast<uint32_t *>(chBytes + 1876) & 1u) == 0)
        return 1;
      doorIdx = *reinterpret_cast<int32_t *>(chBytes + 3684);
      if (chAddr == sub_8F0680())
        sub_8F4D50(sub_8F0680(), 1);
    }

    if (doorIdx != -1 && veh != nullptr)
      sub_884890(PtrToInt32(veh), doorIdx);
    return 1;
  }

  return 0;
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_9DDF90  (binary VA: 0x9ddf90)
// Original: Character::HandleAnimEvent(std::string const &, std::vector<std::string> const &, Character *)
// ----------------------------------------------------------------------------
int sub_9DDF90(int a1, int *a2, uint8_t *a3)
{
  return HandleCharacterAnimEventImpl(reinterpret_cast<uint32_t *>(Int32ToPtr(a1)), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9DEF80  (binary VA: 0x9def80)
// Original: Character::HandleAnimEventRegparm(std::string const &, std::vector<std::string> const &, Character *)
// ----------------------------------------------------------------------------
int sub_9DEF80(int a1, int *a2, uint8_t *a3)
{
  return HandleCharacterAnimEventImpl(reinterpret_cast<uint32_t *>(Int32ToPtr(a1)), a2, a3);
}

extern "C" int32_t g4w3d2_9def80(uint32_t *g4p_eax0, char ***g4p_a2, int32_t *g4p_a5)
{
  return HandleCharacterAnimEventImpl(g4p_eax0, reinterpret_cast<int32_t *>(g4p_a2), reinterpret_cast<uint8_t *>(g4p_a5));
}

// ----------------------------------------------------------------------------
// Function: sub_9DFFC0  (binary VA: 0x9dffc0)
// Original: Character::UpdateTurnInPlace(int)
// ----------------------------------------------------------------------------
void sub_9DFFC0(uint32_t *a1, int a2)
{
  auto *chBytes = reinterpret_cast<uint8_t *>(a1);
  auto *chF32 = reinterpret_cast<float *>(a1);
  auto *healthSec = reinterpret_cast<const G4SecureInt32 *>(a1 + 72);

  if ((*healthSec <= 0) || chBytes[2864] == 0 || sub_5EC9B0(a1) != 0)
    return;
  if (static_cast<int32_t>(a1[468]) < 0 || (a1[469] & 1u) != 0 || (a1[469] & 4u) != 0)
    return;

  sub_522F70(PtrToInt32(a1 + 1042), static_cast<float>(a2), 1, 0, 0);
  if (a2 > 0 && a1[1041] != 0)
  {
    void *blendFilter = Int32ToPtr(static_cast<int32_t>(a1[1041]));
    uint32_t blendParams[3] = { a1[1042], a1[1043], a1[1044] };
    uint32_t *animNode = nullptr;
    sub_97C450(reinterpret_cast<uint32_t *>(&animNode), static_cast<int32_t>(a1[150]), 8);
    G4_VCALL<void>(blendFilter, 24, PtrToInt32(&animNode), PtrToInt32(blendParams), PtrToInt32(a1 + 1056));
    ReleaseGlitchVbase(animNode, -12);
  }

  float turnPhase = static_cast<float>(sub_97C9F0(static_cast<int32_t>(a1[150]), 8));
  chBytes[2356] = 0;
  if (turnPhase >= 0.999f || turnPhase < chF32[587])
  {
    sub_9DA470(PtrToInt32(a1), (chF32[586] == 0.0f) ? 1 : 0);
    const float desiredSpeed = chF32[586];
    chBytes[2356] = 1;
    uint32_t curQuat[4] = {};
    sub_C17BB0(curQuat, a1);
    turnPhase = 0.0f;
    if (G4_VCALL<int>(a1, 168) != 0)
    {
      chBytes[4878] = 1;
      if (!(*healthSec <= 0))
        sub_9D78D0(PtrToInt32(a1), curQuat, desiredSpeed, 0.19634955f, (desiredSpeed == 0.0f) ? 1 : 0);
    }
  }

  float secondaryPhase = 1.0f;
  if (static_cast<int32_t>(a1[722]) <= 20)
    secondaryPhase = static_cast<float>(sub_97C9F0(static_cast<int32_t>(a1[150]), 9));

  const float queuedSpeed = chF32[586];
  const bool shouldFinish =
      ((queuedSpeed == 0.0f && chBytes[2340] != 0)
       || (chBytes[2340] == 0 && chBytes[2356] != 0));
  if (shouldFinish && secondaryPhase == 1.0f)
  {
    sub_9DA470(PtrToInt32(a1), (queuedSpeed == 0.0f) ? 1 : 0);
    turnPhase = 0.0f;
  }

  chF32[587] = turnPhase;
}

extern "C" void g4w3d2_9dffc0(uint32_t *g4p_a2, int32_t g4p_arg4)
{
  sub_9DFFC0(g4p_a2, g4p_arg4);
}

// ----------------------------------------------------------------------------
// Function: sub_9E0320  (binary VA: 0x9e0320)
// Original: sub_9E0320 (Character::OnAimBlendFinished)
// ----------------------------------------------------------------------------
int sub_9E0320(int a1)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  const int32_t curAction = *reinterpret_cast<int32_t *>(ch + 676);
  int32_t result = curAction - 15;

  if (static_cast<uint32_t>(curAction - 12) <= 1u && ch[2881] == 0)
  {
    ch[2881] = 1;
    auto *aimData = reinterpret_cast<float *>(ch + 3576);
    aimData[0] = 0.0f; aimData[1] = -1.0f; aimData[2] = 0.0f;
    aimData[3] = 0.0f; aimData[4] = -1.0f; aimData[5] = 0.0f;
    aimData[6] = 0.0f; aimData[7] = -1.0f; aimData[8] = 0.0f;
    aimData[9] = 0.0f; aimData[10] = 0.0f; aimData[11] = 0.0f;
    aimData[12] = 0.0f; aimData[13] = 0.0f;
  }

  if (curAction == 15 || curAction == 16)
  {
    ch[2881] = 0;
    const bool isDriver =
        (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0 ||
         (G4_VCALL<int>(ch, 456) != 0 && (ch[1873] & 8u) != 0)) &&
        *reinterpret_cast<int32_t *>(ch + 3688) == 0;
    result = sub_9D4450(a1, isDriver ? 26 : 27, FloatToIntBits(1.0f), 300, 0, 0);
  }

  if (ch[1103] != 0 && ch[2864] != 0)
  {
    result = *reinterpret_cast<int32_t *>(ch + 2884);
    if (result > 4 && result <= 9 && *reinterpret_cast<int32_t *>(ch + 2888) > 0 && ch[838] == 0)
      ch[2881] = 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E0500  (binary VA: 0x9e0500)
// Original: sub_9E0500
// ----------------------------------------------------------------------------
int sub_9E0500(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  glitch::scene::ISceneNode::Self *v3;
  glitch::scene::ISceneNode::Self *v4;
  uint32_t *v5;
  void *v6;
  int *v7;
  int v8;
  void (*v9)(int *, glitch::scene::ISceneNode::Self **);
  int v10;
  int v11;
  unsigned int v12;
  void *v13;
  uint32_t *v14;
  glitch::scene::ISceneNode::Self *v15;
  uint32_t v16[3];
  uint32_t v17[23];

  result = G4_VCALL<int>(a1, 456);
  v2 = (uint32_t *)result;
  if ( result != 0 )
  {
    result = G4_VCALL<int>(a1, 456);
    if ( result != 0 && (*((uint8_t *)a1 + 1873) & 8) != 0 )
    {
      result = a1[922];
      if ( result == 0 )
      {
        result = G4_VCALL<int>(v2, 564);
        if ( (uint8_t)result != 0 )
        {
          v3 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(v2, 168);
          v4 = v3;
          if ( v3 != nullptr )
          {
            glitch::scene::ISceneNode::updateAbsolutePosition(v3, true);
            v5 = (uint32_t *)G4_VCALL<int>(v4, 72);
            sub_969B00(v17, v5);
            if ( byte_20D4D70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D70) != 0 )
            {
              sub_5BEF40(&unk_20D4D80);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D70);
              __cxa_atexit((void (*)(void *))sub_5BEE10, &unk_20D4D80, &unk_20D1280);
            }
            v6 = nullptr;
            if ( byte_20D4D84 == 0 )
              v6 = &unk_20D4D80;
            v7 = (int *)sub_5B9810((int)(uintptr_t)(v6));
            v8 = *v7;
            v15 = v4;
            v9 = *(void (**)(int *, glitch::scene::ISceneNode::Self **))(v8 + 104);
            __sync_add_and_fetch((volatile int32_t *)((char *)v4 + *(uint32_t *)(*(uint32_t *)v4 - 16) + 4), 1u);
            v9(v7, &v15);
            sub_5EDFE0((uint32_t **)&v15);
            G4_VCALL<void>(v2, 152);
            v14 = (uint32_t *)v2[195];
            (*(void (**)(int, uint32_t *))(*(uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 12)) + 160))(
              (int)(uintptr_t)(v14) + *(uint32_t *)(*v14 - 12),
              v17);
            v10 = *(uint32_t *)((char *)v14 + *(uint32_t *)(*v14 - 12));
            memset(v16, 0, sizeof(v16));
            (*(void (**)(int, uint32_t *))(v10 + 96))((int)(uintptr_t)(v14) + *(uint32_t *)(*v14 - 12), v16);
            glitch::scene::ISceneNode::setAbsoluteTransformation(v4, (const glitch::core::CMatrix4<float> *)v17);
            glitch::scene::ISceneNode::updateAbsolutePosition(v4, true);
          }
          if ( (a1[469] & 1) != 0 )
          {
            sub_992A00((int)(uintptr_t)(a1), 1);
            sub_995C20(a1);
            result = G4_VCALL<int>(a1, 504, 0);
          }
          else
          {
            *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 0;
            sub_6567A0(a1 + 460, 0);
            sub_6567A0(a1 + 1062, (int)(uintptr_t)(v2 + 3));
            G4_VCALL<void>(a1, 640, 1);
            G4_VCALL<void>(a1, 504, 0);
            *((uint8_t *)a1 + 3197) = 1;
            AttachCharacterToVehicleSeat(PtrToInt32(a1));
            v11 = *a1;
            a1[468] |= 0x800000u;
            a1[469] = a1[469];
            (*(void (**)(uint32_t *, int, uint32_t))(v11 + 660))(a1, 1, 0);
            *(uint8_t *)(*(uint32_t *)(dword_20DDDC0 + 868) + 36) = 1;
            if ( a1 == (uint32_t *)sub_8F0680() )
            {
              v12 = G4_VCALL<int>(v2, 568);
              v13 = sub_5F2A60();
              sub_9CBFC0((int)(uintptr_t)(v13), v12, 500.0, (int)(uintptr_t)(v2), 0);
            }
            result = sub_9D4450((int)(uintptr_t)(a1), 192, 1065353216, 0, 0, 1);
            a1[936] = 192;
            *((uint8_t *)a1 + 3748) = 1;
            *((uint8_t *)a1 + 3749) = 0;
          }
          a1[468] &= ~0x800u;
          a1[469] = a1[469];
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E1580  (binary VA: 0x9e1580)
// Original: Character::StartReloadAnim(float)
// ----------------------------------------------------------------------------
int sub_9E1580(int a1, int a2)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  if (chBytes[1968] != 0)
  {
    sub_9D6900(a1, 125);
    chBytes[2881] = 0;
    chBytes[1969] = 1;
    const bool isLowCover = (*reinterpret_cast<int32_t *>(chBytes + 2040) != 0);
    const int32_t reloadAction = (chBytes[1970] == 0)
        ? (isLowCover ? 393 : 413)
        : (isLowCover ? 392 : 412);
    sub_9D4450(a1, reloadAction, a2, 300, 0, 0);
    return 1;
  }

  if (sub_C01FB0(sub_A04BF0(), reinterpret_cast<uint32_t *>(chBytes + 464), 79) > 0
      && *reinterpret_cast<int32_t *>(chBytes + 2424) != 0
      && sub_5B1A50(G4_VCALL<int>(chBytes, 428)) == 0)
  {
    chBytes[1969] = 1;
    const int32_t negOneBits = FloatToIntBits(-1.0f);
    *reinterpret_cast<int32_t *>(chBytes + 3576) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3580) = negOneBits;
    *reinterpret_cast<int32_t *>(chBytes + 3584) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3588) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3592) = negOneBits;
    *reinterpret_cast<int32_t *>(chBytes + 3596) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3600) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3604) = negOneBits;
    *reinterpret_cast<int32_t *>(chBytes + 3608) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3612) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3616) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3620) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3624) = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3628) = 0;
    const float reloadFactor = static_cast<float>(G4_VCALL<double>(chBytes, 484));
    sub_9D4450(a1, 79, FloatToIntBits(reloadFactor), 0, 0, 0);
    return 1;
  }

  return 0;
}

extern "C" int32_t g4w3d2_9e1580(int32_t g4p_a1, int32_t g4p_a2)
{
  return sub_9E1580(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9E17E0  (binary VA: 0x9e17e0)
// Original: sub_9E17E0
// ----------------------------------------------------------------------------
int sub_9E17E0(const void *a1_ptr, char a2, ...)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const char allowRagdoll = a2;

  if ( void *weapon = self->getWeapon() )
    sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

  struct alignas(8) StopSfxParams {
    int32_t pos[3];
    float   fadeTime;
    float   volume;
    float   pitch;
    char    flag18;
    char    flag19;
    uint8_t pad1A[2];
    int32_t field1C;
    char    flag20;
    uint8_t pad21[3];
    int32_t field24;
  } stopSfxParams;
  std::memset(stopSfxParams.pos, 0, sizeof(stopSfxParams.pos));
  stopSfxParams.fadeTime = 0.05f;
  stopSfxParams.volume = 1.0f;
  stopSfxParams.pitch = 1.0f;
  stopSfxParams.flag18 = 0;
  stopSfxParams.flag19 = 0;
  stopSfxParams.field1C = 0;
  stopSfxParams.flag20 = 0;
  stopSfxParams.field24 = 0;

  int *soundMgr = sub_5F28E0();
  sub_AB1FF0(
    static_cast<int>(reinterpret_cast<uintptr_t>(soundMgr)),
    2,
    reinterpret_cast<vox::EmitterHandle::Self *>(&self->m_voiceEmitter),
    static_cast<int>(reinterpret_cast<uintptr_t>(&stopSfxParams)));

  const bool isPlayer = (self->m_type == 22);
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  if ( isPlayer )
  {
    if ( self->m_isInCover )
      self->leaveCover(true);
  }
  else
  {
    sub_923A70(reinterpret_cast<uint32_t *>(self));
  }

  void *actionState = self->m_actionStateB54;
  self->m_flag880 = false;
  if ( actionState == nullptr )
    sub_9D6900(selfAddr, 0);

  auto playFallbackDeath = [&]() {
    self->removeCollisions(false);
    int fallbackAnim = 103;
    const bool inWater =
        self->m_postureOrWaterState == 1 &&
        self->m_physicsCharacterBody != nullptr &&
        static_cast<PhysicsBody *>(self->m_physicsCharacterBody)->IsCollisionEnabled();
    if (inWater)
    {
      fallbackAnim = 104;
      self->m_charStateFlagsLo |= 0x2000u;
      sub_9D4450(selfAddr, fallbackAnim, COERCE_INT(1.0f), 125, 0, 1);
    }
    else if (self->m_currentAnimRequest.m_actionId != 150)
    {
      self->m_charStateFlagsLo |= 0x2000u;
      sub_9D4450(selfAddr, fallbackAnim, COERCE_INT(1.0f), 125, 0, 1);
    }
    else
    {
      sub_9AFC10(reinterpret_cast<uint32_t *>(self));
      self->m_charStateFlagsLo |= 0x2000u;
    }
  };

  const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
  if (curActionId == 119)
  {
    self->m_charStateFlagsLo |= 0x2000u;
  }
  else
  {
    const bool forceFallback =
        allowRagdoll == 0 ||
        curActionId == 151 ||
        ((curActionId == 150 || curActionId == 6) && !self->m_isSpecialDeathMode) ||
        curActionId == 103 || curActionId == 104 || curActionId == 152 ||
        curActionId == 123 || curActionId == 124 || curActionId == 125 ||
        curActionId == 126 || curActionId == 127;
    void *sceneNode = forceFallback ? nullptr : self->GetGlitchSceneNode();
    const bool blockedFromAnimDeath =
        forceFallback ||
        static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0 ||
        sceneNode == nullptr ||
        (*reinterpret_cast<const uint32_t *>(static_cast<const uint8_t *>(self->GetGlitchSceneNode()) + 244) & 0x18u) != 0x18u ||
        (self->m_actionStateB54 != nullptr && !self->m_isSpecialDeathMode) ||
        (self->m_charStateFlagsLo & 0x0400u) != 0 ||
        self->m_ragdollInstance != nullptr;

    if (blockedFromAnimDeath)
    {
      playFallbackDeath();
    }
    else
    {
      int deathAnimId = 11;
      bool skipAnimPlay = false;
      if (self->m_postureOrWaterState == 1 &&
          self->m_physicsCharacterBody != nullptr &&
          static_cast<PhysicsBody *>(self->m_physicsCharacterBody)->IsCollisionEnabled())
      {
        deathAnimId = 104;
      }
      else if (self->m_flagC7B)
      {
        deathAnimId = 88 - ((lrand48() & 1) == 0);
      }
      else if (self->m_isSpecialDeathMode)
      {
        const int parity = static_cast<int>(lrand48()) % 2;
        if (parity == 0)
          deathAnimId = 338;
        else if (parity == 1)
          deathAnimId = 337;
        else
          skipAnimPlay = true;
      }
      else
      {
        const int32_t activeAction = self->m_currentAnimRequest.m_actionId;
        if (activeAction == 295)
          deathAnimId = 295;
        else if (activeAction == 296)
          deathAnimId = 40;
        else if (activeAction == 290)
          deathAnimId = 34;
        else
          deathAnimId = 11;
      }
      if (!skipAnimPlay)
      {
        sub_9D4450(selfAddr, deathAnimId, COERCE_INT(1.0f), 125, 0, 1);
        self->m_charStateFlagsLo |= 0x1000u;
      }
    }
  }
  if ( static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0
    && static_cast<uint8_t>(sub_86EBF0(static_cast<int>(reinterpret_cast<uintptr_t>(self->getVehicle())))) != 0 )
  {
    sub_913030(selfAddr, 16, 0, reinterpret_cast<int *>(0xBF800000));
  }
  else
  {
    int32_t moveState = self->m_movementState;
    if ( moveState == 16 )
    {
      sub_913030(selfAddr, 30, 0, reinterpret_cast<int *>(0xBF800000));
      moveState = self->m_movementState;
    }
    if ( moveState != 17 )
      sub_913030(selfAddr, 26, 0, reinterpret_cast<int *>(0xBF800000));
  }

  Vehicle *veh = self->m_vehicle;
  if ( veh != nullptr )
  {
    Character *driver = (veh->m_seatCount > 0) ? *reinterpret_cast<Character **>(veh->m_seats) : nullptr;
    if ( self == driver )
    {
      sub_892630(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_vehicle)), 0);
      if ( self->getVehicle() != nullptr
        && (self->m_charStateFlagsLo & 0x0800u) != 0
        && byte_20D7710 != 0 )
      {
        self->m_vehicle->vslot160_v182_added(true, 1, false);
      }
    }
  }

  sub_982E60(selfAddr, 0, 0);
  self->m_charStateFlagsLo &= ~1u;
  if ( void *weapon = self->getWeapon() )
    sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

  self->m_flagD4C = false;
  self->m_flag44F = false;
  sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  sub_C1A860(self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E1DB0  (binary VA: 0x9e1db0)
// Original: sub_9E1DB0
// ----------------------------------------------------------------------------
int sub_9E1DB0(glitch::os::Timer::Self *a1, int a2)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const int targetAction = (a2 == -1) ? self->m_currentAnimRequest.m_actionId : a2;

  self->m_fieldB44 = -1;
  self->m_fieldB48 = -1;

  auto setLayerWeight = [self](int layerId, int slot, int weightBits) {
    uint32_t *layerNode = sub_97C4D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController)), layerId);
    sub_A04A90(layerNode + 10, slot, weightBits);
  };

  setLayerWeight(3, 0, COERCE_INT(1.0f));
  setLayerWeight(3, 1, 0);
  setLayerWeight(3, 2, 0);
  setLayerWeight(2, 0, COERCE_INT(1.0f));
  setLayerWeight(2, 1, 0);
  setLayerWeight(1, 0, COERCE_INT(1.0f));
  setLayerWeight(1, 1, 0);

  auto getNodeByOffset = [self](size_t idxOffset) -> uint32_t * {
    auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
    const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(graphCtrl + idxOffset);
    uint32_t *animNode = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
      reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
      *reinterpret_cast<uint32_t *>(graphCtrl + 0x64),
      nodeIdx);
    if ( animNode != nullptr )
      sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
    return animNode;
  };

  {
    uint32_t *node0 = nullptr;
    if ( *reinterpret_cast<const int32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 0x1c) >= 0 )
      node0 = getNodeByOffset(0x1c);
    sub_A04A90(node0 + 10, 0, COERCE_INT(1.0f));

    uint32_t *node1 = nullptr;
    if ( *reinterpret_cast<const int32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 0x1c) >= 0 )
      node1 = getNodeByOffset(0x1c);
    sub_A04A90(node1 + 10, 1, 0);
  }

  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 8) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 4) = 0;
  setLayerWeight(6, 0, COERCE_INT(1.0f));
  setLayerWeight(6, 1, 0);
  setLayerWeight(4, 0, COERCE_INT(1.0f));
  setLayerWeight(4, 1, 0);

  auto resetAndSnapPass = [self, selfAddr, targetAction, &getNodeByOffset](int replayBlendMs) {
    sub_9D6900(selfAddr, 0);
    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;
    const int32_t layerIdx = self->m_activeLayerIdx;
    if ( sub_C019B0(-1) )
      self->m_auxAnimRequest4.m_slot = -1;
    else
      self->m_auxAnimRequest3.m_slot = -1;
    if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
    {
      auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
      const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
      if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, 0);
      }
      else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, 0)) != 0 )
      {
        sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
      }
    }
    sub_9D4450(selfAddr, targetAction, COERCE_INT(1.0f), replayBlendMs, 0, 0);
    glitch::os::Timer::tick(nullptr);
    void *sceneNode = self->GetGlitchSceneNode();
    if ( sceneNode != nullptr )
    {
      const auto *nodePos = reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(G4_VCALL<int>(sceneNode, 180)));
      self->m_savedScenePos = *nodePos;
      uint32_t *animNode = getNodeByOffset(0x34);
      G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(sceneNode)), COERCE_INT(125.0f));
    }
  };

  resetAndSnapPass(0);
  resetAndSnapPass(125);

  auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(self->GetGlitchSceneNode());
  return static_cast<int>(reinterpret_cast<uintptr_t>(glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true)));
}

// ----------------------------------------------------------------------------
// Function: sub_9E24D0  (binary VA: 0x9e24d0)
// Original: sub_9E24D0
// ----------------------------------------------------------------------------
int sub_9E24D0(glitch::os::Timer::Self *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  switch ( curActionId )
  {
    case 41:
    {
      const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
      const int animMgrA = sub_A04BF0();
      if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
        || self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147) )
      {
        self->restoreLastOnFootWeapon();
      }
      break;
    }
    case 152:
      self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
      self->m_flagC90 = true;
      self->resetCollisions();
      sub_995C20(reinterpret_cast<uint32_t *>(self));
      sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
      break;
    case 5:
    {
      const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
      const int animMgr = sub_A04BF0();
      if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
      {
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        self->m_flag77A = false;
      }
      break;
    }
    case 4:
      self->m_flag44E = false;
      self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
      self->m_flagC79 = false;
      self->m_flagC78 = false;
      self->m_flag1030 = false;
      self->m_flag1031 = false;
      break;
    case 466:
    {
      void *heldObj = self->m_heldObjectOrTaskED4;
      self->m_flagC84 = false;
      if ( heldObj != nullptr )
      {
        sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
        self->m_heldObjectOrTaskED4 = nullptr;
      }
      break;
    }
    default:
      break;
  }

  self->initializeExitVehicle(true);
  Vehicle *veh = self->getVehicle();
  if ( veh != nullptr )
  {
    if ( (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(self))) != 0
       || (self->getVehicle() != nullptr && (self->m_charStateFlagsLo & 0x0800u) != 0))
      && self->m_seatIndex == 0 )
    {
      veh->stopDriving();
    }
    sub_888240(static_cast<int>(reinterpret_cast<uintptr_t>(veh)));
    sub_992A00(selfAddr, 1);
    self->show(false);
    if ( static_cast<uint8_t>(sub_9859D0(reinterpret_cast<int *>(self))) != 0 )
    {
      const int doorInfo = sub_86F260(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_vehicle)), self->m_seatIndex);
      if ( doorInfo != 0 )
        sub_96BD30(reinterpret_cast<int *>(self), doorInfo);
    }
  }
  else
  {
    sub_992A00(selfAddr, 1);
    self->show(false);
  }

  self->resetCollisions();
  sub_995C20(reinterpret_cast<uint32_t *>(self));
  self->restoreLastOnFootWeapon();
  self->finalizeExitVehicle(true);
  sub_9E1DB0(a1, -1);
  sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(self));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E2810  (binary VA: 0x9e2810)
// Original: sub_9E2810
// ----------------------------------------------------------------------------
int sub_9E2810(glitch::os::Timer::Self *a1)
{
  int result;
  int v2;
  int v3;
  int v4;

  result = G4_VCALL<int>(a1, 168);
  if ( result != 0 )
  {
    v2 = *(uint32_t *)a1;
    if ( (*((uint8_t *)a1 + 1873) & 4) != 0 )
    {
      result = *(uint32_t *)((*(int (**)(glitch::os::Timer::Self *))(v2 + 168))(a1) + 244) & 0x18;
      if ( result == 24 )
      {
        v4 = G4_VCALL<int>(a1, 168);
        return G4_VCALL<int>(v4, 76, 0);
      }
    }
    else
    {
      result = *(uint32_t *)((*(int (**)(glitch::os::Timer::Self *))(v2 + 168))(a1) + 244) & 0x18;
      if ( result != 24 )
      {
        v3 = G4_VCALL<int>(a1, 168);
        G4_VCALL<void>(v3, 76, 1);
        sub_C16C90(a1);
        return sub_9E1DB0(a1, -1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E4EF0  (binary VA: 0x9e4ef0)
// Original: sub_9E4EF0
// ----------------------------------------------------------------------------
int sub_9E4EF0(int a1)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));

  uint8_t *skeletonObj = sub_520290(self->m_animSlots[1]);
  const int pelvisMatrix = G4_VCALL<int>(skeletonObj, 72, 1);
  const float faceUpAngle = acos(fminf(fmaxf(*reinterpret_cast<const float *>(pelvisMatrix + 24), -1.0f), 1.0f));
  int lyingActionId;
  int getUpActionId;
  if ( faceUpAngle < 1.5707964f )
  {
    getUpActionId = 464;
    lyingActionId = 296 - ((lrand48() & 1) == 0);
  }
  else
  {
    lyingActionId = 290;
    getUpActionId = 462;
  }

  void *sceneNode = self->GetGlitchSceneNode();
  G4_VCALL<void>(sceneNode, 244, 1);

  auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
  self->m_movementState = 0;
  *reinterpret_cast<uint32_t *>(graphCtrl + 8) = 250;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(self->m_animGraphController) + 4) = 250;

  auto setLayerWeight = [self](int layerId, int slot, int weightBits) {
    uint32_t *layerNode = sub_97C4D0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_animGraphController)), layerId);
    sub_A04A90(layerNode + 10, slot, weightBits);
  };
  setLayerWeight(6, 0, 0);
  setLayerWeight(6, 1, COERCE_INT(1.0f));
  setLayerWeight(4, 0, COERCE_INT(1.0f));
  setLayerWeight(4, 1, 0);

  auto getMainAnimNode = [self]() -> uint32_t * {
    auto *ctrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
    const int32_t nodeIdx = *reinterpret_cast<const int32_t *>(ctrl + 0x34);
    uint32_t *animNode = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
      reinterpret_cast<glitch::collada::CAnimationGraph::Self *>(&animNode),
      *reinterpret_cast<uint32_t *>(ctrl + 0x64),
      nodeIdx);
    if ( animNode != nullptr )
      sub_5459C0(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(animNode) + *reinterpret_cast<uint32_t *>(*animNode - 12)));
    return animNode;
  };

  {
    uint32_t *animNode = getMainAnimNode();
    void *curSceneNode = self->GetGlitchSceneNode();
    G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(curSceneNode)), 0u);
  }

  void *curSceneNode = self->GetGlitchSceneNode();
  if ( curSceneNode != nullptr )
  {
    const auto *nodePos = reinterpret_cast<const G4Vec3f *>(static_cast<uintptr_t>(G4_VCALL<int>(curSceneNode, 180)));
    self->m_savedScenePos = *nodePos;
    uint32_t *animNode = getMainAnimNode();
    G4_VCALL<void>(animNode, 16, static_cast<int>(reinterpret_cast<uintptr_t>(curSceneNode)), 0);
  }

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animMgrA = sub_A04BF0();
  sub_C01270(animMgrA, animSetVec, 150, animSetVec, lyingActionId);
  const int animMgrB = sub_A04BF0();
  sub_C01270(animMgrB, animSetVec, 7, animSetVec, getUpActionId);

  self->m_lockedAnimActionId = -1;
  self->m_animLockActive = false;
  self->m_animLockInterruptible = true;
  sub_9D6900(a1, 125);

  self->m_pendingAnimRequest.m_slot = -1;
  self->m_pendingAnimRequest.m_animId = -1;
  self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
  self->m_pendingAnimRequest.m_flag00 = false;
  self->m_pendingAnimRequest.m_field04 = 0;
  self->m_pendingAnimRequest.m_flag01 = false;
  self->m_pendingAnimRequest.m_flag02 = false;
  self->m_pendingAnimRequest.m_blendTimeMs = 125;
  self->m_pendingAnimRequest.m_field20 = 0;
  self->m_currentAnimRequest.m_actionId = -1;
  self->m_currentAnimRequest.m_slot = -1;

  const int32_t layerIdx = self->m_activeLayerIdx;
  if ( sub_C019B0(-1) )
    self->m_auxAnimRequest4.m_slot = -1;
  else
    self->m_auxAnimRequest3.m_slot = -1;

  if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
  {
    const float animSpeed = self->m_animSpeedMultiplier;
    const int blendMs = (animSpeed <= 0.0f) ? 125 : static_cast<int>(125.0f / animSpeed);
    auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
    const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
    if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
    {
      sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
    }
    else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0 )
    {
      sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
    }
  }

  sub_9D4450(a1, 7, COERCE_INT(1.0f), 0, 0, 0);

  PhysicsCharacterBody *physBody = self->m_physicsCharacterBody;
  self->m_flagEA7 = true;
  self->m_flagEAA = true;
  self->m_flag77B = false;
  self->m_fieldF44 = 0;
  static_cast<PhysicsBody *>(physBody)->enableCollision(true);

  const G4Vec3f zeroVel = {0.0f, 0.0f, 0.0f};
  self->m_physicsCharacterBody->setLinearVelocity(zeroVel, 0.016f);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9E5400  (binary VA: 0x9e5400)
// Original: sub_9E5400
// ----------------------------------------------------------------------------
int sub_9E5400(uint32_t *a1)
{
  int result;
  int v2;

  result = a1[1220];
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 20))(a1[1220]);
    v2 = a1[1220];
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(a1[1220]);
    a1[1220] = 0;
    if ( (uint8_t)(((const G4SecureInt32 *)(uintptr_t)(a1 + 72))->operator>(0)) != 0 )
    {
      return sub_9E4EF0((int)(uintptr_t)(a1));
    }
    else
    {
      sub_9AFC10(a1);
      return sub_9D4450((int)(uintptr_t)(a1), 103, 1065353216, 125, 0, 0);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9E62B0  (binary VA: 0x9e62b0)
// Original: Character::UpdateSteeringAndParachuteAnim(float, float)
// (Pair #4: true VA is 0x9e62b0; do NOT confuse with 0x9e54b0 Character::clean)
// ----------------------------------------------------------------------------
int sub_9E62B0(float *a1, float a2, float a3)
{
  auto *chBytes = reinterpret_cast<uint8_t *>(a1);
  auto *chU32 = reinterpret_cast<uint32_t *>(a1);
  auto *chI32 = reinterpret_cast<int32_t *>(a1);
  const int32_t chAddr = PtrToInt32(a1);

  const int32_t moveState = chI32[951];
  if (moveState == 13 || moveState == 12)
  {
    const bool isParachute = (moveState == 13);
    const int32_t baseAction = isParachute ? 185 : 183;
    int32_t paramSetId = 31;
    if (chI32[721] != 31)
    {
      sub_9D4450(chAddr, baseAction, FloatToIntBits(1.0f), 125, 0, 0);
      auto *animCtrl = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[150]));
      chI32[721] = 31;
      sub_97C840(animCtrl, 1, 150, 1u);
      void *animNode88 = GetAnimGraphNode(reinterpret_cast<void *>(static_cast<uintptr_t>(chU32[150])), 88);
      auto *timelineSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(animNode88, 68)));
      int32_t speedBits = FloatToIntBits(1.0f);
      if (chI32[721] >= 0)
        speedBits = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20D9150) + 12u * static_cast<uint32_t>(chI32[721]) + 8u);
      G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(*timelineSlot)), 80, speedBits);
      paramSetId = chI32[721];
    }

    auto *blendObj = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F6840(chI32[151], chAddr, paramSetId)));
    chU32[1041] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(blendObj));
    int32_t result = PtrToInt32(blendObj);
    if (blendObj != nullptr)
    {
      G4Vec3f inputVec = { a2, -a3, 0.0f };
      uint32_t *nodeRef = nullptr;
      auto *animCtrl = reinterpret_cast<int32_t *>(static_cast<uintptr_t>(chU32[150]));
      glitch::collada::CAnimationGraph::getAnimatorNode(reinterpret_cast<uint32_t *>(&nodeRef), animCtrl[25], animCtrl[22]);
      uint32_t *passedRef = nodeRef;
      if (nodeRef != nullptr)
      {
        AddRefGlitchVbase(nodeRef, -12);
        ReleaseGlitchVbase(nodeRef, -12);
      }
      G4_VCALL<void>(blendObj, 24, PtrToInt32(&passedRef), PtrToInt32(&inputVec), 0);
      result = PtrToInt32(passedRef);
      if (passedRef != nullptr)
        result = sub_5459C0(static_cast<uint32_t *>(GetVirtualBaseSubobject(passedRef, -12)));
      chU32[165] = 0xFFFFFFFFu;
    }

    if (isParachute)
    {
      const float prevPitch = a1[714];
      if (prevPitch <= 0.0f && a3 > 0.0f)
        result = sub_913030(chAddr, 63, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      else if (a3 < 0.0f)
        result = sub_913030(chAddr, 64, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      a1[714] = a3;
    }
    return result;
  }

  auto *veh = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[460]));
  int32_t result = PtrToInt32(veh);
  if (veh == nullptr || chI32[936] != -1)
    return result;

  if (G4_VCALL<uint8_t>(veh, 624) != 0
      && G4_VCALL<uint8_t>(Int32ToPtr(chI32[460]), 428) == 0
      && G4_VCALL<int>(Int32ToPtr(chI32[460]), 536) == 3)
  {
    auto *vehNow = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[460]));
    if (vehNow[547] == 0)
    {
      const float vehSpeed = static_cast<float>(G4_VCALL<double>(vehNow, 216));
      auto *vehBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(chU32[460]));
      if (vehSpeed > *reinterpret_cast<float *>(vehBytes + 660)
          && *reinterpret_cast<float *>(vehBytes + 1400) > 0.1f
          && chBytes[3904] == 0)
      {
        chU32[721] = 0xFFFFFFFFu;
        return sub_9D4450(chAddr, 22, FloatToIntBits(1.0f), 300, 0, 0);
      }
    }
  }

  bool allowSteerAnim = (chI32[606] == 0 || sub_5B1A50(G4_VCALL<int>(a1, 428)) != 0);
  if (!allowSteerAnim)
  {
    result = sub_5EC9B0(chU32);
    if (static_cast<uint8_t>(result) != 0)
    {
      const int32_t vehAddr = G4_VCALL<int>(a1, 456);
      if (sub_8707F0(vehAddr) != 0)
      {
        allowSteerAnim = true;
      }
      else
      {
        result = G4_VCALL<int>(a1, 456);
        allowSteerAnim = (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(result) + 1132) == 0);
      }
    }
  }
  if (!allowSteerAnim)
    return result;

  auto finalizeSeatAlignment = [&]() -> int32_t {
    chBytes[2881] = 0;
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
      sub_5BEF40(&unk_20D4D80);
      _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
      __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    void *sceneMgrSingle = (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
    const uint32_t worldRootNode = static_cast<uint32_t>(sub_5B9810(PtrToInt32(sceneMgrSingle)));
    auto *charNode = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(G4_VCALL<int>(a1, 168)));
    const int32_t inVeh = sub_5EC9B0(chU32);
    if (static_cast<uint8_t>(inVeh) == 0)
      return inVeh;
    if (worldRootNode == *reinterpret_cast<uint32_t *>(charNode + 208))
      return static_cast<int32_t>(worldRootNode);

    uint32_t flipQuat[4] = { 0u, 0u, FloatToBits(1.0f), 0xB33BBD2Eu };
    sub_C17B30(chU32, flipQuat);
    uint32_t zOffBits = 0u;
    if (sub_960060(chI32[460]) == 0)
    {
      auto *vehObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(chU32[460]));
      if (vehObj != nullptr
          && *reinterpret_cast<int32_t *>(*reinterpret_cast<uintptr_t *>(vehObj + 408) - 12) != 0)
      {
        void *vehSub = *reinterpret_cast<void **>(vehObj + 404);
        if (vehSub != nullptr && G4_VCALL<int>(vehSub, 28) == 4)
          zOffBits = FloatToBits(-10.0f); // -1063256064
      }
    }
    uint32_t seatLocalPos[3] = { 0u, 0u, zOffBits };
    return G4_VCALL<int>(a1, 308, PtrToInt32(seatLocalPos));
  };

  auto *steerBlend = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F6840(chI32[151], chAddr, 32)));
  if (steerBlend != nullptr)
  {
    int32_t paramId = 32;
    if (G4_VCALL<uint8_t>(Int32ToPtr(chI32[460]), 620) == 0)
    {
      steerBlend = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F6840(chI32[151], chAddr, 33)));
      if (steerBlend == nullptr)
      {
        chU32[721] = 0xFFFFFFFFu;
        sub_9D4450(chAddr, 26, FloatToIntBits(1.0f), 300, 0, 0);
        return finalizeSeatAlignment();
      }
      paramId = 33;
    }

    if (chBytes[838] == 0)
    {
      if (chI32[721] != paramId)
      {
        sub_9D4450(chAddr, 26, FloatToIntBits(1.0f), 300, 0, 0);
        auto *animCtrl = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[150]));
        chI32[721] = paramId;
        sub_97C840(animCtrl, 1, 300, 1u);
        uint32_t *node8 = sub_97BF40(chI32[150], 8);
        auto *timelineSlot = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(node8, 68)));
        int32_t speedBits = FloatToIntBits(1.0f);
        if (chI32[721] >= 0)
          speedBits = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(dword_20D9150) + 12u * static_cast<uint32_t>(chI32[721]) + 8u);
        G4_VCALL<void>(Int32ToPtr(static_cast<int32_t>(*timelineSlot)), 80, speedBits);
      }

      chU32[1041] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(steerBlend));
      G4Vec3f steerInput = { a2 * 128.0f, a3 * 128.0f, 0.0f };
      uint32_t *nodeRef = nullptr;
      sub_97C450(reinterpret_cast<uint32_t *>(&nodeRef), chI32[150], 8);
      G4_VCALL<void>(steerBlend, 24, PtrToInt32(&nodeRef), PtrToInt32(&steerInput), 0);
      ReleaseGlitchVbase(nodeRef, -12);
    }
    return finalizeSeatAlignment();
  }

  // Fallback non-parametric steering blend (idle / steer-left / steer-right clips 26/21/20).
  const uint32_t snapshotBlendMs = (chI32[169] == 26) ? 0u : 150u;
  chU32[721] = 0xFFFFFFFFu;
  sub_9D4450(chAddr, 26, FloatToIntBits(1.0f), 300, 0, 0);

  const int32_t idleClipIdx = sub_C01FB0(sub_A04BF0(), chU32 + 116, 26);
  if (idleClipIdx == -1)
    return -1;
  (void)sub_A04BF0();
  const int32_t idleClip = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_C01E90(idleClipIdx)));

  const int32_t leftClipIdx = sub_C01FB0(sub_A04BF0(), chU32 + 116, 21);
  if (leftClipIdx == -1)
    return -1;
  (void)sub_A04BF0();
  const int32_t leftClip = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_C01E90(leftClipIdx)));

  const int32_t rightClipIdx = sub_C01FB0(sub_A04BF0(), chU32 + 116, 20);
  if (rightClipIdx == -1)
    return -1;
  (void)sub_A04BF0();
  const int32_t rightClip = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sub_C01E90(rightClipIdx)));

  const float absSteer = std::fabs(a2);
  const int32_t weight0Bits = (absSteer <= 0.0f) ? FloatToIntBits(1.0f) : FloatToIntBits(std::fabs(absSteer));
  const int32_t weight1Bits = (absSteer <= 0.0f) ? 0 : FloatToIntBits(std::fabs(1.0f - absSteer));

  auto *animCtrl = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(chU32[150]));
  uint32_t *layerCfg = &dword_20D7620 + 3u * static_cast<uint32_t>(chI32[151]);
  int32_t primaryClip = idleClip;
  if (a2 > 0.01f)
    primaryClip = rightClip;
  else if (a2 < 0.01f)
    primaryClip = leftClip;

  sub_9D1AA0(PtrToInt32(animCtrl), 0, primaryClip, layerCfg);
  sub_9D1AA0(PtrToInt32(animCtrl), 4, idleClip, layerCfg);
  sub_A04A90(sub_97C4D0(PtrToInt32(animCtrl), 3) + 10, 0, weight0Bits);
  sub_A04A90(sub_97C4D0(PtrToInt32(animCtrl), 3) + 10, 1, weight1Bits);
  sub_A04A90(sub_97C4D0(PtrToInt32(animCtrl), 3) + 10, 2, 0);

  if (snapshotBlendMs != 0u)
  {
    uint32_t *snapNode = nullptr;
    glitch::collada::CAnimationGraph::getAnimatorNode(
        reinterpret_cast<uint32_t *>(&snapNode),
        static_cast<int32_t>(animCtrl[25]),
        static_cast<int32_t>(animCtrl[20]));
    if (snapNode != nullptr)
      ReleaseGlitchVbase(snapNode, -12);
    glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(
        reinterpret_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(snapNode));
    animCtrl[3] = snapshotBlendMs;
    animCtrl[4] = snapshotBlendMs;
  }
  return finalizeSeatAlignment();
}

extern "C" uint32_t *g4w3d2_9e62b0(float *g4p_a1, float g4p_a2, float g4p_a3)
{
  return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(sub_9E62B0(g4p_a1, g4p_a2, g4p_a3))));
}

namespace {

struct alignas(4) CharVehClimbQueryIn {
  uint32_t    forward[3]; // +0x00..+0x0b
  int32_t     field0C;    // +0x0c (0)
  const char *tagName;    // +0x10 ("PLAYER_COVER_CYLINDER")
  float       param14;    // +0x14 (80.0f)
  float       param18;    // +0x18 (25.0f)
  float       param1C;    // +0x1c (300.0f)
  float       param20;    // +0x20 (200.0f)
};
static_assert(sizeof(CharVehClimbQueryIn) == 36, "CharVehClimbQueryIn size mismatch");

struct alignas(4) CharVehClimbQueryOut {
  float    height;        // +0x00
  float    depth;         // +0x04
  float    field08;       // +0x08
  float    field0C;       // +0x0c
  float    field10;       // +0x10
  float    normalX;       // +0x14
  float    normalY;       // +0x18
  float    normalZ;       // +0x1c
  int32_t  hitType;       // +0x20 (-1 = none)
  uint8_t  canVaultFlag;  // +0x24
  uint8_t  pad25[3];      // +0x25..+0x27
  uint32_t hitHandle;     // +0x28
};
static_assert(sizeof(CharVehClimbQueryOut) == 44, "CharVehClimbQueryOut size mismatch");

static inline void InitClimbQuery(uint8_t *chBytes, CharVehClimbQueryIn &qIn, CharVehClimbQueryOut &qOut)
{
  G4_VCALL<void>(chBytes, 296, PtrToInt32(qIn.forward));
  qIn.field0C = 0;
  qIn.tagName = "PLAYER_COVER_CYLINDER";
  qIn.param14 = 80.0f;
  qIn.param18 = 25.0f;
  qIn.param1C = 300.0f;
  qIn.param20 = 200.0f;

  std::memset(&qOut, 0, sizeof(qOut));
  qOut.hitType = -1;
  sub_67E990(&qOut.hitHandle, 0);
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_9E6D90  (binary VA: 0x9e6d90)
// Original: Character::BeginFreeClimbOrVault(ClimbQueryOut const *, int)
// ----------------------------------------------------------------------------
void sub_9E6D90(int a1, int a2, int a3)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *chU32 = reinterpret_cast<uint32_t *>(chBytes);
  const auto *query = static_cast<const CharVehClimbQueryOut *>(Int32ToPtr(a2));

  auto *swimVfx = *reinterpret_cast<uint32_t **>(chBytes + 3944);
  if (swimVfx != nullptr)
  {
    sub_7B1980(swimVfx);
    sub_5F7820(reinterpret_cast<uint32_t *>(chBytes + 3944), 0);
  }

  auto *climbVehSlot = reinterpret_cast<uint32_t *>(chBytes + 3232);
  sub_6567A0(climbVehSlot, 0);

  if (query->hitHandle != 0)
  {
    void *hitObj = Int32ToPtr(static_cast<int32_t>(query->hitHandle));
    if (G4_VCALL<int>(hitObj, 256) != 0)
    {
      const int32_t ownerObj = G4_VCALL<int>(hitObj, 256);
      sub_6567A0(climbVehSlot, (ownerObj != 0) ? (ownerObj + 12) : 0);
      void *boundVeh = Int32ToPtr(static_cast<int32_t>(*climbVehSlot));
      if (G4_VCALL<uint8_t>(boundVeh, 212) == 0 || static_cast<float>(G4_VCALL<double>(boundVeh, 216)) > 10.0f)
        return;
    }
  }

  if (query->hitHandle == 0 && query->depth > 100.0f)
    return;

  uint8_t vaultFlag = 0;
  if (query->height >= 100.0f)
  {
    vaultFlag = query->canVaultFlag;
  }
  else if (query->canVaultFlag != 0)
  {
    vaultFlag = 1;
    if (static_cast<uint32_t>(query->hitType) <= 1u)
    {
      sub_984230(a1, query->height);
      return;
    }
  }
  chBytes[3236] = vaultFlag;

  if (G4_VCALL<uint8_t>(chBytes, 724) != 0 && *reinterpret_cast<int32_t *>(chBytes + 2040) != 0)
  {
    const float negH = -query->height;
    *reinterpret_cast<uint32_t *>(chBytes + 3248) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3252) = 0;
    *reinterpret_cast<float *>(chBytes + 3256) = negH;
    *reinterpret_cast<uint32_t *>(chBytes + 3260) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3264) = 0;
    *reinterpret_cast<float *>(chBytes + 3268) = negH;
    *reinterpret_cast<uint32_t *>(chBytes + 3272) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3276) = 0;
    *reinterpret_cast<float *>(chBytes + 3280) = negH;
    *reinterpret_cast<uint32_t *>(chBytes + 3284) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3288) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3292) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3296) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3300) = 0;
  }

  const float pushX = query->normalX * 15.0f;
  const float pushY = query->normalY * 15.0f;

  if (*reinterpret_cast<int32_t *>(chBytes + 3804) == 1)
  {
    if (query->height < 90.0f && query->depth < 30.0f)
    {
      sub_9D4450(a1, 113, FloatToIntBits(1.0f), 125, 0, 0);
      *reinterpret_cast<int32_t *>(chBytes + 3804) = 3;
      *reinterpret_cast<int32_t *>(chBytes + 3224) = 0;
      chBytes[1946] = 0;
      G4Vec3f faceDir = { -query->normalX, -query->normalY, -query->normalZ };
      sub_98EFF0(a1, PtrToInt32(&faceDir), 1);

      if (sub_520290(chBytes + 532) != nullptr)
        G4_VCALL<void>(sub_520290(chBytes + 532), 76, 0);

      CharVehClimbQueryIn reQueryIn = {};
      CharVehClimbQueryOut reQueryOut = {};
      InitClimbQuery(chBytes, reQueryIn, reQueryOut);
      G4_VCALL<void>(
          *reinterpret_cast<void **>(chBytes + 1836),
          56,
          PtrToInt32(&reQueryIn),
          PtrToInt32(&reQueryOut),
          (*reinterpret_cast<int32_t *>(chBytes + 168) == 22) ? 1 : 0);

      *reinterpret_cast<uint32_t *>(chBytes + 3248) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3252) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3256) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3260) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3264) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3268) = 0;
      *reinterpret_cast<float *>(chBytes + 3272) = pushX;
      *reinterpret_cast<float *>(chBytes + 3276) = pushY;
      *reinterpret_cast<float *>(chBytes + 3280) = 35.0f - reQueryOut.height;
      *reinterpret_cast<uint32_t *>(chBytes + 3284) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3288) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 3292) = 0;
      *reinterpret_cast<int32_t *>(chBytes + 3296) = FloatToIntBits(500.0f);
      *reinterpret_cast<int32_t *>(chBytes + 3300) = FloatToIntBits(500.0f);
      chBytes[3361] = 1;
      sub_67E990(&reQueryOut.hitHandle, 0);
    }
    return;
  }

  if (query->height > 310.0f)
    return;

  bool isHighClimb = (query->height > 125.0f);
  if (!isHighClimb && *reinterpret_cast<void **>(chBytes + 1836) != nullptr)
  {
    void *bodySub = GetVirtualBaseSubobject(*reinterpret_cast<void **>(chBytes + 1836), -12);
    if (G4_VCALL<int>(bodySub, 68, 1, 0) != 0 && sub_A04DE0(chU32) != 0)
      isHighClimb = true;
  }

  if (isHighClimb)
  {
    *reinterpret_cast<int32_t *>(chBytes + 3224) = 8;
    const float zOff = query->height - 200.0f;
    *reinterpret_cast<float *>(chBytes + 3248) = pushX;
    *reinterpret_cast<float *>(chBytes + 3252) = pushY;
    *reinterpret_cast<float *>(chBytes + 3256) = zOff;
    *reinterpret_cast<float *>(chBytes + 3260) = pushX;
    *reinterpret_cast<float *>(chBytes + 3264) = pushY;
    *reinterpret_cast<float *>(chBytes + 3268) = zOff;
    *reinterpret_cast<float *>(chBytes + 3272) = pushX;
    *reinterpret_cast<float *>(chBytes + 3276) = pushY;
    *reinterpret_cast<float *>(chBytes + 3280) = zOff;
    *reinterpret_cast<uint32_t *>(chBytes + 3284) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3288) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3292) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3296) = 0;
    *reinterpret_cast<uint32_t *>(chBytes + 3300) = 0;
    chBytes[3361] = 1;
  }
  else if (query->height > 60.0f)
  {
    const int32_t animCtrl = *reinterpret_cast<int32_t *>(chBytes + 600);
    int32_t climbKind = 4;
    if (animCtrl != 0)
    {
      const float phase = static_cast<float>(sub_97C9F0(animCtrl, 0));
      if (phase > 0.35f && phase < 0.65f)
        climbKind = 6;
    }
    *reinterpret_cast<int32_t *>(chBytes + 3224) = climbKind;
    std::memset(chBytes + 3248, 0, 32);
    *reinterpret_cast<float *>(chBytes + 3280) = query->height - 100.0f;
    *reinterpret_cast<int32_t *>(chBytes + 3296) = FloatToIntBits(125.0f); // 1123680256
    *reinterpret_cast<int32_t *>(chBytes + 3300) = FloatToIntBits(125.0f);
    std::memset(chBytes + 3284, 0, 12);
    chBytes[3361] = 1;
  }
  else if (query->height >= 25.0f)
  {
    const int32_t animCtrl = *reinterpret_cast<int32_t *>(chBytes + 600);
    if (animCtrl != 0)
      (void)sub_97C9F0(animCtrl, 0);
    const int32_t prevLowKind = *reinterpret_cast<int32_t *>(chBytes + 3228);
    const int32_t lowKind = (prevLowKind == 2 || prevLowKind == 0) ? 3 : 2;
    *reinterpret_cast<int32_t *>(chBytes + 3224) = lowKind;
    *reinterpret_cast<int32_t *>(chBytes + 3228) = lowKind;
    std::memset(chBytes + 3248, 0, 32);
    *reinterpret_cast<float *>(chBytes + 3280) = query->height;
    *reinterpret_cast<int32_t *>(chBytes + 3296) = FloatToIntBits(125.0f);
    *reinterpret_cast<int32_t *>(chBytes + 3300) = FloatToIntBits(125.0f);
    std::memset(chBytes + 3284, 0, 12);
    chBytes[3361] = 1;
  }
  else if (*reinterpret_cast<int32_t *>(chBytes + 3224) == 0)
  {
    *reinterpret_cast<int32_t *>(chBytes + 3804) = 0;
    return;
  }

  uint32_t savedQuat[4] = {};
  sub_C17BB0(savedQuat, chU32);
  if (*reinterpret_cast<int32_t *>(chBytes + 3224) == 8)
  {
    G4Vec3f faceDir = { -query->normalX, -query->normalY, -query->normalZ };
    sub_98EFF0(a1, PtrToInt32(&faceDir), 1);
  }

  CharVehClimbQueryIn verifyIn = {};
  CharVehClimbQueryOut verifyOut = {};
  InitClimbQuery(chBytes, verifyIn, verifyOut);
  G4_VCALL<void>(
      *reinterpret_cast<void **>(chBytes + 1836),
      56,
      PtrToInt32(&verifyIn),
      PtrToInt32(&verifyOut),
      (*reinterpret_cast<int32_t *>(chBytes + 168) == 22) ? 1 : 0);

  if (verifyOut.height == 0.0f)
  {
    sub_C17B30(chU32, savedQuat);
    chBytes[3361] = 0;
    *reinterpret_cast<int32_t *>(chBytes + 3224) = 0;
    chBytes[1946] = 0;
    chBytes[3236] = 0;
    sub_6567A0(climbVehSlot, 0);
  }
  else
  {
    const bool wasSprinting = (chBytes[2336] != 0);
    chBytes[1960] = 0;
    if (wasSprinting && *reinterpret_cast<int32_t *>(chBytes + 3224) == 0)
      sub_9E6D90(a1, PtrToInt32(&verifyOut), a3);
    if (a1 == sub_8F0680())
    {
      auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
      sub_BFB650(static_cast<int32_t>(camMgr[6]), 1);
    }
    if (chBytes[3202] == 0)
    {
      chBytes[3202] = 1;
      *reinterpret_cast<uint32_t *>(chBytes + 3908) = 0;
      *reinterpret_cast<uint32_t *>(chBytes + 1872) &= 0xFFE7FFFFu;
    }
    chBytes[3244] = 1;
    G4_VCALL<void>(*reinterpret_cast<void **>(chBytes + 1836), 28, 1);
  }

  sub_67E990(&verifyOut.hitHandle, 0);
  *reinterpret_cast<int32_t *>(chBytes + 3804) = 0;
}

extern "C" void g4w3d2_9e6d90(int32_t g4p_eax0, int32_t g4p_a2, int32_t g4p_a3)
{
  sub_9E6D90(g4p_eax0, g4p_a2, g4p_a3);
}

// ----------------------------------------------------------------------------
// Function: sub_9E7900  (binary VA: 0x9e7900)
// Original: Character::PollFreeClimbObstacle()
// ----------------------------------------------------------------------------
void sub_9E7900(int a1)
{
  auto *chBytes = static_cast<uint8_t *>(Int32ToPtr(a1));
  auto *chU32 = reinterpret_cast<uint32_t *>(chBytes);

  auto isSubmerged = [&]() -> bool {
    if (*reinterpret_cast<int32_t *>(chBytes + 3668) != 1)
      return false;
    void *physBody = *reinterpret_cast<void **>(chBytes + 1836);
    if (physBody == nullptr)
      return false;
    return G4_VCALL<uint8_t>(GetVirtualBaseSubobject(physBody, -12), 56) != 0;
  };

  bool wantClimbCheck = false;
  if (a1 == sub_8F0680())
  {
    wantClimbCheck = (chBytes[2336] != 0);
  }
  else if (chBytes[2177] == 0)
  {
    if (chBytes[1946] != 0 || isSubmerged())
    {
      wantClimbCheck = true;
    }
    else if (chBytes[1945] != 0)
    {
      if ((chBytes[1874] & 0x10) != 0)
      {
        wantClimbCheck = true;
      }
      else if (*reinterpret_cast<int32_t *>(chBytes + 2296) != 0
               && (*reinterpret_cast<uint32_t *>(chBytes + 4252) & 0x210u) == 0x210u
               && G4_VCALL<uint8_t>(chBytes, 564) != 0
               && sub_987EE0(chU32) != 0
               && !sub_A04E60(a1)
               && chBytes[2248] == 0
               && chBytes[1089] != 0)
      {
        wantClimbCheck = true;
      }
    }
  }

  const int32_t posture = *reinterpret_cast<int32_t *>(chBytes + 3668);
  const bool inWater = isSubmerged();
  const int32_t moveState = *reinterpret_cast<int32_t *>(chBytes + 3804);
  const bool isMidJump = (moveState == 5 || moveState == 6);
  const bool animAllowsClimb = sub_C02000(
      *reinterpret_cast<int32_t *>(chBytes + 676),
      *reinterpret_cast<int32_t *>(chBytes + 664),
      a1 + 464);

  if (wantClimbCheck && animAllowsClimb && (((posture == 0 || inWater) && moveState == 0) || moveState == 1 || isMidJump))
  {
    CharVehClimbQueryIn qIn = {};
    CharVehClimbQueryOut qOut = {};
    InitClimbQuery(chBytes, qIn, qOut);
    G4_VCALL<void>(
        *reinterpret_cast<void **>(chBytes + 1836),
        56,
        PtrToInt32(&qIn),
        PtrToInt32(&qOut),
        (*reinterpret_cast<int32_t *>(chBytes + 168) == 22) ? 1 : 0);
    if (qOut.hitType != -1 && qOut.height != 0.0f && *reinterpret_cast<int32_t *>(chBytes + 3224) == 0)
      sub_9E6D90(a1, PtrToInt32(&qOut), 0);
    sub_67E990(&qOut.hitHandle, 0);
  }
}

extern "C" void g4w3d2_9e7900(int32_t g4p_a1)
{
  sub_9E7900(g4p_a1);
}

// ----------------------------------------------------------------------------
// Function: sub_9E9740  (binary VA: 0x9e9740)
// Original: sub_9E9740
// ----------------------------------------------------------------------------
int sub_9E9740(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  const int32_t doorIdx = self->m_doorIndex;
  self->m_charStateFlagsHi = (self->m_charStateFlagsHi & 0xFFFFFFF5u) | 2u;

  int ejectAnimId = 0;
  bool hasValidEjectAnim = true;
  if ( veh != nullptr )
  {
    ejectAnimId = sub_86D6C0(vehAddr, doorIdx);
    hasValidEjectAnim = (ejectAnimId != -1);
  }
  if ( hasValidEjectAnim )
    hasValidEjectAnim = (static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, ejectAnimId)) >= 0);

  if ( hasValidEjectAnim && veh != nullptr && static_cast<uint8_t>(sub_86EBF0(vehAddr)) == 0 )
  {
    const int animMgr = sub_A04BF0();
    sub_C01270(animMgr, animSetVec, 40, animSetVec, ejectAnimId);
    sub_9D4450(selfAddr, 40, COERCE_INT(1.0f), 125, 0, 0);
    self->m_lockedAnimActionId = 40;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = false;
    self->m_movementState = 8;
  }
  else
  {
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
  }

  AttachCharacterToVehicleDoor(reinterpret_cast<uint32_t *>(self), 1, 0);
  sub_992A00(selfAddr, 1);
  sub_995C20(reinterpret_cast<uint32_t *>(self));
  self->resetCollisions();

  if ( veh != nullptr )
  {
    sub_892660(vehAddr, self->m_seatIndex);
    veh->toppleVehicle();
  }

  self->m_isInsideVehicleDoor = false;
  self->m_doorIndex = -1;
  self->m_seatIndex = -1;
  sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(self));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9EA080  (binary VA: 0x9ea080)
// Original: sub_9EA080
// ----------------------------------------------------------------------------
void sub_9EA080(const void *a1_ptr, const void *a2_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  auto *veh = const_cast<Vehicle *>(reinterpret_cast<const Vehicle *>(a2_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  auto getSeatDoor = [veh](int32_t seatIdx, size_t doorFieldOffset) -> int32_t {
    return *reinterpret_cast<const int32_t *>(static_cast<const uint8_t *>(veh->m_seats) + 20 * seatIdx + doorFieldOffset);
  };

  int32_t doorIdx;
  if ( self->m_isInsideVehicleDoor )
  {
    const int32_t seatIdx = self->m_seatIndex;
    doorIdx = -1;
    if ( sub_86BDE0(vehAddr, seatIdx) )
      doorIdx = getSeatDoor(seatIdx, 8);
    if ( static_cast<uint8_t>(sub_86C780(vehAddr, doorIdx)) != 0 )
    {
      const int32_t curSeatIdx = self->m_seatIndex;
      doorIdx = -1;
      if ( sub_86BDE0(vehAddr, curSeatIdx) )
        doorIdx = getSeatDoor(curSeatIdx, 12);
    }
    const int closeInsideAnimId = sub_86D7D0(vehAddr, doorIdx);
    if ( closeInsideAnimId != -1 )
    {
      const int animMgrA = sub_A04BF0();
      if ( static_cast<int>(sub_C01FB0(animMgrA, animSetVec, closeInsideAnimId)) >= 0 )
      {
        const int animMgrB = sub_A04BF0();
        sub_C01270(animMgrB, animSetVec, 41, animSetVec, closeInsideAnimId);
        sub_9D4450(selfAddr, 41, COERCE_INT(1.0f), 0, 0, 0);
        self->m_lockedAnimActionId = 41;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
      }
    }
  }
  else
  {
    doorIdx = self->m_doorIndex;
    const int animMgr = sub_A04BF0();
    sub_C010A0(animMgr, selfAddr, vehAddr);
    const int closeOutsideAnimId = sub_86D990(vehAddr, doorIdx);
    if ( closeOutsideAnimId != -1 )
    {
      const int animMgrA = sub_A04BF0();
      if ( static_cast<int>(sub_C01FB0(animMgrA, animSetVec, closeOutsideAnimId)) >= 0 )
      {
        const int animMgrB = sub_A04BF0();
        sub_C01270(animMgrB, animSetVec, 41, animSetVec, closeOutsideAnimId);
        sub_9D4450(selfAddr, 41, COERCE_INT(1.0f), 125, 0, 0);
        self->m_lockedAnimActionId = 41;
        self->m_animLockActive = false;
        self->m_animLockInterruptible = false;
      }
    }
    const int idleAnimId = sub_C01FB0(sub_A04BF0(), animSetVec, 156);
    const int32_t pendingAnimId = self->m_pendingAnimRequest.m_animId;
    if ( pendingAnimId >= 0 && pendingAnimId < sub_C01E70() )
    {
      sub_A04BF0();
      const int32_t idleSlot = *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(sub_C01E90(idleAnimId)));
      CharacterAnimRequest &auxReq = sub_C019B0(idleAnimId)
                                       ? self->m_auxAnimRequest4
                                       : self->m_auxAnimRequest3;
      auxReq.m_actionId = 156;
      auxReq.m_animId = idleAnimId;
      auxReq.m_slot = idleSlot;
      auxReq.m_playbackSpeed = 1.0f;
      auxReq.m_flag01 = false;
      auxReq.m_flag02 = false;
      auxReq.m_blendTimeMs = 125;
      auxReq.m_field20 = 0;
    }
    self->m_charStateFlagsHi &= ~8u;
    sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_targetVehicleHandle), 0);
  }

  if ( doorIdx != -1 )
  {
    sub_884890(vehAddr, doorIdx);
    self->m_doorIndex = -1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9EABA0  (binary VA: 0x9eaba0)
// Original: sub_9EABA0
// ----------------------------------------------------------------------------
int sub_9EABA0(int a1)
{
  int v1;
  int v2;
  int result;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  v1 = sub_A04BF0();
  v2 = sub_C01FB0(v1, a1 + 464, *(uint32_t *)(a1 + 2276));
  if ( (uint8_t)sub_C019B0(v2) != 0 )
  {
    result = *(uint8_t *)(a1 + 698);
    if ( (uint8_t)result == 0 )
      return result;
  }
  else
  {
    result = *(uint8_t *)(a1 + 654);
    if ( (uint8_t)result == 0 )
      return result;
  }
  v4 = *(uint32_t *)(a1 + 2268);
  v8 = *(uint32_t *)(a1 + 2272);
  if ( v4 != -1 )
    *(uint32_t *)(a1 + 2268) = -1;
  v5 = *(uint32_t *)(a1 + 2276);
  v6 = v4 + lrand48() % v8;
  *(uint32_t *)(a1 + 2276) = v6;
  if ( v5 == v6 && (v6 = v4 + lrand48() % v8, *(uint32_t *)(a1 + 2276) = v6, v5 == v6) )
  {
    v7 = v4 + lrand48() % v8;
    *(uint32_t *)(a1 + 2276) = v7;
  }
  else
  {
    v7 = v6;
  }
  sub_9D4450(a1, v7, 1065353216, 300, 0, 0);
  *(uint32_t *)(a1 + 2268) = v4;
  *(uint32_t *)(a1 + 2272) = v8;
  return v8;
}

// ----------------------------------------------------------------------------
// Function: sub_9EACE0  (binary VA: 0x9eace0)
// Original: sub_9EACE0 (Character::StopAimingOrCombatAction)
// ----------------------------------------------------------------------------
int sub_9EACE0(int a1, char a2, char a3)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  const bool clearAimTimers = (a2 != 0);
  const bool forceReset = (a3 != 0);

  if (forceReset || static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0)
  {
    const bool upperAnimCanInterrupt = sub_C01840(*reinterpret_cast<int32_t *>(ch + 664));
    int32_t upperAnimId = *reinterpret_cast<int32_t *>(ch + 704);
    bool handledUpperReset = false;

    if (upperAnimCanInterrupt && (upperAnimId == -2 || *reinterpret_cast<int32_t *>(ch + 720) != 79))
    {
      const int32_t curAction = *reinterpret_cast<int32_t *>(ch + 676);
      if (curAction != 392 && curAction != 393 && (*reinterpret_cast<uint8_t *>(ch + 1872) & 1u) == 0)
      {
        const bool canReturnToIdle =
            G4_VCALL<uint8_t>(ch, 208) == 0 &&
            *reinterpret_cast<int32_t *>(ch + 3804) == 0 &&
            *reinterpret_cast<int32_t *>(ch + 3224) == 0 &&
            ch[3201] == 0 &&
            ch[3750] == 0 &&
            ch[3751] == 0 &&
            ch[3752] == 0 &&
            (ch[1943] == 0 || ch[2533] == 0) &&
            ch[2535] == 0 &&
            ch[1968] == 0;
        if (canReturnToIdle)
        {
          const int32_t flagsHi = *reinterpret_cast<int32_t *>(ch + 1876);
          if (*reinterpret_cast<int32_t *>(ch + 1872) >= 0 && (flagsHi & 1) == 0 && (flagsHi & 4) == 0 &&
              curAction != 119)
          {
            const bool inVehicle = (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0);
            const bool inPassengerOrOnFoot =
                !inVehicle ||
                (*reinterpret_cast<int32_t *>(ch + 3688) != -1 &&
                 static_cast<uint8_t>(sub_8706A0(G4_VCALL<int>(ch, 456), *reinterpret_cast<int32_t *>(ch + 3688))) != 0);
            if (inPassengerOrOnFoot)
            {
              uint32_t *physCtrl = *reinterpret_cast<uint32_t **>(ch + 1836);
              if (*reinterpret_cast<int32_t *>(ch + 3668) == 1 && physCtrl != nullptr &&
                  G4_VCALL<uint8_t>(GetVirtualBaseSubobject(physCtrl, -12), 56) != 0)
              {
                sub_9D4450(a1, 107, FloatToIntBits(1.0f), 125, 0, 0);
              }
              else
              {
                sub_9D4450(a1, 156, FloatToIntBits(1.0f), 125, 0, 0);
                if (!sub_C01840(156))
                  sub_9D4450(a1, 157, FloatToIntBits(1.0f), 125, 0, 0);
              }
            }
            else
            {
              const bool isDriverSeat =
                  (inVehicle || (G4_VCALL<int>(ch, 456) != 0 && (ch[1873] & 8u) != 0)) &&
                  *reinterpret_cast<int32_t *>(ch + 3688) == 0;
              if (ch[2881] != 0 && static_cast<uint8_t>(sub_9819D0(reinterpret_cast<uint32_t *>(ch))) != 0)
                sub_9D4450(a1, isDriverSeat ? 15 : 16, FloatToIntBits(1.0f), 300, 0, 0);
              else
                sub_9D4450(a1, isDriverSeat ? 26 : 27, FloatToIntBits(1.0f), 300, 0, 0);
            }
            handledUpperReset = true;
          }
        }
        if (!handledUpperReset)
          upperAnimId = *reinterpret_cast<int32_t *>(ch + 704);
      }
    }

    if (!handledUpperReset && (upperAnimId == -2 || *reinterpret_cast<int32_t *>(ch + 720) != 79))
      sub_9D6900(a1, 125);

    if (ch[3793] == 0 && !sub_C01840(*reinterpret_cast<int32_t *>(ch + 664)) &&
        *reinterpret_cast<int32_t *>(ch + 676) != 4)
    {
      sub_A04BF0();
      const int32_t upperAction = *reinterpret_cast<int32_t *>(ch + 720);
      const bool shouldRestoreStance =
          *reinterpret_cast<int32_t *>(ch + 704) < 0 ||
          ch[696] != 0 ||
          ((ch[698] != 0 ||
            ((*reinterpret_cast<uint8_t *>(ch + 1872) & 1u) != 0 && static_cast<uint8_t>(sub_62F450(0)) == 0)) &&
           static_cast<uint32_t>(upperAction - 1) > 1u && upperAction != 79);
      if (shouldRestoreStance)
      {
        const int32_t curAction = *reinterpret_cast<int32_t *>(ch + 676);
        int32_t nextAction = 157;
        if (curAction == 160 || curAction == 76)
          nextAction = 200;
        else if (curAction == 162)
          nextAction = 163;
        else if (curAction == 155)
          nextAction = 77;
        sub_9D4450(a1, nextAction, FloatToIntBits(1.0f), 125, 0, 0);
      }
    }
  }

  *reinterpret_cast<int32_t *>(ch + 3900) = 0;
  *reinterpret_cast<int32_t *>(ch + 3892) = 0;
  ch[1103] = 0;
  *reinterpret_cast<int32_t *>(ch + 2888) = -1;
  ch[2881] = 0;
  if (clearAimTimers && ch[1951] != 0)
  {
    ch[2356] = 0;
    *reinterpret_cast<int32_t *>(ch + 2424) = 0;
  }
  if (G4_VCALL<int>(ch, 428) != 0)
  {
    const int weapon = G4_VCALL<int>(ch, 428);
    sub_5C3D50(weapon, a1, 1);
  }

  struct CharVehAudioParams
  {
    int32_t pos[3];
    int32_t fade;
    int32_t volume;
    int32_t pitch;
    uint8_t flags[4];
    int32_t extra0;
    uint8_t extraFlag[4];
    int32_t extra1;
  };
  CharVehAudioParams audioParams = {};
  audioParams.fade = FloatToIntBits(0.05f);
  audioParams.volume = FloatToIntBits(1.0f);
  audioParams.pitch = FloatToIntBits(1.0f);
  int *audioMgr = sub_5F28E0();
  return sub_AB1FF0(
      PtrToInt32(audioMgr),
      2,
      reinterpret_cast<vox::EmitterHandle::Self *>(ch + 3996),
      PtrToInt32(&audioParams));
}

extern "C" int32_t g4w3d2_9eace0(int32_t g4p_eax0, int32_t g4p_edx, int32_t g4p_arg0)
{
  return sub_9EACE0(g4p_eax0, static_cast<char>(g4p_edx), static_cast<char>(g4p_arg0));
}

// ----------------------------------------------------------------------------
// Function: sub_9EB310  (binary VA: 0x9eb310)
// Original: sub_9EB310
// ----------------------------------------------------------------------------
int sub_9EB310(int a1, char a2, char a3)
{
  int result;

  result = a1;
  if ( *(uint8_t *)(a1 + 3412) == 0 )
    return sub_9EACE0(a1, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EB340  (binary VA: 0x9eb340)
// Original: sub_9EB340
// ----------------------------------------------------------------------------
void sub_9EB340(const void *a1_ptr, char a2)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const char force = a2;

  if ( self->m_canLeaveCombat )
  {
    if ( !sub_8ED2E0(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_inventory))) )
    {
      char allowForce = 0;
      const uint32_t flagsHi = self->m_charStateFlagsHi;
      if ( static_cast<int32_t>(self->m_charStateFlagsLo) >= 0 && (flagsHi & 1u) == 0 && (flagsHi & 4u) == 0 )
        allowForce = force;
      if ( self->m_flagD54 == 0 )
        sub_9EACE0(static_cast<int>(reinterpret_cast<uintptr_t>(self)), 1, allowForce);
    }
    self->m_combatTimer97C = 0;
    self->m_flagB41 = false;
    self->m_fieldB48 = -1;
    self->m_flagB42 = false;
    self->m_flag44F = false;
    self->m_flagD4C = false;
    self->m_inCombatFlag = false;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9EB410  (binary VA: 0x9eb410)
// Original: sub_9EB410 (Character::UpdateAimAndUpperBodyPose)
// ----------------------------------------------------------------------------
void sub_9EB410(int a1, int a2, int a3)
{
  (void)a3;
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  auto *chWords = reinterpret_cast<int32_t *>(ch);
  auto *chUWords = reinterpret_cast<uint32_t *>(ch);
  auto *chFloats = reinterpret_cast<float *>(ch);
  const int32_t dtMs = a2;

  if (ch[2357] == 0)
  {
    if (G4_VCALL<uint8_t>(ch, 724) != 0 || static_cast<uint8_t>(sub_5EC9B0(chUWords)) != 0)
    {
      ch[2409] = 0;
    }
    else if (chWords[606] != 0)
    {
      const int weapon = G4_VCALL<int>(ch, 428);
      if (!sub_5B1A50(weapon))
      {
        if ((chWords[468] & 1) == 0 && chWords[574] != 0 && sub_520290(chWords + 127) != nullptr)
        {
          sub_520290(chWords + 127);
          float myPos[3] = {0.0f, 0.0f, 0.0f};
          float targetPos[3] = {0.0f, 0.0f, 0.0f};
          auto *myNode = reinterpret_cast<int *>(sub_520290(chWords + 127));
          sub_5EBF20(myPos, myNode);
          G4_VCALL<void>(Int32ToPtr(chWords[574]), 52, targetPos);
          float dirToTarget[3] = {targetPos[0] - myPos[0], targetPos[1] - myPos[1], 0.0f};
          sub_5ED3D0(dirToTarget);
          uint32_t targetQuat[4] = {0u, 0u, 0u, FloatToBits(1.0f)};
          float negYAxis[3] = {0.0f, -1.0f, 0.0f};
          sub_5EB5D0(PtrToInt32(targetQuat), negYAxis, dirToTarget);
          const float clampedDot = std::fmin(std::fmax(-dirToTarget[1], -1.0f), 1.0f);
          const float aimAngle = std::acos(clampedDot);
          if (aimAngle > 0.7853982f || sub_5B1A50(G4_VCALL<int>(ch, 428)))
          {
            sub_C17B30(chUWords, targetQuat);
            auto *sceneNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(G4_VCALL<void *>(ch, 168));
            glitch::scene::ISceneNode::updateAbsolutePosition(sceneNode, true);
          }
        }
        sub_990DB0(chUWords, 0);
        const float yawDelta = chFloats[591];
        if (yawDelta < -1.5707964f || yawDelta > 1.5707964f)
        {
          ch[2409] = 1;
          if ((chWords[468] & 1) != 0)
          {
            sub_987B60(a1);
            sub_990DB0(chUWords, 0);
          }
        }
        else
        {
          ch[2409] = 0;
        }
        sub_98C400(a1);
      }
    }
    return;
  }

  sub_990DB0(chUWords, 0);
  sub_522F70(PtrToInt32(chWords + 894), static_cast<float>(dtMs), 1, 0, 0);

  if (static_cast<uint8_t>(sub_5EC9B0(chUWords)) != 0 && G4_VCALL<int>(ch, 428) != 0)
  {
    sub_99CEA0(reinterpret_cast<int *>(chUWords));
    if (ch[3904] == 0 && static_cast<uint8_t>(sub_5EC9B0(chUWords)) != 0)
    {
      const int veh = G4_VCALL<int>(ch, 456);
      if (G4_VCALL<uint8_t>(Int32ToPtr(veh), 616) != 0 &&
          *reinterpret_cast<int32_t *>(reinterpret_cast<uint8_t *>(Int32ToPtr(G4_VCALL<int>(ch, 456))) + 752) == 3)
      {
        const int vehSpeedObj = G4_VCALL<int>(ch, 456);
        const float vehSpeed = static_cast<float>(G4_VCALL<double>(Int32ToPtr(vehSpeedObj), 216));
        if (vehSpeed > 5.0f)
        {
          ch[1103] = 0;
          if (ch[1951] != 0)
          {
            ch[2356] = 0;
            chWords[606] = 0;
            ch[2881] = 0;
          }
          return;
        }
      }
    }

    const int curWeapon = G4_VCALL<int>(ch, 428);
    const int32_t aimPoseId = (chWords[922] != 0) ? sub_5B1880(curWeapon) : sub_5B1850(curWeapon);

    if (chWords[606] != 0 && !sub_5B1A50(G4_VCALL<int>(ch, 428)) && chWords[936] == -1)
    {
      const int32_t aimCtrl = sub_8F6840(chWords[151], a1, aimPoseId);
      chWords[1041] = aimCtrl;
      int32_t blendMs = 0;
      if (ch[838] == 0)
        blendMs = (static_cast<uint8_t>(sub_9819D0(chUWords)) != 0) ? 300 : 125;

      bool readyToAim = false;
      if (aimPoseId == chWords[721])
      {
        sub_97C840(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150])), 1, blendMs, 0);
        readyToAim = true;
      }
      else
      {
        sub_9D4450(a1, sub_A04D90(a1) ? 12 : 13, FloatToIntBits(1.0f), blendMs, 0, 0);
        chWords[721] = aimPoseId;
        if (chWords[1041] != 0)
        {
          sub_97C840(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150])), 1, blendMs, 1);
          readyToAim = true;
        }
        else
        {
          ch[2881] = 0;
          ch[2882] = 0;
        }
      }

      if (readyToAim)
      {
        int32_t aimRateBits = FloatToIntBits(1.0f);
        uint32_t *slotNode = sub_97BF40(chWords[150], 8);
        auto *slotObjPtr = reinterpret_cast<int32_t *>(Int32ToPtr(G4_VCALL<int>(slotNode, 68)));
        const int32_t slotObj = *slotObjPtr;
        if (chWords[721] >= 0)
          aimRateBits = *reinterpret_cast<int32_t *>(
              reinterpret_cast<uint8_t *>(Int32ToPtr(static_cast<int32_t>(dword_20D9150))) + 12 * chWords[721] + 8);
        G4_VCALL<void>(Int32ToPtr(slotObj), 80, aimRateBits);

        if (chWords[1041] != 0)
        {
          float aimDir[3] = {chFloats[894], chFloats[895], chFloats[896]};
          if (static_cast<uint8_t>(sub_9819D0(chUWords)) != 0)
            aimDir[2] = 0.0f;
          sub_5ED3D0(aimDir);
          uint32_t animSlotRef = 0;
          sub_97C450(&animSlotRef, chWords[150], 8);
          G4_VCALL<void>(
              Int32ToPtr(chWords[1041]), 24, PtrToInt32(&animSlotRef), PtrToInt32(aimDir), PtrToInt32(chWords + 908));
          if (animSlotRef != 0)
            ReleaseGlitchVbase(Int32ToPtr(static_cast<int32_t>(animSlotRef)), -12);
          sub_5ED3D0(chFloats + 908);
          ch[2882] = 1;
        }
      }
    }
    else
    {
      chWords[721] = -1;
    }

    if ((chWords[469] & 1) == 0)
    {
      uint32_t fixedRot[4] = {0u, 0u, FloatToBits(1.0f), 0xB33BBD2Eu};
      sub_C17B30(chUWords, fixedRot);
      uint32_t zeroPos[3] = {0u, 0u, 0u};
      G4_VCALL<void>(ch, 308, zeroPos);
    }
    return;
  }

  if (ch[1968] != 0 && G4_VCALL<uint8_t>(ch, 724) == 0 && chWords[545] == 3 && ch[3904] == 0)
  {
    if (chWords[42] == 22 && G4_VCALL<int>(ch, 428) != 0 && sub_5B1BB0(G4_VCALL<int>(ch, 428)))
      return;
    sub_929C50(a1, 0);
    return;
  }

  if (ch[3412] != 0 && static_cast<uint32_t>(chWords[722] - 21) > 9u)
  {
    ch[1064] = 1;
    ch[3412] = 0;
    sub_994480(a1, 0);
  }

  if (ch[1064] != 0)
  {
    if (ch[1968] != 0)
    {
      if (G4_VCALL<uint8_t>(ch, 724) != 0)
      {
        sub_8E8E30(a1);
        ch[1064] = 0;
      }
    }
    else
    {
      bool turnedToTarget = false;
      if (chWords[574] != 0 && chWords[606] != 0 && !sub_5B1A50(G4_VCALL<int>(ch, 428)))
      {
        float myPos[3] = {};
        float targetPos[3] = {};
        float forward[3] = {};
        G4_VCALL<void>(ch, 52, myPos);
        G4_VCALL<void>(Int32ToPtr(chWords[574]), 52, targetPos);
        float toTarget[3] = {targetPos[0] - myPos[0], targetPos[1] - myPos[1], 0.0f};
        sub_5ED3D0(toTarget);
        G4_VCALL<void>(ch, 296, forward);
        const float dotVal = std::fmin(
            std::fmax(toTarget[0] * forward[0] + toTarget[1] * forward[1] + toTarget[2] * forward[2], -1.0f), 1.0f);
        if (std::acos(dotVal) >= 0.7853982f)
        {
          uint32_t turnQuat[4] = {0u, 0u, 0u, FloatToBits(1.0f)};
          float negY[3] = {0.0f, -1.0f, 0.0f};
          sub_5EB5D0(PtrToInt32(turnQuat), negY, toTarget);
          sub_9D9CA0(ch, turnQuat, 0.0f, 0.0f, 0);
          turnedToTarget = true;
        }
      }
      else if (ch[1103] != 0 && sub_5B1A50(G4_VCALL<int>(ch, 428)))
      {
        ch[1103] = 0;
        if (ch[1951] != 0)
        {
          ch[2356] = 0;
          chWords[606] = 0;
          ch[2881] = 0;
        }
      }

      if (!turnedToTarget)
      {
        sub_97D780(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150])), 125);
        const int32_t nextUpperPose = (chWords[721] <= 9) ? (chWords[721] + 21) : 21;
        sub_98C880(a1, G4_VCALL<int>(ch, 428), nextUpperPose);
        ch[1064] = 0;
      }
    }
  }

  if (chWords[722] > 20)
  {
    const float blendProgress = static_cast<float>(sub_97C9F0(chWords[150], 9));
    if (blendProgress >= 0.98f)
    {
      const int32_t prevPose = chWords[722];
      int32_t nextPose = prevPose - 11;
      chWords[722] = nextPose;
      if (static_cast<uint32_t>(prevPose - 32) > 9u)
      {
        nextPose = chWords[721];
        if (nextPose <= 4)
          nextPose = -1;
        else if (nextPose <= 9)
          nextPose += 5;
        else if (static_cast<uint32_t>(nextPose - 15) >= 6u)
          nextPose = -1;
      }
      sub_98C880(a1, G4_VCALL<int>(ch, 428), nextPose);
      const char isRightSide =
          (chWords[42] == 22 || ch[3793] == 0 || chWords[721] < 0)
              ? static_cast<char>(ch[2406])
              : static_cast<char>(chFloats[1049] < 0.0f);
      sub_9DA760(a1, chFloats[977], isRightSide);
    }
  }

  if (ch[1968] != 0)
  {
    const int coverWeapon = G4_VCALL<int>(ch, 428);
    if (coverWeapon != 0)
    {
      const uint32_t coverState = static_cast<uint32_t>(chWords[545]);
      if (coverState != 2u)
      {
        if ((ch[698] != 0 || chWords[176] == -2 || chWords[180] != 79) &&
            (ch[654] != 0 || (chWords[169] != 392 && chWords[169] != 393)) &&
            ch[1968] != 0 && coverState <= 1u && ch[968] != 0 &&
            !sub_5B1B10(coverWeapon) && sub_5B1900(coverWeapon) <= 0 &&
            static_cast<uint8_t>(sub_8ED5F0(chWords[283], coverWeapon)) != 0)
        {
          sub_982450(chUWords);
        }

        if (G4_VCALL<uint8_t>(ch, 724) != 0 ||
            ((chWords[606] == 0 || sub_5B1A50(G4_VCALL<int>(ch, 428))) && chWords[545] != 5))
        {
          ch[2882] = 0;
          ch[2881] = 0;
        }
        else
        {
          const int32_t aimCtrl = sub_8F6840(chWords[151], a1, chWords[721]);
          chWords[1041] = aimCtrl;
          if (aimCtrl != 0)
          {
            float aimDir[3] = {chFloats[894], chFloats[895], 0.0f};
            sub_5ED3D0(aimDir);
            sub_97C840(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150])), 1, 0, 1);
            uint32_t animSlotRef = 0;
            sub_97C450(&animSlotRef, chWords[150], 8);
            G4_VCALL<void>(
                Int32ToPtr(chWords[1041]), 24, PtrToInt32(&animSlotRef), PtrToInt32(aimDir), PtrToInt32(chWords + 908));
            sub_96C170(reinterpret_cast<uint32_t **>(&animSlotRef));
            sub_5ED3D0(chFloats + 908);
            const uint8_t aimReady = ch[838] ^ 1u;
            ch[2881] = aimReady;
            const float aimLen = static_cast<float>(sub_A04D10(chFloats + 894));
            int32_t curCoverState = chWords[545];
            ch[2882] = (aimLen < 0.2f && static_cast<uint32_t>(curCoverState - 3) <= 1u) ? 1 : 0;
            if (aimReady != 0 && curCoverState == 3)
            {
              sub_8E8C70(a1, 4);
              curCoverState = chWords[545];
            }
            if (curCoverState == 4)
            {
              void *physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
              G4_VCALL<void>(physVbase, 144, PtrToInt32(chWords + 550), 0);
            }
          }
        }

        int32_t curCoverState = chWords[545];
        if (ch[698] == 0 ||
            ((ch[3904] != 0 || sub_5B1BB0(coverWeapon)) &&
             (sub_5B1B10(coverWeapon) || sub_5B1900(coverWeapon) > 0)))
        {
          if (ch[1968] != 0 && static_cast<uint8_t>(sub_987EE0(chUWords)) != 0 &&
              G4_VCALL<uint8_t>(ch, 724) != 0 && ch[2881] == 0 && ch[968] != 0)
          {
            const int curWep = G4_VCALL<int>(ch, 428);
            if (sub_5B1B10(curWep) || sub_5B1900(curWep) > 0)
            {
              sub_8FB550(a1);
              curCoverState = chWords[545];
            }
          }
        }
        else
        {
          ch[1103] = 0;
          ch[968] = 0;
          if (ch[1951] != 0)
          {
            ch[2356] = 0;
            chWords[606] = 0;
            ch[2881] = 0;
          }
          sub_9EB340(ch, 1);
          curCoverState = chWords[545];
          if (static_cast<uint32_t>(curCoverState - 3) <= 1u)
          {
            sub_8E8FA0(a1);
            chWords[606] = static_cast<int32_t>(dword_20DDD80);
            curCoverState = chWords[545];
          }
        }

        if (curCoverState == 5 && static_cast<float>(sub_A04D10(chFloats + 894)) < 0.2f)
        {
          ch[1103] = 0;
          ch[968] = 0;
          if (ch[1951] != 0)
          {
            ch[2356] = 0;
            chWords[606] = 0;
            ch[2881] = 0;
            if (!sub_8ED2E0(chWords[283]))
            {
              char forceFlag = 0;
              const int32_t flagsHi = chWords[469];
              if (chWords[468] >= 0 && (flagsHi & 1) == 0)
                forceFlag = ((flagsHi & 4) == 0) ? 1 : 0;
              if (ch[3412] == 0)
                sub_9EACE0(a1, 1, forceFlag);
            }
            chWords[607] = 0;
            ch[2881] = 0;
            chWords[722] = -1;
            ch[2882] = 0;
            ch[1103] = 0;
            ch[3404] = 0;
            ch[968] = 0;
          }
          sub_929C50(a1, 0);
        }
      }
    }
    return;
  }

  if (chWords[545] == 2)
    return;

  float negYAxis[3] = {0.0f, -1.0f, 0.0f};
  float curRotQuat[4] = {};
  sub_C17BB0(reinterpret_cast<uint32_t *>(curRotQuat), chUWords);
  float forwardVec[3] = {};
  sub_654730(forwardVec, curRotQuat, negYAxis);
  float desiredDir[3] = {forwardVec[0], forwardVec[1], forwardVec[2]};
  float targetVec[3] = {forwardVec[0], forwardVec[1], forwardVec[2]};

  uint32_t desiredQuatBits[4] = {};
  sub_C17BB0(desiredQuatBits, chUWords);
  float desiredQuat[4] = {
      BitsToFloat(desiredQuatBits[0]),
      BitsToFloat(desiredQuatBits[1]),
      BitsToFloat(desiredQuatBits[2]),
      BitsToFloat(desiredQuatBits[3]),
  };

  if (ch[968] != 0 && (chWords[606] == 0 || sub_5B1A50(G4_VCALL<int>(ch, 428))))
    ch[968] = 0;

  const int weapon = G4_VCALL<int>(ch, 428);
  if (weapon != 0 &&
      ((chWords[606] != 0 && !sub_5B1A50(G4_VCALL<int>(ch, 428))) || ch[1103] != 0))
  {
    auto *rootNode = reinterpret_cast<glitch::scene::ISceneNode::Self *>(sub_520290(chWords + 124));
    glitch::scene::ISceneNode::updateAbsolutePosition(rootNode, true);

    float turnThreshold = 0.7853982f;
    if (chWords[574] != 0)
    {
      float myPos[3] = {};
      float targetPos[3] = {};
      if (sub_5ECA00(chWords[574]) && sub_520290(Int32ToPtr(chWords[574] + 556)) != nullptr)
      {
        sub_5EBF20(myPos, reinterpret_cast<int *>(sub_520290(chWords + 139)));
        sub_5EBF20(targetPos, reinterpret_cast<int *>(sub_520290(Int32ToPtr(chWords[574] + 556))));
      }
      else
      {
        sub_5EBF20(myPos, reinterpret_cast<int *>(sub_520290(chWords + 139)));
        G4_VCALL<void>(Int32ToPtr(chWords[574]), 52, targetPos);
      }
      targetVec[0] = targetPos[0] - myPos[0];
      targetVec[1] = targetPos[1] - myPos[1];
      targetVec[2] = 0.0f;

      if (sub_5B1A50(G4_VCALL<int>(ch, 428)))
      {
        sub_520290(chWords + 127);
        if (LengthSq3(targetVec) > 2500.0f)
        {
          desiredDir[0] = targetVec[0];
          desiredDir[1] = targetVec[1];
          desiredDir[2] = 0.0f;
          sub_5ED3D0(desiredDir);
        }
        const float dist = static_cast<float>(sub_A0A260(targetVec));
        turnThreshold = (dist < 500.0f) ? 0.3926991f : 0.7853982f;
        if (dist > 0.0f)
        {
          const float invDist = 1.0f / dist;
          targetVec[0] *= invDist;
          targetVec[1] *= invDist;
          targetVec[2] *= invDist;
        }
      }
      else if (LengthSq3(targetVec) > 2500.0f)
      {
        const int rootScene = G4_VCALL<int>(ch, 168);
        auto *worldMat = reinterpret_cast<float *>(G4_VCALL<int>(Int32ToPtr(rootScene), 72));
        float worldQuat[4] = {};
        sub_A041C0(worldQuat, worldMat);
        float localAim[3] = {chFloats[900], chFloats[901], chFloats[902]};
        float worldAim[3] = {};
        sub_654730(worldAim, worldQuat, localAim);
        desiredDir[0] = worldAim[0];
        desiredDir[1] = worldAim[1];
        desiredDir[2] = 0.0f;
        sub_5ED3D0(desiredDir);
      }
    }
    else if (static_cast<uint8_t>(sub_987EE0(chUWords)) != 0 || ch[1103] != 0)
    {
      const int rootScene = G4_VCALL<int>(ch, 168);
      auto *worldMat = reinterpret_cast<float *>(G4_VCALL<int>(Int32ToPtr(rootScene), 72));
      float worldQuat[4] = {};
      sub_A041C0(worldQuat, worldMat);
      float localAim[3] = {chFloats[900], chFloats[901], chFloats[902]};
      float worldAim[3] = {};
      sub_654730(worldAim, worldQuat, localAim);
      desiredDir[0] = worldAim[0];
      desiredDir[1] = worldAim[1];
      desiredDir[2] = 0.0f;
      sub_5ED3D0(desiredDir);
    }

    float baseAxis[3] = {0.0f, -1.0f, 0.0f};
    sub_5EB5D0(PtrToInt32(desiredQuat), baseAxis, desiredDir);

    if (ch[1916] == 0 && ch[1917] == 0)
    {
      int32_t stateFlagsLo = chWords[468];
      if ((((stateFlagsLo & 0x80000) == 0 && (stateFlagsLo & 0x100000) == 0) ||
           chFloats[977] == 0.0f || chWords[721] == -1) &&
          ch[2336] == 0)
      {
        if (!sub_5B1A50(G4_VCALL<int>(ch, 428)) && G4_VCALL<uint8_t>(ch, 724) == 0 && ch[1968] == 0 &&
            static_cast<uint8_t>(sub_9D9CA0(ch, reinterpret_cast<uint32_t *>(desiredQuat), 0.0f, turnThreshold, 0)) == 0 &&
            static_cast<uint8_t>(sub_987EE0(chUWords)) != 0)
        {
          sub_9D4450(a1, 59, FloatToIntBits(1.0f), 125, 0, 0);
        }
        stateFlagsLo = chWords[468];
      }

      const bool shouldSlerpAim =
          (((stateFlagsLo & 0x80000) != 0 || (stateFlagsLo & 0x100000) != 0) &&
           static_cast<uint8_t>(sub_987EE0(chUWords)) != 0 && chWords[574] != 0) ||
          (sub_5B1A50(G4_VCALL<int>(ch, 428)) && ch[1103] != 0 && chWords[574] != 0);
      if (shouldSlerpAim)
      {
        float slerpedQuat[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        const float rate = (sub_5B1A50(G4_VCALL<int>(ch, 428)) && chWords[574] != 0) ? 0.35f : 0.1f;
        const float slerpT = std::fmin(std::fmax(rate * chFloats[78] * 59.999996f, 0.0f), 0.25f);
        float prevQuat[4] = {};
        sub_C17BB0(reinterpret_cast<uint32_t *>(prevQuat), chUWords);
        sub_A04410(
            PtrToInt32(slerpedQuat),
            prevQuat[0], prevQuat[1], prevQuat[2], prevQuat[3],
            desiredQuat[0], desiredQuat[1], desiredQuat[2], desiredQuat[3],
            slerpT);

        float beforeQuat[4] = {};
        sub_C17BB0(reinterpret_cast<uint32_t *>(beforeQuat), chUWords);
        float invBeforeQuat[4] = {-beforeQuat[0], -beforeQuat[1], -beforeQuat[2], beforeQuat[3]};
        float deltaQuat[4] = {};
        sub_776210(deltaQuat, invBeforeQuat, slerpedQuat);
        float rotatedMove[3] = {};
        sub_654730(rotatedMove, deltaQuat, chFloats + 873);
        chFloats[873] = rotatedMove[0];
        chFloats[874] = rotatedMove[1];
        chFloats[875] = rotatedMove[2];
        sub_C17B30(chUWords, reinterpret_cast<uint32_t *>(slerpedQuat));

        if (ch[2864] != 0 && chWords[1041] != 0 &&
            static_cast<uint8_t>(sub_5EC9B0(chUWords)) == 0 && ch[1968] == 0)
        {
          void *bodyNode = sub_520290(chWords + 124);
          auto *bodyMat = reinterpret_cast<uint32_t *>(G4_VCALL<int>(bodyNode, 72));
          float invBodyQuat[4] = {};
          sub_969B00(reinterpret_cast<uint32_t *>(invBodyQuat), bodyMat);
          sub_969080(invBodyQuat);
          float localDir[3] = {0.0f, 0.0f, 0.0f};
          sub_A0A330(invBodyQuat, localDir, chFloats + 870);
          sub_5ED3D0(localDir);
          const float dotPrev = std::fmin(
              std::fmax(chFloats[1042] * localDir[0] + chFloats[1043] * localDir[1] + chFloats[1044] * localDir[2], -1.0f),
              1.0f);
          const float angleDiff = std::acos(dotPrev);
          chFloats[1042] = localDir[0];
          chFloats[1043] = localDir[1];
          chFloats[1044] = localDir[2];
          chFloats[1045] = localDir[0];
          chFloats[1046] = localDir[1];
          chFloats[1047] = localDir[2];
          chFloats[1048] = localDir[0];
          chFloats[1049] = localDir[1];
          chFloats[1050] = localDir[2];
          chWords[1051] = 0;
          chWords[1052] = 0;
          chWords[1053] = 0;
          chWords[1054] = 0;
          chWords[1055] = 0;
          if (angleDiff > 0.049087387f)
            sub_97C840(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150])), ch[2340], 125, 0);
          const int32_t aimCtrl = sub_8F6840(chWords[151], a1, chWords[721]);
          chWords[1041] = aimCtrl;
          if (aimCtrl != 0)
          {
            uint32_t aimDirCopy[3] = {chUWords[1042], chUWords[1043], chUWords[1044]};
            uint32_t animSlotRef = 0;
            sub_97C450(&animSlotRef, chWords[150], 8);
            G4_VCALL<void>(
                Int32ToPtr(aimCtrl), 24, PtrToInt32(&animSlotRef), PtrToInt32(aimDirCopy), PtrToInt32(chWords + 1056));
            sub_96C170(reinterpret_cast<uint32_t **>(&animSlotRef));
          }
        }
      }
    }
  }

  if (chWords[606] == 0 || sub_5B1A50(G4_VCALL<int>(ch, 428)))
  {
    if (weapon != 0 && !sub_5B1A50(weapon))
    {
      if (ch[2881] != 0 && ch[3412] == 0)
        sub_9EACE0(a1, 0, 1);
      const int32_t aimPose = chWords[721];
      ch[2882] = 0;
      if (static_cast<uint32_t>(aimPose - 5) <= 4u)
      {
        const float aimAngle = chFloats[977];
        uint32_t curQuat[4] = {};
        sub_C17BB0(curQuat, chUWords);
        if (static_cast<uint8_t>(sub_9D9CA0(ch, curQuat, aimAngle, 1.3962635f, 0)) == 0)
          sub_9D4450(a1, 156, FloatToIntBits(1.0f), 125, 0, 0);
      }
    }
  }
  else
  {
    sub_98C400(a1);
    ch[2882] = 1;
  }
}

extern "C" void g4w3d2_9eb410(int32_t *g4p_eax0, int32_t g4p_edx0, int32_t g4p__2C0)
{
  sub_9EB410(PtrToInt32(g4p_eax0), g4p_edx0, g4p__2C0);
}

// ----------------------------------------------------------------------------
// Function: sub_9ED4A0  (binary VA: 0x9ed4a0)
// Original: sub_9ED4A0
// ----------------------------------------------------------------------------
void sub_9ED4A0(int a1, int a2)
{
  int v2;
  uint32_t *v3;

  if ( G4_VCALL<uint8_t>(a1, 568) == 0
    && (*(uint8_t *)(a1 + 698) != 0 || *(uint32_t *)(a1 + 704) == -2 || *(uint32_t *)(a1 + 720) != 79)
    && (*(uint8_t *)(a1 + 654) != 0 || (v2 = *(uint32_t *)(a1 + 676)) != 392 && v2 != 393)
    && (*(uint32_t *)(a1 + 3668) != 1
     || (v3 = *(uint32_t **)(a1 + 1836)) == nullptr
     || (*(uint8_t (**)(int))(*(uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)) + 56))((int)(uintptr_t)(v3) + *(uint32_t *)(*v3 - 12)) == 0) )
  {
    sub_9EB410(a1, a2, a1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_9ED550  (binary VA: 0x9ed550)
// Original: sub_9ED550 (Character::RequestStartAimOrFire)
// ----------------------------------------------------------------------------
int sub_9ED550(int a1)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  const int player = sub_8F0680();

  if (player == a1 && G4_VCALL<uint8_t>(ch, 568) == 0 && sub_5B1BB0(G4_VCALL<int>(ch, 428)))
  {
    if (ch[968] == 0)
    {
      auto **camMgr = reinterpret_cast<uint32_t **>(sub_5F2A60());
      if (camMgr[5] != nullptr)
      {
        float camDir[3] = {};
        float charPos[3] = {};
        G4_VCALL<void>(camMgr[5], 36, camDir);
        G4_VCALL<void>(ch, 52, charPos);
        *reinterpret_cast<float *>(ch + 2476) = charPos[0] + camDir[0] * 500.0f;
        *reinterpret_cast<float *>(ch + 2480) = charPos[1] + camDir[1] * 500.0f;
        *reinterpret_cast<float *>(ch + 2484) = charPos[2] + camDir[2] * 500.0f;
      }
      ch[968] = 1;
    }
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    return static_cast<int>(dword_20DDD80);
  }

  const bool blocked =
      G4_VCALL<uint8_t>(ch, 568) != 0 ||
      G4_VCALL<int>(ch, 168) == 0 ||
      (*reinterpret_cast<uint32_t *>(Int32ToPtr(G4_VCALL<int>(ch, 168) + 244)) & 0x18u) != 0x18u ||
      (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0 &&
       static_cast<uint8_t>(sub_8707F0(*reinterpret_cast<int32_t *>(ch + 1840))) != 0);
  if (blocked)
  {
    sub_9D6F00(reinterpret_cast<uint32_t *>(ch));
    if (ch[968] == 0)
      return 0;
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    return static_cast<int>(dword_20DDD80);
  }

  if (ch[1968] != 0 && G4_VCALL<uint8_t>(ch, 724) != 0)
  {
    const int weapon = G4_VCALL<int>(ch, 428);
    if (!sub_5B1B10(weapon))
    {
      const int ammo = sub_5B1900(weapon);
      if (ammo <= 0)
      {
        ch[968] = 0;
        return ammo;
      }
    }
    ch[968] = 1;
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    return static_cast<int>(dword_20DDD80);
  }

  if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) == 0)
  {
    ch[968] = 1;
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    return static_cast<int>(dword_20DDD80);
  }

  if (ch[2357] != 0)
  {
    sub_9ED4A0(a1, 0);
    ch[968] = 1;
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    return static_cast<int>(dword_20DDD80);
  }

  const bool isDriverAiming =
      static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0 &&
      *reinterpret_cast<int32_t *>(ch + 3688) != -1 &&
      static_cast<uint8_t>(sub_8706A0(G4_VCALL<int>(ch, 456), *reinterpret_cast<int32_t *>(ch + 3688))) != 0 &&
      ch[2881] != 0;
  const int32_t curAction = *reinterpret_cast<int32_t *>(ch + 676);
  if (!isDriverAiming && curAction != 12 && curAction != 13)
  {
    const int32_t driveByAction = sub_982050(a1);
    sub_9D4450(a1, driveByAction, FloatToIntBits(1.0f), 125, 0, 0);
    if (ch[968] == 0)
      return 0;
  }
  else
  {
    ch[968] = 1;
  }

  *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
  return static_cast<int>(dword_20DDD80);
}

// ----------------------------------------------------------------------------
// Function: sub_9EDAD0  (binary VA: 0x9edad0)
// Original: sub_9EDAD0
// ----------------------------------------------------------------------------
uint32_t * sub_9EDAD0(int a1, int a2)
{
  uint32_t *result;
  uint32_t *v3;
  int v4;
  int v5;

  result = *(uint32_t **)(a2 + 8);
  if ( result != nullptr )
  {
    if ( (unsigned int)(uintptr_t)(result) > 2 )
      return result;
  }
  else
  {
    v3 = *(uint32_t **)(a1 + 4);
    v4 = G4_VCALL<int>(v3, 428);
    sub_5C4040(v4, v3);
  }
  v5 = *(uint32_t *)(a1 + 4);
  result = *(uint32_t **)(v5 + 3804);
  if ( result == nullptr
    && ((*(uint32_t *)(v5 + 3668) != 1
      || (result = *(uint32_t **)(v5 + 1836)) == nullptr
      || (uint8_t)(uintptr_t)(result = (uint32_t *)(*(int (**)(int))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12))
                                                            + 56))((int)(uintptr_t)(result) + *(uint32_t *)(*result - 12))) == 0)
     && *(uint8_t *)(v5 + 3201) == 0
     && *(uint8_t *)(v5 + 3202) == 0
     || (uint8_t)(uintptr_t)(result = (uint32_t *)sub_5EC9B0((uint32_t *)v5)) != 0
     || (result = *(uint32_t **)(v5 + 1836)) != nullptr
     && (result = (uint32_t *)(*(int (**)(int, int, uint32_t))(*(uint32_t *)((char *)result + *(uint32_t *)(*result - 12))
                                                                 + 68))(
                              (int)(uintptr_t)(result) + *(uint32_t *)(*result - 12),
                              1,
                              0)) != nullptr
     && (uint8_t)(uintptr_t)(result = (uint32_t *)sub_97EBD0(v5)) == 0)
    && *(uint32_t *)(v5 + 676) != 4
    && *(uint8_t *)(v5 + 2336) == 0
    && (*(uint8_t *)(v5 + 1968) == 0 || *(uint32_t *)(v5 + 2180) != 2) )
  {
    return (uint32_t *)sub_9ED550(v5);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EDC20  (binary VA: 0x9edc20)
// Original: sub_9EDC20
// ----------------------------------------------------------------------------
char sub_9EDC20(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v4;

  v2 = *(uint32_t **)(a2 + 8);
  if ( (int)(uintptr_t)(v2) >= 0 )
  {
    if ( (int)(uintptr_t)(v2) > 1 )
    {
      if ( (int)(uintptr_t)(v2) <= 3 )
      {
        v4 = sub_8F0680();
        v2 = (__typeof__(v2))(uintptr_t)(sub_90E610(v4));
      }
    }
    else
    {
      v3 = sub_8F0680();
      v2 = *(uint32_t **)(v3 + 3804);
      if ( v2 == nullptr )
      {
        if ( (*(uint32_t *)(v3 + 3668) != 1
           || (v2 = *(uint32_t **)(v3 + 1836)) == nullptr
           || (LOBYTE(v2) = (*(int (**)(int))(*(uint32_t *)((char *)v2 + *(uint32_t *)(*v2 - 12)) + 56))((int)(uintptr_t)(v2) + *(uint32_t *)(*v2 - 12)),
               (uint8_t)(uintptr_t)(v2) == 0))
          && *(uint8_t *)(v3 + 3201) == 0
          && *(uint8_t *)(v3 + 3202) == 0
          || (LOBYTE(v2) = sub_5EC9B0((uint32_t *)v3), (uint8_t)(uintptr_t)(v2) != 0)
          || (LOBYTE(v2) = sub_97EB90(v3), (uint8_t)(uintptr_t)(v2) != 0) && (LOBYTE(v2) = sub_97EBD0(v3), (uint8_t)(uintptr_t)(v2) == 0) )
        {
          if ( *(uint32_t *)(v3 + 676) != 4
            && *(uint8_t *)(v3 + 2336) == 0
            && (*(uint8_t *)(v3 + 1968) == 0 || *(uint32_t *)(v3 + 2180) != 2) )
          {
            v2 = (__typeof__(v2))(uintptr_t)(sub_9ED550(v3));
          }
        }
      }
    }
  }
  return (char)(uintptr_t)(v2);
}

// ----------------------------------------------------------------------------
// Function: sub_9EDD40  (binary VA: 0x9edd40)
// Original: sub_9EDD40
// ----------------------------------------------------------------------------
uint8_t * sub_9EDD40(long double a1, int a2, int a3)
{
  uint8_t *result;
  int v4;
  uint32_t *v6;
  int v7;
  int v8;

  result = (uint8_t *)a3;
  switch ( *(uint32_t *)(a3 + 12) )
  {
    case 0:
      result = *(uint8_t **)(a3 + 8);
      if ( result != nullptr )
      {
        if ( (unsigned int)(uintptr_t)(result) > 2 )
          return result;
      }
      else
      {
        v6 = *(uint32_t **)(a2 + 4);
        v7 = G4_VCALL<int>(v6, 428);
        sub_5C4040(v7, v6);
      }
      v8 = *(uint32_t *)(a2 + 4);
      result = *(uint8_t **)(v8 + 3804);
      if ( result == nullptr
        && ((*(uint32_t *)(v8 + 3668) != 1
          || (result = *(uint8_t **)(v8 + 1836)) == nullptr
          || (uint8_t)(uintptr_t)(result = (uint8_t *)(*(int (**)(uint8_t *))(*(uint32_t *)&result[*(uint32_t *)(*(uint32_t *)result
                                                                                                  - 12)]
                                                                   + 56))(&result[*(uint32_t *)(*(uint32_t *)result - 12)])) == 0)
         && *(uint8_t *)(v8 + 3201) == 0
         && *(uint8_t *)(v8 + 3202) == 0
         || (uint8_t)(uintptr_t)(result = (uint8_t *)sub_5EC9B0((uint32_t *)v8)) != 0
         || (result = *(uint8_t **)(v8 + 1836)) != nullptr
         && (result = (uint8_t *)G4_VCALL<int>(&result[*(uint32_t *)(*(uint32_t *)result - 12)], 68, 1, 0)) != nullptr
         && (uint8_t)(uintptr_t)(result = (uint8_t *)sub_97EBD0(v8)) == 0)
        && *(uint32_t *)(v8 + 676) != 4
        && *(uint8_t *)(v8 + 2336) == 0
        && (*(uint8_t *)(v8 + 1968) == 0 || *(uint32_t *)(v8 + 2180) != 2) )
      {
        result = (uint8_t *)sub_9ED550(v8);
      }
      break;
    case 7:
      if ( *(uint32_t *)(a3 + 8) == 2 )
        result = (uint8_t *)sub_99AB90(1, a1);
      break;
    case 8:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        v4 = *(uint32_t *)(dword_20DDDC0 + 868);
        if ( *(uint8_t *)(v4 + 36) != 0 && *(uint32_t *)(v4 + 4) == *(uint32_t *)(v4 + 20) )
          sub_9C7E90(v4, 1, 0, 0);
        result = *(uint8_t **)(a2 + 4);
        if ( result != nullptr && result[1968] != 0 )
        {
          result = (uint8_t *)(*(int (**)(uint32_t))(*(uint32_t *)result + 724))(*(uint32_t *)(a2 + 4));
          if ( (uint8_t)(uintptr_t)(result) == 0 )
            result = (uint8_t *)sub_929C50(*(uint32_t *)(a2 + 4), 0);
        }
      }
      break;
    case 9:
      if ( *(uint32_t *)(a3 + 8) == 2 )
      {
        result = *(uint8_t **)(a2 + 4);
        if ( result != nullptr )
          result = (uint8_t *)(*(int (**)(uint32_t))(*(uint32_t *)result + 748))(*(uint32_t *)(a2 + 4));
      }
      break;
    case 0xD:
      if ( *(uint32_t *)(a3 + 8) == 2 )
        result = (uint8_t *)sub_99AB90(0, a1);
      break;
    default:
      return result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9EE090  (binary VA: 0x9ee090)
// Original: sub_9EE090 (Character::AttachWeaponMeshesToHands)
// ----------------------------------------------------------------------------
uint32_t * sub_9EE090(int a1, char a2)
{
  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  auto *rootNode = reinterpret_cast<uint32_t *>(G4_VCALL<void *>(ch, 168));
  if (rootNode == nullptr)
    return nullptr;

  auto findHandBone = [&](const char *boneName) -> uint32_t * {
    uint32_t *sceneRef = reinterpret_cast<uint32_t *>(G4_VCALL<void *>(ch, 168));
    if (sceneRef != nullptr)
      AddRefGlitchVbase(sceneRef, -16);
    uint32_t foundRaw = 0;
    sub_520B60(&foundRaw, reinterpret_cast<const char **>(static_cast<void *>(&sceneRef)), PtrToInt32(boneName));
    sub_5EDFE0(&sceneRef);
    return reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(foundRaw)));
  };

  auto replaceHandChild = [](uint32_t *handBone, uint32_t *weaponMesh) {
    uint32_t *meshRef = weaponMesh;
    if (meshRef != nullptr)
      AddRefGlitchVbase(meshRef, -16);
    int *handRef = reinterpret_cast<int *>(handBone);
    if (handRef != nullptr)
    {
      AddRefGlitchVbase(handRef, -16);
      G4_VCALL<void>(handRef, 120);
      if (meshRef != nullptr)
        sub_994340(&handRef, reinterpret_cast<glitch::scene::ISceneNode::Self **>(&meshRef));
    }
    sub_5EDFE0(&handRef);
    sub_5EDFE0(&meshRef);
  };

  uint32_t *leftHand = findHandBone("l_h_weapon-node");
  uint32_t *rightHand = findHandBone("r_h_weapon-node");

  const int32_t inventory = *reinterpret_cast<int32_t *>(ch + 1132);
  if (*reinterpret_cast<int32_t *>(ch + 604) == 2 || inventory == 0 ||
      *reinterpret_cast<uint8_t *>(Int32ToPtr(inventory + 56)) == 0)
  {
    sub_5EDFE0(&rightHand);
    return sub_5EDFE0(&leftHand);
  }

  ch[1102] = 0;

  bool swapHandsForDriver = false;
  const bool isDriverInVehicle =
      (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0 ||
       (G4_VCALL<int>(ch, 456) != 0 && (ch[1873] & 8u) != 0)) &&
      *reinterpret_cast<int32_t *>(ch + 3688) == 0;
  if (isDriverInVehicle)
  {
    const int32_t vehicle = *reinterpret_cast<int32_t *>(ch + 1840);
    swapHandsForDriver = true;
    if (vehicle != 0)
    {
      auto *vehBytes = reinterpret_cast<uint8_t *>(Int32ToPtr(vehicle));
      const int32_t nameData = *reinterpret_cast<int32_t *>(vehBytes + 408);
      if (*reinterpret_cast<int32_t *>(Int32ToPtr(nameData - 12)) != 0)
      {
        const int32_t vehModel = *reinterpret_cast<int32_t *>(vehBytes + 404);
        bool blockedByTypeOrName = false;
        if (vehModel != 0)
        {
          const int32_t vehType = G4_VCALL<int>(Int32ToPtr(vehModel), 28);
          if (vehType == 5 || vehType == 6)
          {
            blockedByTypeOrName = true;
          }
          else
          {
            uint32_t atvTag[3] = {};
            sub_AB7AC0(atvTag, reinterpret_cast<glf::Self *>(const_cast<char *>("ATV")));
            const bool isAtv =
                glf::Stricmp(
                    reinterpret_cast<glf::Self *>(Int32ToPtr(*reinterpret_cast<int32_t *>(vehBytes + 408))),
                    reinterpret_cast<const char *>(Int32ToPtr(static_cast<int32_t>(atvTag[2])))) == 0;
            g4_std::string::Destroy(&atvTag[2]);
            blockedByTypeOrName = isAtv;
          }
        }
        if (blockedByTypeOrName)
          swapHandsForDriver = false;
      }
    }
  }

  uint32_t *primaryMesh = nullptr;
  uint32_t *secondaryMesh = nullptr;
  if (!sub_8ED2E0(inventory) && !sub_5B1B10(G4_VCALL<int>(ch, 428)))
  {
    auto **weaponPtr = reinterpret_cast<uint32_t **>(G4_VCALL<void *>(ch, 428));
    primaryMesh = reinterpret_cast<uint32_t *>(Int32ToPtr(sub_5B2FF0(weaponPtr)));
    if (sub_5B19D0(G4_VCALL<int>(ch, 428)))
      secondaryMesh = reinterpret_cast<uint32_t *>(Int32ToPtr(sub_5B3030(G4_VCALL<int>(ch, 428))));
  }

  if (swapHandsForDriver)
  {
    replaceHandChild(leftHand, primaryMesh);
    replaceHandChild(rightHand, secondaryMesh);
  }
  else
  {
    replaceHandChild(leftHand, secondaryMesh);
    replaceHandChild(rightHand, primaryMesh);
  }

  if (G4_VCALL<int>(ch, 428) != 0)
  {
    auto *weaponObj = reinterpret_cast<uint32_t *>(G4_VCALL<void *>(ch, 428));
    sub_C012C0(sub_A04BF0(), a1, weaponObj);
    ch[2532] = 1;
    G4_VCALL<void>(ch, 428);
  }

  if (ch[2407] != 0 || ch[2408] != 0)
  {
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
  }
  else
  {
    if (ch[1951] != 0)
    {
      ch[2356] = 0;
      *reinterpret_cast<uint32_t *>(ch + 2424) = 0;
      ch[2881] = 0;
    }
    ch[1103] = 0;
  }

  if (a2 != 0 && G4_VCALL<uint8_t>(ch, 208) == 0 &&
      *reinterpret_cast<int32_t *>(ch + 3804) == 0 &&
      ch[3750] == 0 && ch[3751] == 0 && ch[3752] == 0 &&
      (ch[1943] == 0 || ch[2533] == 0) && ch[2535] == 0)
  {
    if (ch[1968] != 0)
    {
      if (*reinterpret_cast<int32_t *>(ch + 2180) != 2)
      {
        if (G4_VCALL<uint8_t>(ch, 724) != 0)
          sub_9283F0(reinterpret_cast<uint32_t *>(ch), 0LL, 0);
        else
          sub_8E8FA0(a1);
      }
    }
    else
    {
      const bool inVehicle = (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(ch))) != 0);
      const bool canPlayEquipAnim =
          !inVehicle ||
          (*reinterpret_cast<int32_t *>(ch + 3688) != -1 &&
           static_cast<uint8_t>(sub_8706A0(G4_VCALL<int>(ch, 456), *reinterpret_cast<int32_t *>(ch + 3688))) != 0);
      if (canPlayEquipAnim)
      {
        const int32_t flagsHi = *reinterpret_cast<int32_t *>(ch + 1876);
        if (*reinterpret_cast<int32_t *>(ch + 1872) >= 0 &&
            (flagsHi & 1) == 0 && (flagsHi & 4) == 0 && (flagsHi & 2) == 0 &&
            (*reinterpret_cast<int32_t *>(ch + 168) != 22 || byte_20D7648 == 0))
        {
          sub_9D6530(a1);
          const int32_t flagsLo = *reinterpret_cast<int32_t *>(ch + 1872);
          if ((flagsLo & 0x780000) == 0 && ch[1916] == 0 && ch[1917] == 0 && ch[1102] == 0)
          {
            const char isRightSide =
                (*reinterpret_cast<int32_t *>(ch + 168) == 22 || ch[3793] == 0 ||
                 *reinterpret_cast<int32_t *>(ch + 2884) < 0)
                    ? static_cast<char>(ch[2406])
                    : static_cast<char>(*reinterpret_cast<float *>(ch + 4196) < 0.0f);
            sub_9DA760(a1, 0.0f, isRightSide);
          }
          if (*reinterpret_cast<int32_t *>(ch + 2424) != 0 &&
              !sub_5B1A50(G4_VCALL<int>(ch, 428)) && ch[3412] == 0)
          {
            sub_9EACE0(a1, 1, 1);
          }
        }
      }
    }
  }

  sub_5EDFE0(&rightHand);
  return sub_5EDFE0(&leftHand);
}

extern "C" uint32_t *g4w3d2_9ee090(int32_t g4p_arg0, int32_t g4p_arg4)
{
  return sub_9EE090(g4p_arg0, static_cast<char>(g4p_arg4));
}

// ----------------------------------------------------------------------------
// Function: sub_9F1F40  (binary VA: 0x9f1f40)
// Original: sub_9F1F40 (Character::OnAnimationFinished)
// ----------------------------------------------------------------------------
int sub_9F1F40(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  (void)a2;
  (void)a3;
  (void)a4;
  (void)a6;
  (void)a7;
  if (a1 == 0)
    return 0;

  auto *ch = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  int32_t result = 0;
  const int32_t actionId = a8;

  auto resetClimbTransition = [&]() {
    *reinterpret_cast<int32_t *>(ch + 3260) = *reinterpret_cast<int32_t *>(ch + 3248);
    *reinterpret_cast<int32_t *>(ch + 3264) = *reinterpret_cast<int32_t *>(ch + 3252);
    *reinterpret_cast<int32_t *>(ch + 3268) = *reinterpret_cast<int32_t *>(ch + 3256);
    ch[3361] = 0;
    *reinterpret_cast<int32_t *>(ch + 3272) = 0;
    *reinterpret_cast<int32_t *>(ch + 3276) = 0;
    *reinterpret_cast<int32_t *>(ch + 3280) = 0;
    *reinterpret_cast<int32_t *>(ch + 3284) = 0;
    *reinterpret_cast<int32_t *>(ch + 3288) = 0;
    *reinterpret_cast<int32_t *>(ch + 3292) = 0;
    *reinterpret_cast<int32_t *>(ch + 3296) = FloatToIntBits(150.0f);
    *reinterpret_cast<int32_t *>(ch + 3300) = FloatToIntBits(150.0f);
  };

  auto playIdleAction = [&]() -> int32_t {
    return sub_9D4450(a1, 156, FloatToIntBits(1.0f), 125, 0, 0);
  };

  if (actionId == 341)
  {
    result = sub_9D4450(a1, 155, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if (actionId == 7)
  {
    ch[3750] = 0;
    ch[3751] = 0;
    uint32_t curQuat[4] = {};
    sub_C17BB0(curQuat, reinterpret_cast<uint32_t *>(ch));
    if (G4_VCALL<int>(ch, 168) != 0)
    {
      ch[4878] = 1;
      if (!(*reinterpret_cast<const G4SecureInt32 *>(ch + 288) <= 0))
        sub_9D78D0(a1, curQuat, 0.0f, 0.0f, 1);
    }
    ch[1914] = 0;
    ch[1916] = 0;
    *reinterpret_cast<int32_t *>(ch + 4148) = -1;
    result = 1;
  }
  else if (actionId == 466)
  {
    const int32_t prevInteract = *reinterpret_cast<int32_t *>(ch + 3796);
    ch[3204] = 0;
    if (prevInteract != 0)
    {
      sub_982E60(a1, prevInteract, 1);
      *reinterpret_cast<int32_t *>(ch + 3796) = 0;
    }
    if (ch[3752] != 0)
      result = sub_9D4450(a1, 150, FloatToIntBits(1.0f), 125, 0, 0);
    else
      result = playIdleAction();
  }
  else if (a9 == 347)
  {
    *reinterpret_cast<uint32_t *>(ch + 4252) &= ~0x10000u;
  }
  else if (static_cast<uint32_t>(actionId - 245) <= 1u || actionId == 243 || actionId == 244 ||
           actionId == 247 || actionId == 248)
  {
    if (*reinterpret_cast<int32_t *>(ch + 3804) == 0 && *reinterpret_cast<int32_t *>(ch + 3224) == 0)
    {
      const int32_t aimTimer = *reinterpret_cast<int32_t *>(ch + 2424);
      *reinterpret_cast<int32_t *>(ch + 3240) = 0;
      if (aimTimer != 0 && !sub_5B1A50(G4_VCALL<int>(ch, 428)))
        result = sub_9D4450(a1, 59, FloatToIntBits(1.0f), 125, 0, 0);
      else
        result = playIdleAction();
    }
  }
  else if ((a1 == sub_8F0680() && actionId == 398) || actionId == 399 || actionId == 418 || actionId == 419)
  {
    result = 1;
    sub_8E8C70(a1, 1);
    sub_9283F0(reinterpret_cast<uint32_t *>(ch), 0LL, 0);
  }
  else if (a1 == sub_8F0680() && actionId == 443)
  {
    const bool isClimbState5 = (*reinterpret_cast<int32_t *>(ch + 3804) == 5);
    resetClimbTransition();
    result = sub_9D4450(a1, isClimbState5 ? 444 : 447, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if (a1 == sub_8F0680() && actionId == 445)
  {
    const bool isClimbState5 = (*reinterpret_cast<int32_t *>(ch + 3804) == 5);
    resetClimbTransition();
    result = sub_9D4450(a1, isClimbState5 ? 446 : 448, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if ((a1 == sub_8F0680() && actionId == 444) || actionId == 446 || actionId == 447 || actionId == 448)
  {
    result = 1;
    sub_9DCB80(a1);
  }
  else if ((a1 == sub_8F0680() && actionId == 449) || actionId == 451 ||
           (a1 == sub_8F0680() && actionId == 450) || actionId == 452)
  {
    sub_9283F0(reinterpret_cast<uint32_t *>(ch), 0LL, 0);
  }
  else if (actionId == 165)
  {
    result = playIdleAction();
  }
  else if (actionId == 2)
  {
    result = sub_C019B0(a5) ? sub_9D6900(a1, 0) : sub_9D6780(a1, 125);
    if (ch[1968] != 0 && !sub_5B1BB0(G4_VCALL<int>(ch, 428)) && ch[3904] == 0)
    {
      ch[1103] = 0;
      if (ch[1951] != 0)
      {
        ch[2356] = 0;
        *reinterpret_cast<int32_t *>(ch + 2424) = 0;
        ch[2881] = 0;
      }
      sub_9EB340(ch, 1);
      sub_8E8FA0(a1);
    }
  }
  else if (a1 == sub_8F0680() && *reinterpret_cast<int32_t *>(ch + 2180) != 4 &&
           (actionId == 442 || actionId == 440 || actionId == 439 || actionId == 441 ||
            actionId == 437 || actionId == 438))
  {
    result = 1;
    sub_929C50(a1, 0);
  }
  else if (actionId == 142)
  {
    result = sub_9D4450(a1, 162, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if (static_cast<uint32_t>(actionId - 201) <= 1u)
  {
    result = sub_9D4450(a1, 163, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if (actionId == 25 || actionId == 28)
  {
    const int veh = G4_VCALL<int>(ch, 456);
    if (veh != 0 && *reinterpret_cast<uint8_t *>(Int32ToPtr(veh + 1010)) != 0)
      sub_86C8E0(G4_VCALL<int>(ch, 456));
  }
  else if (actionId == 103 || actionId == 104)
  {
    if (actionId == 104 && (ch[1873] & 0x10u) != 0)
      G4_VCALL<void>(ch, 504, 0);
    sub_9AFC10(reinterpret_cast<uint32_t *>(ch));
  }
  else if (actionId == 38)
  {
    ch[3197] = 1;
  }
  else if (actionId == 39)
  {
    ch[3197] = 0;
  }
  else if (actionId == 41)
  {
    if (sub_988700(a1 + 460, 146) == a5 || sub_988700(a1 + 460, 147) == a5)
      G4_VCALL<void>(ch, 584);
  }
  else if (actionId == 9)
  {
    sub_9DA470(a1, 0);
    result = 1;
    sub_9DA760(a1, 0.0f, 1);
  }
  else if (actionId == 205 || actionId == 1)
  {
    ch[2881] = 1;
  }
  else if (static_cast<uint32_t>(actionId - 259) <= 2u)
  {
    result = sub_9D6900(a1, 0);
    ch[2881] = 1;
    ch[1103] = 0;
    ch[3404] = 0;
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
  }
  else if (actionId == 392 || actionId == 79 || actionId == 393 || actionId == 412 || actionId == 413)
  {
    const int curWep = G4_VCALL<int>(ch, 428);
    if (curWep != 0)
    {
      if (ch[1968] != 0)
      {
        if (ch[968] != 0 && ch[3904] == 0)
          ch[968] = 0;
        sub_9283F0(reinterpret_cast<uint32_t *>(ch), 0LL, 0);
      }
      else
      {
        sub_9D6900(a1, 0);
        if (ch[2357] != 0)
        {
          const int32_t upperPose = sub_981910(a1);
          sub_98C880(a1, G4_VCALL<int>(ch, 428), upperPose);
        }
      }
      sub_5B2B10(curWep, *reinterpret_cast<int32_t *>(ch + 1132));
      if (a1 == sub_8F0680() && sub_5B1BB0(curWep))
      {
        *reinterpret_cast<uint32_t *>(ch + 4252) &= ~0x40u;
        auto *playerBytes = reinterpret_cast<uint8_t *>(Int32ToPtr(sub_8F0680()));
        if (playerBytes[5034] != 0)
        {
          ch[968] = 1;
          playerBytes[5034] = 0;
        }
      }
      if (ch[1968] == 0)
      {
        ch[2881] = 1;
        *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
      }
      int *eventBus = sub_5EE750();
      sub_82A1F0(PtrToInt32(eventBus), 0x1Cu, 0, 0);
    }
  }
  else if (actionId == 10)
  {
    if (sub_988700(a1 + 460, 173) == a5 || sub_988700(a1 + 460, 174) == a5 ||
        sub_988700(a1 + 460, 175) == a5 || sub_988700(a1 + 460, 177) == a5 ||
        sub_988700(a1 + 460, 179) == a5 || sub_988700(a1 + 460, 182) == a5 ||
        sub_988700(a1 + 460, 109) == a5)
    {
      *reinterpret_cast<int32_t *>(ch + 3224) = 0;
      ch[1946] = 0;
      ch[3236] = 0;
      ch[2880] = 1;
      sub_6567A0(reinterpret_cast<uint32_t *>(ch + 3232), 0);
    }
    else if (sub_988700(a1 + 460, 171) == a5)
    {
      *reinterpret_cast<int32_t *>(ch + 3224) = 0;
      ch[1946] = 0;
      ch[3236] = 0;
      ch[2880] = 1;
      sub_6567A0(reinterpret_cast<uint32_t *>(ch + 3232), 0);
      *reinterpret_cast<int32_t *>(ch + 3804) = 11;
    }
    else if (sub_988700(a1 + 460, 176) == a5)
    {
      *reinterpret_cast<int32_t *>(ch + 3224) = 5;
      ch[3244] = 1;
    }
    else if (sub_988700(a1 + 460, 178) == a5)
    {
      *reinterpret_cast<int32_t *>(ch + 3224) = 7;
      ch[3244] = 1;
    }
    else if (sub_988700(a1 + 460, 180) == a5)
    {
      *reinterpret_cast<int32_t *>(ch + 3224) = 9;
      ch[3244] = 1;
    }
    else if (sub_988700(a1 + 460, 181) == a5)
    {
      const bool flagZero = (ch[3236] == 0);
      ch[3244] = 1;
      *reinterpret_cast<int32_t *>(ch + 3224) = flagZero ? 10 : 11;
    }
  }
  else if (static_cast<uint32_t>(actionId - 110) <= 1u)
  {
    G4_VCALL<void>(ch, 528);
  }
  else if (actionId == 113 || actionId == 114)
  {
    const bool validStage =
        (actionId == 113 && *reinterpret_cast<int32_t *>(ch + 3804) == 3) ||
        (actionId == 114 && *reinterpret_cast<int32_t *>(ch + 3804) == 4);
    if (validStage)
    {
      sub_9D4450(a1, (actionId == 113) ? 114 : 115, FloatToIntBits(1.0f), 0, 0, 0);
      *reinterpret_cast<int32_t *>(ch + 3804) = (actionId == 113) ? 4 : 7;
      ch[3361] = 1;
      void *auxNode = sub_520290(ch + 532);
      if (auxNode != nullptr)
        G4_VCALL<void>(auxNode, 76, 0);
    }
  }
  else if (actionId == 115)
  {
    if (*reinterpret_cast<int32_t *>(ch + 3804) == 7)
    {
      G4_VCALL<void>(ch, 152);
      sub_995C20(reinterpret_cast<uint32_t *>(ch));
      void *auxNode = sub_520290(ch + 532);
      if (auxNode != nullptr)
        G4_VCALL<void>(auxNode, 76, 1);
      *reinterpret_cast<int32_t *>(ch + 3804) = 0;
      ch[3374] = 0;
      ch[3361] = 0;
      *reinterpret_cast<int32_t *>(ch + 1068) = 0;
      if (a1 == sub_8F0680())
      {
        auto *camMgr = reinterpret_cast<uint32_t *>(sub_5F2A60());
        sub_BFB650(static_cast<int>(camMgr[6]), 0);
      }
    }
  }
  else if (static_cast<uint32_t>(actionId - 119) <= 2u || actionId == 112 ||
           actionId == 168 || actionId == 122 || actionId == 172)
  {
    if (actionId == 119)
    {
      const int32_t maxHp = reinterpret_cast<const G4SecureInt32 *>(ch + 280)->GetValue();
      G4_VCALL<void>(ch, 140, maxHp, 11, 0, 0);
    }
    sub_9DC990(a1);
  }
  else if (actionId == 40)
  {
    G4_VCALL<void>(ch, 152);
    sub_995C20(reinterpret_cast<uint32_t *>(ch));
    uint32_t flagsLo = *reinterpret_cast<uint32_t *>(ch + 1872);
    if ((flagsLo & 0x40000000u) != 0)
      *reinterpret_cast<uint32_t *>(ch + 1872) = flagsLo & 0xBFFFFFFFu;
    int32_t climbState = *reinterpret_cast<int32_t *>(ch + 3804);
    if (climbState == 8)
    {
      *reinterpret_cast<int32_t *>(ch + 3804) = 0;
      climbState = 0;
    }
    if (ch[3750] != 0)
    {
      ch[3750] = 0;
      ch[3752] = 1;
    }
    else if ((climbState & 0xFF) == 9)
    {
      result = sub_9D4450(a1, 150, FloatToIntBits(1.0f), 0, 0, 0);
      *reinterpret_cast<int32_t *>(ch + 3804) = 0;
    }
  }
  else if (actionId == 152)
  {
    sub_980340(a1);
    G4_VCALL<void>(ch, 152);
    sub_995C20(reinterpret_cast<uint32_t *>(ch));
    sub_9AC2F0(a1);
    result = playIdleAction();
  }
  else if (actionId == 5)
  {
    result = sub_9D6900(a1, 0);
    ch[1914] = 0;
  }
  else if (actionId == 71)
  {
    *reinterpret_cast<int32_t *>(ch + 3220) = FloatToIntBits(1000000.0f);
    ch[3216] = 1;
    if (reinterpret_cast<const G4SecureInt32 *>(ch + 288)->GetRawValue() > 0)
      result = playIdleAction();
    ch[3203] = 0;
    sub_980340(a1);
  }
  else if (actionId == 3)
  {
    sub_9D6900(a1, 125);
    if (ch[2407] != 0 || ch[2408] != 0)
    {
      const int32_t idleAnim = sub_982050(a1);
      sub_981750(a1, 1, idleAnim);
      sub_96D2A0(a1, 1, 125);
    }
  }
  else if (actionId == 184)
  {
    sub_9D4450(a1, 185, FloatToIntBits(1.0f), 125, 0, 0);
  }
  else if (actionId == 191 || actionId == 188)
  {
    *reinterpret_cast<int32_t *>(ch + 3804) = 0;
    sub_9EE090(a1, 1);
  }
  else if (actionId == 357)
  {
    *reinterpret_cast<uint32_t *>(ch + 2424) = dword_20DDD80;
    const float desiredYaw = *reinterpret_cast<float *>(ch + 3908);
    uint32_t curQuat[4] = {};
    sub_C17BB0(curQuat, reinterpret_cast<uint32_t *>(ch));
    sub_9D9CA0(ch, curQuat, desiredYaw, 0.0f, 0);
  }
  else if (static_cast<uint32_t>(actionId - 358) <= 1u)
  {
    result = sub_9D6900(a1, 0);
    const float desiredYaw = *reinterpret_cast<float *>(ch + 3908);
    uint32_t curQuat[4] = {};
    sub_C17BB0(curQuat, reinterpret_cast<uint32_t *>(ch));
    sub_9D9CA0(ch, curQuat, desiredYaw, 0.0f, 0);
  }
  else if (actionId == 11 || actionId == 151 || actionId == 299 || actionId == 300 ||
           actionId == 297 || actionId == 298 || actionId == 338 || actionId == 337 ||
           actionId == 295 || actionId == 296 || actionId == 290)
  {
    if ((ch[1873] & 0x10u) != 0)
    {
      G4_VCALL<void>(ch, 504, 0);
      sub_9AFC10(reinterpret_cast<uint32_t *>(ch));
    }
  }

  const int32_t trackedAction = *reinterpret_cast<int32_t *>(ch + 3744);
  if (trackedAction != -1 && trackedAction == actionId)
  {
    *reinterpret_cast<int32_t *>(ch + 3744) = -1;
    ch[3748] = 0;
    ch[3749] = 1;
  }
  return result;
}

extern "C" int32_t g4w3d2_9f1f40(
    int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4,
    int32_t g4p_a5, int32_t g4p_a6, int32_t g4p_a7, int32_t g4p_a8, int32_t g4p_a9)
{
  return sub_9F1F40(g4p_a1, g4p_a2, g4p_a3, g4p_a4, g4p_a5, g4p_a6, g4p_a7, g4p_a8, g4p_a9);
}

namespace {

struct CharVehColladaDatabaseRaw
{
  uint32_t words[5];
};

struct CharVehColladaAnimLoad
{
  CharVehColladaDatabaseRaw db;
  volatile int32_t *ref0;
  volatile int32_t *ref1;
};

struct CharVehSceneNodeDequeRaw
{
  uint32_t mapPtr;
  uint32_t mapSize;
  uint32_t startCur;
  uint32_t startFirst;
  uint32_t startLast;
  uint32_t startNode;
  uint32_t finishCur;
  uint32_t finishFirst;
  uint32_t finishLast;
  uint32_t finishNode;
};

static void ClearCinematicCutList()
{
  uint32_t cur = dword_20D6830;
  const uint32_t end = dword_20D6834;
  while (cur != end)
  {
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(cur))));
    cur += 4u;
  }
  dword_20D6834 = dword_20D6830;
}

static void EnsureCinematicColladaFactoryInitialized()
{
  if (byte_20D7740 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7740)) != 0)
  {
    dword_20D7748 = static_cast<uint32_t>(PtrToInt32(&off_2067948));
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7740));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_A04060), &dword_20D7748, &unk_20D1280);
  }
}

static int GetWorldSceneRoot()
{
  if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
  {
    sub_5BEF40(&unk_20D4D80);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5BEE10), &unk_20D4D80, &unk_20D1280);
  }
  void *sceneMgr = (byte_20D4D84 == 0) ? static_cast<void *>(&unk_20D4D80) : nullptr;
  return sub_5B9810(sceneMgr);
}

static int CountIntrusiveListNodes(const char *head)
{
  const char *cur = head;
  int count = 0;
  for (;;)
  {
    cur = *reinterpret_cast<const char *const *>(cur);
    if (cur == head)
      return count;
    ++count;
  }
}

static void LoadAndPlayCinematicImpl(int32_t mgrAddr, char *sceneName, int32_t anchorEntity, int32_t skipMode, uint8_t flag)
{
  const int32_t player = sub_8F0680();
  if (player == 0)
    return;

  auto *mgr = reinterpret_cast<uint8_t *>(Int32ToPtr(mgrAddr));
  *reinterpret_cast<uint32_t *>(mgr + 240) = 0;
  sub_9F4720(mgrAddr);

  if (byte_20D5C00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00)) != 0)
  {
    sub_76C650(PtrToInt32(&dword_20D5C20));
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5C00));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_76F420), &dword_20D5C20, &unk_20D1280);
  }
  uint8_t *flagMgr = (byte_20D5C24 == 0) ? reinterpret_cast<uint8_t *>(&dword_20D5C20) : nullptr;
  flagMgr[92] = 1;

  auto *nameSlot = reinterpret_cast<uint32_t *>(mgr + 148);
  const size_t nameLen = std::strlen(sceneName);
  g4_std::string::assign(reinterpret_cast<const void **>(nameSlot), reinterpret_cast<int *>(sceneName), nameLen);
  if (g4_std::string::find(nameSlot, ".bdae", 0, 5u) == -1)
    g4_std::string::append(reinterpret_cast<size_t **>(nameSlot), const_cast<char *>(".bdae"), 5u);
  if (g4_std::string::compare(reinterpret_cast<const void **>(nameSlot), const_cast<char *>("cinematic_drive_scene.bdae")) == 0)
    byte_20D767C = 1;

  const bool useLowRes =
      (*reinterpret_cast<uint8_t *>(
           reinterpret_cast<uint8_t *>(Int32ToPtr(static_cast<int32_t>(dword_20D90F0))) +
           540 * dword_20BAD70 + 148) != 0);
  if (useLowRes)
  {
    const int extPos = g4_std::string::find(nameSlot, ".bdae", 0, 5u);
    if (extPos != -1)
      sub_19394C0(
          reinterpret_cast<const void **>(nameSlot),
          static_cast<size_t>(extPos),
          reinterpret_cast<int *>(const_cast<char *>("_lowres")),
          7u);
  }

  auto *listHead = reinterpret_cast<int32_t *>(mgr + 200);
  mgr[208] = 0;
  mgr[194] = 0;
  *reinterpret_cast<uint32_t *>(mgr + 144) = 0;
  mgr[209] = flag;
  auto **listNode = *reinterpret_cast<int32_t ***>(mgr + 200);
  while (listNode != reinterpret_cast<int32_t **>(listHead))
  {
    int32_t *nextNode = *listNode;
    opDelete(listNode);
    listNode = reinterpret_cast<int32_t **>(nextNode);
  }
  *reinterpret_cast<int32_t **>(mgr + 200) = listHead;
  *reinterpret_cast<int32_t **>(mgr + 204) = listHead;

  if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
  }
  void *entityMgr = (byte_20D4A64 == 0) ? static_cast<void *>(&dword_20D4A60) : nullptr;
  sub_5B4A20(
      PtrToInt32(entityMgr),
      0,
      reinterpret_cast<int (*)(int)>(&sub_971920),
      reinterpret_cast<int (*)(int)>(&sub_96C8E0));
  G4_VCALL<void>(Int32ToPtr(player), 108, 1);

  if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0)
  {
    sub_96C600();
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_992DE0), &dword_20D5240, &unk_20D1280);
  }
  auto *charMgr = (byte_20D5248 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D5240) : nullptr;
  auto *nodeItem = reinterpret_cast<uint32_t *>(opNew(0xCu));
  if (nodeItem != reinterpret_cast<uint32_t *>(-8))
    nodeItem[2] = static_cast<uint32_t>(player);
  sub_1901920(nodeItem, PtrToInt32(charMgr + 50));
  G4_VCALL<void>(Int32ToPtr(player), 40, 0x2000, 1);

  EnsureCinematicColladaFactoryInitialized();
  CharVehColladaDatabaseRaw mainDb = {};
  glitch::collada::CColladaDatabase::Construct(
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&mainDb),
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(
          Int32ToPtr(static_cast<int32_t>(*reinterpret_cast<uint32_t *>(mgr + 148)))),
      reinterpret_cast<glitch::collada::CColladaFactory::Self *>(&dword_20D7748));

  if (mainDb.words[0] == 0)
  {
    if (!useLowRes)
    {
      glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainDb));
      return;
    }
    EnsureCinematicColladaFactoryInitialized();
    uint32_t fallbackPath = 0;
    g4_std::string::construct_copy(
        reinterpret_cast<size_t **>(&fallbackPath), reinterpret_cast<size_t **>(nameSlot));
    const int lowResPos = g4_std::string::find(&fallbackPath, "_lowres.bdae", 0, 12u);
    if (lowResPos != -1)
      sub_193A9B0(
          reinterpret_cast<const void **>(&fallbackPath),
          static_cast<size_t>(lowResPos),
          7u,
          reinterpret_cast<int *>(const_cast<char *>("")),
          0u);
    CharVehColladaDatabaseRaw fallbackDb = {};
    glitch::collada::CColladaDatabase::Construct(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&fallbackDb),
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(
            Int32ToPtr(static_cast<int32_t>(fallbackPath))),
        reinterpret_cast<glitch::collada::CColladaFactory::Self *>(&dword_20D7748));
    g4_std::string::Destroy(&fallbackPath);

    CharVehColladaDatabaseRaw swapDb = {};
    uint32_t newRoot = fallbackDb.words[0];
    if (newRoot != 0)
      __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(Int32ToPtr(static_cast<int32_t>(newRoot + 4))), 1);
    swapDb.words[0] = mainDb.words[0];
    swapDb.words[1] = mainDb.words[1];
    mainDb.words[0] = newRoot;
    mainDb.words[1] = fallbackDb.words[1];
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&swapDb));
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&fallbackDb));
    if (mainDb.words[0] == 0)
    {
      glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainDb));
      return;
    }
  }

  auto getMainDbFileName = [&]() -> char * {
    if (mainDb.words[0] == 0)
      return nullptr;
    auto *dbImpl = reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(mainDb.words[0])));
    return reinterpret_cast<char *>(Int32ToPtr(static_cast<int32_t>(dbImpl[3])));
  };

  if (useLowRes)
  {
    uint32_t cutPath = 0;
    g4_std::string::construct_from_cstr(&cutPath, getMainDbFileName());
    const int extPos = g4_std::string::find(&cutPath, ".bdae", 0, 5u);
    if (extPos != -1)
    {
      sub_193A9B0(
          reinterpret_cast<const void **>(&cutPath),
          static_cast<size_t>(extPos),
          5u,
          reinterpret_cast<int *>(const_cast<char *>(".cut")),
          4u);
      auto *fsPtr = *reinterpret_cast<uint32_t **>(
          reinterpret_cast<uint8_t *>(
              Int32ToPtr(*reinterpret_cast<int32_t *>(
                  reinterpret_cast<uint8_t *>(Int32ToPtr(static_cast<int32_t>(dword_20DDDC0))) + 832))) +
          32);
      if (G4_VCALL<uint8_t>(fsPtr, 72, static_cast<int32_t>(cutPath)) != 0)
      {
        uint32_t fileStream[13] = {};
        glf::FileStreamImpl::Construct(
            reinterpret_cast<glf::IOStream::Self *>(fileStream),
            reinterpret_cast<char *>(Int32ToPtr(static_cast<int32_t>(cutPath))),
            reinterpret_cast<char *>(static_cast<uintptr_t>(1)));
        fileStream[0] = static_cast<uint32_t>(PtrToInt32(&off_2048D28));
        if (static_cast<uint8_t>(glf::Stream::IsOpened(reinterpret_cast<glf::Stream::Self *>(fileStream))) != 0)
        {
          const uint32_t fileSize = static_cast<uint32_t>(
              glf::FileStreamImpl::GetSize(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream)));
          auto *buf = reinterpret_cast<uint8_t *>(Int32ToPtr(sub_4EBC30(fileSize + 1u, 1)));
          buf[fileSize] = '\n';
          glf::FileStreamImpl::Read(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream), buf, fileSize);
          char lineBuf[256] = {};
          int lineLen = 0;
          for (uint32_t idx = 0; idx <= fileSize; ++idx)
          {
            const char chByte = static_cast<char>(buf[idx]);
            if (chByte == '\r' || chByte == '\n')
            {
              lineBuf[lineLen] = '\0';
              uint32_t lineStr = 0;
              g4_std::string::construct_from_cstr(&lineStr, lineBuf);
              if (g4_std::string::compare(reinterpret_cast<const void **>(&lineStr), const_cast<char *>("")) != 0)
              {
                uint32_t lineCopy = 0;
                g4_std::string::construct_copy(
                    reinterpret_cast<size_t **>(&lineCopy), reinterpret_cast<size_t **>(&lineStr));
                g4_std::vector_string_86c307::push_back(&dword_20D6830, &lineCopy);
                g4_std::string::Destroy(&lineCopy);
              }
              g4_std::string::Destroy(&lineStr);
              lineLen = 0;
            }
            else if (lineLen < static_cast<int>(sizeof(lineBuf) - 1))
            {
              lineBuf[lineLen++] = chByte;
            }
          }
          opDelete(buf);
        }
        glf::FileStreamImpl::Close(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
        fileStream[0] = static_cast<uint32_t>(PtrToInt32(&off_2048D28));
        glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(fileStream));
      }
    }
    g4_std::string::Destroy(&cutPath);
  }

  uint32_t basePathStr = 0;
  g4_std::string::construct_from_cstr(&basePathStr, getMainDbFileName());
  if (useLowRes)
  {
    const int lowResTagPos = g4_std::string::find(&basePathStr, "_lowres", 0, 7u);
    if (lowResTagPos != -1)
      sub_193A9B0(
          reinterpret_cast<const void **>(&basePathStr),
          static_cast<size_t>(lowResTagPos),
          7u,
          reinterpret_cast<int *>(const_cast<char *>("")),
          0u);
  }

  const unsigned int bdaePos =
      sub_1937F30(reinterpret_cast<int *>(&basePathStr), ".bdae", 0xFFFFFFFFu, 5u);
  if (bdaePos == 0xFFFFFFFFu)
  {
    ClearCinematicCutList();
    g4_std::string::Destroy(&basePathStr);
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainDb));
    return;
  }

  uint32_t clipsPathStr = 0;
  g4_std::string::construct_copy(
      reinterpret_cast<size_t **>(&clipsPathStr), reinterpret_cast<size_t **>(&basePathStr));
  sub_19394C0(
      reinterpret_cast<const void **>(&clipsPathStr),
      bdaePos,
      reinterpret_cast<int *>(const_cast<char *>("_clips")),
      6u);

  auto *fileSystem = *reinterpret_cast<uint32_t **>(
      reinterpret_cast<uint8_t *>(
          Int32ToPtr(*reinterpret_cast<int32_t *>(
              reinterpret_cast<uint8_t *>(Int32ToPtr(static_cast<int32_t>(dword_20DDDC0))) + 832))) +
      32);
  const bool hasClipsFile = (G4_VCALL<uint8_t>(fileSystem, 72, static_cast<int32_t>(clipsPathStr)) != 0);
  const uint32_t constructFlags = hasClipsFile ? 2u : 3u;

  {
    uint32_t *sceneNodeOut = nullptr;
    glitch::collada::CColladaDatabase::constructScene(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&sceneNodeOut),
        reinterpret_cast<glitch::video::IVideoDriver::Self *>(&mainDb),
        reinterpret_cast<glitch::video::IVideoDriver::Self *>(Int32ToPtr(sub_B97E20())),
        constructFlags);
    uint32_t *retained = sceneNodeOut;
    if (retained != nullptr)
      AddRefGlitchVbase(retained, -16);
    uint32_t *oldScene = *reinterpret_cast<uint32_t **>(mgr + 60);
    *reinterpret_cast<uint32_t **>(mgr + 60) = retained;
    sub_5EDFE0(&oldScene);
    if (sceneNodeOut != nullptr)
      ReleaseGlitchVbase(sceneNodeOut, -16);
  }

  ClearCinematicCutList();

  {
    uint32_t *sceneRef = *reinterpret_cast<uint32_t **>(mgr + 60);
    if (sceneRef != nullptr)
      AddRefGlitchVbase(sceneRef, -16);
    sub_8784B0(reinterpret_cast<uint32_t *>(&sceneRef));
    sub_5EDFE0(&sceneRef);
  }

  uint32_t eventsPathStr = 0;
  g4_std::string::construct_copy(
      reinterpret_cast<size_t **>(&eventsPathStr), reinterpret_cast<size_t **>(&basePathStr));
  sub_19394C0(
      reinterpret_cast<const void **>(&eventsPathStr),
      bdaePos,
      reinterpret_cast<int *>(const_cast<char *>("_events")),
      7u);

  CharVehColladaDatabaseRaw eventsDb = {};
  glitch::collada::CColladaDatabase::Construct(
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&eventsDb),
      reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(
          Int32ToPtr(static_cast<int32_t>(eventsPathStr))),
      nullptr);
  if (eventsDb.words[0] != 0)
  {
    uint32_t *eventSceneOut = nullptr;
    glitch::collada::CColladaDatabase::constructScene(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&eventSceneOut),
        reinterpret_cast<glitch::video::IVideoDriver::Self *>(&eventsDb),
        reinterpret_cast<glitch::video::IVideoDriver::Self *>(Int32ToPtr(sub_B97E20())),
        constructFlags);
    uint32_t *retained = eventSceneOut;
    if (retained != nullptr)
      AddRefGlitchVbase(retained, -16);
    uint32_t *oldEventScene = *reinterpret_cast<uint32_t **>(mgr + 92);
    *reinterpret_cast<uint32_t **>(mgr + 92) = retained;
    sub_5EDFE0(&oldEventScene);
    if (eventSceneOut != nullptr)
      ReleaseGlitchVbase(eventSceneOut, -16);
  }

  if (hasClipsFile)
  {
    CharVehColladaAnimLoad mainAnimLoad = {};
    sub_521560(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&mainAnimLoad.db),
        reinterpret_cast<const char *>(Int32ToPtr(static_cast<int32_t>(clipsPathStr))),
        1, 0, "package0");
    sub_A05660(reinterpret_cast<int *>(mgr + 64), reinterpret_cast<int *>(&mainAnimLoad));
    if (mainAnimLoad.ref1 != nullptr)
      sub_5459C0(mainAnimLoad.ref1);
    if (mainAnimLoad.ref0 != nullptr)
      sub_5459C0(mainAnimLoad.ref0);
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainAnimLoad.db));

    auto *animSet = reinterpret_cast<uint32_t *>(Int32ToPtr(sub_4EBBF0(0x5Cu, 1)));
    glitch::collada::CSceneNodeAnimatorSet::Construct(animSet, reinterpret_cast<uint32_t *>(mgr + 84));
    if (byte_20C16EC != 0)
      animSet[5] = 1;
    uint32_t *sceneRoot = *reinterpret_cast<uint32_t **>(mgr + 60);
    uint32_t *animSetRef = animSet;
    if (animSetRef != nullptr)
      AddRefGlitchVbase(animSetRef, -12);
    G4_VCALL<void>(sceneRoot, 144, &animSetRef);
    if (animSetRef != nullptr)
      ReleaseGlitchVbase(animSetRef, -12);

    if (*reinterpret_cast<uint32_t *>(mgr + 92) != 0)
    {
      uint32_t eventClipsPath = 0;
      g4_std::string::construct_copy(
          reinterpret_cast<size_t **>(&eventClipsPath), reinterpret_cast<size_t **>(&basePathStr));
      sub_19394C0(
          reinterpret_cast<const void **>(&eventClipsPath),
          bdaePos,
          reinterpret_cast<int *>(const_cast<char *>("_events_clips")),
          13u);
      CharVehColladaAnimLoad eventAnimLoad = {};
      sub_521560(
          reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(&eventAnimLoad.db),
          reinterpret_cast<const char *>(Int32ToPtr(static_cast<int32_t>(eventClipsPath))),
          0, 0, "package0");
      sub_A05660(reinterpret_cast<int *>(mgr + 96), reinterpret_cast<int *>(&eventAnimLoad));
      if (eventAnimLoad.ref1 != nullptr)
        sub_5459C0(eventAnimLoad.ref1);
      if (eventAnimLoad.ref0 != nullptr)
        sub_5459C0(eventAnimLoad.ref0);
      glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&eventAnimLoad.db));

      if (*reinterpret_cast<uint32_t *>(mgr + 96) != 0)
      {
        auto *evAnimSet = reinterpret_cast<uint32_t *>(Int32ToPtr(sub_4EBBF0(0x5Cu, 1)));
        glitch::collada::CSceneNodeAnimatorSet::Construct(evAnimSet, reinterpret_cast<uint32_t *>(mgr + 116));
        if (byte_20C16EC != 0)
          evAnimSet[5] = 1;
        uint32_t *evSceneRoot = *reinterpret_cast<uint32_t **>(mgr + 92);
        uint32_t *evAnimSetRef = evAnimSet;
        if (evAnimSetRef != nullptr)
          AddRefGlitchVbase(evAnimSetRef, -12);
        G4_VCALL<void>(evSceneRoot, 144, &evAnimSetRef);
        if (evAnimSetRef != nullptr)
          ReleaseGlitchVbase(evAnimSetRef, -12);
      }
      g4_std::string::Destroy(&eventClipsPath);
    }
  }

  sub_999B20(
      *reinterpret_cast<const char **>(mgr + 60),
      *reinterpret_cast<char **>(mgr + 60),
      0);

  auto findNodeByUid = [&](const char *uid) -> uint32_t * {
    uint32_t *outNode = nullptr;
    glitch::scene::ISceneNode::getSceneNodeFromUID(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(&outNode),
        *reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 60),
        PtrToInt32(uid));
    uint32_t *raw = outNode;
    sub_5EDFE0(&outNode);
    return raw;
  };

  if (findNodeByUid("scene_master_dummy-node") != nullptr ||
      findNodeByUid("master_cutscene_dummy-node") != nullptr)
  {
    const uint32_t entryCount = static_cast<uint32_t>(
        static_cast<int32_t>(dword_20D7674 - dword_20D7670) / 28);
    for (uint32_t idx = 0; idx < entryCount; ++idx)
    {
      auto **entry = reinterpret_cast<uint32_t **>(
          Int32ToPtr(static_cast<int32_t>(dword_20D7670 + 28u * idx)));
      if (entry[0] != nullptr)
      {
        G4_VCALL<void>(entry[3], 104, entry);
        G4_VCALL<void>(entry[0], 76, 1);
        uint32_t *srcNode = entry[1];
        uint32_t *dstNode = entry[2];
        const int entityPtr = PtrToInt32(entry[0]);
        const int cinRoot = *reinterpret_cast<int *>(mgr + 60);

        G4_VCALL<void>(dstNode, 184, G4_VCALL<int>(srcNode, 180));
        G4_VCALL<void>(dstNode, 176, G4_VCALL<int>(srcNode, 172));
        G4_VCALL<void>(dstNode, 168, G4_VCALL<int>(srcNode, 164));

        const int dstChildCount = CountIntrusiveListNodes(
            glitch::scene::ISceneNode::getChildren(reinterpret_cast<glitch::scene::ISceneNode::Self *>(dstNode)));
        const int srcChildCount = CountIntrusiveListNodes(
            glitch::scene::ISceneNode::getChildren(reinterpret_cast<glitch::scene::ISceneNode::Self *>(srcNode)));
        if (srcChildCount == dstChildCount)
        {
          auto *dstIter = reinterpret_cast<uint32_t *>(dstNode[53]);
          auto *srcIter = reinterpret_cast<char *>(srcNode[53]);
          auto *dstSentinel = reinterpret_cast<char *>(dstNode + 53);
          if (reinterpret_cast<char *>(dstIter) != dstSentinel)
          {
            do
            {
              uint32_t *dstChild = (dstIter != nullptr) ? (dstIter - 1) : nullptr;
              uint32_t *srcChild = (srcIter != nullptr) ? reinterpret_cast<uint32_t *>(srcIter - 4) : nullptr;
              char *srcRelMat = glitch::scene::ISceneNode::getRelativeTransformation(
                  reinterpret_cast<glitch::scene::ISceneNode::Self *>(srcChild));
              glitch::scene::ISceneNode::setRelativeTransformation(
                  reinterpret_cast<glitch::scene::ISceneNode::Self *>(dstChild),
                  reinterpret_cast<const glitch::core::CMatrix4<float> *>(srcRelMat));
              const int dstSubCount = CountIntrusiveListNodes(
                  glitch::scene::ISceneNode::getChildren(reinterpret_cast<glitch::scene::ISceneNode::Self *>(dstChild)));
              const int srcSubCount = CountIntrusiveListNodes(
                  glitch::scene::ISceneNode::getChildren(reinterpret_cast<glitch::scene::ISceneNode::Self *>(srcChild)));
              if (srcSubCount == dstSubCount)
              {
                sub_976070(
                    entityPtr,
                    cinRoot,
                    reinterpret_cast<glitch::scene::ISceneNode::Self **>(dstChild),
                    reinterpret_cast<glitch::scene::ISceneNode::Self *>(srcChild));
              }
              dstIter = reinterpret_cast<uint32_t *>(*dstIter);
              srcIter = *reinterpret_cast<char **>(srcIter);
            }
            while (reinterpret_cast<char *>(dstIter) != dstSentinel);
          }
        }
      }
    }
  }

  if (*reinterpret_cast<uint32_t *>(mgr + 124) == 0)
  {
    auto *emptyNode = reinterpret_cast<uint32_t *>(Int32ToPtr(sub_4EBBF0(0x128u, 1)));
    glitch::scene::CEmptySceneNode::Construct(
        reinterpret_cast<glitch::scene::CEmptySceneNode::Self *>(emptyNode), 0);
    if (emptyNode != nullptr)
      AddRefGlitchVbase(emptyNode, -16);
    uint32_t *oldHolder = *reinterpret_cast<uint32_t **>(mgr + 124);
    *reinterpret_cast<uint32_t **>(mgr + 124) = emptyNode;
    sub_5EDFE0(&oldHolder);
    G4_VCALL<void>(Int32ToPtr(GetWorldSceneRoot()), 104, mgr + 124);
  }

  *reinterpret_cast<int32_t *>(mgr + 136) = anchorEntity;
  uint32_t *markerNode = findNodeByUid("marker_scene_position-node");
  dword_20D7660 = static_cast<uint32_t>(PtrToInt32(markerNode));
  if (markerNode != nullptr)
  {
    void *holderNode = *reinterpret_cast<void **>(mgr + 124);
    G4_VCALL<void>(holderNode, 184, G4_VCALL<int>(markerNode, 180));
    G4_VCALL<void>(holderNode, 176, G4_VCALL<int>(markerNode, 172));
    G4_VCALL<void>(holderNode, 104, mgr + 60);
    uint32_t *markerRef = markerNode;
    AddRefGlitchVbase(markerRef, -16);
    G4_VCALL<void>(Int32ToPtr(GetWorldSceneRoot()), 104, &markerRef);
    sub_5EDFE0(&markerRef);
    glitch::scene::ISceneNode::updateAbsolutePosition(
        *reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 60), false);
  }
  else
  {
    void *sceneRoot = *reinterpret_cast<void **>(mgr + 60);
    void *anchorPtr = *reinterpret_cast<void **>(mgr + 136);
    float anchorPos[3] = {};
    G4_VCALL<void>(anchorPtr, 52, anchorPos);
    G4_VCALL<void>(sceneRoot, 184, anchorPos);
    G4_VCALL<void>(sceneRoot, 176, G4_VCALL<int>(anchorPtr, 56));
    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneRoot), false);
    G4_VCALL<void>(Int32ToPtr(GetWorldSceneRoot()), 104, mgr + 60);
  }

  auto cleanupAndReturn = [&]() {
    if (*reinterpret_cast<int32_t *>(mgr + 20) <= 0)
      sub_99C580(mgr, 0.0L, nullptr);
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&eventsDb));
    g4_std::string::Destroy(&eventsPathStr);
    g4_std::string::Destroy(&clipsPathStr);
    g4_std::string::Destroy(&basePathStr);
    glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainDb));
  };

  char *animListHead = glitch::scene::ISceneNode::getAnimators(
      *reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 60));
  if (*reinterpret_cast<char **>(animListHead) == animListHead)
  {
    cleanupAndReturn();
    return;
  }

  auto *mainAnimator = *reinterpret_cast<uint32_t **>(
      *reinterpret_cast<uint8_t **>(animListHead) + 8);
  const int32_t mainCtrl = *reinterpret_cast<int32_t *>(Int32ToPtr(G4_VCALL<int>(mainAnimator, 68)));
  *reinterpret_cast<int32_t *>(mgr + 128) = mainCtrl;
  G4_VCALL<void>(Int32ToPtr(mainCtrl), 72, 0);
  *reinterpret_cast<uint32_t *>(Int32ToPtr(mainCtrl + 8)) =
      static_cast<uint32_t>(PtrToInt32(reinterpret_cast<void *>(&sub_99BD80)));
  *reinterpret_cast<int32_t *>(Int32ToPtr(mainCtrl + 12)) = mgrAddr;

  auto *ctrlSlot = reinterpret_cast<int32_t *>(Int32ToPtr(G4_VCALL<int>(mainAnimator, 68)));
  G4_VCALL<void>(
      Int32ToPtr(*ctrlSlot),
      96,
      PtrToInt32(reinterpret_cast<void *>(&g4w3d2_9fe1a0)),
      0);
  const uint32_t animEventTarget = mainAnimator[7];
  mainAnimator[8] = static_cast<uint32_t>(PtrToInt32(reinterpret_cast<void *>(&g4w3d2_9fe1a0)));
  mainAnimator[9] = 0;
  if (animEventTarget != 0)
  {
    *reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(animEventTarget + 8))) =
        static_cast<uint32_t>(PtrToInt32(reinterpret_cast<void *>(&g4w3d2_9fe1a0)));
    *reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(animEventTarget + 12))) = 0;
  }

  if (*reinterpret_cast<uint32_t *>(mgr + 92) != 0)
  {
    char *evAnimList = glitch::scene::ISceneNode::getAnimators(
        *reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 92));
    if (CountIntrusiveListNodes(evAnimList) == 1)
    {
      auto *evAnimator = *reinterpret_cast<uint32_t **>(
          *reinterpret_cast<uint8_t **>(evAnimList) + 8);
      const int32_t evCtrl = *reinterpret_cast<int32_t *>(Int32ToPtr(G4_VCALL<int>(evAnimator, 68)));
      *reinterpret_cast<int32_t *>(mgr + 132) = evCtrl;
      if (evCtrl != 0)
      {
        *reinterpret_cast<int32_t *>(Int32ToPtr(evCtrl + 12)) = mgrAddr;
        *reinterpret_cast<uint32_t *>(Int32ToPtr(evCtrl + 8)) =
            static_cast<uint32_t>(PtrToInt32(reinterpret_cast<void *>(&sub_964F60)));
        G4_VCALL<void>(Int32ToPtr(evCtrl), 72, 0);
        sub_A04A30(evAnimator, PtrToInt32(reinterpret_cast<void *>(&g4w3d2_9fe1a0)), 0);
      }
    }
    G4_VCALL<void>(Int32ToPtr(GetWorldSceneRoot()), 104, mgr + 92);
  }

  auto findNodeByType = [&](int32_t nodeType) -> uint32_t * {
    uint32_t outRaw = 0;
    glitch::scene::ISceneNode::getSceneNodeFromType(
        &outRaw,
        *reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 60),
        nodeType);
    auto *nodePtr = reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(outRaw)));
    sub_5EDFE0(&outRaw);
    return nodePtr;
  };

  uint32_t *camNode = findNodeByType(1130717540);
  if (camNode == nullptr)
    camNode = findNodeByType(1667588452);
  if (camNode == nullptr)
  {
    cleanupAndReturn();
    return;
  }

  *reinterpret_cast<uint32_t **>(mgr + 240) = camNode;
  sub_9CD080(mgrAddr, reinterpret_cast<glitch::scene::ISceneNode::Self *>(camNode));
  const int playerVeh = G4_VCALL<int>(Int32ToPtr(player), 456);
  if (playerVeh != 0)
    G4_VCALL<void>(Int32ToPtr(playerVeh), 420);

  mgr[44] = 0;
  *reinterpret_cast<uint32_t *>(mgr + 140) = 0;
  mgr[208] = 1;
  if (byte_20D186E == 0)
    sub_9F3AA0(mgrAddr, 1, 1);
  mgr[45] = 1;
  sub_64C700();

  if (*reinterpret_cast<int32_t *>(mgr + 128) != 0)
    G4_VCALL<void>(*reinterpret_cast<void **>(mgr + 128), 80, 0);
  if (*reinterpret_cast<int32_t *>(mgr + 132) != 0)
    G4_VCALL<void>(*reinterpret_cast<void **>(mgr + 132), 80, 0);

  const float startTime = static_cast<float>(G4_VCALL<double>(*reinterpret_cast<void **>(mgr + 128), 48));
  if (*reinterpret_cast<int32_t *>(mgr + 128) != 0)
    G4_VCALL<void>(*reinterpret_cast<void **>(mgr + 128), 16, FloatToIntBits(startTime));
  if (*reinterpret_cast<int32_t *>(mgr + 132) != 0)
    G4_VCALL<void>(*reinterpret_cast<void **>(mgr + 132), 16, FloatToIntBits(startTime));

  float camWorldPos[3] = {};
  sub_5EBF20(camWorldPos, reinterpret_cast<int *>(camNode));

  if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
  {
    sub_785A60(PtrToInt32(&dword_20D5D78));
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_785B80), &dword_20D5D78, &unk_20D1280);
  }
  void *subMgr5D78 = (byte_20D5D7C == 0) ? static_cast<void *>(&dword_20D5D78) : nullptr;
  sub_7B8F10(PtrToInt32(subMgr5D78), -1, -1);

  if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
  {
    sub_804900(&unk_20D5038);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_8136E0), &unk_20D5038, &unk_20D1280);
  }
  void *shadowCfgMgr = (byte_20D503C == 0) ? static_cast<void *>(&unk_20D5038) : nullptr;
  const char shadowEnabled = static_cast<char>(sub_804A50(shadowCfgMgr));
  sub_9771E0(mgrAddr, *reinterpret_cast<int *>(mgr + 60), shadowEnabled);

  {
    uint8_t shadowTraversal = 1;
    uint32_t *sceneRef = *reinterpret_cast<uint32_t **>(mgr + 60);
    if (sceneRef != nullptr)
      AddRefGlitchVbase(sceneRef, -16);
    glitch::scene::SSetAsShadowCasterTraversal::traverse(
        reinterpret_cast<glitch::scene::SSetAsShadowCasterTraversal::Self *>(&shadowTraversal),
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(sceneRef));
    sub_5EDFE0(&sceneRef);
  }

  sub_976EC0(mgrAddr, skipMode, 1);

  auto *sceneAnim = *reinterpret_cast<uint32_t **>(
      *reinterpret_cast<uint8_t **>(
          glitch::scene::ISceneNode::getAnimators(*reinterpret_cast<glitch::scene::ISceneNode::Self **>(mgr + 60))) +
      8);
  auto *animTrack = *reinterpret_cast<float **>(Int32ToPtr(G4_VCALL<int>(sceneAnim, 68)));
  auto *animCookie = reinterpret_cast<volatile int32_t *>(Int32ToPtr(static_cast<int32_t>(sceneAnim[4])));
  int32_t cookieHolder[3] = {};
  if (animCookie != nullptr)
  {
    __sync_add_and_fetch(animCookie + 1, 1);
    cookieHolder[0] = PtrToInt32(const_cast<int32_t *>(animCookie));
    __sync_add_and_fetch(animCookie + 1, 1);
  }

  auto *animFilter = reinterpret_cast<uint8_t *>(opNew(0x10u));
  glitch::collada::CAnimationFilterBase::Construct(
      reinterpret_cast<volatile int32_t *>(animFilter), PtrToInt32(cookieHolder));
  *reinterpret_cast<uint32_t *>(animFilter) = static_cast<uint32_t>(PtrToInt32(&off_2067930));
  const int maskWords = glitch::collada::CAnimationFilterBase::getMaskAllocationSize(
      reinterpret_cast<glitch::collada::CAnimationFilterBase::Self *>(animFilter));
  *reinterpret_cast<int32_t *>(animFilter + 8) = sub_4EBDC0(static_cast<size_t>(4 * maskWords));
  glitch::collada::CAnimationFilterBase::init(
      reinterpret_cast<glitch::collada::CAnimationFilterBase::Self *>(animFilter));
  __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(animFilter + 4), 1);
  if (cookieHolder[0] != 0)
    sub_5459C0(reinterpret_cast<volatile int32_t *>(Int32ToPtr(cookieHolder[0])));
  __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(animFilter + 4), 1);

  auto *oldFilter = *reinterpret_cast<volatile int32_t **>(mgr + 264);
  *reinterpret_cast<uint8_t **>(mgr + 264) = animFilter;
  if (oldFilter != nullptr)
    sub_5459C0(oldFilter);
  sub_5459C0(reinterpret_cast<volatile int32_t *>(animFilter));
  glitch::collada::CAnimationFilterBase::disableAnimation(
      reinterpret_cast<glitch::collada::CAnimationFilterBase::Self *>(*reinterpret_cast<void **>(mgr + 264)));

  auto *camRootObj = *reinterpret_cast<uint32_t **>(
      reinterpret_cast<uint8_t *>(Int32ToPtr(*reinterpret_cast<int32_t *>(sub_B97E00() + 16))) + 228);

  CharVehSceneNodeDequeRaw tmpDeque = {};
  CharVehSceneNodeDequeRaw nodeStack = {};
  g4_std::Deque_base_scene_ISceneNode_1d113e::M_initialize_map(
      reinterpret_cast<std::_Deque_base<glitch::scene::ISceneNode::Self *> *>(&tmpDeque), 0u);
  g4_std::stack_scene_ISceneNode_f21bf9::Construct(
      reinterpret_cast<std::stack<glitch::scene::ISceneNode::Self *> *>(&nodeStack),
      reinterpret_cast<const std::deque<glitch::scene::ISceneNode::Self *> *>(&tmpDeque));
  if (tmpDeque.mapPtr != 0)
  {
    auto **nodeIter = reinterpret_cast<void **>(Int32ToPtr(static_cast<int32_t>(tmpDeque.startNode)));
    auto **nodeEnd = reinterpret_cast<void **>(Int32ToPtr(static_cast<int32_t>(tmpDeque.finishNode + 4u)));
    while (nodeIter < nodeEnd)
      opDelete(*nodeIter++);
    opDelete(Int32ToPtr(static_cast<int32_t>(tmpDeque.mapPtr)));
  }

  for (uint32_t *curNode = camRootObj;; curNode = reinterpret_cast<uint32_t *>(curNode[52]))
  {
    auto *nodeSelf = reinterpret_cast<glitch::scene::ISceneNode::Self *>(curNode);
    g4_std::deque_scene_ISceneNode_fbdf1e::push_back(
        reinterpret_cast<std::deque<glitch::scene::ISceneNode::Self *> *>(&nodeStack), &nodeSelf);
    glitch::collada::CAnimationFilterBase::enableAnimation(
        reinterpret_cast<glitch::collada::CAnimationFilterBase::Self *>(*reinterpret_cast<void **>(mgr + 264)),
        curNode);
    if (curNode == *reinterpret_cast<uint32_t **>(mgr + 60))
      break;
  }

  const float maxDuration = std::fmin(static_cast<float>(static_cast<int32_t>(dword_20C1800[0])), animTrack[5]);
  const int32_t durationMs = static_cast<int32_t>(maxDuration);
  const uint32_t sampleCount = *reinterpret_cast<uint32_t *>(unk_20C17FC);
  *reinterpret_cast<int32_t *>(mgr + 216) = durationMs;
  *reinterpret_cast<uint32_t *>(mgr + 212) = sampleCount;
  *reinterpret_cast<int32_t *>(mgr + 228) = 0;
  *reinterpret_cast<int32_t *>(mgr + 224) = durationMs / static_cast<int32_t>(sampleCount);

  double zeroCamParams[9] = {};
  const int32_t vecBegin = *reinterpret_cast<int32_t *>(mgr + 244);
  const int32_t vecEnd = *reinterpret_cast<int32_t *>(mgr + 248);
  const uint32_t curSize = static_cast<uint32_t>((vecEnd - vecBegin) / 36);
  if (sampleCount > curSize)
  {
    g4_std::vector_CameraParameters_2b7d80::M_fill_insert(
        mgrAddr + 244,
        reinterpret_cast<double *>(Int32ToPtr(vecEnd)),
        sampleCount - curSize,
        reinterpret_cast<double **>(zeroCamParams));
  }
  else if (sampleCount < curSize)
  {
    *reinterpret_cast<int32_t *>(mgr + 248) = vecBegin + static_cast<int32_t>(36u * sampleCount);
  }

  auto *frameListHead = reinterpret_cast<uint32_t *>(mgr + 256);
  uint32_t *frameNode = *reinterpret_cast<uint32_t **>(mgr + 256);
  while (frameNode != frameListHead)
  {
    auto *nextFrame = reinterpret_cast<uint32_t *>(*frameNode);
    opDelete(frameNode);
    frameNode = nextFrame;
  }
  *reinterpret_cast<uint32_t **>(mgr + 256) = frameListHead;
  *reinterpret_cast<uint32_t **>(mgr + 260) = frameListHead;

  const int32_t startFrame = static_cast<int32_t>(animTrack[1]);
  *reinterpret_cast<int32_t *>(mgr + 236) = 0;
  *reinterpret_cast<int32_t *>(mgr + 220) = startFrame;
  *reinterpret_cast<int32_t *>(mgr + 232) = startFrame;
  sub_5BFC90();
  sub_5BFA80();
  sub_5BFBE0();

  auto *prevFilter = reinterpret_cast<volatile int32_t *>(
      Int32ToPtr(static_cast<int32_t>(*(animCookie + 3))));
  if (prevFilter != nullptr)
    __sync_add_and_fetch(prevFilter + 1, 1);
  sub_A049D0(*reinterpret_cast<int32_t *>(mgr + 264));

  for (int32_t sampleIdx = 0; sampleIdx < *reinterpret_cast<int32_t *>(mgr + 212); ++sampleIdx)
  {
    int32_t curTime = *reinterpret_cast<int32_t *>(mgr + 232);
    if (*reinterpret_cast<uint32_t *>(mgr + 60) != 0)
    {
      G4_VCALL<void>(animTrack, 16, FloatToIntBits(static_cast<float>(curTime)));
      G4_VCALL<void>(sceneAnim, 16, *reinterpret_cast<int32_t *>(mgr + 60), 0);
      if (*reinterpret_cast<uint32_t *>(mgr + 240) != 0)
        sub_9B0EC0(mgrAddr, sampleIdx, 0);
      curTime = *reinterpret_cast<int32_t *>(mgr + 232);
    }
    *reinterpret_cast<int32_t *>(mgr + 232) = curTime + *reinterpret_cast<int32_t *>(mgr + 224);
    auto *idxNode = reinterpret_cast<uint32_t *>(opNew(0xCu));
    if (idxNode != reinterpret_cast<uint32_t *>(-8))
      idxNode[2] = static_cast<uint32_t>(sampleIdx);
    sub_1901920(idxNode, mgrAddr + 256);
  }

  G4_VCALL<void>(animTrack, 16, FloatToIntBits(static_cast<float>(*reinterpret_cast<int32_t *>(mgr + 220))));
  G4_VCALL<void>(sceneAnim, 16, *reinterpret_cast<int32_t *>(mgr + 60), 0);

  while (nodeStack.finishCur != nodeStack.startCur)
  {
    uint32_t *poppedNode = nullptr;
    if (nodeStack.finishFirst == nodeStack.finishCur)
    {
      auto *finishNodeSlot = reinterpret_cast<uint32_t *>(Int32ToPtr(static_cast<int32_t>(nodeStack.finishNode)));
      const uint32_t prevChunk = *(finishNodeSlot - 1);
      poppedNode = *reinterpret_cast<uint32_t **>(Int32ToPtr(static_cast<int32_t>(prevChunk + 508u)));
      opDelete(Int32ToPtr(static_cast<int32_t>(nodeStack.finishCur)));
      nodeStack.finishNode -= 4u;
      nodeStack.finishFirst = prevChunk;
      nodeStack.finishLast = prevChunk + 512u;
      nodeStack.finishCur = prevChunk + 508u;
    }
    else
    {
      nodeStack.finishCur -= 4u;
      poppedNode = *reinterpret_cast<uint32_t **>(Int32ToPtr(static_cast<int32_t>(nodeStack.finishCur)));
    }
    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(poppedNode), false);
  }

  G4_VCALL<void>(camRootObj, 384);

  const int32_t filterLink = *reinterpret_cast<int32_t *>(
      reinterpret_cast<uint8_t *>(*reinterpret_cast<void **>(mgr + 264)) + 12);
  int32_t cookieOwner = 0;
  if (filterLink != 0)
  {
    const int32_t ownerSlot = *reinterpret_cast<int32_t *>(Int32ToPtr(filterLink + 8));
    if (ownerSlot != 0)
      cookieOwner = ownerSlot - 8;
  }
  auto *activeFilter = *reinterpret_cast<volatile int32_t **>(Int32ToPtr(cookieOwner + 12));
  if (activeFilter != nullptr)
  {
    *reinterpret_cast<uint8_t *>(Int32ToPtr(cookieOwner + 20)) = 1;
    *reinterpret_cast<uint32_t *>(Int32ToPtr(cookieOwner + 12)) = 0;
    sub_5459C0(activeFilter);
  }
  if (prevFilter != nullptr)
    sub_A049D0(PtrToInt32(const_cast<int32_t *>(prevFilter)));

  if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0)
  {
    sub_630BF0(&dword_20D3C40);
    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
    __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_6467F0), &dword_20D3C40, &unk_20D1280);
  }
  sub_633B20();

  if (prevFilter != nullptr)
    sub_5459C0(prevFilter);

  if (nodeStack.mapPtr != 0)
  {
    auto **nodeIter = reinterpret_cast<void **>(Int32ToPtr(static_cast<int32_t>(nodeStack.startNode)));
    auto **nodeEnd = reinterpret_cast<void **>(Int32ToPtr(static_cast<int32_t>(nodeStack.finishNode + 4u)));
    while (nodeIter < nodeEnd)
      opDelete(*nodeIter++);
    opDelete(Int32ToPtr(static_cast<int32_t>(nodeStack.mapPtr)));
  }

  sub_5459C0(animCookie);
  glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&eventsDb));
  g4_std::string::Destroy(&eventsPathStr);
  g4_std::string::Destroy(&clipsPathStr);
  g4_std::string::Destroy(&basePathStr);
  glitch::collada::CColladaDatabase::Destroy(reinterpret_cast<volatile int32_t ***>(&mainDb));
}

} // namespace

// ----------------------------------------------------------------------------
// Function: sub_9F4A70  (binary VA: 0x9f4a70)
// Original: sub_9F4A70 (CinematicManager::LoadAndPlayCinematic)
// ----------------------------------------------------------------------------
void sub_9F4A70(long double a1, int a2, char *a3, int a4, int a5, uint8_t a6)
{
  (void)a1;
  LoadAndPlayCinematicImpl(a2, a3, a4, a5, a6);
}

extern "C" void g4w3d2_9f4a70(int32_t g4p_arg0, char *g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5)
{
  LoadAndPlayCinematicImpl(g4p_arg0, g4p_a2, g4p_a3, g4p_a4, static_cast<uint8_t>(g4p_a5));
}

// ----------------------------------------------------------------------------
// Function: sub_9F6CD0  (binary VA: 0x9f6cd0)
// Original: sub_9F6CD0
// ----------------------------------------------------------------------------
void sub_9F6CD0(long double a1, int a2, char *a3, char *a4, int a5, uint8_t a6)
{
  char *v6;
  int *v7;
  int v8;
  int v9;

  v6 = a4;
  if ( byte_20D4A50 == 0 )
  {
    v9 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50);
    v6 = a4;
    if ( v9 != 0 )
    {
      sub_5B3AF0(&dword_20D4A60);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
      __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
      v6 = a4;
    }
  }
  v7 = nullptr;
  if ( byte_20D4A64 == 0 )
    v7 = (int *)(&dword_20D4A60);
  v8 = sub_5C8D90(v7, v6, 0);
  sub_9F4A70(a1, a2, a3, v8, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: sub_9F7790  (binary VA: 0x9f7790)
// Original: sub_9F7790 (Character::UpdateCollisionsAndRagdoll)
// ----------------------------------------------------------------------------
int sub_9F7790(float *a1, int a2)
{
  auto *ch = reinterpret_cast<uint8_t *>(a1);
  auto *chWords = reinterpret_cast<int32_t *>(a1);
  auto *chUWords = reinterpret_cast<uint32_t *>(a1);
  const int32_t selfAddr = PtrToInt32(a1);

  auto getContactCount = [](int32_t contactVecAddr) -> uint32_t {
    const auto *vec = reinterpret_cast<const uint32_t *>(Int32ToPtr(contactVecAddr));
    const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(vec[2] - vec[1]) >> 2);
    if (count > 0x3FFFFFFFu)
      sub_18FFEE0();
    return count;
  };
  auto getContactAt = [&](int32_t contactVecAddr, uint32_t idx) -> uint32_t * {
    (void)getContactCount(contactVecAddr);
    const auto *vec = reinterpret_cast<const uint32_t *>(Int32ToPtr(contactVecAddr));
    auto *const *items = reinterpret_cast<uint32_t *const *>(Int32ToPtr(static_cast<int32_t>(vec[1])));
    return items[idx];
  };

  if (static_cast<uint8_t>(sub_5EC9B0(chUWords)) == 0 && (ch[1876] & 2u) == 0 && chWords[459] != 0)
  {
    void *physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
    if (G4_VCALL<int>(physVbase, 40) != 0)
    {
      for (uint32_t contactIdx = 0;; ++contactIdx)
      {
        physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
        const int32_t contactVec = G4_VCALL<int>(physVbase, 40);
        if (contactIdx >= getContactCount(contactVec))
          break;

        const uint32_t *contact = getContactAt(contactVec, contactIdx);
        const int32_t otherBody = static_cast<int32_t>(contact[15]);
        if (otherBody == 0)
          continue;

        const uint32_t otherMask = static_cast<uint32_t>(G4_VCALL<int>(Int32ToPtr(otherBody), 8));
        const bool canBeHitByVehicle =
            chWords[917] != 1 || chWords[459] == 0 ||
            G4_VCALL<uint8_t>(
                GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12), 56) == 0 ||
            (otherMask & 0x20u) != 0;

        if ((otherMask & 0x3F8u) == 0 || !canBeHitByVehicle)
        {
          if ((otherMask & 4u) != 0)
          {
            physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
            const float contactZ =
                reinterpret_cast<const float *>(getContactAt(G4_VCALL<int>(physVbase, 40), contactIdx))[2];
            const float bodyHeight =
                (G4_VCALL<uint8_t>(Int32ToPtr(chWords[459]), 32) != 0) ? a1[542] : a1[541];
            if (contactZ > bodyHeight - 0.5f * a1[543])
              sub_995690(a1);
          }
          continue;
        }

        const bool isPlayer = (chWords[42] == 22);
        const float dmgScaleDenom = isPlayer ? 5574321.0f : 693889.0f;
        const float heavyHitSq = isPlayer ? 4631104.0f : 942841.0f;
        const float minHitSq = isPlayer ? 944784.0f : 308025.0f;

        float bodyVel[3] = {};
        G4_VCALL<void>(Int32ToPtr(otherBody), 100, bodyVel);
        const float speedSq = LengthSq3(bodyVel);
        if (speedSq <= minHitSq)
          continue;

        if (chWords[1220] != 0 && G4_VCALL<uint8_t>(Int32ToPtr(chWords[1220]), 24) != 0)
          continue;

        auto *negOneBits = reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u));
        sub_913030(selfAddr, 24, 0, negOneBits);
        sub_913030(selfAddr, (speedSq <= heavyHitSq) ? 58 : 57, 0, negOneBits);

        const int32_t damage = static_cast<int32_t>(
            static_cast<float>(reinterpret_cast<const G4SecureInt32 *>(ch + 280)->GetRawValue()) *
            (speedSq / dmgScaleDenom));

        int32_t attackerDriver = 0;
        const int32_t hitEntity = G4_VCALL<int>(Int32ToPtr(otherBody), 256);
        if (hitEntity != 0)
        {
          const int32_t entityObj = G4_VCALL<int>(Int32ToPtr(otherBody), 256);
          if (entityObj != 0 && IsRttiDerivedFrom(Int32ToPtr(entityObj), &dword_20D68D0))
          {
            if (*reinterpret_cast<int32_t *>(Int32ToPtr(entityObj + 1096)) > 0)
              attackerDriver = **reinterpret_cast<int32_t **>(Int32ToPtr(entityObj + 1104));
          }
        }

        G4_VCALL<void>(ch, 140, damage, 13, 0x80000, attackerDriver);
        sub_995690(a1);

        physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
        const auto *hitContact = reinterpret_cast<const float *>(getContactAt(G4_VCALL<int>(physVbase, 40), contactIdx));
        float impulseDir[3] = {-hitContact[6], -hitContact[7], 1.0f - hitContact[8]};
        sub_5ED3D0(impulseDir);

        physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
        const auto *hitContact2 = reinterpret_cast<const float *>(getContactAt(G4_VCALL<int>(physVbase, 40), contactIdx));
        const float impulseMag = (isPlayer ? 250.0f : 100.0f) + hitContact2[9];
        impulseDir[0] *= impulseMag;
        impulseDir[1] *= impulseMag;
        impulseDir[2] *= impulseMag;

        chWords[1243] = 1;
        float unusedVel[4] = {};
        G4_VCALL<void>(
            GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12),
            100,
            unusedVel);
        a1[1237] = impulseDir[0];
        a1[1238] = impulseDir[1];
        a1[1239] = impulseDir[2];
        const float ragdollDur = isPlayer ? 250.0f : 100.0f;
        a1[1240] = ragdollDur;
        a1[1241] = ragdollDur;
        break;
      }
    }
  }

  int32_t ragdoll = chWords[1220];
  if (ragdoll == 0)
    return 0;
  const int32_t isActive = G4_VCALL<uint8_t>(Int32ToPtr(ragdoll), 24);
  if (isActive == 0)
    return isActive;

  if (chWords[459] != 0)
  {
    void *physVbase = GetVirtualBaseSubobject(reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[459])), -12);
    if (G4_VCALL<uint8_t>(physVbase, 56) != 0)
      G4_VCALL<void>(physVbase, 52, 0);
  }

  int32_t groundedBones = 0;
  int32_t awakeBones = 0;
  for (int32_t boneIdx = 0; boneIdx < 15; ++boneIdx)
  {
    const uint32_t boneNodeRaw = chUWords[boneIdx + 1221];
    if (boneNodeRaw == 0)
      continue;
    const int32_t curRagdoll = chWords[1220];
    const int32_t boneBody = *reinterpret_cast<int32_t *>(Int32ToPtr(curRagdoll + 4 * boneIdx + 4));
    if (boneBody == 0)
      continue;

    if (boneIdx != 0)
    {
      float boneMat[16] = {};
      G4_VCALL<void>(Int32ToPtr(boneBody), 156, boneMat);
      glitch::scene::ISceneNode::setAbsoluteTransformation(
          reinterpret_cast<glitch::scene::ISceneNode::Self *>(Int32ToPtr(static_cast<int32_t>(boneNodeRaw))),
          reinterpret_cast<const glitch::core::CMatrix4<float> *>(boneMat));
    }
    else
    {
      float pelvisMat[16] = {};
      G4_VCALL<void>(Int32ToPtr(boneBody), 156, pelvisMat);
      float pelvisPos[3] = {pelvisMat[12], pelvisMat[13], pelvisMat[14]};
      float spineMat[16] = {};
      G4_VCALL<void>(*reinterpret_cast<void **>(Int32ToPtr(chWords[1220] + 20)), 156, spineMat);
      float bodyAxis[3] = {spineMat[12] - pelvisPos[0], spineMat[13] - pelvisPos[1], 0.0f};
      sub_5ED3D0(bodyAxis);

      if (LengthSq3(bodyAxis) > 0.0f)
      {
        float deltaQuat[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        float charFwd[3] = {};
        G4_VCALL<void>(ch, 296, charFwd);
        charFwd[2] = 0.0f;
        sub_5ED3D0(charFwd);
        sub_5EB5D0(PtrToInt32(deltaQuat), charFwd, bodyAxis);

        float curQuat[4] = {};
        float newQuat[4] = {};
        sub_C17BB0(reinterpret_cast<uint32_t *>(curQuat), chUWords);
        sub_776210(newQuat, curQuat, deltaQuat);
        sub_C17B30(chUWords, reinterpret_cast<uint32_t *>(newQuat));

        float invDeltaQuat[4] = {-deltaQuat[0], -deltaQuat[1], -deltaQuat[2], deltaQuat[3]};
        float pelvisQuat[4] = {};
        float adjQuat[4] = {};
        sub_A041C0(pelvisQuat, pelvisMat);
        sub_776210(adjQuat, invDeltaQuat, pelvisQuat);
        sub_A04120(adjQuat);

        float rebuiltMat[16] = {};
        sub_A09C80(PtrToInt32(rebuiltMat), 0);
        const float qx = adjQuat[0];
        const float qy = adjQuat[1];
        const float qz = adjQuat[2];
        const float qw = adjQuat[3];
        const float xx2 = 2.0f * qx * qx;
        const float yy2 = 2.0f * qy * qy;
        const float zz2 = 2.0f * qz * qz;
        const float xy2 = 2.0f * qx * qy;
        const float xz2 = 2.0f * qx * qz;
        const float yz2 = 2.0f * qy * qz;
        const float xw2 = 2.0f * qx * qw;
        const float yw2 = 2.0f * qy * qw;
        const float zw2 = 2.0f * qz * qw;

        float col0[3] = {pelvisMat[0], pelvisMat[1], pelvisMat[2]};
        float col1[3] = {pelvisMat[4], pelvisMat[5], pelvisMat[6]};
        float col2[3] = {pelvisMat[8], pelvisMat[9], pelvisMat[10]};
        const float sx = static_cast<float>(sub_A0A260(col0));
        const float sy = static_cast<float>(sub_A0A260(col1));
        const float sz = static_cast<float>(sub_A0A260(col2));

        pelvisMat[0] = (1.0f - yy2 - zz2) * sx;
        pelvisMat[1] = (xy2 + zw2) * sx;
        pelvisMat[2] = (xz2 - yw2) * sx;
        pelvisMat[3] = 0.0f;
        pelvisMat[4] = (xy2 - zw2) * sy;
        pelvisMat[5] = (1.0f - xx2 - zz2) * sy;
        pelvisMat[6] = (yz2 + xw2) * sy;
        pelvisMat[7] = 0.0f;
        pelvisMat[8] = (xz2 + yw2) * sz;
        pelvisMat[9] = (yz2 - xw2) * sz;
        pelvisMat[10] = (1.0f - xx2 - yy2) * sz;
        pelvisMat[11] = 0.0f;
        pelvisMat[12] = pelvisPos[0];
        pelvisMat[13] = pelvisPos[1];
        pelvisMat[14] = pelvisPos[2];
        pelvisMat[15] = 1.0f;
      }

      glitch::scene::ISceneNode::setAbsoluteTransformation(
          reinterpret_cast<glitch::scene::ISceneNode::Self *>(Int32ToPtr(static_cast<int32_t>(boneNodeRaw))),
          reinterpret_cast<const glitch::core::CMatrix4<float> *>(pelvisMat));
      G4_VCALL<void>(ch, 308, pelvisPos);
      auto *rootScene = reinterpret_cast<glitch::scene::ISceneNode::Self *>(G4_VCALL<void *>(ch, 168));
      glitch::scene::ISceneNode::updateAbsolutePosition(rootScene, true);
    }

    glitch::scene::ISceneNode::updateAbsolutePosition(
        reinterpret_cast<glitch::scene::ISceneNode::Self *>(Int32ToPtr(static_cast<int32_t>(boneNodeRaw))),
        true);

    if (a1[1241] > 0.0f && a1[1240] > 0.0f)
    {
      const int32_t targetBone = chWords[1243];
      if (targetBone < 0 || boneIdx == targetBone)
      {
        const int32_t bodyObj = *reinterpret_cast<int32_t *>(Int32ToPtr(chWords[1220] + 4 * boneIdx + 4));
        float vel[4] = {};
        G4_VCALL<void>(Int32ToPtr(bodyObj), 100, vel);
        const float factor = a1[1241] * (1.0f / a1[1240]);
        vel[0] += a1[1237] * factor;
        vel[1] += a1[1238] * factor;
        vel[2] += a1[1239] * factor;
        G4_VCALL<void>(
            *reinterpret_cast<void **>(Int32ToPtr(chWords[1220] + 4 * boneIdx + 4)), 96, vel);
      }
    }

    if (a1[1242] > 1500.0f)
    {
      const int32_t bodyObj = *reinterpret_cast<int32_t *>(Int32ToPtr(chWords[1220] + 4 * boneIdx + 4));
      const int32_t contacts = G4_VCALL<int>(Int32ToPtr(bodyObj), 40);
      if (contacts != 0)
      {
        const uint32_t numContacts = getContactCount(contacts);
        for (int32_t i = static_cast<int32_t>(numContacts) - 1; i >= 0; --i)
        {
          const uint32_t *contactItem = getContactAt(contacts, static_cast<uint32_t>(i));
          if (contactItem != nullptr)
          {
            const uint32_t hitBody = contactItem[15];
            if (hitBody != 0 && G4_VCALL<uint8_t>(Int32ToPtr(static_cast<int32_t>(hitBody)), 232) != 0)
            {
              ++groundedBones;
              break;
            }
          }
        }
      }
    }

    awakeBones += G4_VCALL<uint8_t>(
        *reinterpret_cast<void **>(Int32ToPtr(chWords[1220] + 4 * boneIdx + 4)), 32);
  }

  auto *health = reinterpret_cast<const G4SecureInt32 *>(ch + 288);
  bool checkDeadFlag = false;
  if (groundedBones > 3)
  {
    if (ch[4976] == 0)
    {
      sub_913030(selfAddr, 59, 0, reinterpret_cast<int *>(static_cast<uintptr_t>(0xBF800000u)));
      ch[4976] = 1;
    }
    if (*health > 0)
    {
      a1[1242] = 1500.0f;
      checkDeadFlag = true;
    }
    else
    {
      checkDeadFlag = (a1[1242] < 4000.0f);
    }
  }
  else if (a1[1242] < 4000.0f)
  {
    checkDeadFlag = true;
  }

  if (checkDeadFlag && (*health <= 0))
  {
    uint32_t flagsLo = chUWords[468];
    if ((flagsLo & 0x2000u) == 0 || (flagsLo & 0x1000u) != 0)
    {
      flagsLo = (flagsLo & ~0x3000u) | 0x2000u;
      chUWords[468] = flagsLo;
    }
  }

  const float nextImpulseTime = a1[1241] - static_cast<float>(a2);
  a1[1241] = (nextImpulseTime >= 0.0f) ? nextImpulseTime : 0.0f;
  a1[1242] -= static_cast<float>(a2);
  if (a1[1242] < 0.0f || awakeBones == 0)
  {
    if (a1[1242] < 0.0f)
      a1[1242] = 0.0f;
    if (chWords[1220] != 0)
    {
      G4_VCALL<void>(Int32ToPtr(chWords[1220]), 20);
      if (chWords[1220] != 0)
        G4_VCALL<void>(Int32ToPtr(chWords[1220]), 4);
      chWords[1220] = 0;
      if (*health > 0)
      {
        sub_9E4EF0(selfAddr);
      }
      else
      {
        sub_9AFC10(reinterpret_cast<uint32_t *>(ch));
        sub_9D4450(selfAddr, 103, FloatToIntBits(1.0f), 125, 0, 0);
      }
    }
  }

  auto *animMgr = reinterpret_cast<uint32_t *>(Int32ToPtr(chWords[150]));
  void *snapNode = GetAnimGraphNode(animMgr, 84);
  return glitch::collada::CSceneNodeAnimatorSnapShot::captureFrame(
      reinterpret_cast<glitch::collada::CSceneNodeAnimatorSnapShot::Self *>(snapNode));
}

extern "C" int32_t g4w3d2_9f7790(float *g4p_arg0, int32_t g4p_a2)
{
  return sub_9F7790(g4p_arg0, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9F8C90  (binary VA: 0x9f8c90)
// Original: sub_9F8C90 (CharacterAnimator::Update)
// ----------------------------------------------------------------------------
int sub_9F8C90(int a1, int a2)
{
  auto *anim = reinterpret_cast<uint8_t *>(Int32ToPtr(a1));
  auto *animWords = reinterpret_cast<int32_t *>(anim);
  auto *animFloats = reinterpret_cast<float *>(anim);

  int32_t ownerAddr = animWords[5];
  if (ownerAddr == 0)
    return 0;
  if (animWords[34] == 0)
    return 1;

  {
    auto *owner = reinterpret_cast<uint8_t *>(Int32ToPtr(ownerAddr));
    const int32_t trackedAction = *reinterpret_cast<int32_t *>(owner + 3744);
    if (trackedAction != *reinterpret_cast<int32_t *>(owner + 676) &&
        trackedAction != *reinterpret_cast<int32_t *>(owner + 720))
    {
      const int32_t subCtrl = *reinterpret_cast<int32_t *>(owner + 4248);
      const bool keepTracked =
          (subCtrl != 0 && G4_VCALL<uint8_t>(Int32ToPtr(subCtrl), 564) != 0 && (owner[4252] & 2u) != 0);
      if (!keepTracked)
      {
        owner = reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5]));
        *reinterpret_cast<int32_t *>(owner + 3744) = -1;
        owner[3748] = 0;
        owner[3749] = 1;
      }
    }
  }

  const int32_t graphMgrAddr = animWords[35];
  auto *graphMgr = reinterpret_cast<int32_t *>(Int32ToPtr(graphMgrAddr));
  uint8_t isBlending = static_cast<uint8_t>(sub_97D8B0(reinterpret_cast<uint32_t *>(graphMgr), a2));
  anim[378] = isBlending;

  if (anim[396] != 0)
  {
    sub_A04A90(sub_97C4D0(graphMgrAddr, 3) + 10, 0, animWords[106]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 3) + 10, 1, animWords[107]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 3) + 10, 2, animWords[110]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 5) + 10, 0, animWords[105]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 5) + 10, 1, animWords[111]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 5) + 10, 2, 0);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 5) + 10, 3, animWords[108]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 1) + 10, 0, animWords[101]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 1) + 10, 1, animWords[102]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 2) + 10, 0, animWords[103]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 2) + 10, 1, animWords[104]);

    uint32_t *blendNode0 =
        (graphMgr[7] >= 0) ? static_cast<uint32_t *>(GetAnimGraphNode(graphMgr, 28)) : nullptr;
    sub_A04A90(blendNode0 + 10, 0, animWords[109]);

    uint32_t *blendNode1 =
        (graphMgr[7] >= 0) ? static_cast<uint32_t *>(GetAnimGraphNode(graphMgr, 28)) : nullptr;
    sub_A04A90(blendNode1 + 10, 1, animWords[100]);

    sub_A04A90(sub_97C4D0(graphMgrAddr, 4) + 10, 0, FloatToIntBits(1.0f - animFloats[113]));
    sub_A04A90(sub_97C4D0(graphMgrAddr, 4) + 10, 1, animWords[113]);
    sub_A04A90(sub_97C4D0(graphMgrAddr, 6) + 10, 0, FloatToIntBits(1.0f - animFloats[112]));
    sub_A04A90(sub_97C4D0(graphMgrAddr, 6) + 10, 1, animWords[112]);
    isBlending = anim[378];
  }

  auto *owner = reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5]));
  const int32_t aimPose = *reinterpret_cast<int32_t *>(owner + 2884);
  if (aimPose > 4 && aimPose <= 9 && isBlending == 0)
  {
    owner[2881] = 1;
    isBlending = anim[378];
  }

  if (isBlending != 0)
  {
    if (anim[379] == 0)
      anim[379] = 1;
    anim[376] = 1;
  }
  else if (anim[379] != 0)
  {
    anim[379] = 0;
    const int32_t curOwnerAddr = animWords[5];
    auto *curOwner = reinterpret_cast<uint8_t *>(Int32ToPtr(curOwnerAddr));
    const int32_t curAction = *reinterpret_cast<int32_t *>(curOwner + 676);
    if (static_cast<uint32_t>(curAction - 12) <= 1u && curOwner[2881] == 0)
    {
      curOwner[2881] = 1;
      auto *aimData = reinterpret_cast<float *>(curOwner + 3576);
      aimData[0] = 0.0f; aimData[1] = -1.0f; aimData[2] = 0.0f;
      aimData[3] = 0.0f; aimData[4] = -1.0f; aimData[5] = 0.0f;
      aimData[6] = 0.0f; aimData[7] = -1.0f; aimData[8] = 0.0f;
      aimData[9] = 0.0f; aimData[10] = 0.0f; aimData[11] = 0.0f;
      aimData[12] = 0.0f; aimData[13] = 0.0f;
    }
    if (static_cast<uint32_t>(curAction - 15) <= 1u)
    {
      curOwner[2881] = 0;
      const bool isDriver =
          (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(curOwner))) != 0 ||
           (G4_VCALL<int>(curOwner, 456) != 0 && (curOwner[1873] & 8u) != 0)) &&
          *reinterpret_cast<int32_t *>(curOwner + 3688) == 0;
      sub_9D4450(curOwnerAddr, isDriver ? 26 : 27, FloatToIntBits(1.0f), 300, 0, 0);
    }
    if (curOwner[1103] != 0 && curOwner[2864] != 0)
    {
      const int32_t curAimPose = *reinterpret_cast<int32_t *>(curOwner + 2884);
      if (curAimPose > 4 && curAimPose <= 9 &&
          *reinterpret_cast<int32_t *>(curOwner + 2888) > 0 && curOwner[838] == 0)
      {
        curOwner[2881] = 1;
      }
    }
  }

  animWords[93] = static_cast<int32_t>(static_cast<float>(a2) * animFloats[95] + animFloats[123]);

  if (GetAnimGraphNode(graphMgr, 56) == nullptr)
    return 0;

  float *slotTracks[6] = {};
  int32_t prevFrames[6] = {};
  int32_t endFrames[6] = {};
  for (int i = 0; i < 6; ++i)
  {
    void *slotNode = GetAnimGraphNode(graphMgr, static_cast<uint32_t>(56 + 4 * i));
    auto *track = *reinterpret_cast<float **>(Int32ToPtr(G4_VCALL<int>(slotNode, 68)));
    slotTracks[i] = track;
    prevFrames[i] = static_cast<int32_t>(track[1]);
    G4_VCALL<void>(track, 60);
    G4_VCALL<void>(track, 48);
    endFrames[i] = static_cast<int32_t>(static_cast<float>(G4_VCALL<double>(track, 52)));
    G4_VCALL<void>(track, 56);
  }

  const int32_t sceneNode = G4_VCALL<int>(Int32ToPtr(animWords[5]), 168);
  if (sceneNode != 0)
  {
    const float evalTime = static_cast<float>(animWords[93]);
    auto *posPtr = reinterpret_cast<const uint32_t *>(Int32ToPtr(G4_VCALL<int>(Int32ToPtr(sceneNode), 180)));
    animWords[117] = static_cast<int32_t>(posPtr[0]);
    animWords[118] = static_cast<int32_t>(posPtr[1]);
    animWords[119] = static_cast<int32_t>(posPtr[2]);
    void *evalNode = GetAnimGraphNode(graphMgr, 52);
    G4_VCALL<void>(evalNode, 16, sceneNode, FloatToIntBits(evalTime));
  }

  int32_t primarySlot = 4;
  if (*reinterpret_cast<float *>(Int32ToPtr(static_cast<int32_t>(sub_97C4D0(graphMgrAddr, 3)[10]))) > 0.0f)
  {
    primarySlot = 0;
    if (graphMgr[5] <= 0)
      sub_97D5F0(graphMgrAddr, 0, 4);
  }

  int32_t upperSlot = 1;
  if (sub_C01940(animWords[62]))
    upperSlot = (*reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5] + 2357)) == 0) ? 1 : 5;

  if (static_cast<uint8_t>(sub_C01B60(animWords[54], animWords[54], animWords[65])) != 0)
    sub_97D5F0(graphMgrAddr, primarySlot, upperSlot);

  uint8_t wrappedBack[6] = {};
  uint8_t reachedEnd[6] = {};
  for (int i = 0; i < 6; ++i)
  {
    const int32_t curFrame = static_cast<int32_t>(slotTracks[i][1]);
    wrappedBack[i] = (curFrame < prevFrames[i]) ? 1 : 0;
    reachedEnd[i] = (curFrame >= endFrames[i] - 1) ? 1 : 0;
  }

  anim[194] = (wrappedBack[primarySlot] != 0) ? 1 : reachedEnd[primarySlot];
  if (anim[237] != 0)
    anim[238] = (wrappedBack[upperSlot] != 0) ? 1 : reachedEnd[upperSlot];

  owner = reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5]));
  const bool suppressRootMotion =
      owner[1968] != 0 &&
      ((owner[698] == 0 && *reinterpret_cast<int32_t *>(owner + 704) != -2 &&
        *reinterpret_cast<int32_t *>(owner + 720) == 79) ||
       (owner[654] == 0 &&
        (*reinterpret_cast<int32_t *>(owner + 676) == 392 || *reinterpret_cast<int32_t *>(owner + 676) == 393)));
  sub_9DC080(a1, a2, suppressRootMotion ? 0 : 1);

  const int32_t totalDt = animWords[124] + a2;
  if (totalDt != 0)
  {
    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(Int32ToPtr(animWords[5])))) == 0)
    {
      auto *ownerScene = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
          G4_VCALL<void *>(Int32ToPtr(animWords[5]), 168));
      glitch::scene::ISceneNode::updateAbsolutePosition(ownerScene, false);
    }
    auto *curOwner = reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5]));
    if (*reinterpret_cast<int32_t *>(curOwner + 1836) != 0 && curOwner[3375] != 0 &&
        *reinterpret_cast<int32_t *>(curOwner + 2180) != 4)
    {
      sub_9DD280(a1, totalDt, 0);
    }
  }

  animWords[123] = 0;
  animWords[124] = 0;

  using AnimFinishCallbackFn = int32_t (*)(
      int32_t, int32_t, int32_t, int32_t, int32_t, int32_t,
      int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);

  if (anim[237] != 0 && anim[238] != 0)
  {
    auto *upperCb = reinterpret_cast<AnimFinishCallbackFn>(Int32ToPtr(animWords[67]));
    if (upperCb != nullptr)
    {
      anim[237] = static_cast<uint8_t>(upperCb(
          animWords[5], animWords[59], animWords[60], animWords[61], animWords[62], animWords[63],
          animWords[64], animWords[65], animWords[66], animWords[67], animWords[68], animWords[69]));
    }
    else
    {
      anim[237] = static_cast<uint8_t>(sub_9F1F40(
          animWords[5], animWords[59], animWords[60], animWords[61], animWords[62], animWords[63],
          animWords[64], animWords[65], animWords[66]));
    }
  }

  if (anim[194] != 0)
  {
    if (a2 != 0)
    {
      if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(Int32ToPtr(animWords[5])))) == 0)
      {
        auto *ownerScene = reinterpret_cast<glitch::scene::ISceneNode::Self *>(
            G4_VCALL<void *>(Int32ToPtr(animWords[5]), 168));
        glitch::scene::ISceneNode::updateAbsolutePosition(ownerScene, false);
      }
      auto *curOwner = reinterpret_cast<uint8_t *>(Int32ToPtr(animWords[5]));
      if (*reinterpret_cast<int32_t *>(curOwner + 1836) != 0 && curOwner[3375] != 0 &&
          *reinterpret_cast<int32_t *>(curOwner + 2180) != 4)
      {
        sub_9DD280(a1, a2, 0);
      }
    }

    auto *baseCb = reinterpret_cast<AnimFinishCallbackFn>(Int32ToPtr(animWords[56]));
    if (baseCb != nullptr)
    {
      anim[194] = static_cast<uint8_t>(baseCb(
          animWords[5], animWords[48], animWords[49], animWords[50], animWords[51], animWords[52],
          animWords[53], animWords[54], animWords[55], animWords[56], animWords[57], animWords[58]) ^ 1);
    }
    else
    {
      anim[194] = static_cast<uint8_t>(sub_9F1F40(
          animWords[5], animWords[48], animWords[49], animWords[50], animWords[51], animWords[52],
          animWords[53], animWords[54], animWords[55]) ^ 1);
    }
  }

  int32_t curOwnerAddr = animWords[5];
  if (G4_VCALL<uint8_t>(Int32ToPtr(curOwnerAddr), 208) == 0)
  {
    bool skipAimUpdate = false;
    if (static_cast<uint8_t>(sub_5EC9B0(reinterpret_cast<uint32_t *>(Int32ToPtr(curOwnerAddr)))) != 0)
    {
      const int veh = G4_VCALL<int>(Int32ToPtr(curOwnerAddr), 456);
      if (static_cast<uint8_t>(sub_8707F0(veh)) != 0)
        skipAimUpdate = true;
    }

    if (!skipAimUpdate)
    {
      auto *ownerWords = reinterpret_cast<uint32_t *>(Int32ToPtr(curOwnerAddr));
      auto *ownerBytes = reinterpret_cast<uint8_t *>(ownerWords);
      if (ownerWords[42] == 22)
      {
        if (ownerBytes[2864] != 0 && ownerBytes[1103] != 0 && ownerBytes[3404] != 0 &&
            sub_5B1A50(G4_VCALL<int>(ownerBytes, 428)))
        {
          float baseRate = animFloats[96];
          if (baseRate == -1.0f)
          {
            baseRate = animFloats[95];
            animFloats[96] = baseRate;
          }
          animFloats[95] = baseRate * 1.5f;
        }
        else if (animFloats[96] != -1.0f)
        {
          animFloats[95] = animFloats[96];
          animFloats[96] = -1.0f;
        }
        ownerWords = reinterpret_cast<uint32_t *>(Int32ToPtr(animWords[5]));
        ownerBytes = reinterpret_cast<uint8_t *>(ownerWords);
        if (byte_20D7648 == 0 && ownerBytes[2864] != 0)
          sub_9DFFC0(ownerWords, a2);
      }
      else if (ownerBytes[2864] != 0)
      {
        sub_9DFFC0(ownerWords, a2);
      }

      curOwnerAddr = animWords[5];
      auto *aimOwner = reinterpret_cast<uint8_t *>(Int32ToPtr(curOwnerAddr));
      if (G4_VCALL<uint8_t>(aimOwner, 568) == 0 &&
          (aimOwner[698] != 0 || *reinterpret_cast<int32_t *>(aimOwner + 704) == -2 ||
           *reinterpret_cast<int32_t *>(aimOwner + 720) != 79) &&
          (aimOwner[654] != 0 ||
           (*reinterpret_cast<int32_t *>(aimOwner + 676) != 392 &&
            *reinterpret_cast<int32_t *>(aimOwner + 676) != 393)) &&
          (*reinterpret_cast<int32_t *>(aimOwner + 3668) != 1 ||
           *reinterpret_cast<uint32_t **>(aimOwner + 1836) == nullptr ||
           G4_VCALL<uint8_t>(
               GetVirtualBaseSubobject(*reinterpret_cast<uint32_t **>(aimOwner + 1836), -12), 56) == 0))
      {
        sub_9EB410(curOwnerAddr, a2, 0);
      }
    }
  }

  return (anim[192] == 0) ? static_cast<int>(anim[194]) : 0;
}

extern "C" int32_t g4w3d2_9f8c90(int32_t g4p_a1, int32_t g4p_a2)
{
  return sub_9F8C90(g4p_a1, g4p_a2);
}

// ----------------------------------------------------------------------------
// Function: sub_9FE180  (binary VA: 0x9fe180)
// Original: sub_9FE180 (Cinematic/Character AnimEvent Forwarder)
// ----------------------------------------------------------------------------
int sub_9FE180(int a1, int a2, int a3, int a4, int a5, int a6)
{
  (void)a1;
  (void)a2;
  (void)a3;
  (void)a4;
  if (a6 != 0)
    DispatchCinematicOrCharacterAnimEvent(a5, reinterpret_cast<int32_t *>(Int32ToPtr(a6)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9FF990  (binary VA: 0x9ff990)
// Original: sub_9FF990
// ----------------------------------------------------------------------------
int sub_9FF990(int a1)
{
  int v1;
  int *v2;
  int v3;
  bool v4;
  int result; // xmm0_4
  uint32_t *v6;
  uint32_t v7[3];

  if ( *(uint32_t *)(a1 + 3804) != 0
    || *(uint32_t *)(a1 + 3224) != 0
    || *(uint8_t *)(a1 + 3201) != 0
    || *(uint8_t *)(a1 + 3202) != 0
    || *(uint32_t *)(a1 + 3240) != 0
    || (result = 1065353216, *(float *)(a1 + 2936) < 1.0) )
  {
    sub_9129C0((uint32_t *)a1, 60, -1082130432);
    v1 = *(uint32_t *)a1;
    *(uint32_t *)(a1 + 2936) = 1065353216;
    (*(void (**)(int))(v1 + 152))(a1);
    if ( a1 == sub_8F0680() )
    {
      v6 = (uint32_t *)(sub_5F2A60());
      sub_BFB650(v6[6], 0);
    }
    if ( *(uint8_t *)(a1 + 3202) != 0 )
      *(uint8_t *)(a1 + 3202) = 0;
    if ( sub_520290(a1 + 508) != 0 )
    {
      v2 = (int *)sub_520290(a1 + 508);
      v3 = *v2;
      memset(v7, 0, sizeof(v7));
      (*(void (**)(int *, uint32_t *))(v3 + 184))(v2, v7);
    }
    sub_9D4450(a1, 156, 1065353216, 125, 0, 0);
    v4 = *(uint8_t *)(a1 + 3201) == 0;
    *(uint8_t *)(a1 + 836) = 1;
    *(uint8_t *)(a1 + 837) = 1;
    *(uint32_t *)(a1 + 3804) = 0;
    *(uint8_t *)(a1 + 3374) = 0;
    *(uint8_t *)(a1 + 3361) = 0;
    *(uint32_t *)(a1 + 3272) = 0;
    *(uint32_t *)(a1 + 3276) = 0;
    *(uint32_t *)(a1 + 3280) = 0;
    *(uint32_t *)(a1 + 3284) = 0;
    *(uint32_t *)(a1 + 3288) = 0;
    *(uint32_t *)(a1 + 3292) = 0;
    *(uint32_t *)(a1 + 3364) = 0;
    *(uint32_t *)(a1 + 3368) = 0;
    *(uint32_t *)(a1 + 3248) = 0;
    *(uint32_t *)(a1 + 3252) = 0;
    *(uint32_t *)(a1 + 3256) = 0;
    *(uint32_t *)(a1 + 3260) = 0;
    *(uint32_t *)(a1 + 3264) = 0;
    *(uint32_t *)(a1 + 3268) = 0;
    *(uint32_t *)(a1 + 3296) = 0;
    *(uint32_t *)(a1 + 3300) = 0;
    *(uint32_t *)(a1 + 1068) = 0;
    *(uint32_t *)(a1 + 3240) = 0;
    if ( !v4 || *(uint32_t *)(a1 + 3224) != 0 && *(uint32_t *)(a1 + 1836) != 0 )
      (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 1836) + 28))(*(uint32_t *)(a1 + 1836), 0);
    *(uint32_t *)(a1 + 3224) = 0;
    *(uint8_t *)(a1 + 3201) = 0;
    *(uint8_t *)(a1 + 1946) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_9FFC40  (binary VA: 0x9ffc40)
// Original: sub_9FFC40
// ----------------------------------------------------------------------------
int sub_9FFC40(const void *a1_ptr, const void *a2, const void *a3)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *raw = reinterpret_cast<uint8_t *>(self);

  const bool wasInCover = self->m_isInCover;
  self->m_fallDuration = 0.0f;
  self->m_movementState = 0;
  if ( (wasInCover && (self->leaveCover(true), self->m_movementState != 0))
    || self->m_crouchStateC98 != 0
    || self->m_isCrouching
    || self->m_flagC82
    || self->m_fieldCA8 != 0
    || self->m_stanceBlend < 1.0f )
  {
    sub_9129C0(reinterpret_cast<uint32_t *>(self), 60, COERCE_INT(-1.0f));
    self->m_stanceBlend = 1.0f;
    self->resetCollisions();
    if ( selfAddr == sub_8F0680() )
    {
      auto *camMgr = static_cast<uint32_t *>(sub_5F2A60());
      sub_BFB650(camMgr[6], 0);
    }
    if ( self->m_flagC82 )
      self->m_flagC82 = false;
    if ( sub_520290(self->m_animSlots[1]) != nullptr )
    {
      uint8_t *animSlotObj = sub_520290(self->m_animSlots[1]);
      uint32_t zeroVec[3] = {0, 0, 0};
      G4_VCALL<void>(animSlotObj, 184, zeroVec);
    }
    sub_9D4450(selfAddr, 156, COERCE_INT(1.0f), 125, 0, 0);
    const bool wasCrouching = self->m_isCrouching;
    self->m_animFlag178 = true;
    self->m_forceDefaultBlendTime = true;
    self->m_movementState = 0;
    // Unnamed crouch/cover IK state block (+0xcb0..+0xd2e)
    *(raw + 3374) = 0;
    *(raw + 3361) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3272) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3276) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3280) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3284) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3288) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3292) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3364) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3368) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3248) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3252) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3256) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3260) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3264) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3268) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3296) = 0;
    *reinterpret_cast<uint32_t *>(raw + 3300) = 0;
    self->m_field42C = 0;
    self->m_fieldCA8 = 0;
    if ( wasCrouching || (self->m_crouchStateC98 != 0 && self->m_physicsCharacterBody != nullptr) )
      self->m_physicsCharacterBody->enableCrouch(false);
    self->m_crouchStateC98 = 0;
    self->m_isCrouching = false;
    self->m_flag79A = false;
  }

  sub_992A00(selfAddr, 1);
  sub_C11570(
    reinterpret_cast<uint8_t *>(self),
    static_cast<int>(reinterpret_cast<uintptr_t>(a2)),
    static_cast<int>(reinterpret_cast<uintptr_t>(a3)));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_9FFF40  (binary VA: 0x9fff40)
// Original: sub_9FFF40
// ----------------------------------------------------------------------------
int sub_9FFF40(int a1, int a2, int a3, char a4, char a5)
{
  auto *self = reinterpret_cast<Character *>(static_cast<uintptr_t>(a1));
  const int sourceActionId = a2;
  const int targetActionId = a3;
  const char stopCurrent = a4;
  const char resetPending = a5;

  if ( stopCurrent != 0 )
    sub_9D6900(a1, 0);

  if ( resetPending != 0 )
  {
    const int32_t layerIdx = self->m_activeLayerIdx;
    self->m_pendingAnimRequest.m_slot = -1;
    self->m_pendingAnimRequest.m_animId = -1;
    self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
    self->m_pendingAnimRequest.m_flag00 = false;
    self->m_pendingAnimRequest.m_field04 = 0;
    self->m_pendingAnimRequest.m_flag01 = false;
    self->m_pendingAnimRequest.m_flag02 = false;
    self->m_pendingAnimRequest.m_blendTimeMs = 0;
    self->m_pendingAnimRequest.m_field20 = 0;
    self->m_currentAnimRequest.m_actionId = -1;
    self->m_currentAnimRequest.m_slot = -1;
    if ( sub_C019B0(-1) )
      self->m_auxAnimRequest4.m_slot = -1;
    else
      self->m_auxAnimRequest3.m_slot = -1;
    if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
    {
      auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
      const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
      if ( !sub_C019B0(self->m_pendingAnimRequest.m_animId) )
      {
        if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, 0)) != 0 )
          sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
      }
      else
      {
        sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, 0);
      }
    }
  }

  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);
  const int animMgr = sub_A04BF0();
  sub_C01270(animMgr, animSetVec, targetActionId, animSetVec, sourceActionId);
  const int result = sub_9D4450(a1, targetActionId, COERCE_INT(1.0f), 125, 0, 0);
  if ( static_cast<uint8_t>(result) != 0 )
  {
    if ( self->m_currentAnimRequest.m_actionId == targetActionId )
      self->m_currentAnimRequest.m_sourceActionId = sourceActionId;
    if ( self->m_nextAnimRequest.m_actionId == targetActionId )
      self->m_nextAnimRequest.m_sourceActionId = sourceActionId;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A00E50  (binary VA: 0xa00e50)
// Original: sub_A00E50 (Character::RefreshVehicleEnterExitRootOffset)
// ----------------------------------------------------------------------------
int sub_A00E50(uint32_t *a1)
{
  int result = G4_VCALL<int>(a1, 168);
  if (result == 0)
    return result;
  result = static_cast<int>(a1[150]);
  if (result == 0)
    return result;

  void *animNode = GetAnimGraphNode(Int32ToPtr(result), 56);
  result = PtrToInt32(animNode);
  if (animNode == nullptr)
    return result;

  result = sub_520300(PtrToInt32(a1 + 127));
  if (static_cast<uint8_t>(result) != 0 && a1[129] != 0)
  {
    result = G4_VCALL<int>(a1, 456);
    if (result != 0)
      return ComputeVehicleEnterExitRootOffset(PtrToInt32(a1), 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A00F00  (binary VA: 0xa00f00)
// Original: sub_A00F00
// ----------------------------------------------------------------------------
int sub_A00F00(uint32_t *a1)
{
  auto *self = reinterpret_cast<Character *>(a1);
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));
  self->Stop();

  if ( self->m_isInCombatPose )
  {
    if ( self->m_lastCombatPoseExitTimeMs == 0 )
      self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
    sub_9129C0(a1, 52, COERCE_INT(-1.0f));
    sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
    const bool wasCombatPose = self->m_isInCombatPose;
    self->m_combatFlag922 = false;
    self->m_combatFlag921 = wasCombatPose;
    self->m_isInCombatPose = false;
    self->m_charStateFlagsLo &= 0xFFE7FFFFu;
  }

  const int32_t doorIdx = self->m_doorIndex;
  int exitAnimId = -1;
  if ( veh == nullptr
    || (sub_86D610(vehAddr), (exitAnimId = sub_86DCE0(vehAddr, doorIdx)) == -1)
    || static_cast<int>(sub_C01FB0(sub_A04BF0(), animSetVec, exitAnimId)) < 0
    || static_cast<uint8_t>(sub_86EBF0(vehAddr)) != 0 )
  {
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    AttachCharacterToVehicleDoor(a1, 1, 1);
  }
  else
  {
    const int animMgr = sub_A04BF0();
    sub_C01270(animMgr, animSetVec, 39, animSetVec, exitAnimId);
    sub_9D4450(selfAddr, 39, COERCE_INT(1.0f), 0, 0, 0);
    self->m_lockedAnimActionId = 39;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = false;
    AttachCharacterToVehicleDoor(a1, 0, 0);
    if ( self->GetGlitchSceneNode() != nullptr )
    {
      auto *graphCtrl = reinterpret_cast<uint8_t *>(self->m_animGraphController);
      if ( graphCtrl != nullptr )
      {
        void *animNode = GetAnimGraphNode(graphCtrl, 56);
        if ( animNode != nullptr )
        {
          if ( static_cast<uint8_t>(sub_520300(self->m_animSlots[1])) != 0
            && self->m_animSlots[1][2] != 0
            && self->getVehicle() != nullptr )
          {
            ComputeVehicleEnterExitRootOffset(PtrToInt32(a1), 0);
          }
        }
      }
    }
  }
  return sub_892660(vehAddr, self->m_seatIndex);
}

// ----------------------------------------------------------------------------
// Function: sub_A01DE0  (binary VA: 0xa01de0)
// Original: sub_A01DE0
// ----------------------------------------------------------------------------
int sub_A01DE0(const void *a1_ptr)
{
  auto *self = const_cast<Character *>(reinterpret_cast<const Character *>(a1_ptr));
  const int selfAddr = static_cast<int>(reinterpret_cast<uintptr_t>(self));
  auto *animSetVec = reinterpret_cast<uint32_t *>(&self->m_vec04);

  if ( self->m_enterVehicleTask != nullptr )
    opDelete(self->m_enterVehicleTask);
  self->m_enterVehicleTask = nullptr;
  self->m_enterVehicleTimeout = 3000.0f;

  Vehicle *veh = self->getVehicle();
  const int vehAddr = static_cast<int>(reinterpret_cast<uintptr_t>(veh));

  Vehicle *targetVeh = self->m_targetVehicleHandle.ptr;
  bool isJetpackEnter = false;
  if ( targetVeh != nullptr && targetVeh->vslot141_v182_added() )
    isJetpackEnter = (self->m_vehicleInteractFlags & 2u) != 0;

  bool isInVehicleDriverOrSeat = false;
  if ( self->getVehicle() != nullptr )
    isInVehicleDriverOrSeat = (self->m_charStateFlagsLo & 0x0800u) != 0;

  if ( isJetpackEnter )
  {
    self->m_charStateFlagsHi &= ~8u;
    self->m_charStateFlagsLo = (self->m_charStateFlagsLo | 0x0100u) & 0x7FFFFFFFu;
    self->vslot117_v182_added();
  }
  else
  {
    if ( veh != nullptr )
    {
      sub_86D5E0(vehAddr);
      if ( (self->m_charStateFlagsLo & 0x800000u) != 0 )
      {
        const int32_t seatIdx = self->m_seatIndex;
        if ( seatIdx != 0 )
          sub_892B60(reinterpret_cast<uint32_t *>(veh), seatIdx, 0, 0);
      }
      sub_C1B2D0(selfAddr, reinterpret_cast<uint32_t *>(veh));
    }

    if ( self->m_ragdollInstance != nullptr )
    {
      G4_VCALL<void>(self->m_ragdollInstance, 20);
      if ( self->m_ragdollInstance != nullptr )
        G4_VCALL<void>(self->m_ragdollInstance, 4);
      self->m_ragdollInstance = nullptr;
      if ( (((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&self->m_maxHealthSecure)))->operator>(0)) )
      {
        sub_9E4EF0(selfAddr);
      }
      else
      {
        sub_9AFC10(reinterpret_cast<uint32_t *>(self));
        sub_9D4450(selfAddr, 103, COERCE_INT(1.0f), 125, 0, 0);
      }
    }

    self->removeCollisions(false);

    const int32_t curActionId = self->m_currentAnimRequest.m_actionId;
    self->m_lockedAnimActionId = -1;
    self->m_animLockActive = false;
    self->m_animLockInterruptible = true;
    switch ( curActionId )
    {
      case 41:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgrA = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgrA, animSetVec, 146)
          || self->m_currentAnimRequest.m_animId == sub_C01FB0(sub_A04BF0(), animSetVec, 147) )
        {
          self->restoreLastOnFootWeapon();
        }
        break;
      }
      case 152:
        self->m_floatC94 = (selfAddr == sub_8F0680()) ? 1e-4f : 5e-5f;
        self->m_flagC90 = true;
        self->resetCollisions();
        sub_995C20(reinterpret_cast<uint32_t *>(self));
        sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
        break;
      case 5:
      {
        const int32_t curAnimId = self->m_currentAnimRequest.m_animId;
        const int animMgr = sub_A04BF0();
        if ( curAnimId == sub_C01FB0(animMgr, animSetVec, 207) )
        {
          sub_6567A0(reinterpret_cast<uint32_t *>(&self->m_interactionTargetHandle), 0);
          self->m_flag77A = false;
        }
        break;
      }
      case 4:
        self->m_flag44E = false;
        self->m_vehicleInteractFlags &= 0xFFFE6BFFu;
        self->m_flagC79 = false;
        self->m_flagC78 = false;
        self->m_flag1030 = false;
        self->m_flag1031 = false;
        break;
      case 466:
      {
        void *heldObj = self->m_heldObjectOrTaskED4;
        self->m_flagC84 = false;
        if ( heldObj != nullptr )
        {
          sub_982E60(selfAddr, static_cast<int>(reinterpret_cast<uintptr_t>(heldObj)), 1);
          self->m_heldObjectOrTaskED4 = nullptr;
        }
        break;
      }
      default:
        break;
    }

    sub_9DA470(selfAddr, 0);

    uint32_t flagsLo;
    if ( self->m_isInCombatPose )
    {
      if ( self->m_lastCombatPoseExitTimeMs == 0 )
        self->m_lastCombatPoseExitTimeMs = static_cast<uint32_t>(dword_20DDD80);
      sub_9129C0(reinterpret_cast<uint32_t *>(self), 52, COERCE_INT(-1.0f));
      sub_913030(selfAddr, 60, 1, reinterpret_cast<int *>(0xBF800000));
      self->m_isInCombatPose = false;
      flagsLo = self->m_charStateFlagsLo & 0xFFE7FFFFu;
    }
    else
    {
      flagsLo = self->m_charStateFlagsLo;
    }
    self->m_charStateFlagsLo = flagsLo & 0xFF87FFFEu;
    self->m_combatFlag922 = false;
    self->m_combatFlag921 = false;

    if ( void *weapon = self->getWeapon() )
      sub_5C3D50(static_cast<int>(reinterpret_cast<uintptr_t>(weapon)), selfAddr, 1);

    self->m_movementState = 0;
    self->m_fallDuration = 0.0f;

    if ( !isInVehicleDriverOrSeat )
    {
      sub_C010A0(sub_A04BF0(), selfAddr, vehAddr);
      self->m_pendingAnimRequest.m_slot = -1;
      self->m_pendingAnimRequest.m_animId = -1;
      self->m_pendingAnimRequest.m_playbackSpeed = 1.0f;
      self->m_pendingAnimRequest.m_flag00 = false;
      self->m_pendingAnimRequest.m_field04 = 0;
      self->m_pendingAnimRequest.m_flag01 = false;
      self->m_pendingAnimRequest.m_flag02 = false;
      self->m_pendingAnimRequest.m_blendTimeMs = 125;
      self->m_pendingAnimRequest.m_field20 = 0;
      self->m_currentAnimRequest.m_actionId = -1;
      self->m_currentAnimRequest.m_slot = -1;

      const int32_t layerIdx = self->m_activeLayerIdx;
      if ( sub_C019B0(-1) )
        self->m_auxAnimRequest4.m_slot = -1;
      else
        self->m_auxAnimRequest3.m_slot = -1;

      if ( self->m_animBlendState88 != nullptr && self->m_pendingAnimRequest.m_slot != -1 )
      {
        const float animSpeed = self->m_animSpeedMultiplier;
        const int blendMs = (animSpeed > 0.0f) ? static_cast<int>(125.0f / animSpeed) : 125;
        auto *layerTableEntry = reinterpret_cast<uint32_t *>(&(&dword_20D7620)[3 * layerIdx]);
        const int animatorAddr = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<CharacterAnimator *>(self)));
        if ( sub_C019B0(self->m_pendingAnimRequest.m_animId) )
        {
          sub_9D3DA0(animatorAddr, static_cast<int>(reinterpret_cast<uintptr_t>(&self->m_pendingAnimRequest)), layerTableEntry, blendMs);
        }
        else if ( static_cast<uint8_t>(sub_9D40B0(animatorAddr, reinterpret_cast<uint32_t *>(&self->m_pendingAnimRequest), layerTableEntry, blendMs)) != 0 )
        {
          sub_9D6530(static_cast<int>(reinterpret_cast<uintptr_t>(self->m_ownerHandleA.ptr)));
        }
      }

      sub_9D6900(selfAddr, 125);
      sub_9D4450(selfAddr, (self->m_seatIndex != 0) ? 27 : 26, COERCE_INT(1.0f), 125, 0, 0);
    }

    self->m_charStateFlagsHi &= ~8u;
    self->m_charStateFlagsLo = (self->m_charStateFlagsLo | 0x0100u) & 0x7FFFFFFFu;
  }

  self->m_vehicleInteractFlags &= ~2u;
  sub_9B73A0(reinterpret_cast<uint32_t *>(self), nullptr);

  Vehicle *postTargetVeh = self->m_targetVehicleHandle.ptr;
  int result = static_cast<int>(reinterpret_cast<uintptr_t>(postTargetVeh));
  if ( postTargetVeh != nullptr
    && (result = postTargetVeh->vslot141_v182_added() ? 1 : 0) != 0
    && (self->m_vehicleInteractFlags & 2u) != 0 )
  {
    if ( self->m_jetpackPhaseNodeList != nullptr )
    {
      opDelete(self->m_jetpackPhaseNodeList);
      self->m_jetpackPhaseNodeList = nullptr;
    }
    static_cast<PhysicsBody *>(reinterpret_cast<PhysicsVehicleBody *>(veh->m_physicsVehicleBody))->enableCollision(true);
    veh->m_isBeingEntered = false;
    result = 0;
  }
  else
  {
    veh->m_isBeingEntered = false;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03720  (binary VA: 0xa03720)
// Original: sub_A03720
// ----------------------------------------------------------------------------
uint32_t * sub_A03720(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20678D0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03750  (binary VA: 0xa03750)
// Original: sub_A03750
// ----------------------------------------------------------------------------
int * sub_A03750()
{
  return (int *)(&dword_20D75F0);
}

// ----------------------------------------------------------------------------
// Function: sub_A03770  (binary VA: 0xa03770)
// Original: sub_A03770
// ----------------------------------------------------------------------------
uint32_t * sub_A03770(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctor *>(a1)->InteractionFunctor::~InteractionFunctor();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03810  (binary VA: 0xa03810)
// Original: sub_A03810
// ----------------------------------------------------------------------------
int sub_A03810(int a1, char a2)
{
  *(uint8_t *)(a1 + 3199) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03830  (binary VA: 0xa03830)
// Original: sub_A03830
// ----------------------------------------------------------------------------
int sub_A03830(int a1, char a2)
{
  *(uint8_t *)(a1 + 3200) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03850  (binary VA: 0xa03850)
// Original: sub_A03850
// ----------------------------------------------------------------------------
int sub_A03850(int a1, char a2)
{
  *(uint8_t *)(a1 + 1933) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03870  (binary VA: 0xa03870)
// Original: sub_A03870
// ----------------------------------------------------------------------------
int sub_A03870(int a1, char a2)
{
  *(uint8_t *)(a1 + 1934) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03890  (binary VA: 0xa03890)
// Original: sub_A03890
// ----------------------------------------------------------------------------
int sub_A03890(int a1, char a2)
{
  *(uint8_t *)(a1 + 1935) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038B0  (binary VA: 0xa038b0)
// Original: sub_A038B0
// ----------------------------------------------------------------------------
int sub_A038B0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1936) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038D0  (binary VA: 0xa038d0)
// Original: sub_A038D0
// ----------------------------------------------------------------------------
int sub_A038D0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1937) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A038F0  (binary VA: 0xa038f0)
// Original: sub_A038F0
// ----------------------------------------------------------------------------
int sub_A038F0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1948) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03910  (binary VA: 0xa03910)
// Original: sub_A03910
// ----------------------------------------------------------------------------
int sub_A03910(int a1, char a2)
{
  *(uint8_t *)(a1 + 1938) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03930  (binary VA: 0xa03930)
// Original: sub_A03930
// ----------------------------------------------------------------------------
int sub_A03930(int a1, char a2)
{
  *(uint8_t *)(a1 + 1939) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03950  (binary VA: 0xa03950)
// Original: sub_A03950
// ----------------------------------------------------------------------------
int sub_A03950(int a1, uint8_t a2)
{
  int result;

  result = a2 ^ 1;
  *(uint8_t *)(a1 + 3756) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03970  (binary VA: 0xa03970)
// Original: sub_A03970
// ----------------------------------------------------------------------------
int sub_A03970(int a1, char a2)
{
  *(uint8_t *)(a1 + 1944) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03990  (binary VA: 0xa03990)
// Original: sub_A03990
// ----------------------------------------------------------------------------
int sub_A03990(int a1, uint8_t a2)
{
  return G4_VCALL<int>(a1, 260, a2 ^ 1);
}

// ----------------------------------------------------------------------------
// Function: sub_A039C0  (binary VA: 0xa039c0)
// Original: sub_A039C0
// ----------------------------------------------------------------------------
int sub_A039C0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1945) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A039E0  (binary VA: 0xa039e0)
// Original: sub_A039E0
// ----------------------------------------------------------------------------
int sub_A039E0(int a1, char a2)
{
  *(uint8_t *)(a1 + 1949) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A00  (binary VA: 0xa03a00)
// Original: sub_A03A00
// ----------------------------------------------------------------------------
int sub_A03A00(int a1, char a2)
{
  *(uint8_t *)(a1 + 1950) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A20  (binary VA: 0xa03a20)
// Original: sub_A03A20
// ----------------------------------------------------------------------------
int sub_A03A20(int a1, char a2)
{
  *(uint8_t *)(a1 + 1951) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A40  (binary VA: 0xa03a40)
// Original: sub_A03A40
// ----------------------------------------------------------------------------
int sub_A03A40(int a1, char a2)
{
  *(uint8_t *)(a1 + 2213) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03A60  (binary VA: 0xa03a60)
// Original: sub_A03A60
// ----------------------------------------------------------------------------
uint32_t * sub_A03A60(int a1, char a2)
{
  uint32_t *result;
  char *v3;
  int v4;

  result = *(uint32_t **)(a1 + 1836);
  if ( result != nullptr )
  {
    v3 = (char *)result + *(uint32_t *)(*result - 12);
    v4 = 1232348160;
    if ( a2 != 0 )
      v4 = 944879383;
    return (uint32_t *)G4_VCALL<int>(v3, 176, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03AC0  (binary VA: 0xa03ac0)
// Original: sub_A03AC0
// ----------------------------------------------------------------------------
int sub_A03AC0(int a1, uint8_t a2)
{
  int result;

  result = a2 ^ 1;
  *(uint8_t *)(a1 + 1961) = result;
  *(uint8_t *)(a1 + 2896) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A03AE0  (binary VA: 0xa03ae0)
// Original: sub_A03AE0
// ----------------------------------------------------------------------------
int sub_A03AE0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03B00  (binary VA: 0xa03b00)
// Original: sub_A03B00
// ----------------------------------------------------------------------------
int sub_A03B00(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03CB0  (binary VA: 0xa03cb0)
// Original: sub_A03CB0
// ----------------------------------------------------------------------------
int sub_A03CB0(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03CF0  (binary VA: 0xa03cf0)
// Original: sub_A03CF0
// ----------------------------------------------------------------------------
int sub_A03CF0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D00  (binary VA: 0xa03d00)
// Original: sub_A03D00
// ----------------------------------------------------------------------------
int sub_A03D00()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D30  (binary VA: 0xa03d30)
// Original: sub_A03D30
// ----------------------------------------------------------------------------
int sub_A03D30(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03D50  (binary VA: 0xa03d50)
// Original: sub_A03D50
// ----------------------------------------------------------------------------
int sub_A03D50(int a1)
{
  *(uint8_t *)(a1 + 4) = 1;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A03DF0  (binary VA: 0xa03df0)
// Original: sub_A03DF0
// ----------------------------------------------------------------------------
void sub_A03DF0(uint32_t *a1)
{
  reinterpret_cast<InteractionFunctor *>(a1)->InteractionFunctor::~InteractionFunctor();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E20  (binary VA: 0xa03e20)
// Original: sub_A03E20
// ----------------------------------------------------------------------------
void sub_A03E20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_20678D0);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E50  (binary VA: 0xa03e50)
// Original: sub_A03E50
// ----------------------------------------------------------------------------
void sub_A03E50(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03E80  (binary VA: 0xa03e80)
// Original: sub_A03E80
// ----------------------------------------------------------------------------
void sub_A03E80(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03EB0  (binary VA: 0xa03eb0)
// Original: sub_A03EB0
// ----------------------------------------------------------------------------
void sub_A03EB0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03EE0  (binary VA: 0xa03ee0)
// Original: sub_A03EE0
// ----------------------------------------------------------------------------
void sub_A03EE0(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A03F10  (binary VA: 0xa03f10)
// Original: sub_A03F10
// ----------------------------------------------------------------------------
void sub_A03F10(uint8_t *a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2048CA0);
  a1[4] = 1;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Character_InteractionFun_a5432a::Destroy  (binary VA: 0xa03f40)
// Original: std::vector<Character::InteractionFunctor *>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_Character_InteractionFun_a5432a::Destroy(void **self)
{
  if ( *self != nullptr )
    opDelete(*self);
}

// ----------------------------------------------------------------------------
// Function: sub_A03FA0  (binary VA: 0xa03fa0)
// Original: sub_A03FA0
// ----------------------------------------------------------------------------
void sub_A03FA0(glitch::collada::CAnimationFilterBase::Self *a1)
{
  using _G4T = glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;
  reinterpret_cast<_G4T *>(a1)->_G4T::~_G4T();
}

// ----------------------------------------------------------------------------
// Function: sub_A040D0  (binary VA: 0xa040d0)
// Original: sub_A040D0
// ----------------------------------------------------------------------------
void sub_A040D0(glitch::collada::CAnimationFilterBase::Self *a1)
{
  using _G4T = glitch::collada::detail::CAnimationFilter<glitch::core::SAllocator<unsigned int, 0>>;
  reinterpret_cast<_G4T *>(a1)->_G4T::~_G4T();
  opDelete((void *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A04120  (binary VA: 0xa04120)
// Original: sub_A04120
// ----------------------------------------------------------------------------
float * sub_A04120(float *a1)
{
  float *result;
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm5_4
  float v8; // xmm0_4

  result = a1;
  v2 = *a1;
  v3 = a1[1];
  v4 = a1[2];
  v5 = a1[3];
  v6 = (float)((float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = fsqrt(v6);
    v8 = (float)((float)((float)(v6 * (float)(1.0 / v7)) * (float)(1.0 / v7)) + -3.0)
       * (float)((float)(1.0 / v7) * -0.5);
    *a1 = v2 * v8;
    a1[1] = v3 * v8;
    a1[2] = v4 * v8;
    a1[3] = v8 * v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A041C0  (binary VA: 0xa041c0)
// Original: sub_A041C0
// ----------------------------------------------------------------------------
float * sub_A041C0(float *a1, float *a2)
{
  float *result;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float v6; // xmm3_4
  float v7; // xmm3_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm5_4
  float v18; // xmm2_4
  float v19; // xmm0_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm1_4
  float v23; // xmm5_4
  float v24; // xmm2_4
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm5_4
  float v28; // xmm2_4
  float v29; // xmm5_4
  float v30; // xmm0_4
  float v31; // xmm5_4

  result = a2;
  v3 = a2[5];
  v4 = *a2;
  v5 = a2[10];
  v6 = (float)(v3 + *a2) + v5;
  if ( v6 <= 0.0 )
  {
    if ( v4 <= v3 || v4 <= v5 )
    {
      if ( v3 > v5 )
      {
        v30 = fsqrt((float)((float)(v3 - v4) - v5) + 1.0);
        v31 = 0.5 / v30;
        v14 = v30 * 0.5;
        v9 = (float)(a2[2] - a2[8]) * v31;
        v13 = (float)(a2[9] + a2[6]) * v31;
        v15 = (float)(a2[4] + a2[1]) * v31;
      }
      else
      {
        v28 = fsqrt((float)((float)(v5 - v4) - v3) + 1.0);
        v29 = 0.5 / v28;
        v13 = v28 * 0.5;
        v9 = (float)(a2[4] - a2[1]) * v29;
        v14 = (float)(a2[9] + a2[6]) * v29;
        v15 = (float)(a2[8] + a2[2]) * v29;
      }
      a1[3] = v9;
    }
    else
    {
      v26 = fsqrt((float)((float)(v4 - v3) - v5) + 1.0);
      v27 = 0.5 / v26;
      v15 = v26 * 0.5;
      v9 = (float)(a2[9] - a2[6]) * v27;
      v13 = (float)(a2[2] + a2[8]) * v27;
      v14 = (float)(a2[4] + a2[1]) * v27;
      a1[3] = v9;
    }
  }
  else
  {
    v7 = fsqrt(v6 + 1.0);
    v8 = 0.5 / v7;
    v9 = v7 * 0.5;
    v10 = a2[4] - a2[1];
    v11 = a2[2] - a2[8];
    v12 = a2[9] - a2[6];
    a1[3] = v9;
    v13 = v10 * v8;
    v14 = v11 * v8;
    v15 = v12 * v8;
  }
  v16 = -v15;
  v17 = -v14;
  v18 = -v13;
  *a1 = v16;
  a1[1] = -v14;
  a1[2] = v18;
  v19 = (float)((float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v9 * v9)) + (float)(v18 * v18);
  if ( v19 != 0.0 )
  {
    v20 = 1.0 / fsqrt(v19);
    v21 = (float)((float)((float)(v19 * v20) * v20) + -3.0) * (float)(v20 * -0.5);
    v22 = v16 * v21;
    v23 = v17 * v21;
    v24 = v18 * v21;
    v25 = v21 * a1[3];
    *a1 = v22;
    a1[1] = v23;
    a1[2] = v24;
    a1[3] = v25;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04A30  (binary VA: 0xa04a30)
// Original: sub_A04A30
// ----------------------------------------------------------------------------
int sub_A04A30(uint32_t *a1, int a2, int a3)
{
  uint32_t *v3;
  int result;

  v3 = (uint32_t *)G4_VCALL<int>(a1, 68);
  G4_VCALL<void>(*v3, 96, a2, a3);
  result = a1[7];
  a1[8] = a2;
  a1[9] = a3;
  if ( result != 0 )
  {
    *(uint32_t *)(result + 8) = a2;
    *(uint32_t *)(result + 12) = a3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04A90  (binary VA: 0xa04a90)
// Original: sub_A04A90
// ----------------------------------------------------------------------------
int64_t sub_A04A90(uint32_t *a1, int a2, int a3)
{
  int64_t result; // rax

  LODWORD(result) = (uint32_t)(uintptr_t)(a1);
  HIDWORD(result) = *a1 + 4 * a2;
  a1[9] -= *(float *)HIDWORD(result) > 0.00000011920929f;
  *(uint32_t *)HIDWORD(result) = a3;
  HIDWORD(result) = *(float *)(*a1 + 4 * a2) > 0.00000011920929f;
  a1[9] += HIDWORD(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04BF0  (binary VA: 0xa04bf0)
// Original: sub_A04BF0
// ----------------------------------------------------------------------------
int sub_A04BF0()
{
  int result;
  int v1;

  result = dword_20DE720;
  if ( dword_20DE720 == 0 )
  {
    v1 = sub_4EBBF0(0x4Cu, 1);
    sub_C01030(v1);
    dword_20DE720 = v1;
    sub_C025A0(v1);
    return dword_20DE720;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04D10  (binary VA: 0xa04d10)
// Original: sub_A04D10
// ----------------------------------------------------------------------------
long double sub_A04D10(float *a1)
{
  return (float)acos(
                  fminf(
                    fmaxf((float)((float)(a1[7] * a1[1]) + (float)(a1[6] * *a1)) + (float)(a1[8] * a1[2]), -1.0),
                    1.0));
}

// ----------------------------------------------------------------------------
// Function: sub_A04D90  (binary VA: 0xa04d90)
// Original: sub_A04D90
// ----------------------------------------------------------------------------
bool sub_A04D90(int a1)
{
  bool result;
  int v2;

  if ( (uint8_t)sub_5EC9B0((uint32_t *)a1) != 0 )
    return *(uint32_t *)(a1 + 3688) == 0;
  v2 = G4_VCALL<int>(a1, 456);
  result = false;
  if ( v2 != 0 && (*(uint8_t *)(a1 + 1873) & 8) != 0 )
    return *(uint32_t *)(a1 + 3688) == 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04DE0  (binary VA: 0xa04de0)
// Original: sub_A04DE0
// ----------------------------------------------------------------------------
int sub_A04DE0(uint32_t *a1)
{
  int v1;
  uint32_t *v3;
  int v4;

  v1 = 0;
  if ( a1[917] == 1 )
  {
    v3 = (uint32_t *)a1[459];
    if ( v3 != nullptr
      && (*(uint8_t (**)(int))(*(uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12)) + 56))((int)(uintptr_t)(v3) + *(uint32_t *)(*v3 - 12)) != 0
      && (uint8_t)sub_5EC9B0(a1) == 0 )
    {
      v4 = a1[469];
      if ( (int)a1[468] >= 0 && (v4 & 1) == 0 )
      {
        LOBYTE(v4) = (v4 & 4) == 0;
        return v4;
      }
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A04E60  (binary VA: 0xa04e60)
// Original: sub_A04E60
// ----------------------------------------------------------------------------
bool sub_A04E60(int a1)
{
  bool result;
  int v2;

  result = false;
  if ( (unsigned int)(*(uint32_t *)(a1 + 4296) - 2) > 2 )
  {
    v2 = *(uint32_t *)(a1 + 4280);
    if ( v2 != 0 )
      return (int32_t)(*(uint32_t *)(v2 + 532) - *(uint32_t *)(v2 + 528)) > 19;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04EA0  (binary VA: 0xa04ea0)
// Original: sub_A04EA0
// ----------------------------------------------------------------------------
bool sub_A04EA0(int a1)
{
  bool result;
  int v2;
  int v3;
  int v4;

  result = false;
  if ( a1 != 0 && *(uint32_t *)(*(uint32_t *)(a1 + 408) - 12) != 0 )
  {
    v2 = *(uint32_t *)(a1 + 404);
    if ( v2 != 0 )
    {
      v3 = (*(int (**)(uint32_t))(*(uint32_t *)v2 + 28))(*(uint32_t *)(a1 + 404));
      result = true;
      if ( v3 != 9 )
      {
        result = false;
        if ( *(uint32_t *)(*(uint32_t *)(a1 + 408) - 12) != 0 )
        {
          v4 = *(uint32_t *)(a1 + 404);
          if ( v4 != 0 )
            return (*(int (**)(uint32_t))(*(uint32_t *)v4 + 28))(*(uint32_t *)(a1 + 404)) == 10;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A04F50  (binary VA: 0xa04f50)
// Original: sub_A04F50
// ----------------------------------------------------------------------------
const char * sub_A04F50(int a1)
{
  const char *result;

  switch ( a1 )
  {
    case 0:
      result = "Fists";
      break;
    case 1:
      result = "BaseballBat";
      break;
    case 2:
      result = "BaseballBat2";
      break;
    case 3:
      result = "BaseballBat3";
      break;
    case 4:
      result = "BaseballBat0";
      break;
    case 5:
      result = "Katana";
      break;
    case 6:
      result = "Katana2";
      break;
    case 7:
      result = "Katana3";
      break;
    case 8:
      result = "Guitar";
      break;
    case 9:
      result = "Guitar2";
      break;
    case 10:
      result = "Guitar3";
      break;
    case 11:
      result = "Beretta";
      break;
    case 12:
      result = "Beretta2";
      break;
    case 13:
      result = "Beretta3";
      break;
    case 14:
      result = "DoubleBeretta";
      break;
    case 15:
      result = "DoubleBeretta2";
      break;
    case 16:
      result = "DoubleBeretta3";
      break;
    case 17:
      result = "Revolver";
      break;
    case 18:
      result = "Revolver2";
      break;
    case 19:
      result = "Revolver3";
      break;
    case 20:
      result = "DoubleRevolver";
      break;
    case 21:
      result = "DoubleRevolver2";
      break;
    case 22:
      result = "DoubleRevolver3";
      break;
    case 23:
      result = "SMG";
      break;
    case 24:
      result = "SMG2";
      break;
    case 25:
      result = "SMG3";
      break;
    case 26:
      result = "SMG0";
      break;
    case 27:
      result = "DoubleSMG";
      break;
    case 28:
      result = "DoubleSMG2";
      break;
    case 29:
      result = "DoubleSMG3";
      break;
    case 30:
      result = "AdvancedSMG";
      break;
    case 31:
      result = "AdvancedSMG2";
      break;
    case 32:
      result = "AdvancedSMG3";
      break;
    case 33:
      result = "AdvancedDoubleSMG";
      break;
    case 34:
      result = "AdvancedDoubleSMG2";
      break;
    case 35:
      result = "AdvancedDoubleSMG3";
      break;
    case 36:
      result = "Shotgun";
      break;
    case 37:
      result = "Shotgun2";
      break;
    case 38:
      result = "Shotgun3";
      break;
    case 39:
      result = "Shotgun0";
      break;
    case 40:
      result = "AdvancedShotgun";
      break;
    case 41:
      result = "AdvancedShotgun2";
      break;
    case 42:
      result = "AdvancedShotgun3";
      break;
    case 43:
      result = "HeavyShotgun";
      break;
    case 44:
      result = "HeavyShotgun2";
      break;
    case 45:
      result = "HeavyShotgun3";
      break;
    case 46:
      result = "DoubleShotgun";
      break;
    case 47:
      result = "DoubleShotgun2";
      break;
    case 48:
      result = "DoubleShotgun3";
      break;
    case 49:
      result = "AssaultRifle";
      break;
    case 50:
      result = "AssaultRifle2";
      break;
    case 51:
      result = "AssaultRifle3";
      break;
    case 52:
      result = "AssaultRifle0";
      break;
    case 53:
      result = "AdvancedAssaultRifle";
      break;
    case 54:
      result = "AdvancedAssaultRifle2";
      break;
    case 55:
      result = "AdvancedAssaultRifle3";
      break;
    case 56:
      result = "CombatRifle";
      break;
    case 57:
      result = "CombatRifle2";
      break;
    case 58:
      result = "CombatRifle3";
      break;
    case 59:
      result = "AdvancedCombatRifle";
      break;
    case 60:
      result = "AdvancedCombatRifle2";
      break;
    case 61:
      result = "AdvancedCombatRifle3";
      break;
    case 62:
      result = "Sniper";
      break;
    case 63:
      result = "Sniper2";
      break;
    case 64:
      result = "Sniper3";
      break;
    case 65:
      result = "AdvancedSniper";
      break;
    case 66:
      result = "AdvancedSniper2";
      break;
    case 67:
      result = "AdvancedSniper3";
      break;
    case 68:
      result = "FlameThrower";
      break;
    case 69:
      result = "FlameThrower2";
      break;
    case 70:
      result = "FlameThrower3";
      break;
    case 71:
      result = "FlameThrower4";
      break;
    case 72:
      result = "RPG";
      break;
    case 73:
      result = "RPG2";
      break;
    case 74:
      result = "RPG3";
      break;
    case 75:
      result = "Minigun";
      break;
    case 76:
      result = "Minigun2";
      break;
    case 77:
      result = "Minigun3";
      break;
    case 78:
      result = "LaserRifle";
      break;
    case 79:
      result = "LaserRifle2";
      break;
    case 80:
      result = "LaserRifle3";
      break;
    case 81:
      result = "TankCannon";
      break;
    case 82:
      result = "TankCannon2";
      break;
    case 83:
      result = "TankCannon3";
      break;
    case 84:
      result = "TankCannon_COP";
      break;
    case 85:
      result = "HeliApacheGatling";
      break;
    case 86:
      result = "HeliApacheGatling2";
      break;
    case 87:
      result = "HeliApacheGatling3";
      break;
    case 88:
      result = "HeliPoliceGatling";
      break;
    case 89:
      result = "HeliPoliceGatling2";
      break;
    case 90:
      result = "HeliPoliceGatling3";
      break;
    case 91:
      result = "BoatPoliceGatling";
      break;
    case 92:
      result = "BoatPoliceGatling2";
      break;
    case 93:
      result = "BoatPoliceGatling3";
      break;
    case 94:
      result = "BuggyTurret";
      break;
    case 95:
      result = "BuggyTurret2";
      break;
    case 96:
      result = "BuggyTurret3";
      break;
    case 97:
      result = "RatRodTurret";
      break;
    case 98:
      result = "RatRodTurret2";
      break;
    case 99:
      result = "RatRodTurret3";
      break;
    case 100:
      result = "HeliMissiles";
      break;
    case 101:
      result = "HeliMissiles2";
      break;
    case 102:
      result = "HeliMissiles3";
      break;
    case 103:
      result = "HeliMissiles_slow";
      break;
    case 104:
      result = "HeliMissiles_COP";
      break;
    case 105:
      result = "VTOLMissiles";
      break;
    case 106:
      result = "VTOLMissiles2";
      break;
    case 107:
      result = "VTOLMissiles3";
      break;
    case 108:
      result = "TruckFlame";
      break;
    case 109:
      result = "TruckFlame2";
      break;
    case 110:
      result = "TruckFlame3";
      break;
    case 111:
      result = "BigTurretInfo";
      break;
    case 112:
      result = "FragGrenade";
      break;
    case 113:
      result = "AssaultRifle_mission";
      break;
    case 114:
      result = "AdvancedCombatRifle_mission";
      break;
    case 115:
      result = "FragGrenade_mission";
      break;
    case 116:
      result = "AdvancedSMG_mission";
      break;
    case 117:
      result = "CombatRifle_mission";
      break;
    case 118:
      result = "Sniper_mission";
      break;
    case 119:
      result = "AdvancedSniper_mission";
      break;
    case 120:
      result = "Minigun_mission";
      break;
    case 121:
      result = "Minigun3_mission";
      break;
    case 122:
      result = "FlameThrower_mission";
      break;
    case 123:
      result = "RPG_mission";
      break;
    case 124:
      result = "RPG_0";
      break;
    case 125:
      result = "MountedLazer";
      break;
    case 126:
      result = "MountedLazer2";
      break;
    case 127:
      result = "MountedLazer3";
      break;
    case 128:
      result = "TeslaGun";
      break;
    case 129:
      result = "HolidayRPG";
      break;
    case 130:
      result = "EggGun";
      break;
    case 131:
      result = "Handgun_mission";
      break;
    case 132:
      result = "AlienPistol";
      break;
    case 133:
      result = "AlienPistol2";
      break;
    case 134:
      result = "AlienPistol3";
      break;
    case 135:
      result = "DoubleAlienPistol";
      break;
    case 136:
      result = "DoubleAlienPistol2";
      break;
    case 137:
      result = "DoubleAlienPistol3";
      break;
    case 138:
      result = "PrototypeSMG";
      break;
    case 139:
      result = "PrototypeSMG2";
      break;
    case 140:
      result = "PrototypeSMG3";
      break;
    case 141:
      result = "PrototypeSMG0";
      break;
    case 142:
      result = "DoublePrototypeSMG";
      break;
    case 143:
      result = "DoublePrototypeSMG2";
      break;
    case 144:
      result = "DoublePrototypeSMG3";
      break;
    case 145:
      result = "AlienSword";
      break;
    case 146:
      result = "AlienSword2";
      break;
    case 147:
      result = "AlienSword3";
      break;
    case 148:
      result = "AlienPistol_mission";
      break;
    case 149:
      result = "HoverTankTurret";
      break;
    case 150:
      result = "HoverTankTurret2";
      break;
    case 151:
      result = "HoverTankTurret3";
      break;
    case 152:
      result = "DropShipTurret";
      break;
    case 153:
      result = "DropShipTurret2";
      break;
    case 154:
      result = "DropShipTurret3";
      break;
    case 155:
      result = "TommyGun";
      break;
    case 156:
      result = "TommyGun2";
      break;
    case 157:
      result = "TommyGun3";
      break;
    case 158:
      result = "Saxophone";
      break;
    case 159:
      result = "Saxophone2";
      break;
    case 160:
      result = "Saxophone3";
      break;
    case 161:
      result = "Dispenser";
      break;
    case 162:
      result = "Dispenser2";
      break;
    case 163:
      result = "Dispenser3";
      break;
    case 164:
      result = "UberSniper";
      break;
    case 165:
      result = "UberSniper2";
      break;
    case 166:
      result = "UberSniper3";
      break;
    case 167:
      result = "RevolverOG";
      break;
    case 168:
      result = "RevolverOG2";
      break;
    case 169:
      result = "RevolverOG3";
      break;
    case 170:
      result = "RevolverOG0";
      break;
    case 171:
      result = "DoubleRevolverOG";
      break;
    case 172:
      result = "DoubleRevolverOG2";
      break;
    case 173:
      result = "DoubleRevolverOG3";
      break;
    case 174:
      result = "ValentineBouquet1";
      break;
    case 175:
      result = "ValentineBouquet2";
      break;
    case 176:
      result = "ValentineBouquet3";
      break;
    case 177:
      result = "MinigunNew";
      break;
    case 178:
      result = "MinigunNew0";
      break;
    case 179:
      result = "IndependenceDayBFG";
      break;
    case 180:
      result = "MilitaryBFG";
      break;
    case 181:
      result = "Speargun";
      break;
    case 182:
      result = "Speargun2";
      break;
    case 183:
      result = "Speargun3";
      break;
    case 184:
      result = "Crossbow";
      break;
    case 185:
      result = "Crossbow2";
      break;
    case 186:
      result = "Crossbow3";
      break;
    case 187:
      result = "Gun_M79";
      break;
    case 188:
      result = "Gun_M79_2";
      break;
    case 189:
      result = "Gun_M79_3";
      break;
    case 190:
      result = "Wrench";
      break;
    case 191:
      result = "Wrench2";
      break;
    case 192:
      result = "Wrench3";
      break;
    case 193:
      result = "Wrench0";
      break;
    case 194:
      result = "ZombieArm";
      break;
    case 195:
      result = "ZombieArm2";
      break;
    case 196:
      result = "ZombieArm3";
      break;
    case 197:
      result = "OAR";
      break;
    case 198:
      result = "OAR2";
      break;
    case 199:
      result = "OAR3";
      break;
    case 200:
      result = "AlienSniper";
      break;
    case 201:
      result = "AlienSniper2";
      break;
    case 202:
      result = "AlienSniper3";
      break;
    case 203:
      result = "Baguette";
      break;
    case 204:
      result = "Baguette2";
      break;
    case 205:
      result = "Baguette3";
      break;
    case 206:
      result = "Sledgehammer";
      break;
    case 207:
      result = "Sledgehammer2";
      break;
    case 208:
      result = "Sledgehammer3";
      break;
    case 209:
      result = "Sledgehammer0";
      break;
    case 210:
      result = "ZombieBoatTurret";
      break;
    case 211:
      result = "ZombieBoatTurret2";
      break;
    case 212:
      result = "ZombieBoatTurret3";
      break;
    case 213:
      result = "LightExoskeletonGun";
      break;
    case 214:
      result = "MediumExoskeletonGun";
      break;
    case 215:
      result = "FlareGun";
      break;
    case 216:
      result = "FlareGun2";
      break;
    case 217:
      result = "FlareGun3";
      break;
    case 218:
      result = "PimpRifle";
      break;
    case 219:
      result = "PimpSniperRifle";
      break;
    case 220:
      result = "MultirocketLauncher";
      break;
    case 221:
      result = "MultirocketLauncher2";
      break;
    case 222:
      result = "MultirocketLauncher3";
      break;
    case 223:
      result = "PimpCane";
      break;
    case 224:
      result = "PimpCaneFlamingo";
      break;
    case 225:
      result = "ArmageddonPoliceTurret";
      break;
    case 226:
      result = "Ice_hockey_stick";
      break;
    case 227:
      result = "Ice_hockey_stick2";
      break;
    case 228:
      result = "Ice_hockey_stick3";
      break;
    case 229:
      result = "MC4_car_Turret";
      break;
    case 230:
      result = "Candy_Gun";
      break;
    case 231:
      result = "Doc_gun";
      break;
    case 232:
      result = "Doc_gun2";
      break;
    case 233:
      result = "Doc_gun3";
      break;
    case 234:
      result = "Tomahawk";
      break;
    case 235:
      result = "Tomahawk2";
      break;
    case 236:
      result = "Tomahawk3";
      break;
    case 237:
      result = "Hand_mortar";
      break;
    case 238:
      result = "Torch";
      break;
    case 239:
      result = "Torch2";
      break;
    case 240:
      result = "Torch3";
      break;
    case 241:
      result = "Ice_axe";
      break;
    case 242:
      result = "Ice_axe2";
      break;
    case 243:
      result = "Ice_axe3";
      break;
    case 244:
      result = "FreekHorm";
      break;
    case 245:
      result = "FreekHorm2";
      break;
    case 246:
      result = "FreekHorm3";
      break;
    case 247:
      result = "Fire_axe";
      break;
    case 248:
      result = "Fire_axe2";
      break;
    case 249:
      result = "Fire_axe3";
      break;
    case 250:
      result = "ChinaExoskeletonGun";
      break;
    default:
      result = nullptr;
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A05660  (binary VA: 0xa05660)
// Original: sub_A05660
// ----------------------------------------------------------------------------
int * sub_A05660(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  volatile int32_t *v8;
  int v9;
  volatile int32_t *v10;
  uint32_t v12[11];

  v2 = 0;
  v3 = *a2;
  v12[0] = *a2;
  if ( v12[0] != 0 )
  {
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
    v2 = v12[0];
  }
  v4 = a2[1];
  v5 = *a1;
  *a1 = v2;
  v6 = a1[1];
  a1[1] = v4;
  memset(&v12[2], 0, 12);
  v12[0] = v5;
  v12[1] = v6;
  glitch::collada::CColladaDatabase::Destroy((glitch::collada::CColladaDatabase::Self *)v12);
  v7 = a2[5];
  if ( v7 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
  v8 = (volatile int32_t *)a1[5];
  a1[5] = v7;
  if ( v8 != nullptr )
    sub_5459C0(v8);
  v9 = a2[6];
  if ( v9 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
  v10 = (volatile int32_t *)a1[6];
  a1[6] = v9;
  if ( v10 != nullptr )
    sub_5459C0(v10);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A09E20  (binary VA: 0xa09e20)
// Original: sub_A09E20
// ----------------------------------------------------------------------------
int sub_A09E20(glf::Self *a1, char *a2, ...)
{
  char *v3;
  va_list __varargs;

  va_start(__varargs, a2);
  return glf::Vsprintf_s(a1, 0x20u, a2, __varargs);
}

// ----------------------------------------------------------------------------
// Function: sub_A09E60  (binary VA: 0xa09e60)
// Original: sub_A09E60
// ----------------------------------------------------------------------------
void * sub_A09E60()
{
  void *result;

  if ( byte_20D4D00 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D00) != 0 )
  {
    sub_8155A0(&unk_20D4D20);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D00);
    __cxa_atexit((void (*)(void *))sub_7F9D00, &unk_20D4D20, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D4D24 == 0 )
    return &unk_20D4D20;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A260  (binary VA: 0xa0a260)
// Original: sub_A0A260
// ----------------------------------------------------------------------------
long double sub_A0A260(float *a1)
{
  return fsqrt((float)((float)(a1[1] * a1[1]) + (float)(*a1 * *a1)) + (float)(a1[2] * a1[2]));
}

// ----------------------------------------------------------------------------
// Function: sub_A0A2A0  (binary VA: 0xa0a2a0)
// Original: sub_A0A2A0
// ----------------------------------------------------------------------------
float * sub_A0A2A0(float *a1, float *a2)
{
  float v3; // xmm3_4
  float v4; // xmm0_4
  float v5; // xmm2_4

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  *a2 = (float)((float)(a1[1] * v4) + (float)(*a1 * *a2)) + (float)(a1[2] * v5);
  a2[1] = (float)((float)(a1[5] * v4) + (float)(a1[4] * v3)) + (float)(a1[6] * v5);
  a2[2] = (float)((float)(v4 * a1[9]) + (float)(v3 * a1[8])) + (float)(v5 * a1[10]);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A5F0  (binary VA: 0xa0a5f0)
// Original: sub_A0A5F0
// ----------------------------------------------------------------------------
int sub_A0A5F0(int a1, char *a2, int a3)
{
  uint32_t *v3;
  bool v4;
  char *v5;
  int v7[3];

  v3 = (uint32_t *)opNew(0x18u);
  v4 = *(uint8_t *)(a1 + 4) == 0;
  *v3 = (uint32_t)(uintptr_t)(&off_204A1C8);
  if ( v4 || a2 == nullptr )
    v5 = "NonEmptyString";
  else
    v5 = a2;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v3 + 2), v5, (int)(uintptr_t)(v7));
  v3[3] = 0;
  v3[4] = 0;
  v3[1] = a3 - a1;
  v3[5] = 0;
  *v3 = (uint32_t)(uintptr_t)(&off_204B268);
  return sub_A7A910(a1, a2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_A0A6B0  (binary VA: 0xa0a6b0)
// Original: sub_A0A6B0
// ----------------------------------------------------------------------------
void * sub_A0A6B0()
{
  void *result;

  if ( byte_20D5DE0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5DE0) != 0 )
  {
    sub_787620((int)(uintptr_t)(&unk_20D5E00));
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5DE0);
    __cxa_atexit((void (*)(void *))sub_7BEFE0, &unk_20D5E00, &unk_20D1280);
  }
  result = nullptr;
  if ( byte_20D5E04 == 0 )
    return &unk_20D5E00;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_A0A8C0  (binary VA: 0xa0a8c0)
// Original: sub_A0A8C0
// ----------------------------------------------------------------------------
int sub_A0A8C0(int a1)
{
  int v1;
  int *v2;

  v1 = a1;
  if ( a1 != 0 )
  {
    v2 = (int *)G4_VCALL<int>(a1, 16);
    if ( v2 != nullptr )
    {
      if ( v2 == (int *)(uintptr_t)(&dword_20D6F04) )
        return v1;
      while ( 1 )
      {
        v2 = (int *)v2[1];
        if ( v2 == nullptr )
          break;
        if ( v2 == (int *)(uintptr_t)(&dword_20D6F04) )
          return v1;
      }
    }
    return 0;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_A15000  (binary VA: 0xa15000)
// Original: sub_A15000
// ----------------------------------------------------------------------------
void sub_A15000(uint32_t *a1)
{
  int v1;

  *a1 = (uint32_t)(uintptr_t)(&off_2067AB0);
  sub_4EE520(a1 + 24);
  sub_4EE520(a1 + 21);
  sub_4EE520(a1 + 18);
  sub_4EE520(a1 + 15);
  sub_4EE520(a1 + 12);
  sub_4EE520(a1 + 9);
  sub_4EE520(a1 + 6);
  sub_4EE520(a1 + 3);
  v1 = a1[2];
  if ( v1 != 0 )
    sub_5459F0((int)(uintptr_t)(a1 + 2), v1 + 28);
  a1[2] = 0;
  *a1 = (uint32_t)(uintptr_t)(&off_2048990);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_A150B0  (binary VA: 0xa150b0)
// Original: sub_A150B0
// ----------------------------------------------------------------------------
void sub_A150B0(uint32_t *a1)
{
  sub_5F7770(a1, 0);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Gangstar_Handle_Characte_01c66e::erase  (binary VA: 0xa150d0)
// Original: std::vector<Gangstar::Handle<Character,false>>::erase
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_Gangstar_Handle_Characte_01c66e::erase(uint32_t *a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v10;

  v3 = *(uint32_t **)(a2 + 4);
  if ( v3 != a3 + 1 )
  {
    v4 = v3 - (a3 + 1);
    if ( v4 > 0 )
    {
      v5 = a3;
      do
      {
        v6 = v5[1];
        v10 = v5++;
        v7 = v6 + 12;
        if ( v6 == 0 )
          v7 = 0;
        sub_5F7770(v10, v7);
        --v4;
      }
      while ( v4 != 0 );
      v3 = *(uint32_t **)(a2 + 4);
    }
  }
  v8 = v3 - 1;
  *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(v8);
  sub_5F7770(v8, 0);
  *a1 = (uint32_t)(uintptr_t)(a3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux  (binary VA: 0xa15be0)
// Original: std::vector<Character::DebugWeaponInfo,GameAllocator<Character::DebugWeaponInfo>>::_M_insert_aux
// ----------------------------------------------------------------------------
uint32_t * g4_std::vector_Character_DebugWeaponInf_66966a::M_insert_aux(int *a1, char *a2, int *a3)
{
  int *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  bool v10;
  int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int *v18;
  char *v19;
  char *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  int v31;
  char *v32;
  uint32_t *v33;
  unsigned int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;

  v3 = a1;
  v4 = (uint32_t *)a1[1];
  if ( v4 != (uint32_t *)a1[2] )
  {
    v35 = 0;
    if ( v4 != nullptr )
    {
      *v4 = *(v4 - 7);
      v4[1] = *(v4 - 6);
      v4[2] = *(v4 - 5);
      v4[3] = *(v4 - 4);
      v4[4] = *(v4 - 3);
      v4[5] = *(v4 - 2);
      v4[6] = *(v4 - 1);
      v35 = a1[1];
    }
    v5 = v35 - 28;
    a1[1] = v35 + 28;
    v42 = a3[6];
    v36 = *a3;
    v28 = -1227133513 * ((v35 - 28 - (int)(uintptr_t)(a2)) >> 2);
    v37 = a3[1];
    v38 = a3[2];
    v39 = a3[3];
    v40 = a3[4];
    v41 = a3[5];
    if ( v28 > 0 )
    {
      v33 = (uint32_t *)(v35 - 28);
      v30 = v35;
      v6 = v35 - 56;
      v7 = v35 - 44;
      v8 = v35 - 16;
      do
      {
        v33 -= 7;
        v30 -= 28;
        v9 = v30 - v35;
        v10 = v28-- == 1;
        *(uint32_t *)(v9 + v35) = *v33;
        *(uint32_t *)(v9 + v5 + 32) = *(uint32_t *)((char *)v33 + v6 - v5 + 32);
        *(uint32_t *)(v9 + v5 + 36) = *(uint32_t *)((char *)v33 + v6 - v5 + 36);
        *(uint32_t *)(v9 + v8 + 28) = *(uint32_t *)((char *)v33 + v7 - v5 + 28);
        *(uint32_t *)(v9 + v8 + 32) = *(uint32_t *)((char *)v33 + v7 - v5 + 32);
        *(uint32_t *)(v9 + v8 + 36) = *(uint32_t *)((char *)v33 + v7 - v5 + 36);
        *(uint32_t *)(v9 + v5 + 52) = *(uint32_t *)((char *)v33 + v6 - v5 + 52);
      }
      while ( !v10 );
    }
    *(uint32_t *)a2 = v36;
    *((uint32_t *)a2 + 1) = v37;
    *((uint32_t *)a2 + 6) = v42;
    *((uint32_t *)a2 + 2) = v38;
    *((uint32_t *)a2 + 3) = v39;
    *((uint32_t *)a2 + 4) = v40;
    *((uint32_t *)a2 + 5) = v41;
    return (uint32_t *)v42;
  }
  v12 = *a1;
  v13 = ((int)(uintptr_t)(v4) - *a1) >> 2;
  v14 = -1227133513 * v13;
  if ( -1227133513 * v13 != 0 )
  {
    v15 = 1840700270 * v13;
    if ( v14 > 2 * v14 || v15 > 0x9249249 )
    {
      v27 = -1;
      v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
    }
    else
    {
      v27 = 7 * v15;
      v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
      if ( v15 == 0 )
      {
        v34 = 28;
        v29 = nullptr;
        goto LABEL_13;
      }
    }
    v17 = sub_4EB830(v27 * 4);
  }
  else
  {
    v27 = 7;
    v16 = -1227133513 * ((int)(uintptr_t)(&a2[-v12]) >> 2);
    v17 = sub_4EB830(0x1Cu);
  }
  v29 = (uint32_t *)v17;
  v34 = v17 + 28;
LABEL_13:
  v18 = (int *)(&v29[7 * v16]);
  if ( v18 != nullptr )
  {
    *v18 = *a3;
    v18[1] = a3[1];
    v18[2] = a3[2];
    v18[3] = a3[3];
    v18[4] = a3[4];
    v18[5] = a3[5];
    v18[6] = a3[6];
  }
  v19 = a2;
  v31 = *a1;
  if ( (char *)*a1 != a2 )
  {
    v20 = (char *)*a1;
    v21 = (uint32_t *)(*a1 + 12);
    v22 = v29 + 3;
    v23 = v29;
    do
    {
      if ( v23 != nullptr )
      {
        *v23 = *(uint32_t *)v20;
        v23[1] = *((uint32_t *)v20 + 1);
        v23[2] = *((uint32_t *)v20 + 2);
        *v22 = *v21;
        v22[1] = v21[1];
        v22[2] = v21[2];
        v23[6] = *((uint32_t *)v20 + 6);
      }
      v20 += 28;
      v23 += 7;
      v21 += 7;
      v22 += 7;
    }
    while ( v20 != a2 );
    v3 = a1;
    v19 = a2;
    v34 = (unsigned int)(uintptr_t)(uintptr_t)(&v29[7 * ((920350135 * ((unsigned int)(uintptr_t)(&a2[-v31 - 28]) >> 2)) & 0x3FFFFFFF) + 14]);
  }
  v32 = (char *)v3[1];
  if ( v32 != v19 )
  {
    v24 = (uint32_t *)(v19 + 12);
    v25 = (uint32_t *)(v34 + 12);
    v26 = (uint32_t *)v34;
    do
    {
      if ( v26 != nullptr )
      {
        *v26 = *(uint32_t *)v19;
        v26[1] = *((uint32_t *)v19 + 1);
        v26[2] = *((uint32_t *)v19 + 2);
        *v25 = *v24;
        v25[1] = v24[1];
        v25[2] = v24[2];
        v26[6] = *((uint32_t *)v19 + 6);
      }
      v19 += 28;
      v26 += 7;
      v24 += 7;
      v25 += 7;
    }
    while ( v32 != v19 );
    v34 += 28 * (((920350135 * ((unsigned int)(v32 - (a2 + 28)) >> 2)) & 0x3FFFFFFF) + 1);
  }
  if ( *v3 != 0 )
    sub_4EB870(*v3);
  *v3 = (int)(uintptr_t)(v29);
  v3[1] = v34;
  v3[2] = (int)(uintptr_t)(&v29[v27]);
  return &v29[v27];
}

