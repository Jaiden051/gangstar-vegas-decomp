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
namespace hkpVehicleAerodynamics {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleAerodynamics
namespace hkpVehicleBrake {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleBrake
namespace hkpVehicleCastBatchingManager {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleCastBatchingManager
namespace hkpVehicleData {
  struct Self { uint8_t opaque[256]; };
  namespace WheelComponentParams {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelComponentParams
} // namespace hkpVehicleData
namespace hkpVehicleDefaultAerodynamics {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultAerodynamics
namespace hkpVehicleDefaultAnalogDriverInput {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultAnalogDriverInput
namespace hkpVehicleDefaultBrake {
  struct Self { uint8_t opaque[256]; };
  namespace WheelBrakingProperties {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelBrakingProperties
} // namespace hkpVehicleDefaultBrake
namespace hkpVehicleDefaultEngine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultEngine
namespace hkpVehicleDefaultSimulation {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultSimulation
namespace hkpVehicleDefaultSteering {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultSteering
namespace hkpVehicleDefaultSuspension {
  struct Self { uint8_t opaque[256]; };
  namespace WheelSpringSuspensionParameters {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelSpringSuspensionParameters
} // namespace hkpVehicleDefaultSuspension
namespace hkpVehicleDefaultTransmission {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultTransmission
namespace hkpVehicleDefaultVelocityDamper {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDefaultVelocityDamper
namespace hkpVehicleDriverInput {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDriverInput
namespace hkpVehicleDriverInputAnalogStatus {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDriverInputAnalogStatus
namespace hkpVehicleDriverInputStatus {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleDriverInputStatus
namespace hkpVehicleEngine {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleEngine
namespace hkpVehicleFrictionDescription {
  struct Self { uint8_t opaque[256]; };
  namespace AxisDescription {
    struct Self { uint8_t opaque[256]; };
  } // namespace AxisDescription
} // namespace hkpVehicleFrictionDescription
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
namespace hkpVehicleLinearCastBatchingManager {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleLinearCastBatchingManager
namespace hkpVehicleLinearCastWheelCollide {
  struct Self { uint8_t opaque[256]; };
  namespace WheelState {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelState
} // namespace hkpVehicleLinearCastWheelCollide
namespace hkpVehicleManager {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleManager
namespace hkpVehiclePerWheelSimulation {
  struct Self { uint8_t opaque[256]; };
  namespace WheelData {
    struct Self { uint8_t opaque[256]; };
  } // namespace WheelData
} // namespace hkpVehiclePerWheelSimulation
namespace hkpVehicleRayCastBatchingManager {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleRayCastBatchingManager
namespace hkpVehicleRayCastWheelCollide {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleRayCastWheelCollide
namespace hkpVehicleSimulation {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleSimulation
namespace hkpVehicleSteering {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleSteering
namespace hkpVehicleSteeringAckerman {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleSteeringAckerman
namespace hkpVehicleSuspension {
  struct Self { uint8_t opaque[256]; };
  namespace SuspensionWheelParameters {
    struct Self { uint8_t opaque[256]; };
  } // namespace SuspensionWheelParameters
} // namespace hkpVehicleSuspension
namespace hkpVehicleTransmission {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleTransmission
namespace hkpVehicleVelocityDamper {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleVelocityDamper
namespace hkpVehicleWheelCollide {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleWheelCollide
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
namespace hkpVehicleAerodynamics {
  void Destroy(hkpVehicleAerodynamics::Self *self);
  void Destroy_ea1860170(hkpVehicleAerodynamics::Self *self);
  void * staticClass();
} // namespace hkpVehicleAerodynamics
namespace hkpVehicleBrake {
  void * staticClass();
} // namespace hkpVehicleBrake
namespace hkpVehicleCastBatchingManager {
  void * staticClass();
  int updateBeforeCollisionDetection(int a1, uint32_t *a2);
  void Destroy(hkpVehicleCastBatchingManager::Self *self);
  void Destroy_ea186bad0(hkpVehicleCastBatchingManager::Self *self);
  int getStandardFilterSize(hkpVehicleCastBatchingManager::Self *self);
  hkLifoAllocator::Self * stepVehiclesSynchronously(int a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7);
  int addVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2);
  int removeVehicle(hkpVehicleCastBatchingManager::Self *self, hkpVehicleInstance::Self *a2);
} // namespace hkpVehicleCastBatchingManager
namespace hkpVehicleData {
  namespace WheelComponentParams {
    void * staticClass();
  } // namespace WheelComponentParams
  void * staticClass();
  void Destroy(hkpVehicleData::Self *self);
  int init(int a1, int a2, int a3);
  void Destroy_ea1865040(hkpVehicleData::Self *self);
  void Construct(hkpVehicleData::Self *self);
} // namespace hkpVehicleData
namespace hkpVehicleDefaultAerodynamics {
  void * staticClass();
  long double calcAerodynamicDrag(hkpVehicleDefaultAerodynamics::Self *self, float a2);
  long double calcAerodynamicLift(hkpVehicleDefaultAerodynamics::Self *self, float a2);
  void Destroy(hkpVehicleDefaultAerodynamics::Self *self);
  void Destroy_ea1868320(hkpVehicleDefaultAerodynamics::Self *self);
  void calcAerodynamics(float *a1, int a2, int a3, int a4);
  void Construct(hkpVehicleDefaultAerodynamics::Self *self);
} // namespace hkpVehicleDefaultAerodynamics
namespace hkpVehicleDefaultAnalogDriverInput {
  long double calcAcceleratorInput(int a1, int a2, int a3, int a4);
  long double calcBrakeInput(int a1, int a2, int a3, int a4);
  long double calcSteeringInput(float *a1, int a2, int a3, int a4);
  int calcDriverInput(int a1, int64_t a2, int a3, int a4);
  void Destroy(hkpVehicleDefaultAnalogDriverInput::Self *self);
  void Destroy_ea1866750(hkpVehicleDefaultAnalogDriverInput::Self *self);
  bool * calcTryingToReverse(bool *a1, int a2, int a3, int a4, int a5);
  void Construct(hkpVehicleDefaultAnalogDriverInput::Self *self);
  void * staticClass();
} // namespace hkpVehicleDefaultAnalogDriverInput
namespace hkpVehicleDefaultBrake {
  namespace WheelBrakingProperties {
    void * staticClass();
  } // namespace WheelBrakingProperties
  void * staticClass();
  int calcBreakingInfo(int a1, float a2, int a3, int a4, int a5);
  void Destroy(hkpVehicleDefaultBrake::Self *self);
  void Destroy_ea186fc00(hkpVehicleDefaultBrake::Self *self);
  void Construct(hkpVehicleDefaultBrake::Self *self);
} // namespace hkpVehicleDefaultBrake
namespace hkpVehicleDefaultEngine {
  void * staticClass();
  float * calcEngineInfo(float *a1, int a2, int a3, float *a4, float *a5, float *a6);
  void Destroy(hkpVehicleDefaultEngine::Self *self);
  void Destroy_ea18688b0(hkpVehicleDefaultEngine::Self *self);
  void Construct(hkpVehicleDefaultEngine::Self *self);
} // namespace hkpVehicleDefaultEngine
namespace hkpVehicleDefaultSimulation {
  extern uintptr_t Members;
  int init(hkpVehicleDefaultSimulation::Self *self, hkpVehicleInstance::Self *a2);
  void Destroy(hkpVehicleDefaultSimulation::Self *self);
  void Destroy_ea1860c30(hkpVehicleDefaultSimulation::Self *self);
  void Construct(hkpVehicleDefaultSimulation::Self *self);
  hkpVehicleDefaultSimulation::Self * clone(hkpVehicleDefaultSimulation::Self *self);
  int handleFixedGroundAccum(int a1, int a2, int a3);
  int getAxleParamsFromWheel(int a1, uint32_t *a2, int a3, float a4, float a5, float a6, int a7);
  int prepareAxleParams(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, float *a8, int a9, int a10);
  hkVector4f::Self * prepareChassisParams(int a1, int a2, float *a3, int a4);
  float * applyAerodynamicDrag(int a1, int a2, float *a3, float *a4, float a5);
  unsigned int * applyVelocityDamping(int a1, float a2, unsigned int *a3, float *a4);
  int applySuspensionForces(int a1, uint32_t *a2, float a3, uint32_t *a4, int a5, float *a6, uint32_t *a7);
  __m128 * applyDampingToAxleAccumulators(int a1, int a2, __m128 **a3, int a4, uint32_t *a5, uint32_t *a6);
  int applyDampingToChassisAccumulator(int a1, int a2, int a3, int a4);
  float * getExtraTorqueFactor(int a1, int a2, float a3, float *a4);
  int applyFrictionSolver(int a1, int a2, int a3, int a4, int a5);
  int calcChassisVelocities(int a1, int a2, int a3, int a4);
  int calcGroundBodyVelocities(int a1, int a2, float a3, int a4, uint32_t *a5, int a6, float *a7, float *a8);
  int simulateVehicle(int a1, hkpVehicleInstance::Self *a2, float *a3, int a4, hkpVehicleJobResults::Self *a5);
  void * staticClass();
} // namespace hkpVehicleDefaultSimulation
namespace hkpVehicleDefaultSteering {
  int calcSteering(uint32_t *a1, int64_t a2, int a3, uint32_t *a4);
  int calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5);
  void Destroy(hkpVehicleDefaultSteering::Self *self);
  void Destroy_ea185cfb0(hkpVehicleDefaultSteering::Self *self);
  void Construct(hkpVehicleDefaultSteering::Self *self);
  void * staticClass();
} // namespace hkpVehicleDefaultSteering
namespace hkpVehicleDefaultSuspension {
  namespace WheelSpringSuspensionParameters {
    void * staticClass();
  } // namespace WheelSpringSuspensionParameters
  int calcSuspension(int a1, int a2, int a3, unsigned int a4, int a5);
  void Destroy(hkpVehicleDefaultSuspension::Self *self);
  void Destroy_ea18680f0(hkpVehicleDefaultSuspension::Self *self);
  void * staticClass();
} // namespace hkpVehicleDefaultSuspension
namespace hkpVehicleDefaultTransmission {
  long double getCurrentRatio(int a1, int a2, int a3);
  int calcTransmission(uint32_t *a1, int64_t a2, int a3);
  long double calcTransmissionRPM(uint32_t *a1, int a2, int a3);
  long double calcMainTransmittedTorque(int a1, int a2, int a3);
  bool * calcIsReversing(bool *a1, int a2, int a3, int a4);
  int updateCurrentGear(int a1, float a2, int a3, int a4);
  void Destroy(hkpVehicleDefaultTransmission::Self *self);
  void Destroy_ea1864270(hkpVehicleDefaultTransmission::Self *self);
  void Construct(hkpVehicleDefaultTransmission::Self *self);
  long double calculatePrimaryTransmissionRatio(hkpVehicleDefaultTransmission::Self *self, float a2, float a3, float a4);
  long double calculatePrimaryTransmissionRatioKPH(float a1, float a2, float a3, float a4);
  void * staticClass();
} // namespace hkpVehicleDefaultTransmission
namespace hkpVehicleDefaultVelocityDamper {
  void * staticClass();
  void Destroy(hkpVehicleDefaultVelocityDamper::Self *self);
  int applyVelocityDamping(hkpVehicleDefaultVelocityDamper::Self *self, float a2, hkpVehicleInstance::Self *a3);
  void Destroy_ea1868df0(hkpVehicleDefaultVelocityDamper::Self *self);
  void Construct(hkpVehicleDefaultVelocityDamper::Self *self);
} // namespace hkpVehicleDefaultVelocityDamper
namespace hkpVehicleDriverInput {
  void * staticClass();
  void Destroy(hkpVehicleDriverInput::Self *self);
  void Destroy_ea1866830(hkpVehicleDriverInput::Self *self);
} // namespace hkpVehicleDriverInput
namespace hkpVehicleDriverInputAnalogStatus {
  void Destroy(hkpVehicleDriverInputAnalogStatus::Self *self);
  int clone(hkpVehicleDriverInputAnalogStatus::Self *self);
  void Destroy_ea1866890(hkpVehicleDriverInputAnalogStatus::Self *self);
  void * staticClass();
} // namespace hkpVehicleDriverInputAnalogStatus
namespace hkpVehicleDriverInputStatus {
  void * staticClass();
} // namespace hkpVehicleDriverInputStatus
namespace hkpVehicleEngine {
  void Destroy(hkpVehicleEngine::Self *self);
  void Destroy_ea185d190(hkpVehicleEngine::Self *self);
  void * staticClass();
} // namespace hkpVehicleEngine
namespace hkpVehicleFrictionDescription {
  namespace AxisDescription {
    void * staticClass();
  } // namespace AxisDescription
  void Destroy(hkpVehicleFrictionDescription::Self *self);
  void Destroy_ea1728eb0(hkpVehicleFrictionDescription::Self *self);
  void * staticClass();
} // namespace hkpVehicleFrictionDescription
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
namespace hkpVehicleLinearCastBatchingManager {
  void * staticClass();
  void Destroy(hkpVehicleLinearCastBatchingManager::Self *self);
  void Destroy_ea1866eb0(hkpVehicleLinearCastBatchingManager::Self *self);
  int getTotalNumCommands(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4);
  int getBufferSize(int a1, int a2, uint32_t *a3);
  int getLinearCastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
  int buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8);
  int stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5);
} // namespace hkpVehicleLinearCastBatchingManager
namespace hkpVehicleLinearCastWheelCollide {
  namespace WheelState {
    void * staticClass();
  } // namespace WheelState
  void * staticClass();
  int collideWheels(int *a1, int a2, int a3, int a4);
  int getTotalNumCommands(hkpVehicleLinearCastWheelCollide::Self *self);
  int getNumCommands(hkpVehicleLinearCastWheelCollide::Self *self, uint8_t a2);
  int determineNearestHit(int a1, uint8_t a2, int a3);
  int getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4);
  int setCollisionFilterInfo(hkpVehicleLinearCastWheelCollide::Self *self, unsigned int a2);
  int buildLinearCastCommands(int a1, int a2, int a3, int a4, char *a5, int a6);
  char * castSingleWheel(char *a1, int a2, int a3, uint8_t a4, uint32_t *a5);
  int getPhantoms(int a1, hkMemoryAllocator::Self *a2);
  hkpPhantom::Self * addToWorld(hkpVehicleLinearCastWheelCollide::Self *self, hkpWorld::Self *a2);
  int removeFromWorld(hkpVehicleLinearCastWheelCollide::Self *self);
  int getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, float *a4, int a5);
  void Destroy(hkpVehicleLinearCastWheelCollide::Self *self);
  void Destroy_ea186abe0(hkpVehicleLinearCastWheelCollide::Self *self);
  void Construct(hkpVehicleLinearCastWheelCollide::Self *self);
  int clone(int a1, int a2, int a3);
  int setWheelShapes(int *a1, int a2, uint32_t *a3);
  hkpCylinderShape::Self * createWheelShape(hkpVehicleLinearCastWheelCollide::Self *self, float a2, float a3);
  float * calcAabbOfWheel(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3, hkAabb::Self *a4);
  int updateWheelState(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, uint8_t a3);
  int updateBeforeCollisionDetection(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
  int init(hkpVehicleLinearCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
  int centerWheelContactPoint(int a1, int a2, uint8_t a3, hkVector4f::Self *a4);
  int wheelCollideCallback(int a1, int a2, char a3, hkVector4f::Self *a4);
} // namespace hkpVehicleLinearCastWheelCollide
namespace hkpVehicleManager {
  int addVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2);
  void Destroy(hkpVehicleManager::Self *self);
  void Destroy_ea1865aa0(hkpVehicleManager::Self *self);
  int removeVehicle(hkpVehicleManager::Self *self, hkpVehicleInstance::Self *a2);
  int stepVehicleArray(uint32_t *a1, int a2);
  hkpEntity::Self * getActiveVehicles(hkpEntity::Self *a1, hkMemoryAllocator::Self *a2);
  int stepVehicles(hkpEntity::Self *a1, int a2);
  int addToWorld(hkpVehicleManager::Self *self, hkpWorld::Self *a2);
  int removeFromWorld(hkpVehicleManager::Self *self);
  void * staticClass();
} // namespace hkpVehicleManager
namespace hkpVehiclePerWheelSimulation {
  namespace WheelData {
    void * staticClass();
  } // namespace WheelData
  void * staticClass();
  int addToWorld(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2);
  hkpWheelFrictionConstraintData::Self * init(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2);
  void Construct(hkpVehiclePerWheelSimulation::Self *self);
  hkpVehiclePerWheelSimulation::Self * clone(hkpVehiclePerWheelSimulation::Self *self, hkpVehicleInstance::Self *a2);
  uint32_t * applySuspensionForces(int a1, int a2, int a3);
  int applyAerodynamicForces(int a1, int a2, float **a3);
  int removeFrictionConstraint(hkpVehiclePerWheelSimulation::Self *self, int a2);
  hkpWorld::Self * removeFromWorld(hkpWorld::Self **self);
  void Destroy(hkpVehiclePerWheelSimulation::Self *self);
  void Destroy_ea186cf10(hkpVehiclePerWheelSimulation::Self *self);
  hkpVehiclePerWheelSimulation::Self * setupFriction(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3);
  hkpVehiclePerWheelSimulation::Self * simulateVehicle(hkpVehiclePerWheelSimulation::Self *a1, int a2, int a3, float **a4);
  hkVector4f::Self * computeAngularChassisAcceleration(hkpVehiclePerWheelSimulation::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
  float * postSimulationCallback(hkpVehiclePerWheelSimulation::Self *self, hkpWorld::Self *a2);
} // namespace hkpVehiclePerWheelSimulation
namespace hkpVehicleRayCastBatchingManager {
  void * staticClass();
  unsigned int getBufferSize(int a1, int a2, int a3);
  void Destroy(hkpVehicleRayCastBatchingManager::Self *self);
  void Destroy_ea18652f0(hkpVehicleRayCastBatchingManager::Self *self);
  int getRaycastBatchFromBuffer(int a1, int a2, int a3, uint32_t *a4, int a5);
  int buildAndAddCastJobs(int a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6, int a7, uint32_t *a8);
  int stepVehiclesUsingCastResults(int a1, int a2, int a3, int a4, uint32_t *a5);
} // namespace hkpVehicleRayCastBatchingManager
namespace hkpVehicleRayCastWheelCollide {
  void * staticClass();
  int calcWheelsAABB(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2, hkAabb::Self *a3);
  int collideWheels(int *a1, int a2, int a3, int a4);
  int getCollisionOutputWithoutHit(int a1, int a2, uint8_t a3, int a4);
  int buildRayCastCommands(int a1, int a2, int a3, int a4, uint32_t *a5, int a6);
  int setCollisionFilterInfo(hkpVehicleRayCastWheelCollide::Self *self, unsigned int a2);
  int getPhantoms(int a1, hkMemoryAllocator::Self *a2);
  int updateBeforeCollisionDetection(hkpAabbPhantom::Self **self, const hkpVehicleInstance::Self *a2);
  int castSingleWheel(int a1, uint32_t *a2, hkVector4f::Self *a3);
  hkpPhantom::Self * addToWorld(hkpPhantom::Self **self, hkpWorld::Self *a2);
  int removeFromWorld(hkpVehicleRayCastWheelCollide::Self *self);
  int init(hkpVehicleRayCastWheelCollide::Self *self, const hkpVehicleInstance::Self *a2);
  int getCollisionOutputFromCastResult(int a1, uint32_t *a2, uint8_t a3, int a4, int a5);
  void Destroy(hkpVehicleRayCastWheelCollide::Self *self);
  void Destroy_ea186f800(hkpVehicleRayCastWheelCollide::Self *self);
  void Construct(hkpVehicleRayCastWheelCollide::Self *self);
  int clone(int a1, int a2, int **a3);
} // namespace hkpVehicleRayCastWheelCollide
namespace hkpVehicleSimulation {
  void * staticClass();
  void addToWorld();
  void removeFromWorld();
  void Destroy(hkpVehicleSimulation::Self *self);
  void Destroy_ea1860520(hkpVehicleSimulation::Self *self);
} // namespace hkpVehicleSimulation
namespace hkpVehicleSteering {
  void Destroy(hkpVehicleSteering::Self *self);
  void Destroy_ea185cf50(hkpVehicleSteering::Self *self);
  void * staticClass();
} // namespace hkpVehicleSteering
namespace hkpVehicleSteeringAckerman {
  void * staticClass();
  void Destroy(hkpVehicleSteeringAckerman::Self *self);
  void Destroy_ea186ded0(hkpVehicleSteeringAckerman::Self *self);
  void Construct(hkpVehicleSteeringAckerman::Self *self);
  int calcMainSteeringAngle(int a1, int a2, int a3, int a4, float *a5);
  int calcAckermanOuterAngles(int a1, int a2, int a3);
  int calcSteering(int a1, int64_t a2, int a3, float *a4);
} // namespace hkpVehicleSteeringAckerman
namespace hkpVehicleSuspension {
  namespace SuspensionWheelParameters {
    void * staticClass();
  } // namespace SuspensionWheelParameters
  void * staticClass();
} // namespace hkpVehicleSuspension
namespace hkpVehicleTransmission {
  void * staticClass();
  void Destroy(hkpVehicleTransmission::Self *self);
  void Destroy_ea1864160(hkpVehicleTransmission::Self *self);
} // namespace hkpVehicleTransmission
namespace hkpVehicleVelocityDamper {
  void Destroy(hkpVehicleVelocityDamper::Self *self);
  void Destroy_ea1860320(hkpVehicleVelocityDamper::Self *self);
  void * staticClass();
} // namespace hkpVehicleVelocityDamper
namespace hkpVehicleWheelCollide {
  void * staticClass();
} // namespace hkpVehicleWheelCollide
namespace hkpVehicleManager {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> inline int stepVehicleArray(A1 a1, A2 a2) { return hkpVehicleManager::stepVehicleArray(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpTyremarksInfo {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleData::Self *>::value && g4_can_pass<A3, void *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3) { hkpTyremarksInfo::Construct(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleData::Self *>(a2), g4_arg_cast<void *>(a3)); }
  template <typename A1, typename A2> inline int getWheelTyremarksStrips(A1 a1, A2 a2) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleInstance::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkVector4f::Self *>::value)), int>::type = 0> inline int getWheelTyremarksStrips(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
}
namespace hkpVehicleLinearCastWheelCollide {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint8_t>::value && g4_can_pass<A4, float *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int getCollisionOutputFromCastResult(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpVehicleLinearCastWheelCollide::getCollisionOutputFromCastResult(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint8_t>(a3), g4_arg_cast<float *>(a4), g4_arg_cast<int>(a5)); }
}
namespace hkpVehicleManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpVehicleManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { hkpVehicleManager::Destroy(g4_arg_cast<hkpVehicleManager::Self *>(a1)); }
}
namespace hkpVehicleDefaultSimulation {
  template <typename A1> inline int prepareAxleParams(A1 a1) { return hkpVehicleDefaultSimulation::prepareAxleParams(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<float *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
}
namespace hkpVehicleDefaultSimulation {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, float *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int prepareAxleParams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return hkpVehicleDefaultSimulation::prepareAxleParams(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<float *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
}
namespace hkpVehicleInstance {
  void (**Construct(uint32_t *a1, int a2))(Self * self);
  template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> inline void (**Construct(A1 a1, A2 a2))(Self * self) { return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
}
namespace hkpVehicleDefaultTransmission {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline long double calculatePrimaryTransmissionRatio(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(g4_arg_cast<hkpVehicleDefaultTransmission::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<float>(a4)); }
}
