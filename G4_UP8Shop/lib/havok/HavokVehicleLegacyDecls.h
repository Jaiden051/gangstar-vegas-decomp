#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Vehicle) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"

namespace hkpMultithreadedVehicleManager {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpMultithreadedVehicleManager
namespace hkpTyremarksInfo {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpTyremarksInfo
namespace hkpVehicleFrictionStatus {
  struct Self { uint8_t opaque[256]; };
  namespace AxisStatus {
    struct Self { uint8_t opaque[256]; };
  } // namespace AxisStatus
} // namespace hkpVehicleFrictionStatus
namespace hkpVehicleInstance {
  struct Self { uint8_t opaque[256]; };
  namespace WheelInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelInfo
} // namespace hkpVehicleInstance
namespace hkpVehicleIntegrateJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleIntegrateJob
namespace hkpVehicleJobResults {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleJobResults
#include "havok/HavokVehicleTypes.h"
namespace hkpMultithreadedVehicleManager {
  void * staticClass();
  void Destroy(hkpMultithreadedVehicleManager::Self *self);
  void Destroy_ea186e530(hkpMultithreadedVehicleManager::Self *self);
  int getBufferSize(int a1);
  int updateBeforeCollisionDetection(uint32_t *a1);
  uint32_t * buildVehicleCommand(int a1, int a2, uint32_t *a3, int a4);
  int getVehicleBatchFromBuffer(int a1, int a2, uint32_t *a3);
  int buildAndAddJobs(int *a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6);
  int stepVehiclesUsingJobResults(uint32_t *a1, int a2, int a3);
  hkLifoAllocator::Self * stepVehicleArraySynchronously(int *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6);
  int getMultithreadSpeedupThreshold(int a1);
  int stepVehiclesSynchronously(hkpEntity::Self *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6);
} // namespace hkpMultithreadedVehicleManager
namespace hkpTyremarksInfo {
  void * staticClass();
  void Destroy(hkpTyremarksInfo::Self *self);
  void Destroy_ea18697b0(hkpTyremarksInfo::Self *self);
  int getWheelTyremarksStrips(hkpTyremarksInfo::Self *self, const hkpVehicleInstance::Self *a2, int a3, hkVector4f::Self *a4);
  int updateTyremarksInfo(hkpTyremarksInfo::Self *self, float a2, const hkpVehicleInstance::Self *a3);
  void Construct(hkpTyremarksInfo::Self *self, const hkpVehicleData::Self *a2, void *a3);
} // namespace hkpTyremarksInfo
namespace hkpVehicleFrictionStatus {
  namespace AxisStatus {
    void * staticClass();
  } // namespace AxisStatus
  void * staticClass();
} // namespace hkpVehicleFrictionStatus
namespace hkpVehicleInstance {
  namespace WheelInfo {
    hkpVehicleInstance::WheelInfo::Self * init(hkpVehicleInstance::WheelInfo::Self *self);
    void * staticClass();
  } // namespace WheelInfo
  int getPhantoms(int a1, int a2);
  int handleFixedGroundAccum(int a1, int a2, int a3);
  long double calcRPM(hkpVehicleInstance::Self *self);
  int addToWorld(hkpEntity::Self **self, hkpWorld::Self *a2);
  hkpWorld::Self * removeFromWorld(hkpVehicleInstance::Self *self);
  long double calcMPH(hkpVehicleInstance::Self *self);
  long double calcKMPH(hkpVehicleInstance::Self *self);
  float * calcCurrentPositionAndRotation(hkpVehicleInstance::Self *self, const hkpRigidBody::Self *a2, const hkpVehicleSuspension::Self *a3, int a4, hkVector4f::Self *a5, hkQuaternionf::Self *a6);
  void Destroy(hkpVehicleInstance::Self *self);
  void Destroy_ea185e010(hkpVehicleInstance::Self *self);
  void Construct(hkpVehicleInstance::Self *self, hkpRigidBody::Self *a2);
  int * clone(uint32_t *a1, hkpRigidBody::Self ***a2, int a3);
  hkpWorld::Self * setChassis(hkpWorld::Self **self, hkpRigidBody::Self *a2);
  int init(hkpVehicleInstance::Self *self);
  int updateBeforeCollisionDetection(hkpVehicleInstance::Self *self);
  int updateWheels(uint32_t *a1, int a2, uint32_t *a3);
  int updateDriverInput(int a1, int a2, int a3);
  int updateSteering(uint32_t *a1, int a2, int a3);
  int updateTransmission(int a1, int a2, int a3);
  int updateEngine(int a1, int a2, int a3, int a4);
  int updateBrake(int a1, int a2, int a3, int *a4);
  int updateSuspension(int a1, int a2, int a3, uint32_t *a4);
  int updateAerodynamics(int a1, int a2, int a3);
  int updateComponents(uint32_t *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6);
  int simulateVehicle(int a1, int a2, int a3, int a4, int a5, int a6);
  int stepVehicleUsingWheelCollideOutput(uint32_t *a1, int a2, uint32_t *a3);
  hkLifoAllocator::Self * stepVehicle(hkpVehicleInstance::Self *a1, int a2);
  hkLifoAllocator::Self * applyAction(hkpVehicleInstance::Self *a1, int a2);
  void * staticClass();
} // namespace hkpVehicleInstance
namespace hkpVehicleIntegrateJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpVehicleIntegrateJob
namespace hkpVehicleJobResults {
  int applyForcesFromStep(hkpVehicleJobResults::Self *self, const hkpVehicleInstance::Self *a2);
} // namespace hkpVehicleJobResults
namespace hkpTyremarksInfo {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleData::Self *>::value && g4_can_pass<A3, void *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpTyremarksInfo::Construct(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleData::Self *>(a2), g4_arg_cast<void *>(a3)); }
  template <typename A1, typename A2> inline int getWheelTyremarksStrips(A1 a1, A2 a2) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleInstance::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkVector4f::Self *>::value)), int>::type = 0> inline int getWheelTyremarksStrips(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
}
namespace hkpVehicleInstance {
  void (**Construct(uint32_t *a1, int a2))(Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(Self * self) { return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
