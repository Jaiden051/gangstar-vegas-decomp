#pragma once
// Phase 2 Wave 29B-2A (Vehicle layer): 2 _ZTV 32B-1 classes depending on HavokVehicleTypes.h:
//   1. hkpMultithreadedVehicleManager (inherits hkpVehicleManager)
//   2. hkpTyremarksInfo (inherits hkReferencedObject, references hkpVehicleData::Self)
// 100% ZERO-PCH; included by havok/HavokVehicleLegacyDecls.h right after HavokVehicleTypes.h.

#include "havok/HavokVehicleTypes.h"
#include "havok/HavokDynamicsCoreTypes.h"
#include <cstddef>
#include <cstdint>

// hkpMultithreadedVehicleManager (32B-1: sizeof=20, dsize=20, align=4; _ZTV30hkpMultithreadedVehicleManager @ 0x20a55e0, 44B, 9 slots)
class hkpMultithreadedVehicleManager : public hkpVehicleManager {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMultithreadedVehicleManager() override; // [0] D1=0x186e500
    virtual int32_t vslot_08_stepVehiclesSynchronously(void *a0, const void *a1, void *a2, void *a3, int32_t a4); // [8] 0x186ea40
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpMultithreadedVehicleManager::Self *self);
    static void Destroy_ea186e530(hkpMultithreadedVehicleManager::Self *self);
    static int getBufferSize(int a1);
    static int updateBeforeCollisionDetection(uint32_t *a1);
    static uint32_t * buildVehicleCommand(int a1, int a2, uint32_t *a3, int a4);
    static int getVehicleBatchFromBuffer(int a1, int a2, uint32_t *a3);
    static int buildAndAddJobs(int *a1, int a2, int a3, int a4, pthread_mutex_t *a5, int a6);
    static int stepVehiclesUsingJobResults(uint32_t *a1, int a2, int a3);
    static hkLifoAllocator::Self * stepVehicleArraySynchronously(int *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6);
    static int getMultithreadSpeedupThreshold(int a1);
    static int stepVehiclesSynchronously(hkpEntity::Self *a1, hkpWorld::Self *a2, int a3, int a4, pthread_mutex_t *a5, int a6);
};

// hkpTyremarksInfo (32B-1: sizeof=28, dsize=28, align=4; _ZTV16hkpTyremarksInfo @ 0x20a53e0, 36B, 7 slots)
class hkpTyremarksInfo : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTyremarksInfo() override; // [0] D1=0x18696e0
    virtual int32_t vslot_05_updateTyremarksInfo(float a0, const void *a1); // [5] 0x1869ac0
    virtual int32_t vslot_06_getWheelTyremarksStrips(const void *a0, int32_t a1, void *a2) const; // [6] 0x1869980
    uint32_t m_data_08[5]; // +0x8..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpTyremarksInfo::Self *self);
    static void Destroy_ea18697b0(hkpTyremarksInfo::Self *self);
    static int getWheelTyremarksStrips(hkpTyremarksInfo::Self *self, const hkpVehicleInstance::Self *a2, int a3, hkVector4f::Self *a4);
    static int updateTyremarksInfo(hkpTyremarksInfo::Self *self, float a2, const hkpVehicleInstance::Self *a3);
    static void Construct(hkpTyremarksInfo::Self *self, const hkpVehicleData::Self *a2, void *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleData::Self *>::value && g4_can_pass<A3, void *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpTyremarksInfo::Construct(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleData::Self *>(a2), g4_arg_cast<void *>(a3)); }
    template <typename A1, typename A2> static inline int getWheelTyremarksStrips(A1 a1, A2 a2) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<hkVector4f::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpTyremarksInfo::Self *>::value && g4_can_pass<A2, const hkpVehicleInstance::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, hkVector4f::Self *>::value)), int>::type = 0> static inline int getWheelTyremarksStrips(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpTyremarksInfo::getWheelTyremarksStrips(g4_arg_cast<hkpTyremarksInfo::Self *>(a1), g4_arg_cast<const hkpVehicleInstance::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
};
