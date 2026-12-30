#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_rec_171b9e0(uint32_t, uint32_t, uint32_t) __asm__("g4r_171b9e0");
int32_t g4_rec_1730170(uint32_t, uint32_t) __asm__("g4r_1730170");
int32_t g4_rec_17311a0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17311a0");
int32_t g4_rec_17311f0(uint32_t, uint32_t, uint32_t) __asm__("g4r_17311f0");
void g4_rec_1731250(uint32_t) __asm__("g4r_1731250");
void g4_rec_1748090(uint32_t) __asm__("g4r_1748090");
int32_t g4_rec_1763bc0(uint32_t, uint32_t) __asm__("g4r_1763bc0");
void g4_rec_17644d0(uint32_t) __asm__("g4r_17644d0");
void g4_kfn_1713820(uint32_t) __asm__("_ZN17hkpConstraintData31isBuildJacobianCallbackRequiredEPNS_4SelfE");
int32_t g4_kfn_171b8d0(uint32_t, uint32_t) __asm__("_ZN17hkpConstraintData16getSolverResultsEii");
int32_t g4_kfn_171b8e0(void) __asm__("_ZN17hkpConstraintData23setMaximumLinearImpulseEv");
int32_t g4_kfn_171b8f0(void) __asm__("_ZN17hkpConstraintData24setMaximumAngularImpulseEv");
int32_t g4_kfn_171b900(void) __asm__("_ZN17hkpConstraintData16setBreachImpulseEv");
double g4_kfn_171b910(void) __asm__("_ZN17hkpConstraintData23getMaximumLinearImpulseEv");
double g4_kfn_171b930(void) __asm__("_ZN17hkpConstraintData24getMaximumAngularImpulseEv");
double g4_kfn_171b950(void) __asm__("_ZN17hkpConstraintData16getBreachImpulseEv");
int32_t g4_kfn_171b970(void) __asm__("_ZN17hkpConstraintData20getNotifiedBodyIndexEv");
int32_t g4_kfn_171b980(void) __asm__("_ZN17hkpConstraintData15setBodyToNotifyEv");
int32_t g4_kfn_171b990(void) __asm__("_ZN17hkpConstraintData16setSolvingMethodEv");
void g4_kfn_171b9a0(uint32_t, uint32_t) __asm__("_ZN17hkpConstraintData29setInertiaStabilizationFactorEPNS_4SelfEf");
void g4_kfn_171b9b0(uint32_t, uint32_t) __asm__("_ZN17hkpConstraintData29getInertiaStabilizationFactorEPNS_4SelfEPf");
int32_t g4_kfn_171b9c0(void) __asm__("_ZN17hkpConstraintData13buildJacobianEv");
int32_t g4_kfn_171b9d0(void) __asm__("_ZN17hkpConstraintData21buildJacobianCallbackEv");
int32_t g4_kfn_172f6e0(void) __asm__("_ZN20hkpBreakableMaterial24getSubShapeMaterialIndexEv");
int32_t g4_kfn_172f6f0(void) __asm__("_ZN20hkpBreakableMaterial19getShapeKeyMaterialEv");
int32_t g4_kfn_172f700(uint32_t, uint32_t) __asm__("_ZN20hkpBreakableMaterial27convertShapeKeyToSubShapeIdEPNS_4SelfEj");
int32_t g4_kfn_172f710(void) __asm__("_ZN20hkpBreakableMaterial29convertShapeKeysToSubShapeIdsEv");
int32_t g4_kfn_172f720(void) __asm__("_ZN20hkpBreakableMaterial16disableSubShapesEv");
int32_t g4_kfn_172f730(void) __asm__("_ZN20hkpBreakableMaterial24getShapeKeysForSubShapesEv");
int32_t g4_kfn_172f740(void) __asm__("_ZN20hkpBreakableMaterial26getSubShapeMaterialIndicesEv");
int32_t g4_kfn_172f750(void) __asm__("_ZN25hkpBreakableMultiMaterial12getClassTypeEv");
int32_t g4_kfn_172f770(uint32_t) __asm__("_ZN25hkpBreakableMultiMaterial18getNumSubMaterialsEPNS_4SelfE");
int32_t g4_kfn_1730b50(void) __asm__("_ZN21hkpConstraintListener23constraintAddedCallbackEv");
int32_t g4_kfn_1730b60(void) __asm__("_ZN21hkpConstraintListener25constraintRemovedCallbackEv");
int32_t g4_kfn_1730b70(void) __asm__("_ZN21hkpConstraintListener25constraintDeletedCallbackEv");
int32_t g4_kfn_1730b80(void) __asm__("_ZN21hkpConstraintListener26constraintViolatedCallbackEv");
int32_t g4_kfn_1730b90(void) __asm__("_ZN21hkpConstraintListener26constraintBreakingCallbackEv");
int32_t g4_kfn_1730ba0(void) __asm__("_ZN21hkpConstraintListener26constraintRepairedCallbackEv");
int32_t g4_kfn_1731180(void) __asm__("_ZN20hkpBreakableMaterial20createInverseMappingEv");
int32_t g4_kfn_1731190(void) __asm__("_ZN20hkpBreakableMaterial18getNumSubMaterialsEv");
int32_t g4_kfn_1731240(uint32_t) __asm__("_ZN20hkpBreakableMaterial17setDefaultMappingEPNS_4SelfE");
int32_t g4_kfn_1748070(void) __asm__("_ZN14hkpWorldObject8setShapeEv");
int32_t g4_kfn_1748080(void) __asm__("_ZN14hkpWorldObject11updateShapeEv");
void g4_kfn_1763b10(uint32_t) __asm__("_ZN16hkpPhysicsSystem11hasContactsEPNS_4SelfE");
int32_t g4_kfn_6b0f90(void) __asm__("_Z10sub_6B0F90v");
int32_t g4_kfn_6b18f0(void) __asm__("_Z10sub_6B18F0v");
}

namespace {
__attribute__((unused)) inline uint32_t g4_u32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
__attribute__((unused)) inline uint32_t g4_u32(uint32_t v) { return v; }
__attribute__((unused)) inline uint32_t g4_u32(int32_t v) { return static_cast<uint32_t>(v); }
__attribute__((unused)) inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }

__attribute__((unused)) void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}

__attribute__((unused)) void hkHeapArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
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

__attribute__((unused)) void hkRefReleaseNoNull(void *rawObj) {
    uint8_t *const obj = static_cast<uint8_t *>(rawObj);
    if (obj == nullptr) return;
    const uint16_t memSizeAndFlags = *reinterpret_cast<const uint16_t *>(obj + 6);
    if (memSizeAndFlags == 0) return;
    uint32_t *const refWord = reinterpret_cast<uint32_t *>(obj + 4);
    uint32_t oldVal = __atomic_load_n(refWord, __ATOMIC_RELAXED);
    uint32_t newVal = 0;
    do {
        const uint32_t newRef = (oldVal - 1u) & 0xffffu;
        newVal = (oldVal & 0xffff0000u) | newRef;
    } while (!__atomic_compare_exchange_n(refWord, &oldVal, newVal, false, __ATOMIC_ACQ_REL, __ATOMIC_RELAXED));
    if ((newVal & 0xffffu) == 0u) {
        G4_VCALL<void>(obj, 16);
    }
}

__attribute__((unused)) void hkRefPtrRelease(void **slot) {
    void *const obj = *slot;
    *slot = nullptr;
    hkRefReleaseNoNull(obj);
}
} // namespace

void hkpBroadPhaseCastCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkpCdBodyPairCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkpCdPointCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }

// Out-of-line Havok physics base dtors (3A-12b Blocker #2: emit native _ZTVs)
hkpBroadPhaseCastCollector::~hkpBroadPhaseCastCollector() = default;
hkpCdBodyPairCollector::~hkpCdBodyPairCollector() = default;
hkpCdPointCollector::~hkpCdPointCollector() = default;
hkpRayHitCollector::~hkpRayHitCollector() = default;
hkpCollidableCollidableFilter::~hkpCollidableCollidableFilter() = default;
hkpShapeCollectionFilter::~hkpShapeCollectionFilter() = default;
hkpRayShapeCollectionFilter::~hkpRayShapeCollectionFilter() = default;
hkpRayCollidableFilter::~hkpRayCollidableFilter() = default;

// --- hkpAabbCastCollector (_ZTV20hkpAabbCastCollector @ 0x209b8f8) ---
void hkpAabbCastCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpAabbCastCollector::~hkpAabbCastCollector() = default;

// --- hkpBreakableMaterial (_ZTV20hkpBreakableMaterial @ 0x209ede0) ---
hkpBreakableMaterial::~hkpBreakableMaterial() { g4_rec_1731250(g4_u32(this)); }
int32_t hkpBreakableMaterial::vslot_05_createInverseMapping(const void *) { return g4_kfn_1731180(); } // [5] 0x1731180
int32_t hkpBreakableMaterial::vslot_07_setDefaultMapping() { return g4_kfn_1731240(g4_u32(this)); } // [7] 0x1731240
int32_t hkpBreakableMaterial::vslot_08_getSubShapeMaterialIndex(const void *, uint32_t) const { return g4_kfn_172f6e0(); } // [8] 0x172f6e0
int32_t hkpBreakableMaterial::vslot_09_getShapeKeyMaterial(const void *, uint32_t) const { return g4_kfn_172f6f0(); } // [9] 0x172f6f0
int32_t hkpBreakableMaterial::vslot_10_convertShapeKeyToSubShapeId(uint32_t a0) const { return g4_kfn_172f700(g4_u32(this), g4_u32(a0)); } // [10] 0x172f700
int32_t hkpBreakableMaterial::vslot_11_convertShapeKeysToSubShapeIds(void *) const { return g4_kfn_172f710(); } // [11] 0x172f710
int32_t hkpBreakableMaterial::vslot_12_disableSubShapes(void *, const void *, int32_t) { return g4_kfn_172f720(); } // [12] 0x172f720
int32_t hkpBreakableMaterial::vslot_13_getNumSubMaterials() const { return g4_kfn_1731190(); } // [13] 0x1731190
int32_t hkpBreakableMaterial::vslot_14_getShapeKeysForSubShapes(const void *, const void *, int32_t, void *) const { return g4_kfn_172f730(); } // [14] 0x172f730
int32_t hkpBreakableMaterial::vslot_15_getSubShapeMaterialIndices(const void *, const void *, void *) const { return g4_kfn_172f740(); } // [15] 0x172f740

// --- hkpBreakableMaterial::ShapeKeyCollector (_ZTVN20hkpBreakableMaterial17ShapeKeyCollectorE @ 0x209eda8) ---
void hkpBreakableMaterial::ShapeKeyCollector::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpBreakableMaterial::ShapeKeyCollector::~ShapeKeyCollector() = default;
int32_t hkpBreakableMaterial::ShapeKeyCollector::vslot_03_addShapeKeyBatch(const void *a0, int32_t a1) { return g4_rec_17311a0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [3] 0x17311a0
int32_t hkpBreakableMaterial::ShapeKeyCollector::vslot_04_addContiguousShapeKeyRange(uint32_t a0, int32_t a1) { return g4_rec_17311f0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [4] 0x17311f0

// --- hkpBreakableMultiMaterial (_ZTV25hkpBreakableMultiMaterial @ 0x209eba0) ---
hkpBreakableMultiMaterial::~hkpBreakableMultiMaterial() { // MUST_SPLIT derived-only cleanup
    hkRefPtrRelease(&m_inverseMapping);
    void **items = static_cast<void **>(m_subMaterials.m_data);
    for (int32_t i = m_subMaterials.m_size - 1; i >= 0; --i) {
        hkRefPtrRelease(&items[i]);
    }
    hkHeapArrayDestroy(&m_subMaterials, 4);
}
int32_t hkpBreakableMultiMaterial::vslot_03_getClassType() const { return g4_kfn_172f750(); } // [3] 0x172f750
int32_t hkpBreakableMultiMaterial::vslot_05_createInverseMapping(const void *a0) { return g4_rec_1730170(g4_u32(this), g4_u32(a0)); } // [5] 0x1730170
int32_t hkpBreakableMultiMaterial::vslot_13_getNumSubMaterials() const { return g4_kfn_172f770(g4_u32(this)); } // [13] 0x172f770

// --- hkpConstraintData (_ZTV17hkpConstraintData @ 0x209d2a0) ---
hkpConstraintData::~hkpConstraintData() = default;
int32_t hkpConstraintData::vslot_08_setMaximumLinearImpulse(float) { return g4_kfn_171b8e0(); } // [8] 0x171b8e0
int32_t hkpConstraintData::vslot_09_setMaximumAngularImpulse(float) { return g4_kfn_171b8f0(); } // [9] 0x171b8f0
int32_t hkpConstraintData::vslot_10_setBreachImpulse(float) { return g4_kfn_171b900(); } // [10] 0x171b900
double hkpConstraintData::vslot_11_getMaximumLinearImpulse() const { return g4_kfn_171b910(); } // [11] 0x171b910
double hkpConstraintData::vslot_12_getMaximumAngularImpulse() const { return g4_kfn_171b930(); } // [12] 0x171b930
double hkpConstraintData::vslot_13_getBreachImpulse() const { return g4_kfn_171b950(); } // [13] 0x171b950
int32_t hkpConstraintData::vslot_14_setBodyToNotify(int32_t) { return g4_kfn_171b980(); } // [14] 0x171b980
int32_t hkpConstraintData::vslot_15_getNotifiedBodyIndex() const { return g4_kfn_171b970(); } // [15] 0x171b970
int32_t hkpConstraintData::vslot_16_setSolvingMethod(int32_t) { return g4_kfn_171b990(); } // [16] 0x171b990
G4HkResultSret hkpConstraintData::vslot_17_setInertiaStabilizationFactor(float) { G4HkResultSret ret; g4_kfn_171b9a0(g4_u32(&ret), g4_u32(this)); return ret; } // [17] 0x171b9a0
G4HkResultSret hkpConstraintData::vslot_18_getInertiaStabilizationFactor(void *) const { G4HkResultSret ret; g4_kfn_171b9b0(g4_u32(&ret), g4_u32(this)); return ret; } // [18] 0x171b9b0
int32_t hkpConstraintData::vslot_20_getSolverResults(void *a0) const { return g4_kfn_171b8d0(g4_u32(this), g4_u32(a0)); } // [20] 0x171b8d0
int32_t hkpConstraintData::vslot_21_addInstance(void *a0, int32_t a1) const { return g4_rec_171b9e0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [21] 0x171b9e0
int32_t hkpConstraintData::vslot_22_buildJacobian(const void *, void *) { return g4_kfn_171b9c0(); } // [22] 0x171b9c0
G4HkBoolSret hkpConstraintData::vslot_23_isBuildJacobianCallbackRequired() const { G4HkBoolSret ret; g4_kfn_1713820(g4_u32(&ret)); return ret; } // [23] 0x1713820
int32_t hkpConstraintData::vslot_24_buildJacobianCallback(const void *, const void *) { return g4_kfn_171b9d0(); } // [24] 0x171b9d0

// --- hkpConstraintListener (_ZTV21hkpConstraintListener @ 0x209ec60) ---
void hkpConstraintListener::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
hkpConstraintListener::~hkpConstraintListener() = default;
int32_t hkpConstraintListener::vslot_cnl_constraintAddedCallback(void *) { return g4_kfn_1730b50(); } // [2] 0x1730b50
int32_t hkpConstraintListener::vslot_cnl_constraintRemovedCallback(void *) { return g4_kfn_1730b60(); } // [3] 0x1730b60
int32_t hkpConstraintListener::vslot_cnl_constraintDeletedCallback(void *) { return g4_kfn_1730b70(); } // [4] 0x1730b70
int32_t hkpConstraintListener::vslot_cnl_constraintViolatedCallback(void *) { return g4_kfn_1730b80(); } // [5] 0x1730b80
int32_t hkpConstraintListener::vslot_cnl_constraintBreakingCallback(const void *) { return g4_kfn_1730b90(); } // [6] 0x1730b90
int32_t hkpConstraintListener::vslot_cnl_constraintRepairedCallback(const void *) { return g4_kfn_1730ba0(); } // [7] 0x1730ba0

// --- hkpMoppMediator (_ZTV15hkpMoppMediator @ 0x20b2260) ---
hkpMoppMediator::~hkpMoppMediator() = default;

// --- hkpPhysicsSystem (_ZTV16hkpPhysicsSystem @ 0x209ffa0) ---
hkpPhysicsSystem::~hkpPhysicsSystem() { g4_rec_17644d0(g4_u32(this)); }
int32_t hkpPhysicsSystem::vslot_05_clone(int32_t a0) const { return g4_rec_1763bc0(g4_u32(this), g4_u32(a0)); } // [5] 0x1763bc0
G4HkBoolSret hkpPhysicsSystem::vslot_06_hasContacts() { G4HkBoolSret ret; g4_kfn_1763b10(g4_u32(&ret)); return ret; } // [6] 0x1763b10

// --- hkpWorldDeletionListener (_ZTV24hkpWorldDeletionListener @ 0x209e848) ---
hkpWorldDeletionListener::~hkpWorldDeletionListener() = default;
int32_t hkpWorldDeletionListener::vslot_wdl_worldRemoveAllCallback(void *) { return g4_kfn_6b18f0(); } // [3] 0x6b18f0

// --- hkpWorldExtension (_ZTV17hkpWorldExtension @ 0x20a0980) ---
hkpWorldExtension::~hkpWorldExtension() = default;

// --- hkpWorldObject (_ZTV14hkpWorldObject @ 0x209f3c0) ---
hkpWorldObject::~hkpWorldObject() { g4_rec_1748090(g4_u32(this)); }
int32_t hkpWorldObject::vslot_05_setShape(const void *) { return g4_kfn_1748070(); } // [5] 0x1748070
int32_t hkpWorldObject::vslot_06_updateShape(void *) { return g4_kfn_1748080(); } // [6] 0x1748080

// --- hkpWorldPostSimulationListener (_ZTV30hkpWorldPostSimulationListener @ 0x209e860) ---
hkpWorldPostSimulationListener::~hkpWorldPostSimulationListener() = default;
int32_t hkpWorldPostSimulationListener::vslot_wpsl_inactiveEntityMovedCallback(void *) { return g4_kfn_6b0f90(); } // [3] 0x6b0f90

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokPhysicsBasesLayouts() {
    static_assert(sizeof(hkpWorldObject) == 136 && alignof(hkpWorldObject) == 4, "hkpWorldObject");
    static_assert(sizeof(TailProbe<hkpWorldObject, 1>) == 140, "hkpWorldObject no tail pad");
    static_assert(sizeof(hkpConstraintData) == 12 && alignof(hkpConstraintData) == 4, "hkpConstraintData");
    static_assert(sizeof(TailProbe<hkpConstraintData, 1>) == 16, "hkpConstraintData no tail pad");
    static_assert(sizeof(hkpBreakableMaterial) == 20 && alignof(hkpBreakableMaterial) == 4, "hkpBreakableMaterial");
    static_assert(sizeof(TailProbe<hkpBreakableMaterial, 1>) == 24, "hkpBreakableMaterial no tail pad");
    static_assert(sizeof(hkpBreakableMaterial::ShapeKeyCollector) == 4 && alignof(hkpBreakableMaterial::ShapeKeyCollector) == 4, "hkpBreakableMaterial::ShapeKeyCollector");
    static_assert(sizeof(TailProbe<hkpBreakableMaterial::ShapeKeyCollector, 1>) == 8, "hkpBreakableMaterial::ShapeKeyCollector no tail pad");
    static_assert(sizeof(hkpBreakableMultiMaterial) == 36 && alignof(hkpBreakableMultiMaterial) == 4, "hkpBreakableMultiMaterial");
    static_assert(sizeof(TailProbe<hkpBreakableMultiMaterial, 1>) == 40, "hkpBreakableMultiMaterial no tail pad");
    static_assert(offsetof(hkpBreakableMultiMaterial, m_subMaterials) == 0x14 && offsetof(hkpBreakableMultiMaterial, m_inverseMapping) == 0x20, "hkpBreakableMultiMaterial offsets");
    static_assert(sizeof(hkpWorldDeletionListener) == 4 && alignof(hkpWorldDeletionListener) == 4, "hkpWorldDeletionListener");
    static_assert(sizeof(TailProbe<hkpWorldDeletionListener, 1>) == 8, "hkpWorldDeletionListener no tail pad");
    static_assert(sizeof(hkpWorldPostSimulationListener) == 4 && alignof(hkpWorldPostSimulationListener) == 4, "hkpWorldPostSimulationListener");
    static_assert(sizeof(TailProbe<hkpWorldPostSimulationListener, 1>) == 8, "hkpWorldPostSimulationListener no tail pad");
    static_assert(sizeof(hkpWorldExtension) == 20 && alignof(hkpWorldExtension) == 4, "hkpWorldExtension");
    static_assert(sizeof(TailProbe<hkpWorldExtension, 1>) == 24, "hkpWorldExtension no tail pad");
    static_assert(sizeof(hkpConstraintListener) == 4 && alignof(hkpConstraintListener) == 4, "hkpConstraintListener");
    static_assert(sizeof(TailProbe<hkpConstraintListener, 1>) == 8, "hkpConstraintListener no tail pad");
    static_assert(sizeof(hkpPhysicsSystem) == 68 && alignof(hkpPhysicsSystem) == 4, "hkpPhysicsSystem");
    static_assert(sizeof(TailProbe<hkpPhysicsSystem, 3>) == 68 && sizeof(TailProbe<hkpPhysicsSystem, 4>) == 72, "hkpPhysicsSystem dsize");
    static_assert(sizeof(hkpMoppMediator) == 8 && alignof(hkpMoppMediator) == 4, "hkpMoppMediator");
    static_assert(sizeof(TailProbe<hkpMoppMediator, 1>) == 12, "hkpMoppMediator no tail pad");
    static_assert(sizeof(hkpAabbCastCollector) == 8 && alignof(hkpAabbCastCollector) == 4, "hkpAabbCastCollector");
    static_assert(sizeof(TailProbe<hkpAabbCastCollector, 1>) == 12, "hkpAabbCastCollector no tail pad");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2054D80, _ZTV22hkpRayCollidableFilter, 8); // [ZTV_PRIMARY] 0x2054d80
G4_BIND_VTABLE(off_2054D98, _ZTV27hkpRayShapeCollectionFilter, 8); // [ZTV_PRIMARY] 0x2054d98
G4_BIND_VTABLE(off_2054DB0, _ZTV24hkpShapeCollectionFilter, 8); // [ZTV_PRIMARY] 0x2054db0
G4_BIND_VTABLE(off_2054DD0, _ZTV29hkpCollidableCollidableFilter, 8); // [ZTV_PRIMARY] 0x2054dd0
G4_BIND_VTABLE(off_20551F0, _ZTV18hkpRayHitCollector, 8); // [ZTV_PRIMARY] 0x20551f0
G4_BIND_VTABLE(off_2055238, _ZTV26hkpBroadPhaseCastCollector, 8); // [ZTV_PRIMARY] 0x2055238
G4_BIND_VTABLE(off_2055250, _ZTV19hkpCdPointCollector, 8); // [ZTV_PRIMARY] 0x2055250
G4_BIND_VTABLE(off_2055268, _ZTV22hkpCdBodyPairCollector, 8); // [ZTV_PRIMARY] 0x2055268
G4_BIND_VTABLE(off_209B900, _ZTV20hkpAabbCastCollector, 8); // [ZTV_PRIMARY] 0x209b900
G4_BIND_VTABLE(off_209D2A8, _ZTV17hkpConstraintData, 8); // [ZTV_PRIMARY] 0x209d2a8
G4_BIND_VTABLE(off_209E850, _ZTV24hkpWorldDeletionListener, 8); // [ZTV_PRIMARY] 0x209e850
G4_BIND_VTABLE(off_209E868, _ZTV30hkpWorldPostSimulationListener, 8); // [ZTV_PRIMARY] 0x209e868
G4_BIND_VTABLE(off_209EBA8, _ZTV25hkpBreakableMultiMaterial, 8); // [ZTV_PRIMARY] 0x209eba8
G4_BIND_VTABLE(off_209EC68, _ZTV21hkpConstraintListener, 8); // [ZTV_PRIMARY] 0x209ec68
G4_BIND_VTABLE(off_209EDB0, _ZTVN20hkpBreakableMaterial17ShapeKeyCollectorE, 8); // [ZTV_PRIMARY] 0x209edb0
G4_BIND_VTABLE(off_209EDE8, _ZTV20hkpBreakableMaterial, 8); // [ZTV_PRIMARY] 0x209ede8
G4_BIND_VTABLE(off_209F3C8, _ZTV14hkpWorldObject, 8); // [ZTV_PRIMARY] 0x209f3c8
G4_BIND_VTABLE(off_209FFA8, _ZTV16hkpPhysicsSystem, 8); // [ZTV_PRIMARY] 0x209ffa8
G4_BIND_VTABLE(off_20A0988, _ZTV17hkpWorldExtension, 8); // [ZTV_PRIMARY] 0x20a0988
// Bound 19 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
