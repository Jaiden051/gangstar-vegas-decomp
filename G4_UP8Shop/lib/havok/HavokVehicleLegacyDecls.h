#pragma once
// Unified PCH eviction legacy declarations (Wave29_32_Havok:Vehicle) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"

namespace hkpVehicleFrictionStatus {
  struct Self { uint8_t opaque[256]; };
  namespace AxisStatus {
    struct Self { uint8_t opaque[256]; };
  } // namespace AxisStatus
} // namespace hkpVehicleFrictionStatus
namespace hkpVehicleIntegrateJob {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleIntegrateJob
namespace hkpVehicleJobResults {
  struct Self { uint8_t opaque[256]; };
} // namespace hkpVehicleJobResults
#include "havok/HavokVehicleTypes.h"
#include "havok/HavokDynamicsVehicleTypes.h"
namespace hkpVehicleFrictionStatus {
  namespace AxisStatus {
    void * staticClass();
  } // namespace AxisStatus
  void * staticClass();
} // namespace hkpVehicleFrictionStatus
namespace hkpVehicleIntegrateJob {
  void setRunsOnSpuOrPpu();
} // namespace hkpVehicleIntegrateJob
namespace hkpVehicleJobResults {
  int applyForcesFromStep(hkpVehicleJobResults::Self *self, const hkpVehicleInstance::Self *a2);
} // namespace hkpVehicleJobResults
