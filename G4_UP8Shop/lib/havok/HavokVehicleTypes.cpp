#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVehicleLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
// Recovered (g4r_*) D1 destructor targets (10 own-cleanup classes with trivial bases; 0 circularity)
void g4r_185cfb0(uint32_t *g4p_this); // hkpVehicleDefaultSteering::~
void g4r_1860bb0(uint32_t *g4p_this); // hkpVehicleDefaultSimulation::~
void g4r_18641c0(uint32_t *g4p_this); // hkpVehicleDefaultTransmission::~
void g4r_1864d50(uint32_t *g4p_this); // hkpVehicleData::~
void g4r_18659d0(uint32_t *g4p_this); // hkpVehicleManager::~
void g4r_186aa90(uint32_t *g4p_this); // hkpVehicleLinearCastWheelCollide::~
void g4r_186cdb0(uint32_t *g4p_this); // hkpVehiclePerWheelSimulation::~
void g4r_186ded0(uint32_t *g4p_this); // hkpVehicleSteeringAckerman::~
void g4r_186f760(uint32_t *g4p_this); // hkpVehicleRayCastWheelCollide::~
void g4r_186fc00(uint32_t *g4p_this); // hkpVehicleDefaultBrake::~

// Recovered (g4r_*) virtual slot targets (all verified against x86 libGangstar4.so & Recovered/*.c)
int32_t    g4r_185cd00(uint32_t *a1, uint32_t a2_lo, uint32_t a2_hi, int32_t a3, uint32_t *a4);
int32_t    g4r_185cd80(int32_t a1, int32_t a2, int32_t a3, int32_t a4, float *a5);
void       g4r_18607b0(uint32_t *self, uint32_t *a2);
uint32_t * g4r_1860d80(uint32_t *self);
int32_t    g4r_18636a0(int32_t a1, uint32_t *a2, float *a3, int32_t a4, uint32_t *a5);
double     g4r_1863e30(int32_t a1, int32_t a2, int32_t a3);
int32_t    g4r_1863e90(uint32_t *a1, uint32_t a2_lo, uint32_t a2_hi, int32_t a3);
double     g4r_1863f60(uint32_t *a1, int32_t a2, int32_t a3);
double     g4r_1864030(int32_t a1, int32_t a2, int32_t a3);
int32_t    g4r_18640c0(int32_t a1, float a2, int32_t a3, int32_t a4);
int32_t    g4r_1864e20(int32_t a1, int32_t a2, int32_t a3);
uint32_t   g4r_1865270(int32_t a1, int32_t a2, int32_t a3);
int32_t    g4r_18653c0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint32_t *a5, int32_t a6, int32_t a7, uint32_t *a8);
int32_t    g4r_18655e0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint32_t *a5);
int32_t    g4r_1865940(uint32_t *self, uint32_t *a2);
int32_t    g4r_1865b00(uint32_t *self, uint32_t *a2);
int32_t    g4r_1866230(uint32_t *a1, int32_t a2);
double     g4r_1866470(int32_t a1, int32_t a2, int32_t a3, int32_t a4);
double     g4r_1866500(int32_t a1, int32_t a2, int32_t a3, int32_t a4);
double     g4r_1866560(float *a1, int32_t a2, int32_t a3, int32_t a4);
int32_t    g4r_1866640(int32_t a1, uint32_t a2_lo, uint32_t a2_hi, int32_t a3, int32_t a4);
int32_t    g4r_18667b0(uint32_t *self);
uint8_t *  g4r_1866950(uint8_t *a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5);
int32_t    g4r_1866f90(int32_t a1, int32_t a2, uint32_t *a3);
int32_t    g4r_1867060(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint32_t *a5, int32_t a6, int32_t a7, uint32_t *a8);
int32_t    g4r_18672a0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint32_t *a5);
int32_t    g4r_1867f20(int32_t a1, int32_t a2, int32_t a3, uint32_t a4, int32_t a5);
double     g4r_1868260(uint32_t *self, float a2);
double     g4r_18682b0(uint32_t *self, float a2);
void       g4r_1868380(float *a1, int32_t a2, int32_t a3, int32_t a4);
float *    g4r_18686d0(float *a1, int32_t a2, int32_t a3, float *a4, float *a5, float *a6);
int32_t    g4r_1868d00(uint32_t *self, float a2, uint32_t *a3);
int32_t    g4r_1869f00(int32_t *a1, int32_t a2, int32_t a3, int32_t a4);
int32_t    g4r_1869ff0(uint32_t *self);
int32_t    g4r_186a040(uint32_t *self, int32_t a2);
int32_t    g4r_186a070(int32_t a1, uint8_t a2, int32_t a3);
int32_t    g4r_186a0e0(int32_t a1, int32_t a2, uint8_t a3, int32_t a4);
int32_t    g4r_186a1a0(uint32_t *self, uint32_t a2);
int32_t    g4r_186a1e0(int32_t a1, int32_t a2, int32_t a3, int32_t a4, char *a5, int32_t a6);
char *     g4r_186a3d0(char *a1, int32_t a2, int32_t a3, uint8_t a4, uint32_t *a5);
int32_t    g4r_186a5d0(int32_t a1, uint32_t *a2);
uint32_t * g4r_186a670(uint32_t *self, uint32_t *a2);
int32_t    g4r_186a6c0(uint32_t *self);
int32_t    g4r_186a710(int32_t a1, uint32_t *a2, uint8_t a3, float *a4, int32_t a5);
int32_t    g4r_186acc0(int32_t a1, int32_t a2, uint32_t *a3);
int32_t    g4r_186b5c0(uint32_t *self, uint32_t *a2);
uint32_t   g4r_186b660(uint32_t *self, uint32_t *a2);
int32_t    g4r_186b8f0(int32_t a1, int32_t a2, int32_t a3, uint32_t *a4);
int32_t    g4r_186ba60(int32_t a1, uint32_t *a2);
uint32_t * g4r_186bb60(int32_t a1, uint32_t *a2, int32_t a3, int32_t a4, uint32_t *a5, int32_t a6, int32_t a7);
int32_t    g4r_186bd90(uint32_t *self, uint32_t *a2);
int32_t    g4r_186bdd0(uint32_t *self, uint32_t *a2);
int32_t    g4r_186c3c0(uint32_t *self, uint32_t *a2);
uint32_t * g4r_186c3f0(uint32_t *self, uint32_t *a2);
uint32_t * g4r_186c820(uint32_t *self, uint32_t *a2);
uint32_t * g4r_186cd30(uint32_t *self);
uint32_t * g4r_186d540(uint32_t *a1, int32_t a2, int32_t a3, float **a4);
float *    g4r_186d6d0(uint32_t *self, uint32_t *a2);
int32_t    g4r_186e340(int32_t a1, uint32_t a2_lo, uint32_t a2_hi, int32_t a3, float *a4);
int32_t    g4r_186ec00(uint32_t *self, uint32_t *a2, uint32_t *a3);
int32_t    g4r_186ed60(int32_t *a1, int32_t a2, int32_t a3, int32_t a4);
int32_t    g4r_186ee90(int32_t a1, int32_t a2, uint8_t a3, int32_t a4);
int32_t    g4r_186ef50(int32_t a1, int32_t a2, int32_t a3, int32_t a4, uint32_t *a5, int32_t a6);
uint32_t   g4r_186f0e0(int32_t a1, uint32_t *a2);
int32_t    g4r_186f140(uint32_t *self, uint32_t *a2);
int32_t    g4r_186f190(int32_t a1, uint32_t *a2, uint32_t *a3);
uint32_t * g4r_186f220(uint32_t *self, uint32_t *a2);
int32_t    g4r_186f250(uint32_t *self);
int32_t    g4r_186f280(uint32_t *self, uint32_t *a2);
int32_t    g4r_186f320(int32_t a1, uint32_t *a2, uint8_t a3, int32_t a4, int32_t a5);
int32_t    g4r_186f8c0(int32_t a1, int32_t a2, int32_t **a3);
int32_t    g4r_186f980(int32_t a1, float a2, int32_t a3, int32_t a4, int32_t a5);

// Direct RDI_KFNMAP slot targets (exact decompiled symbols in havok_physics_hkpVehicle.cpp)
uint8_t *  g4_kfn_1864090(uint8_t *sretOut, int32_t self, int32_t vehicle, int32_t transOut)
    __asm__("_ZN29hkpVehicleDefaultTransmission15calcIsReversingEPbiii");
int32_t    g4_kfn_186f0c0(void *self, uint32_t filterInfo)
    __asm__("_ZN29hkpVehicleRayCastWheelCollide22setCollisionFilterInfoEPNS_4SelfEj");
} // extern "C"

namespace {
inline int32_t g4_ptr32(const void *p) { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_uptr32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
inline uint32_t g4_f32_to_u32(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }
inline int32_t g4_f32_to_i32(float f) { int32_t i = 0; std::memcpy(&i, &f, sizeof(i)); return i; }

void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
    const int32_t capAndFlags = arr->m_capacityAndFlags;
    arr->m_size = 0;
    if (capAndFlags >= 0) {
        const int32_t cap = capAndFlags & 0x3fffffff;
        void *const alloc = &hkContainerHeapAllocator::s_alloc;
        G4_VCALL<void>(alloc, 20, arr->m_data, cap * elemSize);
    }
    arr->m_data = nullptr;
    arr->m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
} // namespace

// NO_ZTV Base Helper: hkpVehicleSuspension (x86 0x1868156..0x186819a: elemSize=48)
void g4_hkpVehicleSuspension_destroyFields(G4HkArrayRaw *wheelParams) {
    hkHeapArrayDestroy(wheelParams, 48);
}

// ============================================================================
// 1..4. hkpVehicleManager & CastBatchingManager Hierarchy
// ============================================================================
// Out-of-line Havok vehicle base dtors (3A-12c Blocker #2: emit native _ZTVs)
hkpVehicleBrake::~hkpVehicleBrake() = default;
hkpVehicleDriverInputStatus::~hkpVehicleDriverInputStatus() = default;
hkpVehicleWheelCollide::~hkpVehicleWheelCollide() = default;

hkpVehicleManager::~hkpVehicleManager() {
    g4r_18659d0(reinterpret_cast<uint32_t *>(this));
}
int32_t hkpVehicleManager::vslot_05_addVehicle(void *a0) {
    return g4r_1865940(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleManager::vslot_06_removeVehicle(void *a0) {
    return g4r_1865b00(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleManager::vslot_07_stepVehicles(const void *a0) {
    return g4r_1866230(reinterpret_cast<uint32_t *>(this), g4_ptr32(a0));
}

hkpVehicleCastBatchingManager::~hkpVehicleCastBatchingManager() = default;
int32_t hkpVehicleCastBatchingManager::vslot_05_addVehicle(void *a0) {
    return g4r_186bd90(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleCastBatchingManager::vslot_06_removeVehicle(void *a0) {
    return g4r_186bdd0(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
void * hkpVehicleCastBatchingManager::vslot_08_stepVehiclesSynchronously(
    void *a0, const void *a1, void *a2, void *a3, int32_t a4, void *a5) {
    return g4r_186bb60(g4_ptr32(this), static_cast<uint32_t *>(a0), g4_ptr32(a1),
                       g4_ptr32(a2), static_cast<uint32_t *>(a3), a4, g4_ptr32(a5));
}
int32_t hkpVehicleCastBatchingManager::vslot_09_updateBeforeCollisionDetection(void *a0) {
    return g4r_186ba60(g4_ptr32(this), static_cast<uint32_t *>(a0));
}

hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager() = default;
int32_t hkpVehicleRayCastBatchingManager::vslot_10_getBufferSize(int32_t a0, void *a1) {
    return static_cast<int32_t>(g4r_1865270(g4_ptr32(this), a0, g4_ptr32(a1)));
}
int32_t hkpVehicleRayCastBatchingManager::vslot_11_buildAndAddCastJobs(
    const void *a0, int32_t a1, int32_t a2, void *a3, void *a4, void *a5, void *a6) {
    return g4r_18653c0(g4_ptr32(this), g4_ptr32(a0), a1, a2,
                       static_cast<uint32_t *>(a3), g4_ptr32(a4), g4_ptr32(a5), static_cast<uint32_t *>(a6));
}
int32_t hkpVehicleRayCastBatchingManager::vslot_12_stepVehiclesUsingCastResults(
    const void *a0, int32_t a1, void *a2, void *a3) {
    return g4r_18655e0(g4_ptr32(this), g4_ptr32(a0), a1, g4_ptr32(a2), static_cast<uint32_t *>(a3));
}

hkpVehicleLinearCastBatchingManager::~hkpVehicleLinearCastBatchingManager() = default;
int32_t hkpVehicleLinearCastBatchingManager::vslot_10_getBufferSize(int32_t a0, void *a1) {
    return g4r_1866f90(g4_ptr32(this), a0, static_cast<uint32_t *>(a1));
}
int32_t hkpVehicleLinearCastBatchingManager::vslot_11_buildAndAddCastJobs(
    const void *a0, int32_t a1, int32_t a2, void *a3, void *a4, void *a5, void *a6) {
    return g4r_1867060(g4_ptr32(this), g4_ptr32(a0), a1, a2,
                       static_cast<uint32_t *>(a3), g4_ptr32(a4), g4_ptr32(a5), static_cast<uint32_t *>(a6));
}
int32_t hkpVehicleLinearCastBatchingManager::vslot_12_stepVehiclesUsingCastResults(
    const void *a0, int32_t a1, void *a2, void *a3) {
    return g4r_18672a0(g4_ptr32(this), g4_ptr32(a0), a1, g4_ptr32(a2), static_cast<uint32_t *>(a3));
}

// ============================================================================
// 5..12. Data, FrictionDescription, Aerodynamics, Brake, DriverInput
// ============================================================================
hkpVehicleData::~hkpVehicleData() { g4r_1864d50(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleData::vslot_05_init(const void *a0, void *a1) {
    return g4r_1864e20(g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1));
}

hkpVehicleFrictionDescription::~hkpVehicleFrictionDescription() = default;

hkpVehicleAerodynamics::~hkpVehicleAerodynamics() = default;

hkpVehicleDefaultAerodynamics::~hkpVehicleDefaultAerodynamics() = default;
void hkpVehicleDefaultAerodynamics::vslot_05_calcAerodynamics(float a0, const void *a1, void *a2) {
    g4r_1868380(reinterpret_cast<float *>(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}
double hkpVehicleDefaultAerodynamics::vslot_06_calcAerodynamicDrag(float a0) const {
    return g4r_1868260(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleDefaultAerodynamics *>(this)), a0);
}
double hkpVehicleDefaultAerodynamics::vslot_07_calcAerodynamicLift(float a0) const {
    return g4r_18682b0(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleDefaultAerodynamics *>(this)), a0);
}

hkpVehicleDefaultBrake::~hkpVehicleDefaultBrake() { g4r_186fc00(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleDefaultBrake::vslot_05_calcBreakingInfo(float a0, const void *a1, const void *a2, void *a3) {
    return g4r_186f980(g4_ptr32(this), a0, g4_ptr32(a1), g4_ptr32(a2), g4_ptr32(a3));
}

hkpVehicleDriverInput::~hkpVehicleDriverInput() = default;

hkpVehicleDefaultAnalogDriverInput::~hkpVehicleDefaultAnalogDriverInput() = default;
int32_t hkpVehicleDefaultAnalogDriverInput::vslot_05_calcDriverInput(float a0, const void *a1, const void *a2, void *a3) {
    return g4r_1866640(g4_ptr32(this), g4_f32_to_u32(a0), g4_uptr32(a1), g4_ptr32(a2), g4_ptr32(a3));
}
double hkpVehicleDefaultAnalogDriverInput::vslot_06_calcAcceleratorInput(float a0, const void *a1, const void *a2, void *) const {
    return g4r_1866470(g4_ptr32(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}
double hkpVehicleDefaultAnalogDriverInput::vslot_07_calcBrakeInput(float a0, const void *a1, const void *a2, void *) const {
    return g4r_1866500(g4_ptr32(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}
G4HkVehicleSret1 hkpVehicleDefaultAnalogDriverInput::vslot_08_calcTryingToReverse(float a0, const void *a1, const void *a2, void *) {
    G4HkVehicleSret1 out;
    g4r_1866950(&out.m_raw, g4_ptr32(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
    return out;
}
double hkpVehicleDefaultAnalogDriverInput::vslot_09_calcSteeringInput(float a0, const void *a1, const void *a2, void *) const {
    return g4r_1866560(reinterpret_cast<float *>(const_cast<hkpVehicleDefaultAnalogDriverInput *>(this)),
                       g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}

hkpVehicleDriverInputAnalogStatus::~hkpVehicleDriverInputAnalogStatus() = default;
int32_t hkpVehicleDriverInputAnalogStatus::vslot_05_clone() const {
    return g4r_18667b0(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleDriverInputAnalogStatus *>(this)));
}

// ============================================================================
// 13..25. Engine, Simulation, Steering, Suspension, Transmission, Damper
// ============================================================================
hkpVehicleEngine::~hkpVehicleEngine() = default;
hkpVehicleDefaultEngine::~hkpVehicleDefaultEngine() = default;
float * hkpVehicleDefaultEngine::vslot_05_calcEngineInfo(float a0, const void *a1, const void *a2, const void *a3, void *a4) {
    return g4r_18686d0(reinterpret_cast<float *>(this), g4_f32_to_i32(a0), g4_ptr32(a1),
                       const_cast<float *>(static_cast<const float *>(a2)),
                       const_cast<float *>(static_cast<const float *>(a3)), static_cast<float *>(a4));
}

hkpVehicleSimulation::~hkpVehicleSimulation() = default;
int32_t hkpVehicleSimulation::vslot_07_addToWorld(void *) { return 0; }
void * hkpVehicleSimulation::vslot_08_removeFromWorld() { return nullptr; }

hkpVehicleDefaultSimulation::~hkpVehicleDefaultSimulation() { g4r_1860bb0(reinterpret_cast<uint32_t *>(this)); }
void * hkpVehicleDefaultSimulation::vslot_05_init(void *a0) {
    g4r_18607b0(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
    return nullptr;
}
void * hkpVehicleDefaultSimulation::vslot_06_clone(void *) { return g4r_1860d80(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleDefaultSimulation::vslot_09_simulateVehicle(void *a0, const void *a1, const void *a2, void *a3) {
    return g4r_18636a0(g4_ptr32(this), static_cast<uint32_t *>(a0),
                       const_cast<float *>(static_cast<const float *>(a1)), g4_ptr32(a2), static_cast<uint32_t *>(a3));
}

hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation() { g4r_186cdb0(reinterpret_cast<uint32_t *>(this)); }
void * hkpVehiclePerWheelSimulation::vslot_05_init(void *a0) { return g4r_186c3f0(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0)); }
void * hkpVehiclePerWheelSimulation::vslot_06_clone(void *a0) { return g4r_186c820(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0)); }
int32_t hkpVehiclePerWheelSimulation::vslot_07_addToWorld(void *a0) { return g4r_186c3c0(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0)); }
void * hkpVehiclePerWheelSimulation::vslot_08_removeFromWorld() { return g4r_186cd30(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehiclePerWheelSimulation::vslot_09_simulateVehicle(void *a0, const void *a1, const void *a2, void *) {
    return g4_ptr32(g4r_186d540(reinterpret_cast<uint32_t *>(this), g4_ptr32(a0), g4_ptr32(a1),
                                const_cast<float **>(static_cast<float *const *>(a2))));
}
float * hkpVehiclePerWheelSimulation::vslot_10_postSimulationCallback(void *a0) {
    return g4r_186d6d0(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}

hkpVehicleSteering::~hkpVehicleSteering() = default;
hkpVehicleDefaultSteering::~hkpVehicleDefaultSteering() { g4r_185cfb0(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleDefaultSteering::vslot_05_calcSteering(float a0, const void *a1, const void *a2, void *a3) {
    return g4r_185cd00(reinterpret_cast<uint32_t *>(this), g4_f32_to_u32(a0), g4_uptr32(a1), g4_ptr32(a2), static_cast<uint32_t *>(a3));
}
int32_t hkpVehicleDefaultSteering::vslot_06_calcMainSteeringAngle(float a0, const void *a1, const void *a2, void *a3) {
    return g4r_185cd80(g4_ptr32(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2), static_cast<float *>(a3));
}

hkpVehicleSteeringAckerman::~hkpVehicleSteeringAckerman() { g4r_186ded0(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleSteeringAckerman::vslot_05_calcSteering(float a0, const void *a1, const void *a2, void *a3) {
    return g4r_186e340(g4_ptr32(this), g4_f32_to_u32(a0), g4_uptr32(a1), g4_ptr32(a2), static_cast<float *>(a3));
}

// MUST_SPLIT derived-only (x86 0x18680f0..0x1868154): frees m_wheelSpringParams (elemSize=12);
// base ~hkpVehicleSuspension() chains automatically ONCE to free m_wheelParams (elemSize=48).
hkpVehicleDefaultSuspension::~hkpVehicleDefaultSuspension() {
    hkHeapArrayDestroy(&m_wheelSpringParams, 12);
}
int32_t hkpVehicleDefaultSuspension::vslot_05_calcSuspension(float a0, const void *a1, const void *a2, float *a3) {
    return g4r_1867f20(g4_ptr32(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_uptr32(a2), g4_ptr32(a3));
}

hkpVehicleTransmission::~hkpVehicleTransmission() = default;
hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission() { g4r_18641c0(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleDefaultTransmission::vslot_05_calcTransmission(float a0, const void *a1, void *a2) {
    return g4r_1863e90(reinterpret_cast<uint32_t *>(this), g4_f32_to_u32(a0), g4_uptr32(a1), g4_ptr32(a2));
}
double hkpVehicleDefaultTransmission::vslot_06_calcMainTransmittedTorque(const void *a0, void *a1) const {
    return g4r_1864030(g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1));
}
double hkpVehicleDefaultTransmission::vslot_07_calcTransmissionRPM(const void *a0, void *a1) const {
    return g4r_1863f60(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleDefaultTransmission *>(this)), g4_ptr32(a0), g4_ptr32(a1));
}
G4HkVehicleSret1 hkpVehicleDefaultTransmission::vslot_08_calcIsReversing(const void *a0, void *a1) const {
    G4HkVehicleSret1 out;
    g4_kfn_1864090(&out.m_raw, g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1));
    return out;
}
int32_t hkpVehicleDefaultTransmission::vslot_09_updateCurrentGear(float a0, const void *a1, void *a2) {
    return g4r_18640c0(g4_ptr32(this), a0, g4_ptr32(a1), g4_ptr32(a2));
}
double hkpVehicleDefaultTransmission::vslot_10_getCurrentRatio(const void *a0, void *a1) const {
    return g4r_1863e30(g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1));
}

hkpVehicleVelocityDamper::~hkpVehicleVelocityDamper() = default;
hkpVehicleDefaultVelocityDamper::~hkpVehicleDefaultVelocityDamper() = default;
int32_t hkpVehicleDefaultVelocityDamper::vslot_05_applyVelocityDamping(float a0, void *a1) {
    return g4r_1868d00(reinterpret_cast<uint32_t *>(this), a0, static_cast<uint32_t *>(a1));
}

// ============================================================================
// 26..27. hkpVehicleRayCastWheelCollide & hkpVehicleLinearCastWheelCollide
// ============================================================================
hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide() { g4r_186f760(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleRayCastWheelCollide::vslot_05_init(const void *a0) {
    return g4r_186f280(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_06_collideWheels(float a0, const void *a1, void *a2) {
    return g4r_186ed60(reinterpret_cast<int32_t *>(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_07_getPhantoms(void *a0) {
    return static_cast<int32_t>(g4r_186f0e0(g4_ptr32(this), static_cast<uint32_t *>(a0)));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_08_updateBeforeCollisionDetection(const void *a0) {
    return g4r_186f140(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_09_clone(const void *a0, const void *a1) const {
    return g4r_186f8c0(g4_ptr32(this), g4_ptr32(a0), const_cast<int32_t **>(static_cast<int32_t *const *>(a1)));
}
void * hkpVehicleRayCastWheelCollide::vslot_10_addToWorld(void *a0) {
    return g4r_186f220(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_11_removeFromWorld() {
    return g4r_186f250(reinterpret_cast<uint32_t *>(this));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_12_setCollisionFilterInfo(uint32_t a0) {
    return g4_kfn_186f0c0(this, a0);
}
int32_t hkpVehicleRayCastWheelCollide::vslot_14_buildRayCastCommands(const void *a0, const void *a1, int32_t a2, void *a3, void *a4) const {
    return g4r_186ef50(g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1), a2, static_cast<uint32_t *>(a3), g4_ptr32(a4));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_15_calcWheelsAABB(const void *a0, void *a1) const {
    return g4r_186ec00(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleRayCastWheelCollide *>(this)),
                       const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)), static_cast<uint32_t *>(a1));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_16_castSingleWheel(const void *a0, void *a1) const {
    return g4r_186f190(g4_ptr32(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)), static_cast<uint32_t *>(a1));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_17_getCollisionOutputFromCastResult(const void *a0, uint8_t a1, const void *a2, void *a3) const {
    return g4r_186f320(g4_ptr32(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)), a1, g4_ptr32(a2), g4_ptr32(a3));
}
int32_t hkpVehicleRayCastWheelCollide::vslot_18_getCollisionOutputWithoutHit(const void *a0, uint8_t a1, void *a2) const {
    return g4r_186ee90(g4_ptr32(this), g4_ptr32(a0), a1, g4_ptr32(a2));
}

hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide() { g4r_186aa90(reinterpret_cast<uint32_t *>(this)); }
int32_t hkpVehicleLinearCastWheelCollide::vslot_05_init(const void *a0) {
    return static_cast<int32_t>(g4r_186b660(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0))));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_06_collideWheels(float a0, const void *a1, void *a2) {
    return g4r_1869f00(reinterpret_cast<int32_t *>(this), g4_f32_to_i32(a0), g4_ptr32(a1), g4_ptr32(a2));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_07_getPhantoms(void *a0) {
    return g4r_186a5d0(g4_ptr32(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_08_updateBeforeCollisionDetection(const void *a0) {
    return g4r_186b5c0(reinterpret_cast<uint32_t *>(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_09_clone(const void *a0, const void *a1) const {
    return g4r_186acc0(g4_ptr32(this), g4_ptr32(a0), const_cast<uint32_t *>(static_cast<const uint32_t *>(a1)));
}
void * hkpVehicleLinearCastWheelCollide::vslot_10_addToWorld(void *a0) {
    return g4r_186a670(reinterpret_cast<uint32_t *>(this), static_cast<uint32_t *>(a0));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_11_removeFromWorld() {
    return g4r_186a6c0(reinterpret_cast<uint32_t *>(this));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_12_setCollisionFilterInfo(uint32_t a0) {
    return g4r_186a1a0(reinterpret_cast<uint32_t *>(this), a0);
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_13_wheelCollideCallback(const void *a0, uint8_t a1, void *a2) {
    return g4r_186b8f0(g4_ptr32(this), g4_ptr32(a0), static_cast<int32_t>(a1), static_cast<uint32_t *>(a2));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_14_getTotalNumCommands() const {
    return g4r_1869ff0(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleLinearCastWheelCollide *>(this)));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_15_getNumCommands(uint8_t a0) const {
    return g4r_186a040(reinterpret_cast<uint32_t *>(const_cast<hkpVehicleLinearCastWheelCollide *>(this)), static_cast<int32_t>(a0));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_16_buildLinearCastCommands(const void *a0, const void *a1, void *a2, void *a3, void *a4) const {
    return g4r_186a1e0(g4_ptr32(this), g4_ptr32(a0), g4_ptr32(a1), g4_ptr32(a2), static_cast<char *>(a3), g4_ptr32(a4));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_17_determineNearestHit(uint8_t a0, const void *a1) const {
    return g4r_186a070(g4_ptr32(this), a0, g4_ptr32(a1));
}
G4HkVehicleSret1 hkpVehicleLinearCastWheelCollide::vslot_18_castSingleWheel(const void *a0, uint8_t a1, void *a2) const {
    G4HkVehicleSret1 out;
    g4r_186a3d0(reinterpret_cast<char *>(&out.m_raw), g4_ptr32(this), g4_ptr32(a0), a1, static_cast<uint32_t *>(a2));
    return out;
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_19_getCollisionOutputFromCastResult(const void *a0, uint8_t a1, const void *a2, void *a3) const {
    return g4r_186a710(g4_ptr32(this), const_cast<uint32_t *>(static_cast<const uint32_t *>(a0)),
                       a1, const_cast<float *>(static_cast<const float *>(a2)), g4_ptr32(a3));
}
int32_t hkpVehicleLinearCastWheelCollide::vslot_20_getCollisionOutputWithoutHit(const void *a0, uint8_t a1, void *a2) const {
    return g4r_186a0e0(g4_ptr32(this), g4_ptr32(a0), a1, g4_ptr32(a2));
}

// ============================================================================
// Compile-time Layout Verification: 31/31 classes (27 _ZTV + 4 NO_ZTV bases)
// Exact sizeof, alignof, dsize (TailProbe<T, N>), and hkClass field offsets
// ============================================================================
namespace {
template <typename T, size_t N>
struct TailProbe : public T {
    uint8_t m_probe[N];
};

template <typename T, size_t ExpectedSize, size_t ExpectedDsize, size_t ExpectedAlign, bool HasTailPad = (ExpectedSize > ExpectedDsize)>
struct LayoutCheck;

template <typename T, size_t ExpectedSize, size_t ExpectedDsize, size_t ExpectedAlign>
struct LayoutCheck<T, ExpectedSize, ExpectedDsize, ExpectedAlign, false> {
    static_assert(sizeof(T) == ExpectedSize, "sizeof mismatch");
    static_assert(alignof(T) == ExpectedAlign, "alignof mismatch");
    static_assert(sizeof(TailProbe<T, 1>) == ExpectedSize + ExpectedAlign, "dsize mismatch (expected no tail pad)");
    static constexpr bool ok = true;
};

template <typename T, size_t ExpectedSize, size_t ExpectedDsize, size_t ExpectedAlign>
struct LayoutCheck<T, ExpectedSize, ExpectedDsize, ExpectedAlign, true> {
    static constexpr size_t kTail = ExpectedSize - ExpectedDsize;
    static_assert(sizeof(T) == ExpectedSize, "sizeof mismatch");
    static_assert(alignof(T) == ExpectedAlign, "alignof mismatch");
    static_assert(sizeof(TailProbe<T, kTail>) == ExpectedSize, "dsize upper bound mismatch");
    static_assert(sizeof(TailProbe<T, kTail + 1>) == ExpectedSize + ExpectedAlign, "dsize lower bound mismatch");
    static constexpr bool ok = true;
};

// 4 NO_ZTV abstract vehicle bases
static_assert(LayoutCheck<hkpVehicleBrake,                      8,   8,  4>::ok, "hkpVehicleBrake");
static_assert(LayoutCheck<hkpVehicleDriverInputStatus,          8,   8,  4>::ok, "hkpVehicleDriverInputStatus");
static_assert(LayoutCheck<hkpVehicleSuspension,                20,  20,  4>::ok, "hkpVehicleSuspension");
static_assert(LayoutCheck<hkpVehicleWheelCollide,              12,  10,  4>::ok, "hkpVehicleWheelCollide");

// 27 _ZTV classes
static_assert(LayoutCheck<hkpVehicleManager,                   20,  20,  4>::ok, "hkpVehicleManager");
static_assert(LayoutCheck<hkpVehicleCastBatchingManager,       24,  22,  4>::ok, "hkpVehicleCastBatchingManager");
static_assert(LayoutCheck<hkpVehicleRayCastBatchingManager,    24,  22,  4>::ok, "hkpVehicleRayCastBatchingManager");
static_assert(LayoutCheck<hkpVehicleLinearCastBatchingManager, 24,  22,  4>::ok, "hkpVehicleLinearCastBatchingManager");
static_assert(LayoutCheck<hkpVehicleData,                     208, 193, 16>::ok, "hkpVehicleData");
static_assert(LayoutCheck<hkpVehicleFrictionDescription,      216, 216,  4>::ok, "hkpVehicleFrictionDescription");
static_assert(LayoutCheck<hkpVehicleAerodynamics,               8,   8,  4>::ok, "hkpVehicleAerodynamics");
static_assert(LayoutCheck<hkpVehicleDefaultAerodynamics,       48,  48, 16>::ok, "hkpVehicleDefaultAerodynamics");
static_assert(LayoutCheck<hkpVehicleDefaultBrake,              24,  24,  4>::ok, "hkpVehicleDefaultBrake");
static_assert(LayoutCheck<hkpVehicleDriverInput,                8,   8,  4>::ok, "hkpVehicleDriverInput");
static_assert(LayoutCheck<hkpVehicleDefaultAnalogDriverInput,  24,  21,  4>::ok, "hkpVehicleDefaultAnalogDriverInput");
static_assert(LayoutCheck<hkpVehicleDriverInputAnalogStatus,   20,  18,  4>::ok, "hkpVehicleDriverInputAnalogStatus");
static_assert(LayoutCheck<hkpVehicleEngine,                     8,   8,  4>::ok, "hkpVehicleEngine");
static_assert(LayoutCheck<hkpVehicleDefaultEngine,             48,  48,  4>::ok, "hkpVehicleDefaultEngine");
static_assert(LayoutCheck<hkpVehicleSimulation,                 8,   8,  4>::ok, "hkpVehicleSimulation");
static_assert(LayoutCheck<hkpVehicleDefaultSimulation,         84,  84,  4>::ok, "hkpVehicleDefaultSimulation");
static_assert(LayoutCheck<hkpVehiclePerWheelSimulation,        52,  52,  4>::ok, "hkpVehiclePerWheelSimulation");
static_assert(LayoutCheck<hkpVehicleSteering,                   8,   8,  4>::ok, "hkpVehicleSteering");
static_assert(LayoutCheck<hkpVehicleDefaultSteering,           28,  28,  4>::ok, "hkpVehicleDefaultSteering");
static_assert(LayoutCheck<hkpVehicleSteeringAckerman,          36,  36,  4>::ok, "hkpVehicleSteeringAckerman");
static_assert(LayoutCheck<hkpVehicleDefaultSuspension,         32,  32,  4>::ok, "hkpVehicleDefaultSuspension");
static_assert(LayoutCheck<hkpVehicleTransmission,               8,   8,  4>::ok, "hkpVehicleTransmission");
static_assert(LayoutCheck<hkpVehicleDefaultTransmission,       52,  52,  4>::ok, "hkpVehicleDefaultTransmission");
static_assert(LayoutCheck<hkpVehicleVelocityDamper,             8,   8,  4>::ok, "hkpVehicleVelocityDamper");
static_assert(LayoutCheck<hkpVehicleDefaultVelocityDamper,     20,  20,  4>::ok, "hkpVehicleDefaultVelocityDamper");
static_assert(LayoutCheck<hkpVehicleRayCastWheelCollide,       36,  36,  4>::ok, "hkpVehicleRayCastWheelCollide");
static_assert(LayoutCheck<hkpVehicleLinearCastWheelCollide,    56,  53,  4>::ok, "hkpVehicleLinearCastWheelCollide");

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(offsetof(hkpVehicleSuspension, m_wheelParams) == 8, "hkpVehicleSuspension::m_wheelParams");
static_assert(offsetof(hkpVehicleDefaultSuspension, m_wheelSpringParams) == 20, "hkpVehicleDefaultSuspension::m_wheelSpringParams");
static_assert(offsetof(hkpVehicleWheelCollide, m_alreadyUsed) == 8 && offsetof(hkpVehicleWheelCollide, m_type) == 9, "hkpVehicleWheelCollide");
static_assert(offsetof(hkpVehicleManager, m_registeredVehicles) == 8, "hkpVehicleManager::m_registeredVehicles");
static_assert(offsetof(hkpVehicleCastBatchingManager, m_totalNumWheels) == 20, "hkpVehicleCastBatchingManager::m_totalNumWheels");
static_assert(offsetof(hkpVehicleData, m_gravity) == 16 && offsetof(hkpVehicleData, m_numWheels) == 32 &&
              offsetof(hkpVehicleData, m_chassisOrientation) == 48 && offsetof(hkpVehicleData, m_torqueRollFactor) == 96 &&
              offsetof(hkpVehicleData, m_wheelParams) == 140 && offsetof(hkpVehicleData, m_numWheelsPerAxle) == 152 &&
              offsetof(hkpVehicleData, m_chassisFrictionInertiaInvDiag) == 176 && offsetof(hkpVehicleData, m_alreadyInitialised) == 192,
              "hkpVehicleData offsets");
static_assert(offsetof(hkpVehicleDefaultAerodynamics, m_airDensity) == 8 && offsetof(hkpVehicleDefaultAerodynamics, m_extraGravityws) == 32,
              "hkpVehicleDefaultAerodynamics offsets");
static_assert(offsetof(hkpVehicleDefaultAnalogDriverInput, m_autoReverse) == 20, "hkpVehicleDefaultAnalogDriverInput::m_autoReverse");
static_assert(offsetof(hkpVehicleDriverInputAnalogStatus, m_reverseButtonPressed) == 17, "hkpVehicleDriverInputAnalogStatus");
static_assert(offsetof(hkpVehicleDefaultSimulation, m_frictionStatus) == 8 && offsetof(hkpVehicleDefaultSimulation, m_frictionDescription) == 80,
              "hkpVehicleDefaultSimulation offsets");
static_assert(offsetof(hkpVehiclePerWheelSimulation, m_instance) == 12 && offsetof(hkpVehiclePerWheelSimulation, m_world) == 16 &&
              offsetof(hkpVehiclePerWheelSimulation, m_wheelData) == 40, "hkpVehiclePerWheelSimulation offsets");
static_assert(offsetof(hkpVehicleDefaultTransmission, m_gearsRatio) == 28 && offsetof(hkpVehicleDefaultTransmission, m_wheelsTorqueRatio) == 40,
              "hkpVehicleDefaultTransmission offsets");
static_assert(offsetof(hkpVehicleRayCastWheelCollide, m_wheelCollisionFilterInfo) == 12 &&
              offsetof(hkpVehicleRayCastWheelCollide, m_phantom) == 16 &&
              offsetof(hkpVehicleRayCastWheelCollide, m_rejectRayChassisListener) == 20, "hkpVehicleRayCastWheelCollide offsets");
static_assert(offsetof(hkpVehicleLinearCastWheelCollide, m_wheelCollisionFilterInfo) == 12 &&
              offsetof(hkpVehicleLinearCastWheelCollide, m_wheelStates) == 16 &&
              offsetof(hkpVehicleLinearCastWheelCollide, m_rejectChassisListener) == 28 &&
              offsetof(hkpVehicleLinearCastWheelCollide, m_collectStartPointHits) == 52, "hkpVehicleLinearCastWheelCollide offsets");
#pragma clang diagnostic pop
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2054F48, _ZTV22hkpVehicleWheelCollide, 8); // [ZTV_PRIMARY] 0x2054f48
G4_BIND_VTABLE(off_209DD00, _ZTV29hkpVehicleFrictionDescription, 8); // [ZTV_PRIMARY] 0x209dd00
G4_BIND_VTABLE(off_20A4468, _ZTV25hkpVehicleDefaultSteering, 8); // [ZTV_PRIMARY] 0x20a4468
G4_BIND_VTABLE(off_20A4748, _ZTV27hkpVehicleDefaultSimulation, 8); // [ZTV_PRIMARY] 0x20a4748
G4_BIND_VTABLE(off_20A47C8, _ZTV29hkpVehicleDefaultTransmission, 8); // [ZTV_PRIMARY] 0x20a47c8
G4_BIND_VTABLE(off_20A4A08, _ZTV14hkpVehicleData, 8); // [ZTV_PRIMARY] 0x20a4a08
G4_BIND_VTABLE(off_20A4A48, _ZTV32hkpVehicleRayCastBatchingManager, 8); // [ZTV_PRIMARY] 0x20a4a48
G4_BIND_VTABLE(off_20A4AA8, _ZTV17hkpVehicleManager, 8); // [ZTV_PRIMARY] 0x20a4aa8
G4_BIND_VTABLE(off_20A4B28, _ZTV33hkpVehicleDriverInputAnalogStatus, 8); // [ZTV_PRIMARY] 0x20a4b28
G4_BIND_VTABLE(off_20A4B48, _ZTV34hkpVehicleDefaultAnalogDriverInput, 8); // [ZTV_PRIMARY] 0x20a4b48
G4_BIND_VTABLE(off_20A4B88, _ZTV35hkpVehicleLinearCastBatchingManager, 8); // [ZTV_PRIMARY] 0x20a4b88
G4_BIND_VTABLE(off_20A4D88, _ZTV27hkpVehicleDefaultSuspension, 8); // [ZTV_PRIMARY] 0x20a4d88
G4_BIND_VTABLE(off_20A4DC8, _ZTV29hkpVehicleDefaultAerodynamics, 8); // [ZTV_PRIMARY] 0x20a4dc8
G4_BIND_VTABLE(off_20A4E08, _ZTV23hkpVehicleDefaultEngine, 8); // [ZTV_PRIMARY] 0x20a4e08
G4_BIND_VTABLE(off_20A4EA8, _ZTV31hkpVehicleDefaultVelocityDamper, 8); // [ZTV_PRIMARY] 0x20a4ea8
G4_BIND_VTABLE(off_20A5428, _ZTV32hkpVehicleLinearCastWheelCollide, 8); // [ZTV_PRIMARY] 0x20a5428
G4_BIND_VTABLE(off_20A54A8, _ZTV29hkpVehicleCastBatchingManager, 8); // [ZTV_PRIMARY] 0x20a54a8
G4_BIND_VTABLE(off_20A5528, _ZTV28hkpVehiclePerWheelSimulation, 8); // [ZTV_PRIMARY] 0x20a5528
G4_BIND_VTABLE(off_20A555C, _ZTV28hkpVehiclePerWheelSimulation, 60); // [ZTV_MI_1] 0x20a555c
G4_BIND_VTABLE(off_20A55A8, _ZTV26hkpVehicleSteeringAckerman, 8); // [ZTV_PRIMARY] 0x20a55a8
G4_BIND_VTABLE(off_20A5628, _ZTV29hkpVehicleRayCastWheelCollide, 8); // [ZTV_PRIMARY] 0x20a5628
G4_BIND_VTABLE(off_20A5688, _ZTV22hkpVehicleDefaultBrake, 8); // [ZTV_PRIMARY] 0x20a5688
// Bound 22 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
