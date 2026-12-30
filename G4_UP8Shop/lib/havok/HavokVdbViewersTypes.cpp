#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4_rec_1577060(uint32_t, uint32_t) __asm__("g4r_1577060");
int32_t g4_rec_1733d30(uint32_t, uint32_t) __asm__("g4r_1733d30");
int32_t g4_rec_1734070(uint32_t, uint32_t) __asm__("g4r_1734070");
void g4_rec_182d920(uint32_t, uint32_t) __asm__("g4r_182d920");
int32_t g4_rec_182de30(uint32_t, uint32_t) __asm__("g4r_182de30");
int32_t g4_rec_1830ae0(uint32_t) __asm__("g4r_1830ae0");
int32_t g4_rec_1837900(uint32_t, uint32_t) __asm__("g4r_1837900");
int32_t g4_rec_1838950(uint32_t, uint32_t) __asm__("g4r_1838950");
int32_t g4_rec_1839760(uint32_t, uint32_t) __asm__("g4r_1839760");
int32_t g4_rec_183a1d0(uint32_t, uint32_t) __asm__("g4r_183a1d0");
int32_t g4_rec_183c100(uint32_t, uint32_t) __asm__("g4r_183c100");
void g4_rec_183c8f0(uint32_t, uint32_t) __asm__("g4r_183c8f0");
int32_t g4_rec_183ce00(uint32_t, uint32_t) __asm__("g4r_183ce00");
int32_t g4_rec_183e130(uint32_t, uint32_t) __asm__("g4r_183e130");
int32_t g4_rec_183e200(uint32_t, uint32_t, uint32_t) __asm__("g4r_183e200");
int32_t g4_rec_183eab0(uint32_t, uint32_t) __asm__("g4r_183eab0");
int32_t g4_rec_183ed00(uint32_t, uint32_t) __asm__("g4r_183ed00");
int32_t g4_rec_1841240(uint32_t, uint32_t) __asm__("g4r_1841240");
int32_t g4_rec_1841ba0(uint32_t, uint32_t) __asm__("g4r_1841ba0");
int32_t g4_rec_1841c20(uint32_t) __asm__("g4r_1841c20");
int32_t g4_rec_1842e10(uint32_t, uint32_t) __asm__("g4r_1842e10");
int32_t g4_rec_18466a0(uint32_t, uint32_t) __asm__("g4r_18466a0");
int32_t g4_rec_18473e0(uint32_t, uint32_t) __asm__("g4r_18473e0");
int32_t g4_rec_1847670(uint32_t) __asm__("g4r_1847670");
int32_t g4_rec_184a2b0(uint32_t, uint32_t) __asm__("g4r_184a2b0");
int32_t g4_rec_184a4f0(uint32_t, uint32_t) __asm__("g4r_184a4f0");
int8_t g4_rec_184b0c0(uint32_t, uint32_t) __asm__("g4r_184b0c0");
int32_t g4_rec_184bb00(uint32_t, uint32_t) __asm__("g4r_184bb00");
int32_t g4_rec_184bc80(uint32_t, uint32_t) __asm__("g4r_184bc80");
int32_t g4_rec_184c2b0(uint32_t, uint32_t) __asm__("g4r_184c2b0");
int32_t g4_rec_184c390(uint32_t, uint32_t) __asm__("g4r_184c390");
int32_t g4_rec_184d2b0(uint32_t, uint32_t) __asm__("g4r_184d2b0");
int32_t g4_rec_184d330(uint32_t) __asm__("g4r_184d330");
int32_t g4_kfn_182db10(uint32_t, uint32_t, uint32_t) __asm__("_ZN18hkpWorldViewerBase21getConsumableCommandsEPNS_4SelfEPPhPi");
void g4_kfn_182db40(void) __asm__("_ZN18hkpWorldViewerBase14consumeCommandEv");
void g4_kfn_182db60(void) __asm__("_ZN18hkpWorldViewerBase4stepEv");
int32_t g4_kfn_182db80(void) __asm__("_ZN19hkpBroadphaseViewer13getProcessTagEv");
int32_t g4_kfn_182dbf0(uint32_t, uint32_t) __asm__("_ZN19hkpBroadphaseViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_182dc30(uint32_t, uint32_t) __asm__("_ZN19hkpBroadphaseViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
void g4_kfn_18308f0(void) __asm__("_ZN18hkpWorldViewerBase20worldRemovedCallbackEv");
void g4_kfn_1830910(void) __asm__("_ZN18hkpWorldViewerBase18worldAddedCallbackEv");
int32_t g4_kfn_1830930(uint32_t) __asm__("_ZN22hkpWorldSnapshotViewer13getProcessTagEPNS_4SelfE");
int32_t g4_kfn_1830960(uint32_t) __asm__("_ZN22hkpWorldSnapshotViewer4initEPNS_4SelfE");
int32_t g4_kfn_18345b0(void) __asm__("_ZN28hkpRigidBodyLocalFrameViewer13getProcessTagEv");
int32_t g4_kfn_18345e0(uint32_t) __asm__("_ZN28hkpRigidBodyLocalFrameViewer4initEPNS_4SelfE");
int32_t g4_kfn_1834640(uint32_t, uint32_t) __asm__("_ZN28hkpRigidBodyLocalFrameViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1834740(uint32_t, uint32_t) __asm__("_ZN28hkpRigidBodyLocalFrameViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1834810(uint32_t, uint32_t) __asm__("_ZN28hkpRigidBodyLocalFrameViewer22postSimulationCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1834f80(void) __asm__("_ZN17hkpToiCountViewer13getProcessTagEv");
int32_t g4_kfn_1834fb0(uint32_t) __asm__("_ZN17hkpToiCountViewer4initEPNS_4SelfE");
int32_t g4_kfn_1835010(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer21entityRemovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_1835070(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer21entityDeletedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_18350d0(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1835130(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1835450(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer20contactPointCallbackEii");
int32_t g4_kfn_1835c10(uint32_t, uint32_t) __asm__("_ZN17hkpToiCountViewer22postSimulationCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18361d0(void) __asm__("_ZN19hkpConstraintViewer13getProcessTagEv");
int32_t g4_kfn_1836200(uint32_t, uint32_t) __asm__("_ZN19hkpConstraintViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1836240(uint32_t, uint32_t) __asm__("_ZN19hkpConstraintViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1836e90(uint32_t, uint32_t) __asm__("_ZN19hkpConstraintViewer22postSimulationCallbackEPPKN9hkpEntity4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1837630(void) __asm__("_ZN25hkpSimulationIslandViewer13getProcessTagEv");
int32_t g4_kfn_1837660(uint32_t, uint32_t) __asm__("_ZN25hkpSimulationIslandViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18376a0(uint32_t, uint32_t) __asm__("_ZN25hkpSimulationIslandViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18386f0(void) __asm__("_ZN24hkpToiContactPointViewer13getProcessTagEv");
int32_t g4_kfn_1838720(uint32_t) __asm__("_ZN24hkpToiContactPointViewer4initEPNS_4SelfE");
int32_t g4_kfn_1838780(uint32_t, uint32_t) __asm__("_ZN24hkpToiContactPointViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18387c0(uint32_t, uint32_t) __asm__("_ZN24hkpToiContactPointViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18392d0(void) __asm__("_ZN28hkpInconsistentWindingViewer13getProcessTagEv");
int32_t g4_kfn_1839300(uint32_t) __asm__("_ZN28hkpInconsistentWindingViewer4initEPNS_4SelfE");
int32_t g4_kfn_1839450(uint32_t, uint32_t) __asm__("_ZN28hkpInconsistentWindingViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1839560(uint32_t, uint32_t) __asm__("_ZN28hkpInconsistentWindingViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183ab60(void) __asm__("_ZN29hkpInactiveContactPointViewer13getProcessTagEv");
int32_t g4_kfn_183ab90(uint32_t, uint32_t) __asm__("_ZN29hkpInactiveContactPointViewer10getIslandsEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183bc90(void) __asm__("_ZN30hkpSweptTransformDisplayViewer13getProcessTagEv");
int32_t g4_kfn_183be70(uint32_t, uint32_t) __asm__("_ZN30hkpSweptTransformDisplayViewer27inactiveEntityMovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_183c780(uint32_t) __asm__("_ZN30hkpSweptTransformDisplayViewer4initEPNS_4SelfE");
int32_t g4_kfn_183c7f0(uint32_t, uint32_t) __asm__("_ZN30hkpSweptTransformDisplayViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183ca60(uint32_t, uint32_t) __asm__("_ZN30hkpSweptTransformDisplayViewer11removeWorldEPNS_4SelfEi");
int32_t g4_kfn_183cd40(uint32_t, uint32_t) __asm__("_ZN30hkpSweptTransformDisplayViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183daa0(void) __asm__("_ZN27hkpActiveContactPointViewer13getProcessTagEv");
int32_t g4_kfn_183dad0(uint32_t, uint32_t) __asm__("_ZN27hkpActiveContactPointViewer10getIslandsEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183dd20(uint32_t) __asm__("_ZN21hkpShapeDisplayViewer13getProcessTagEPNS_4SelfE");
int32_t g4_kfn_183df50(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer22entityShapeSetCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_183df90(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer21synchronizeTransformsEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183e080(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer22postSimulationCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183e8b0(uint32_t) __asm__("_ZN21hkpShapeDisplayViewer4initEPNS_4SelfE");
int32_t g4_kfn_183e920(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_183fc00(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer11removeWorldEPNS_4SelfEi");
int32_t g4_kfn_183ff20(uint32_t, uint32_t) __asm__("_ZN21hkpShapeDisplayViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1840fd0(void) __asm__("_ZN17hkpMidphaseViewer13getProcessTagEv");
int32_t g4_kfn_1841000(uint32_t, uint32_t) __asm__("_ZN17hkpMidphaseViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1841040(uint32_t, uint32_t) __asm__("_ZN17hkpMidphaseViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1841b00(void) __asm__("_ZN25hkpRigidBodyInertiaViewer13getProcessTagEv");
void g4_kfn_1841b30(uint32_t, uint32_t) __asm__("_ZN25hkpRigidBodyInertiaViewer21entityRemovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_1842640(uint32_t, uint32_t) __asm__("_ZN25hkpRigidBodyInertiaViewer11removeWorldEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1842790(uint32_t, uint32_t) __asm__("_ZN25hkpRigidBodyInertiaViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1842b40(uint32_t) __asm__("_ZN25hkpRigidBodyInertiaViewer4initEPNS_4SelfE");
int32_t g4_kfn_1842bb0(uint32_t, uint32_t) __asm__("_ZN25hkpRigidBodyInertiaViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1842c10(void) __asm__("_ZN16hkpWeldingViewer13getProcessTagEv");
int32_t g4_kfn_1842c40(uint32_t, uint32_t) __asm__("_ZN16hkpWeldingViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1842c80(uint32_t, uint32_t) __asm__("_ZN16hkpWeldingViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1845fe0(void) __asm__("_ZN21hkpMousePickingViewer13getProcessTagEv");
int32_t g4_kfn_1846010(uint32_t, uint32_t, uint32_t) __asm__("_ZN21hkpMousePickingViewer21getConsumableCommandsEPNS_4SelfEPPhPi");
int32_t g4_kfn_18464a0(uint32_t) __asm__("_ZN21hkpMousePickingViewer13releaseObjectEPNS_4SelfE");
int32_t g4_kfn_1846560(uint32_t, uint32_t) __asm__("_ZN21hkpMousePickingViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18471e0(void) __asm__("_ZN16hkpVehicleViewer13getProcessTagEv");
int32_t g4_kfn_1847210(uint32_t) __asm__("_ZN16hkpVehicleViewer4initEPNS_4SelfE");
int32_t g4_kfn_1847270(uint32_t, uint32_t) __asm__("_ZN16hkpVehicleViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1847500(uint32_t, uint32_t) __asm__("_ZN16hkpVehicleViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
void g4_kfn_1848300(uint32_t, uint32_t) __asm__("_ZN16hkpVehicleViewer21actionRemovedCallbackEPNS_4SelfEPN9hkpAction4SelfE");
int32_t g4_kfn_184a280(void) __asm__("_ZN23hkpPhantomDisplayViewer13getProcessTagEv");
int32_t g4_kfn_184ac30(uint32_t, uint32_t) __asm__("_ZN23hkpPhantomDisplayViewer11removeWorldEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184acb0(uint32_t, uint32_t) __asm__("_ZN23hkpPhantomDisplayViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184af20(uint32_t) __asm__("_ZN23hkpPhantomDisplayViewer4initEPNS_4SelfE");
int32_t g4_kfn_184af90(uint32_t, uint32_t) __asm__("_ZN23hkpPhantomDisplayViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184b460(void) __asm__("_ZN29hkpSingleBodyConstraintViewer13getProcessTagEv");
int32_t g4_kfn_184b490(uint32_t, uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer21entityDeletedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_184b4c0(uint32_t, uint32_t, uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer21getConsumableCommandsEPNS_4SelfEPPhPi");
void g4_kfn_184b500(uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer22postSimulationCallbackEPNS_4SelfE");
int32_t g4_kfn_184b800(uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer13releaseObjectEPNS_4SelfE");
int32_t g4_kfn_184b840(uint32_t, uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184b890(uint32_t, uint32_t) __asm__("_ZN29hkpSingleBodyConstraintViewer21entityRemovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_184bbe0(void) __asm__("_ZN21hkpConvexRadiusViewer13getProcessTagEv");
int32_t g4_kfn_184bc10(uint32_t, uint32_t) __asm__("_ZN21hkpConvexRadiusViewer27inactiveEntityMovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_184c140(uint32_t) __asm__("_ZN21hkpConvexRadiusViewer4initEPNS_4SelfE");
int32_t g4_kfn_184c1b0(uint32_t, uint32_t) __asm__("_ZN21hkpConvexRadiusViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184c890(uint32_t, uint32_t) __asm__("_ZN21hkpConvexRadiusViewer11removeWorldEPNS_4SelfEi");
int32_t g4_kfn_184cb70(uint32_t, uint32_t) __asm__("_ZN21hkpConvexRadiusViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184d210(void) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer13getProcessTagEv");
void g4_kfn_184d240(uint32_t, uint32_t) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer21entityRemovedCallbackEPNS_4SelfEPN9hkpEntity4SelfE");
int32_t g4_kfn_184d810(uint32_t, uint32_t) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer11removeWorldEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184d960(uint32_t, uint32_t) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_184dca0(uint32_t) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer4initEPNS_4SelfE");
int32_t g4_kfn_184dd10(uint32_t, uint32_t) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_18537b0(uint32_t) __asm__("_ZN21hkpContactPointViewer4initEPNS_4SelfE");
int32_t g4_kfn_1853810(uint32_t, uint32_t) __asm__("_ZN21hkpContactPointViewer18worldAddedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1853850(uint32_t, uint32_t) __asm__("_ZN21hkpContactPointViewer20worldRemovedCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t g4_kfn_1854360(uint32_t, uint32_t) __asm__("_ZN21hkpContactPointViewer22postSimulationCallbackEPNS_4SelfEPN8hkpWorld4SelfE");
}

namespace {
__attribute__((unused)) inline uint32_t g4_u32(const void *p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); } // G4_PTR32
__attribute__((unused)) inline uint32_t g4_u32(uint32_t v) { return v; }
__attribute__((unused)) inline uint32_t g4_u32(int32_t v) { return static_cast<uint32_t>(v); }
__attribute__((unused)) inline uint32_t g4_u32(uint8_t v) { return static_cast<uint32_t>(v); }
__attribute__((unused)) inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }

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

__attribute__((unused)) void hkPolyArrayDestroy(G4HkArrayRaw *arr, int32_t elemSize) {
    uint8_t *const base = static_cast<uint8_t *>(arr->m_data);
    for (int32_t i = arr->m_size - 1; i >= 0; --i) {
        G4_VCALL<void>(base + i * elemSize, 0);
    }
    hkHeapArrayDestroy(arr, elemSize);
}

__attribute__((unused)) void hkMapDestroy(G4HkMapRaw *map) {
    g4_rec_1577060(g4_u32(map), g4_u32(&hkContainerHeapAllocator::s_alloc));
    // x86 0x1576be0 (_ZN9hkMapBaseImm15hkMapOperationsImEED2Ev) is nop*8; retl.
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
} // namespace

// --- hkpWorldViewerBase (_ZTV18hkpWorldViewerBase @ 0x20a3a80) ---
hkpWorldViewerBase::~hkpWorldViewerBase() {
    if (m_context != nullptr) {
        g4_rec_182d920(g4_u32(m_context), g4_u32(static_cast<hkpPhysicsContextWorldListener *>(this)));
        hkRefReleaseNoNull(m_context);
        m_context = nullptr;
    }
}
void hkpWorldViewerBase::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_182db10(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x182db10
void hkpWorldViewerBase::vslot_05_consumeCommand(uint8_t) { g4_kfn_182db40(); } // [6] 0x182db40
void hkpWorldViewerBase::vslot_08_step(float) { g4_kfn_182db60(); } // [7] 0x182db60
int32_t hkpWorldViewerBase::vslot_pcwl_worldRemovedCallback(void *) { g4_kfn_18308f0(); return 0; } // [8] 0x18308f0
int32_t hkpWorldViewerBase::vslot_pcwl_worldAddedCallback(void *) { g4_kfn_1830910(); return 0; } // [9] 0x1830910

// --- hkpContactPointViewer (_ZTV21hkpContactPointViewer @ 0x20a4300) ---
hkpContactPointViewer::~hkpContactPointViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1853890)
    for (int32_t i = 0; m_context != nullptr && i < m_context->m_worlds.m_size; ++i) {
        void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
        g4_kfn_1853850(g4_u32(this), g4_u32(world));
    }
}
int32_t hkpContactPointViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1853850(g4_u32(this), g4_u32(a0)); } // [8] 0x1853850
int32_t hkpContactPointViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1853810(g4_u32(this), g4_u32(a0)); } // [9] 0x1853810
void hkpContactPointViewer::vslot_07_init() { g4_kfn_18537b0(g4_u32(this)); } // [10] 0x18537b0
int32_t hkpContactPointViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_1854360(g4_u32(this), g4_u32(a0)); } // [11] 0x1854360

// --- hkpActiveContactPointViewer (_ZTV27hkpActiveContactPointViewer @ 0x20a3400) ---
hkpActiveContactPointViewer::~hkpActiveContactPointViewer() = default;
const void * hkpActiveContactPointViewer::vslot_12_getIslands(void *a0) const { return reinterpret_cast<const void *>(static_cast<uintptr_t>(g4_kfn_183dad0(g4_u32(this), g4_u32(a0)))); } // [12] 0x183dad0
int32_t hkpActiveContactPointViewer::vslot_02_getProcessTag() { return g4_kfn_183daa0(); } // [13] 0x183daa0

// --- hkpBroadphaseViewer (_ZTV19hkpBroadphaseViewer @ 0x20a1d80) ---
hkpBroadphaseViewer::~hkpBroadphaseViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x182dc70)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
    hkPolyArrayDestroy(&m_broadphaseDisplayGeometries, 128);
}
int32_t hkpBroadphaseViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_182dc30(g4_u32(this), g4_u32(a0)); } // [8] 0x182dc30
int32_t hkpBroadphaseViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_182dbf0(g4_u32(this), g4_u32(a0)); } // [9] 0x182dbf0
int32_t hkpBroadphaseViewer::vslot_02_getProcessTag() { return g4_kfn_182db80(); } // [10] 0x182db80
int32_t hkpBroadphaseViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_182de30(g4_u32(this), g4_u32(a0)); } // [11] 0x182de30

// --- hkpConstraintViewer (_ZTV19hkpConstraintViewer @ 0x20a2760) ---
hkpConstraintViewer::~hkpConstraintViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1836280)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
    hkHeapArrayDestroy(&m_constraintDrawers_2c, 4);
}
int32_t hkpConstraintViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1836240(g4_u32(this), g4_u32(a0)); } // [8] 0x1836240
int32_t hkpConstraintViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1836200(g4_u32(this), g4_u32(a0)); } // [9] 0x1836200
int32_t hkpConstraintViewer::vslot_02_getProcessTag() { return g4_kfn_18361d0(); } // [10] 0x18361d0
int32_t hkpConstraintViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_1836e90(g4_u32(this), g4_u32(a0)); } // [11] 0x1836e90

// --- hkpConvexRadiusViewer (_ZTV21hkpConvexRadiusViewer @ 0x20a3f60) ---
hkpConvexRadiusViewer::~hkpConvexRadiusViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x184c980)
    hkRefReleaseNoNull(m_builder);
    for (int32_t i = m_worlds_30.m_size - 1; i >= 0; --i) {
        g4_kfn_184c890(g4_u32(this), g4_u32(i));
    }
    hkHeapArrayDestroy(&m_worlds_30, 4);
}
int32_t hkpConvexRadiusViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_184cb70(g4_u32(this), g4_u32(a0)); } // [8] 0x184cb70
int32_t hkpConvexRadiusViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_184c1b0(g4_u32(this), g4_u32(a0)); } // [9] 0x184c1b0
int32_t hkpConvexRadiusViewer::vslot_02_getProcessTag() { return g4_kfn_184bbe0(); } // [10] 0x184bbe0
void hkpConvexRadiusViewer::vslot_07_init() { g4_kfn_184c140(g4_u32(this)); } // [11] 0x184c140
void hkpConvexRadiusViewer::entityAddedCallback(void *entity) { g4_rec_184c390(g4_u32(this), g4_u32(entity)); } // [12] 0x184c390
void hkpConvexRadiusViewer::entityRemovedCallback(void *entity) { g4_rec_184c2b0(g4_u32(this), g4_u32(entity)); } // [13] 0x184c2b0
int32_t hkpConvexRadiusViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_184bc80(g4_u32(this), g4_u32(a0)); } // [14] 0x184bc80
int32_t hkpConvexRadiusViewer::vslot_wpsl_inactiveEntityMovedCallback(void *a0) { return g4_kfn_184bc10(g4_u32(this), g4_u32(a0)); } // [15] 0x184bc10

// --- hkpInactiveContactPointViewer (_ZTV29hkpInactiveContactPointViewer @ 0x20a3160) ---
hkpInactiveContactPointViewer::~hkpInactiveContactPointViewer() = default;
const void * hkpInactiveContactPointViewer::vslot_12_getIslands(void *a0) const { return reinterpret_cast<const void *>(static_cast<uintptr_t>(g4_kfn_183ab90(g4_u32(this), g4_u32(a0)))); } // [12] 0x183ab90
int32_t hkpInactiveContactPointViewer::vslot_02_getProcessTag() { return g4_kfn_183ab60(); } // [13] 0x183ab60

// --- hkpInconsistentWindingViewer (_ZTV28hkpInconsistentWindingViewer @ 0x20a3080) ---
hkpInconsistentWindingViewer::~hkpInconsistentWindingViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18395c0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
            g4_rec_1733d30(g4_u32(world), g4_u32(static_cast<hkpEntityListener *>(this)));
        }
    }
}
int32_t hkpInconsistentWindingViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1839560(g4_u32(this), g4_u32(a0)); } // [8] 0x1839560
int32_t hkpInconsistentWindingViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1839450(g4_u32(this), g4_u32(a0)); } // [9] 0x1839450
int32_t hkpInconsistentWindingViewer::vslot_02_getProcessTag() { return g4_kfn_18392d0(); } // [10] 0x18392d0
int32_t hkpInconsistentWindingViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_183a1d0(g4_u32(this), g4_u32(a0)); } // [11] 0x183a1d0
void hkpInconsistentWindingViewer::vslot_07_init() { g4_kfn_1839300(g4_u32(this)); } // [12] 0x1839300
void hkpInconsistentWindingViewer::entityAddedCallback(void *entity) { g4_rec_1839760(g4_u32(this), g4_u32(entity)); } // [13] 0x1839760

// --- hkpMidphaseViewer (_ZTV17hkpMidphaseViewer @ 0x20a3660) ---
hkpMidphaseViewer::~hkpMidphaseViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1841080)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
    hkPolyArrayDestroy(&m_midphaseDisplayGeometries, 128);
}
int32_t hkpMidphaseViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1841040(g4_u32(this), g4_u32(a0)); } // [8] 0x1841040
int32_t hkpMidphaseViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1841000(g4_u32(this), g4_u32(a0)); } // [9] 0x1841000
int32_t hkpMidphaseViewer::vslot_02_getProcessTag() { return g4_kfn_1840fd0(); } // [10] 0x1840fd0
int32_t hkpMidphaseViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_1841240(g4_u32(this), g4_u32(a0)); } // [11] 0x1841240

// --- hkpMousePickingViewer (_ZTV21hkpMousePickingViewer @ 0x20a3960) ---
hkpMousePickingViewer::~hkpMousePickingViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18465b0)
    g4_kfn_18464a0(g4_u32(this));
}
void hkpMousePickingViewer::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_1846010(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x1846010
void hkpMousePickingViewer::vslot_05_consumeCommand(uint8_t a0) { g4_rec_18466a0(g4_u32(this), g4_u32(a0)); } // [6] 0x18466a0
int32_t hkpMousePickingViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1846560(g4_u32(this), g4_u32(a0)); } // [8] 0x1846560
int32_t hkpMousePickingViewer::vslot_02_getProcessTag() { return g4_kfn_1845fe0(); } // [10] 0x1845fe0

// --- hkpPhantomDisplayViewer (_ZTV23hkpPhantomDisplayViewer @ 0x20a3d60) ---
hkpPhantomDisplayViewer::~hkpPhantomDisplayViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x184acf0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_kfn_184ac30(g4_u32(this), g4_u32(world));
        }
    }
    hkHeapArrayDestroy(&m_phantoms_30, 4);
}
int32_t hkpPhantomDisplayViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_184acb0(g4_u32(this), g4_u32(a0)); } // [8] 0x184acb0
int32_t hkpPhantomDisplayViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_184af90(g4_u32(this), g4_u32(a0)); } // [9] 0x184af90
int32_t hkpPhantomDisplayViewer::vslot_02_getProcessTag() { return g4_kfn_184a280(); } // [10] 0x184a280
void hkpPhantomDisplayViewer::vslot_07_init() { g4_kfn_184af20(g4_u32(this)); } // [11] 0x184af20
int32_t hkpPhantomDisplayViewer::vslot_02_phantomAddedCallback(void *a0) { return g4_rec_184b0c0(g4_u32(this), g4_u32(a0)); } // [12] 0x184b0c0
int32_t hkpPhantomDisplayViewer::vslot_03_phantomRemovedCallback(void *a0) { return g4_rec_184a2b0(g4_u32(this), g4_u32(a0)); } // [13] 0x184a2b0
int32_t hkpPhantomDisplayViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_184a4f0(g4_u32(this), g4_u32(a0)); } // [14] 0x184a4f0

// --- hkpRigidBodyCentreOfMassViewer (_ZTV30hkpRigidBodyCentreOfMassViewer @ 0x20a4080) ---
hkpRigidBodyCentreOfMassViewer::~hkpRigidBodyCentreOfMassViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x184d9a0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_kfn_184d810(g4_u32(this), g4_u32(world));
        }
    }
    hkHeapArrayDestroy(&m_entities_30, 4);
}
int32_t hkpRigidBodyCentreOfMassViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_184d960(g4_u32(this), g4_u32(a0)); } // [8] 0x184d960
int32_t hkpRigidBodyCentreOfMassViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_184dd10(g4_u32(this), g4_u32(a0)); } // [9] 0x184dd10
int32_t hkpRigidBodyCentreOfMassViewer::vslot_02_getProcessTag() { return g4_kfn_184d210(); } // [10] 0x184d210
void hkpRigidBodyCentreOfMassViewer::vslot_07_init() { g4_kfn_184dca0(g4_u32(this)); } // [11] 0x184dca0
void hkpRigidBodyCentreOfMassViewer::entityAddedCallback(void *entity) { g4_rec_184d2b0(g4_u32(this), g4_u32(entity)); } // [12] 0x184d2b0
void hkpRigidBodyCentreOfMassViewer::entityRemovedCallback(void *entity) { g4_kfn_184d240(g4_u32(this), g4_u32(entity)); } // [13] 0x184d240
int32_t hkpRigidBodyCentreOfMassViewer::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_184d330(g4_u32(this)); } // [14] 0x184d330

// --- hkpRigidBodyInertiaViewer (_ZTV25hkpRigidBodyInertiaViewer @ 0x20a3740) ---
hkpRigidBodyInertiaViewer::~hkpRigidBodyInertiaViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18427d0)
    if (m_context != nullptr) {
        const int32_t numWorlds = m_context->m_worlds.m_size;
        for (int32_t i = 0; i < numWorlds; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_kfn_1842640(g4_u32(this), g4_u32(world));
        }
    }
    hkPolyArrayDestroy(&m_boxes_3c, 112);
    hkHeapArrayDestroy(&m_entities_30, 4);
}
int32_t hkpRigidBodyInertiaViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1842790(g4_u32(this), g4_u32(a0)); } // [8] 0x1842790
int32_t hkpRigidBodyInertiaViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1842bb0(g4_u32(this), g4_u32(a0)); } // [9] 0x1842bb0
int32_t hkpRigidBodyInertiaViewer::vslot_02_getProcessTag() { return g4_kfn_1841b00(); } // [10] 0x1841b00
void hkpRigidBodyInertiaViewer::vslot_07_init() { g4_kfn_1842b40(g4_u32(this)); } // [11] 0x1842b40
void hkpRigidBodyInertiaViewer::entityAddedCallback(void *entity) { g4_rec_1841ba0(g4_u32(this), g4_u32(entity)); } // [12] 0x1841ba0
void hkpRigidBodyInertiaViewer::entityRemovedCallback(void *entity) { g4_kfn_1841b30(g4_u32(this), g4_u32(entity)); } // [13] 0x1841b30
int32_t hkpRigidBodyInertiaViewer::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_1841c20(g4_u32(this)); } // [14] 0x1841c20

// --- hkpRigidBodyLocalFrameViewer (_ZTV28hkpRigidBodyLocalFrameViewer @ 0x20a23c0) ---
hkpRigidBodyLocalFrameViewer::~hkpRigidBodyLocalFrameViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1834680)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_kfn_1834640(g4_u32(this), g4_u32(world));
        }
    }
}
int32_t hkpRigidBodyLocalFrameViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1834640(g4_u32(this), g4_u32(a0)); } // [8] 0x1834640
int32_t hkpRigidBodyLocalFrameViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1834740(g4_u32(this), g4_u32(a0)); } // [9] 0x1834740
int32_t hkpRigidBodyLocalFrameViewer::vslot_02_getProcessTag() { return g4_kfn_18345b0(); } // [10] 0x18345b0
void hkpRigidBodyLocalFrameViewer::vslot_07_init() { g4_kfn_18345e0(g4_u32(this)); } // [11] 0x18345e0
int32_t hkpRigidBodyLocalFrameViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_1834810(g4_u32(this), g4_u32(a0)); } // [12] 0x1834810

// --- hkpShapeDisplayViewer (_ZTV21hkpShapeDisplayViewer @ 0x20a34e0) ---
hkpShapeDisplayViewer::~hkpShapeDisplayViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x183fcf0)
    hkRefReleaseNoNull(m_builder);
    for (int32_t i = m_worlds_38.m_size - 1; i >= 0; --i) {
        g4_kfn_183fc00(g4_u32(this), g4_u32(i));
    }
    hkMapDestroy(&m_map_5c);
    hkMapDestroy(&m_map_50);
    hkMapDestroy(&m_map_44);
    hkHeapArrayDestroy(&m_worlds_38, 4);
}
int32_t hkpShapeDisplayViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_183ff20(g4_u32(this), g4_u32(a0)); } // [8] 0x183ff20
int32_t hkpShapeDisplayViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_183e920(g4_u32(this), g4_u32(a0)); } // [9] 0x183e920
int32_t hkpShapeDisplayViewer::vslot_02_getProcessTag() { return g4_kfn_183dd20(g4_u32(this)); } // [10] 0x183dd20
void hkpShapeDisplayViewer::vslot_07_init() { g4_kfn_183e8b0(g4_u32(this)); } // [11] 0x183e8b0
int32_t hkpShapeDisplayViewer::vslot_12_synchronizeTransforms(void *a0, void *a1) { return g4_rec_183e200(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [12] 0x183e200
int32_t hkpShapeDisplayViewer::vslot_13_synchronizeTransforms(void *a0) { return g4_kfn_183df90(g4_u32(this), g4_u32(a0)); } // [13] 0x183df90
void hkpShapeDisplayViewer::entityAddedCallback(void *entity) { g4_rec_183ed00(g4_u32(this), g4_u32(entity)); } // [14] 0x183ed00
void hkpShapeDisplayViewer::entityRemovedCallback(void *entity) { g4_rec_183eab0(g4_u32(this), g4_u32(entity)); } // [15] 0x183eab0
int32_t hkpShapeDisplayViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_183e080(g4_u32(this), g4_u32(a0)); } // [16] 0x183e080
void hkpShapeDisplayViewer::entityShapeSetCallback(void *entity) { g4_kfn_183df50(g4_u32(this), g4_u32(entity)); } // [17] 0x183df50
int32_t hkpShapeDisplayViewer::vslot_wpsl_inactiveEntityMovedCallback(void *a0) { return g4_rec_183e130(g4_u32(this), g4_u32(a0)); } // [18] 0x183e130

// --- hkpSimulationIslandViewer (_ZTV25hkpSimulationIslandViewer @ 0x20a2bc0) ---
hkpSimulationIslandViewer::~hkpSimulationIslandViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18376e0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
    hkPolyArrayDestroy(&m_inactiveBoxes_3c, 128);
    hkPolyArrayDestroy(&m_activeBoxes_30, 128);
}
int32_t hkpSimulationIslandViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_18376a0(g4_u32(this), g4_u32(a0)); } // [8] 0x18376a0
int32_t hkpSimulationIslandViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1837660(g4_u32(this), g4_u32(a0)); } // [9] 0x1837660
int32_t hkpSimulationIslandViewer::vslot_02_getProcessTag() { return g4_kfn_1837630(); } // [10] 0x1837630
int32_t hkpSimulationIslandViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_1837900(g4_u32(this), g4_u32(a0)); } // [11] 0x1837900

// --- hkpSingleBodyConstraintViewer (_ZTV29hkpSingleBodyConstraintViewer @ 0x20a3e60) ---
hkpSingleBodyConstraintViewer::~hkpSingleBodyConstraintViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x184b8e0)
    g4_kfn_184b800(g4_u32(this));
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
}
void hkpSingleBodyConstraintViewer::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_184b4c0(g4_u32(this), g4_u32(a0), g4_u32(a1)); } // [5] 0x184b4c0
void hkpSingleBodyConstraintViewer::vslot_05_consumeCommand(uint8_t a0) { g4_rec_184bb00(g4_u32(this), g4_u32(a0)); } // [6] 0x184bb00
int32_t hkpSingleBodyConstraintViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_184b840(g4_u32(this), g4_u32(a0)); } // [8] 0x184b840
int32_t hkpSingleBodyConstraintViewer::vslot_02_getProcessTag() { return g4_kfn_184b460(); } // [10] 0x184b460
int32_t hkpSingleBodyConstraintViewer::vslot_wpsl_postSimulationCallback(void *) { g4_kfn_184b500(g4_u32(this)); return 0; } // [11] 0x184b500
void hkpSingleBodyConstraintViewer::entityRemovedCallback(void *entity) { g4_kfn_184b890(g4_u32(this), g4_u32(entity)); } // [12] 0x184b890
void hkpSingleBodyConstraintViewer::entityDeletedCallback(void *entity) { g4_kfn_184b490(g4_u32(this), g4_u32(entity)); } // [13] 0x184b490

// --- hkpSweptTransformDisplayViewer (_ZTV30hkpSweptTransformDisplayViewer @ 0x20a3320) ---
hkpSweptTransformDisplayViewer::~hkpSweptTransformDisplayViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x183cb50)
    hkRefReleaseNoNull(m_builder);
    for (int32_t i = m_worlds_30.m_size - 1; i >= 0; --i) {
        g4_kfn_183ca60(g4_u32(this), g4_u32(i));
    }
    hkHeapArrayDestroy(&m_worlds_30, 4);
}
int32_t hkpSweptTransformDisplayViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_183cd40(g4_u32(this), g4_u32(a0)); } // [8] 0x183cd40
int32_t hkpSweptTransformDisplayViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_183c7f0(g4_u32(this), g4_u32(a0)); } // [9] 0x183c7f0
int32_t hkpSweptTransformDisplayViewer::vslot_02_getProcessTag() { return g4_kfn_183bc90(); } // [10] 0x183bc90
void hkpSweptTransformDisplayViewer::vslot_07_init() { g4_kfn_183c780(g4_u32(this)); } // [11] 0x183c780
void hkpSweptTransformDisplayViewer::entityAddedCallback(void *entity) { g4_rec_183ce00(g4_u32(this), g4_u32(entity)); } // [12] 0x183ce00
void hkpSweptTransformDisplayViewer::entityRemovedCallback(void *entity) { g4_rec_183c8f0(g4_u32(this), g4_u32(entity)); } // [13] 0x183c8f0
int32_t hkpSweptTransformDisplayViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_183c100(g4_u32(this), g4_u32(a0)); } // [14] 0x183c100
int32_t hkpSweptTransformDisplayViewer::vslot_wpsl_inactiveEntityMovedCallback(void *a0) { return g4_kfn_183be70(g4_u32(this), g4_u32(a0)); } // [15] 0x183be70

// --- hkpToiContactPointViewer (_ZTV24hkpToiContactPointViewer @ 0x20a2f40) ---
hkpToiContactPointViewer::~hkpToiContactPointViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1838800)
    for (int32_t i = 0; m_context != nullptr && i < m_context->m_worlds.m_size; ++i) {
        void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
        g4_kfn_18387c0(g4_u32(this), g4_u32(world));
    }
}
int32_t hkpToiContactPointViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_18387c0(g4_u32(this), g4_u32(a0)); } // [8] 0x18387c0
int32_t hkpToiContactPointViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1838780(g4_u32(this), g4_u32(a0)); } // [9] 0x1838780
void hkpToiContactPointViewer::vslot_07_init() { g4_kfn_1838720(g4_u32(this)); } // [10] 0x1838720
int32_t hkpToiContactPointViewer::vslot_02_getProcessTag() { return g4_kfn_18386f0(); } // [11] 0x18386f0
void hkpToiContactPointViewer::contactPointCallback(const hkpContactPointEvent &e) { g4_rec_1838950(g4_u32(this), g4_u32(&e)); } // [12] 0x1838950

// --- hkpToiCountViewer (_ZTV17hkpToiCountViewer @ 0x20a25a0) ---
hkpToiCountViewer::~hkpToiCountViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1835320)
    for (int32_t i = 0; m_context != nullptr && i < m_context->m_worlds.m_size; ++i) {
        void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
        g4_kfn_1835130(g4_u32(this), g4_u32(world));
    }
    hkMapDestroy(&m_map_34);
}
int32_t hkpToiCountViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1835130(g4_u32(this), g4_u32(a0)); } // [8] 0x1835130
int32_t hkpToiCountViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_18350d0(g4_u32(this), g4_u32(a0)); } // [9] 0x18350d0
void hkpToiCountViewer::vslot_07_init() { g4_kfn_1834fb0(g4_u32(this)); } // [10] 0x1834fb0
int32_t hkpToiCountViewer::vslot_02_getProcessTag() { return g4_kfn_1834f80(); } // [11] 0x1834f80
void hkpToiCountViewer::contactPointCallback(const hkpContactPointEvent &e) { g4_kfn_1835450(g4_u32(this), g4_u32(&e)); } // [12] 0x1835450
int32_t hkpToiCountViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_kfn_1835c10(g4_u32(this), g4_u32(a0)); } // [13] 0x1835c10
void hkpToiCountViewer::entityRemovedCallback(void *entity) { g4_kfn_1835010(g4_u32(this), g4_u32(entity)); } // [14] 0x1835010
void hkpToiCountViewer::entityDeletedCallback(void *entity) { g4_kfn_1835070(g4_u32(this), g4_u32(entity)); } // [15] 0x1835070

// --- hkpVehicleViewer (_ZTV16hkpVehicleViewer @ 0x20a3b80) ---
hkpVehicleViewer::~hkpVehicleViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18472d0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_kfn_1847270(g4_u32(this), g4_u32(world));
        }
    }
    hkHeapArrayDestroy(&m_vehicles_30, 4);
}
int32_t hkpVehicleViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1847270(g4_u32(this), g4_u32(a0)); } // [8] 0x1847270
int32_t hkpVehicleViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1847500(g4_u32(this), g4_u32(a0)); } // [9] 0x1847500
int32_t hkpVehicleViewer::vslot_02_getProcessTag() { return g4_kfn_18471e0(); } // [10] 0x18471e0
void hkpVehicleViewer::vslot_07_init() { g4_kfn_1847210(g4_u32(this)); } // [11] 0x1847210
int32_t hkpVehicleViewer::vslot_wpsl_postSimulationCallback(void *) { return g4_rec_1847670(g4_u32(this)); } // [12] 0x1847670
int32_t hkpVehicleViewer::vslot_al_actionAddedCallback(void *a0) { return g4_rec_18473e0(g4_u32(this), g4_u32(a0)); } // [13] 0x18473e0
int32_t hkpVehicleViewer::vslot_al_actionRemovedCallback(void *a0) { g4_kfn_1848300(g4_u32(this), g4_u32(a0)); return 0; } // [14] 0x1848300

// --- hkpWeldingViewer (_ZTV16hkpWeldingViewer @ 0x20a3840) ---
hkpWeldingViewer::~hkpWeldingViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x1842cc0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            g4_rec_1734070(g4_u32(world), g4_u32(static_cast<hkpWorldPostSimulationListener *>(this)));
        }
    }
}
int32_t hkpWeldingViewer::vslot_pcwl_worldRemovedCallback(void *a0) { return g4_kfn_1842c80(g4_u32(this), g4_u32(a0)); } // [8] 0x1842c80
int32_t hkpWeldingViewer::vslot_pcwl_worldAddedCallback(void *a0) { return g4_kfn_1842c40(g4_u32(this), g4_u32(a0)); } // [9] 0x1842c40
int32_t hkpWeldingViewer::vslot_02_getProcessTag() { return g4_kfn_1842c10(); } // [10] 0x1842c10
int32_t hkpWeldingViewer::vslot_wpsl_postSimulationCallback(void *a0) { return g4_rec_1842e10(g4_u32(this), g4_u32(a0)); } // [11] 0x1842e10

// --- hkpWorldSnapshotViewer (_ZTV22hkpWorldSnapshotViewer @ 0x20a1fe0) ---
hkpWorldSnapshotViewer::~hkpWorldSnapshotViewer() {
    // MUST_SPLIT derived-only cleanup (x86 0x18309c0)
    if (m_context != nullptr) {
        for (int32_t i = 0; i < m_context->m_worlds.m_size; ++i) {
            void *const world = static_cast<void **>(m_context->m_worlds.m_data)[i];
            this->vslot_pcwl_worldRemovedCallback(world);
        }
    }
}
void hkpWorldSnapshotViewer::vslot_08_step(float) { g4_rec_1830ae0(g4_u32(this)); } // [7] 0x1830ae0
int32_t hkpWorldSnapshotViewer::vslot_02_getProcessTag() { return g4_kfn_1830930(g4_u32(this)); } // [10] 0x1830930
void hkpWorldSnapshotViewer::vslot_07_init() { g4_kfn_1830960(g4_u32(this)); } // [11] 0x1830960

namespace {
template <typename Base, size_t N> struct TailProbe : public Base { uint8_t tail[N]; };
__attribute__((unused)) void VerifyHavokVdbViewersLayouts() {
    static_assert(sizeof(hkpWorldViewerBase) == 40 && alignof(hkpWorldViewerBase) == 4, "hkpWorldViewerBase");
    static_assert(sizeof(TailProbe<hkpWorldViewerBase, 1>) == 44, "hkpWorldViewerBase dsize==sizeof");
    static_assert(sizeof(hkpContactPointViewer) == 52 && alignof(hkpContactPointViewer) == 4, "hkpContactPointViewer");
    static_assert(sizeof(TailProbe<hkpContactPointViewer, 1>) == 56, "hkpContactPointViewer dsize==sizeof");
    static_assert(sizeof(hkpActiveContactPointViewer) == 52 && alignof(hkpActiveContactPointViewer) == 4, "hkpActiveContactPointViewer");
    static_assert(sizeof(TailProbe<hkpActiveContactPointViewer, 1>) == 56, "hkpActiveContactPointViewer dsize==sizeof");
    static_assert(sizeof(hkpBroadphaseViewer) == 56 && alignof(hkpBroadphaseViewer) == 4, "hkpBroadphaseViewer");
    static_assert(sizeof(TailProbe<hkpBroadphaseViewer, 1>) == 60, "hkpBroadphaseViewer dsize==sizeof");
    static_assert(sizeof(hkpConstraintViewer) == 56 && alignof(hkpConstraintViewer) == 4, "hkpConstraintViewer");
    static_assert(sizeof(TailProbe<hkpConstraintViewer, 1>) == 60, "hkpConstraintViewer dsize==sizeof");
    static_assert(sizeof(hkpConvexRadiusViewer) == 72 && alignof(hkpConvexRadiusViewer) == 4, "hkpConvexRadiusViewer");
    static_assert(sizeof(TailProbe<hkpConvexRadiusViewer, 1>) == 76, "hkpConvexRadiusViewer dsize==sizeof");
    static_assert(sizeof(hkpInactiveContactPointViewer) == 52 && alignof(hkpInactiveContactPointViewer) == 4, "hkpInactiveContactPointViewer");
    static_assert(sizeof(TailProbe<hkpInactiveContactPointViewer, 1>) == 56, "hkpInactiveContactPointViewer dsize==sizeof");
    static_assert(sizeof(hkpInconsistentWindingViewer) == 48 && alignof(hkpInconsistentWindingViewer) == 4, "hkpInconsistentWindingViewer");
    static_assert(sizeof(TailProbe<hkpInconsistentWindingViewer, 1>) == 52, "hkpInconsistentWindingViewer dsize==sizeof");
    static_assert(sizeof(hkpMidphaseViewer) == 56 && alignof(hkpMidphaseViewer) == 4, "hkpMidphaseViewer");
    static_assert(sizeof(TailProbe<hkpMidphaseViewer, 1>) == 60, "hkpMidphaseViewer dsize==sizeof");
    static_assert(sizeof(hkpMousePickingViewer) == 52 && alignof(hkpMousePickingViewer) == 4, "hkpMousePickingViewer");
    static_assert(sizeof(TailProbe<hkpMousePickingViewer, 1>) == 56, "hkpMousePickingViewer dsize==sizeof");
    static_assert(sizeof(hkpPhantomDisplayViewer) == 60 && alignof(hkpPhantomDisplayViewer) == 4, "hkpPhantomDisplayViewer");
    static_assert(sizeof(TailProbe<hkpPhantomDisplayViewer, 1>) == 64, "hkpPhantomDisplayViewer dsize==sizeof");
    static_assert(sizeof(hkpRigidBodyCentreOfMassViewer) == 60 && alignof(hkpRigidBodyCentreOfMassViewer) == 4, "hkpRigidBodyCentreOfMassViewer");
    static_assert(sizeof(TailProbe<hkpRigidBodyCentreOfMassViewer, 1>) == 64, "hkpRigidBodyCentreOfMassViewer dsize==sizeof");
    static_assert(sizeof(hkpRigidBodyInertiaViewer) == 72 && alignof(hkpRigidBodyInertiaViewer) == 4, "hkpRigidBodyInertiaViewer");
    static_assert(sizeof(TailProbe<hkpRigidBodyInertiaViewer, 1>) == 76, "hkpRigidBodyInertiaViewer dsize==sizeof");
    static_assert(sizeof(hkpRigidBodyLocalFrameViewer) == 44 && alignof(hkpRigidBodyLocalFrameViewer) == 4, "hkpRigidBodyLocalFrameViewer");
    static_assert(sizeof(TailProbe<hkpRigidBodyLocalFrameViewer, 1>) == 48, "hkpRigidBodyLocalFrameViewer dsize==sizeof");
    static_assert(sizeof(hkpShapeDisplayViewer) == 128 && alignof(hkpShapeDisplayViewer) == 4, "hkpShapeDisplayViewer");
    static_assert(sizeof(TailProbe<hkpShapeDisplayViewer, 1>) == 132, "hkpShapeDisplayViewer dsize==sizeof");
    static_assert(sizeof(hkpSimulationIslandViewer) == 72 && alignof(hkpSimulationIslandViewer) == 4, "hkpSimulationIslandViewer");
    static_assert(sizeof(TailProbe<hkpSimulationIslandViewer, 1>) == 76, "hkpSimulationIslandViewer dsize==sizeof");
    static_assert(sizeof(hkpSingleBodyConstraintViewer) == 56 && alignof(hkpSingleBodyConstraintViewer) == 4, "hkpSingleBodyConstraintViewer");
    static_assert(sizeof(TailProbe<hkpSingleBodyConstraintViewer, 1>) == 60, "hkpSingleBodyConstraintViewer dsize==sizeof");
    static_assert(sizeof(hkpSweptTransformDisplayViewer) == 64 && alignof(hkpSweptTransformDisplayViewer) == 4, "hkpSweptTransformDisplayViewer");
    static_assert(sizeof(TailProbe<hkpSweptTransformDisplayViewer, 1>) == 68, "hkpSweptTransformDisplayViewer dsize==sizeof");
    static_assert(sizeof(hkpToiContactPointViewer) == 44 && alignof(hkpToiContactPointViewer) == 4, "hkpToiContactPointViewer");
    static_assert(sizeof(TailProbe<hkpToiContactPointViewer, 1>) == 48, "hkpToiContactPointViewer dsize==sizeof");
    static_assert(sizeof(hkpToiCountViewer) == 64 && alignof(hkpToiCountViewer) == 4, "hkpToiCountViewer");
    static_assert(sizeof(TailProbe<hkpToiCountViewer, 1>) == 68, "hkpToiCountViewer dsize==sizeof");
    static_assert(sizeof(hkpVehicleViewer) == 60 && alignof(hkpVehicleViewer) == 4, "hkpVehicleViewer");
    static_assert(sizeof(TailProbe<hkpVehicleViewer, 1>) == 64, "hkpVehicleViewer dsize==sizeof");
    static_assert(sizeof(hkpWeldingViewer) == 44 && alignof(hkpWeldingViewer) == 4, "hkpWeldingViewer");
    static_assert(sizeof(TailProbe<hkpWeldingViewer, 1>) == 48, "hkpWeldingViewer dsize==sizeof");
    static_assert(sizeof(hkpWorldSnapshotViewer) == 44 && alignof(hkpWorldSnapshotViewer) == 4, "hkpWorldSnapshotViewer");
    static_assert(sizeof(TailProbe<hkpWorldSnapshotViewer, 1>) == 48, "hkpWorldSnapshotViewer dsize==sizeof");
    static_assert(offsetof(hkpWorldViewerBase, m_context) == 0x24, "hkpWorldViewerBase::m_context");
    static_assert(offsetof(hkpBroadphaseViewer, m_broadphaseDisplayGeometries) == 0x2c, "hkpBroadphaseViewer::m_broadphaseDisplayGeometries");
    static_assert(offsetof(hkpConstraintViewer, m_constraintDrawers_2c) == 0x2c, "hkpConstraintViewer::m_constraintDrawers_2c");
    static_assert(offsetof(hkpConvexRadiusViewer, m_worlds_30) == 0x30, "hkpConvexRadiusViewer::m_worlds_30");
    static_assert(offsetof(hkpConvexRadiusViewer, m_builder) == 0x44, "hkpConvexRadiusViewer::m_builder");
    static_assert(offsetof(hkpMidphaseViewer, m_midphaseDisplayGeometries) == 0x2c, "hkpMidphaseViewer::m_midphaseDisplayGeometries");
    static_assert(offsetof(hkpPhantomDisplayViewer, m_phantoms_30) == 0x30, "hkpPhantomDisplayViewer::m_phantoms_30");
    static_assert(offsetof(hkpRigidBodyCentreOfMassViewer, m_entities_30) == 0x30, "hkpRigidBodyCentreOfMassViewer::m_entities_30");
    static_assert(offsetof(hkpRigidBodyInertiaViewer, m_entities_30) == 0x30, "hkpRigidBodyInertiaViewer::m_entities_30");
    static_assert(offsetof(hkpRigidBodyInertiaViewer, m_boxes_3c) == 0x3c, "hkpRigidBodyInertiaViewer::m_boxes_3c");
    static_assert(offsetof(hkpShapeDisplayViewer, m_worlds_38) == 0x38, "hkpShapeDisplayViewer::m_worlds_38");
    static_assert(offsetof(hkpShapeDisplayViewer, m_map_44) == 0x44, "hkpShapeDisplayViewer::m_map_44");
    static_assert(offsetof(hkpShapeDisplayViewer, m_map_50) == 0x50, "hkpShapeDisplayViewer::m_map_50");
    static_assert(offsetof(hkpShapeDisplayViewer, m_map_5c) == 0x5c, "hkpShapeDisplayViewer::m_map_5c");
    static_assert(offsetof(hkpShapeDisplayViewer, m_builder) == 0x7c, "hkpShapeDisplayViewer::m_builder");
    static_assert(offsetof(hkpSimulationIslandViewer, m_activeBoxes_30) == 0x30, "hkpSimulationIslandViewer::m_activeBoxes_30");
    static_assert(offsetof(hkpSimulationIslandViewer, m_inactiveBoxes_3c) == 0x3c, "hkpSimulationIslandViewer::m_inactiveBoxes_3c");
    static_assert(offsetof(hkpSweptTransformDisplayViewer, m_worlds_30) == 0x30, "hkpSweptTransformDisplayViewer::m_worlds_30");
    static_assert(offsetof(hkpSweptTransformDisplayViewer, m_builder) == 0x3c, "hkpSweptTransformDisplayViewer::m_builder");
    static_assert(offsetof(hkpToiCountViewer, m_map_34) == 0x34, "hkpToiCountViewer::m_map_34");
    static_assert(offsetof(hkpVehicleViewer, m_vehicles_30) == 0x30, "hkpVehicleViewer::m_vehicles_30");
}
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A1D88, _ZTV19hkpBroadphaseViewer, 8); // [ZTV_PRIMARY] 0x20a1d88
G4_BIND_VTABLE(off_20A1DC0, _ZTV19hkpBroadphaseViewer, 64); // [ZTV_MI_1] 0x20a1dc0
G4_BIND_VTABLE(off_20A1DEC, _ZTV19hkpBroadphaseViewer, 108); // [ZTV_MI_2] 0x20a1dec
G4_BIND_VTABLE(off_20A1E04, _ZTV19hkpBroadphaseViewer, 132); // [ZTV_MI_3] 0x20a1e04
G4_BIND_VTABLE(off_20A1FE8, _ZTV22hkpWorldSnapshotViewer, 8); // [ZTV_PRIMARY] 0x20a1fe8
G4_BIND_VTABLE(off_20A2020, _ZTV22hkpWorldSnapshotViewer, 64); // [ZTV_MI_1] 0x20a2020
G4_BIND_VTABLE(off_20A204C, _ZTV22hkpWorldSnapshotViewer, 108); // [ZTV_MI_2] 0x20a204c
G4_BIND_VTABLE(off_20A23C8, _ZTV28hkpRigidBodyLocalFrameViewer, 8); // [ZTV_PRIMARY] 0x20a23c8
G4_BIND_VTABLE(off_20A2404, _ZTV28hkpRigidBodyLocalFrameViewer, 68); // [ZTV_MI_1] 0x20a2404
G4_BIND_VTABLE(off_20A2430, _ZTV28hkpRigidBodyLocalFrameViewer, 112); // [ZTV_MI_2] 0x20a2430
G4_BIND_VTABLE(off_20A2448, _ZTV28hkpRigidBodyLocalFrameViewer, 136); // [ZTV_MI_3] 0x20a2448
G4_BIND_VTABLE(off_20A25A8, _ZTV17hkpToiCountViewer, 8); // [ZTV_PRIMARY] 0x20a25a8
G4_BIND_VTABLE(off_20A25F0, _ZTV17hkpToiCountViewer, 80); // [ZTV_MI_1] 0x20a25f0
G4_BIND_VTABLE(off_20A261C, _ZTV17hkpToiCountViewer, 124); // [ZTV_MI_2] 0x20a261c
G4_BIND_VTABLE(off_20A2634, _ZTV17hkpToiCountViewer, 148); // [ZTV_MI_3] 0x20a2634
G4_BIND_VTABLE(off_20A265C, _ZTV17hkpToiCountViewer, 188); // [ZTV_MI_4] 0x20a265c
G4_BIND_VTABLE(off_20A2674, _ZTV17hkpToiCountViewer, 212); // [ZTV_MI_5] 0x20a2674
G4_BIND_VTABLE(off_20A2768, _ZTV19hkpConstraintViewer, 8); // [ZTV_PRIMARY] 0x20a2768
G4_BIND_VTABLE(off_20A27A0, _ZTV19hkpConstraintViewer, 64); // [ZTV_MI_1] 0x20a27a0
G4_BIND_VTABLE(off_20A27CC, _ZTV19hkpConstraintViewer, 108); // [ZTV_MI_2] 0x20a27cc
G4_BIND_VTABLE(off_20A27E4, _ZTV19hkpConstraintViewer, 132); // [ZTV_MI_3] 0x20a27e4
G4_BIND_VTABLE(off_20A2BC8, _ZTV25hkpSimulationIslandViewer, 8); // [ZTV_PRIMARY] 0x20a2bc8
G4_BIND_VTABLE(off_20A2C00, _ZTV25hkpSimulationIslandViewer, 64); // [ZTV_MI_1] 0x20a2c00
G4_BIND_VTABLE(off_20A2C2C, _ZTV25hkpSimulationIslandViewer, 108); // [ZTV_MI_2] 0x20a2c2c
G4_BIND_VTABLE(off_20A2C44, _ZTV25hkpSimulationIslandViewer, 132); // [ZTV_MI_3] 0x20a2c44
G4_BIND_VTABLE(off_20A2F48, _ZTV24hkpToiContactPointViewer, 8); // [ZTV_PRIMARY] 0x20a2f48
G4_BIND_VTABLE(off_20A2F84, _ZTV24hkpToiContactPointViewer, 68); // [ZTV_MI_1] 0x20a2f84
G4_BIND_VTABLE(off_20A2FB0, _ZTV24hkpToiContactPointViewer, 112); // [ZTV_MI_2] 0x20a2fb0
G4_BIND_VTABLE(off_20A2FC8, _ZTV24hkpToiContactPointViewer, 136); // [ZTV_MI_3] 0x20a2fc8
G4_BIND_VTABLE(off_20A3088, _ZTV28hkpInconsistentWindingViewer, 8); // [ZTV_PRIMARY] 0x20a3088
G4_BIND_VTABLE(off_20A30C8, _ZTV28hkpInconsistentWindingViewer, 72); // [ZTV_MI_1] 0x20a30c8
G4_BIND_VTABLE(off_20A30F4, _ZTV28hkpInconsistentWindingViewer, 116); // [ZTV_MI_2] 0x20a30f4
G4_BIND_VTABLE(off_20A310C, _ZTV28hkpInconsistentWindingViewer, 140); // [ZTV_MI_3] 0x20a310c
G4_BIND_VTABLE(off_20A3124, _ZTV28hkpInconsistentWindingViewer, 164); // [ZTV_MI_4] 0x20a3124
G4_BIND_VTABLE(off_20A3168, _ZTV29hkpInactiveContactPointViewer, 8); // [ZTV_PRIMARY] 0x20a3168
G4_BIND_VTABLE(off_20A31A8, _ZTV29hkpInactiveContactPointViewer, 72); // [ZTV_MI_1] 0x20a31a8
G4_BIND_VTABLE(off_20A31D4, _ZTV29hkpInactiveContactPointViewer, 116); // [ZTV_MI_2] 0x20a31d4
G4_BIND_VTABLE(off_20A31EC, _ZTV29hkpInactiveContactPointViewer, 140); // [ZTV_MI_3] 0x20a31ec
G4_BIND_VTABLE(off_20A3328, _ZTV30hkpSweptTransformDisplayViewer, 8); // [ZTV_PRIMARY] 0x20a3328
G4_BIND_VTABLE(off_20A3370, _ZTV30hkpSweptTransformDisplayViewer, 80); // [ZTV_MI_1] 0x20a3370
G4_BIND_VTABLE(off_20A339C, _ZTV30hkpSweptTransformDisplayViewer, 124); // [ZTV_MI_2] 0x20a339c
G4_BIND_VTABLE(off_20A33B4, _ZTV30hkpSweptTransformDisplayViewer, 148); // [ZTV_MI_3] 0x20a33b4
G4_BIND_VTABLE(off_20A33D8, _ZTV30hkpSweptTransformDisplayViewer, 184); // [ZTV_MI_4] 0x20a33d8
G4_BIND_VTABLE(off_20A3408, _ZTV27hkpActiveContactPointViewer, 8); // [ZTV_PRIMARY] 0x20a3408
G4_BIND_VTABLE(off_20A3448, _ZTV27hkpActiveContactPointViewer, 72); // [ZTV_MI_1] 0x20a3448
G4_BIND_VTABLE(off_20A3474, _ZTV27hkpActiveContactPointViewer, 116); // [ZTV_MI_2] 0x20a3474
G4_BIND_VTABLE(off_20A348C, _ZTV27hkpActiveContactPointViewer, 140); // [ZTV_MI_3] 0x20a348c
G4_BIND_VTABLE(off_20A34E8, _ZTV21hkpShapeDisplayViewer, 8); // [ZTV_PRIMARY] 0x20a34e8
G4_BIND_VTABLE(off_20A353C, _ZTV21hkpShapeDisplayViewer, 92); // [ZTV_MI_1] 0x20a353c
G4_BIND_VTABLE(off_20A3568, _ZTV21hkpShapeDisplayViewer, 136); // [ZTV_MI_2] 0x20a3568
G4_BIND_VTABLE(off_20A3580, _ZTV21hkpShapeDisplayViewer, 160); // [ZTV_MI_3] 0x20a3580
G4_BIND_VTABLE(off_20A35A4, _ZTV21hkpShapeDisplayViewer, 196); // [ZTV_MI_4] 0x20a35a4
G4_BIND_VTABLE(off_20A3668, _ZTV17hkpMidphaseViewer, 8); // [ZTV_PRIMARY] 0x20a3668
G4_BIND_VTABLE(off_20A36A0, _ZTV17hkpMidphaseViewer, 64); // [ZTV_MI_1] 0x20a36a0
G4_BIND_VTABLE(off_20A36CC, _ZTV17hkpMidphaseViewer, 108); // [ZTV_MI_2] 0x20a36cc
G4_BIND_VTABLE(off_20A36E4, _ZTV17hkpMidphaseViewer, 132); // [ZTV_MI_3] 0x20a36e4
G4_BIND_VTABLE(off_20A3748, _ZTV25hkpRigidBodyInertiaViewer, 8); // [ZTV_PRIMARY] 0x20a3748
G4_BIND_VTABLE(off_20A378C, _ZTV25hkpRigidBodyInertiaViewer, 76); // [ZTV_MI_1] 0x20a378c
G4_BIND_VTABLE(off_20A37B8, _ZTV25hkpRigidBodyInertiaViewer, 120); // [ZTV_MI_2] 0x20a37b8
G4_BIND_VTABLE(off_20A37D0, _ZTV25hkpRigidBodyInertiaViewer, 144); // [ZTV_MI_3] 0x20a37d0
G4_BIND_VTABLE(off_20A37F4, _ZTV25hkpRigidBodyInertiaViewer, 180); // [ZTV_MI_4] 0x20a37f4
G4_BIND_VTABLE(off_20A3848, _ZTV16hkpWeldingViewer, 8); // [ZTV_PRIMARY] 0x20a3848
G4_BIND_VTABLE(off_20A3880, _ZTV16hkpWeldingViewer, 64); // [ZTV_MI_1] 0x20a3880
G4_BIND_VTABLE(off_20A38AC, _ZTV16hkpWeldingViewer, 108); // [ZTV_MI_2] 0x20a38ac
G4_BIND_VTABLE(off_20A38C4, _ZTV16hkpWeldingViewer, 132); // [ZTV_MI_3] 0x20a38c4
G4_BIND_VTABLE(off_20A3968, _ZTV21hkpMousePickingViewer, 8); // [ZTV_PRIMARY] 0x20a3968
G4_BIND_VTABLE(off_20A399C, _ZTV21hkpMousePickingViewer, 60); // [ZTV_MI_1] 0x20a399c
G4_BIND_VTABLE(off_20A39C8, _ZTV21hkpMousePickingViewer, 104); // [ZTV_MI_2] 0x20a39c8
G4_BIND_VTABLE(off_20A3A88, _ZTV18hkpWorldViewerBase, 8); // [ZTV_PRIMARY] 0x20a3a88
G4_BIND_VTABLE(off_20A3AB8, _ZTV18hkpWorldViewerBase, 56); // [ZTV_MI_1] 0x20a3ab8
G4_BIND_VTABLE(off_20A3AE4, _ZTV18hkpWorldViewerBase, 100); // [ZTV_MI_2] 0x20a3ae4
G4_BIND_VTABLE(off_20A3B88, _ZTV16hkpVehicleViewer, 8); // [ZTV_PRIMARY] 0x20a3b88
G4_BIND_VTABLE(off_20A3BCC, _ZTV16hkpVehicleViewer, 76); // [ZTV_MI_1] 0x20a3bcc
G4_BIND_VTABLE(off_20A3BF8, _ZTV16hkpVehicleViewer, 120); // [ZTV_MI_2] 0x20a3bf8
G4_BIND_VTABLE(off_20A3C10, _ZTV16hkpVehicleViewer, 144); // [ZTV_MI_3] 0x20a3c10
G4_BIND_VTABLE(off_20A3C28, _ZTV16hkpVehicleViewer, 168); // [ZTV_MI_4] 0x20a3c28
G4_BIND_VTABLE(off_20A3D68, _ZTV23hkpPhantomDisplayViewer, 8); // [ZTV_PRIMARY] 0x20a3d68
G4_BIND_VTABLE(off_20A3DAC, _ZTV23hkpPhantomDisplayViewer, 76); // [ZTV_MI_1] 0x20a3dac
G4_BIND_VTABLE(off_20A3DD8, _ZTV23hkpPhantomDisplayViewer, 120); // [ZTV_MI_2] 0x20a3dd8
G4_BIND_VTABLE(off_20A3DF0, _ZTV23hkpPhantomDisplayViewer, 144); // [ZTV_MI_3] 0x20a3df0
G4_BIND_VTABLE(off_20A3E10, _ZTV23hkpPhantomDisplayViewer, 176); // [ZTV_MI_4] 0x20a3e10
G4_BIND_VTABLE(off_20A3E68, _ZTV29hkpSingleBodyConstraintViewer, 8); // [ZTV_PRIMARY] 0x20a3e68
G4_BIND_VTABLE(off_20A3EA8, _ZTV29hkpSingleBodyConstraintViewer, 72); // [ZTV_MI_1] 0x20a3ea8
G4_BIND_VTABLE(off_20A3ED4, _ZTV29hkpSingleBodyConstraintViewer, 116); // [ZTV_MI_2] 0x20a3ed4
G4_BIND_VTABLE(off_20A3EEC, _ZTV29hkpSingleBodyConstraintViewer, 140); // [ZTV_MI_3] 0x20a3eec
G4_BIND_VTABLE(off_20A3F04, _ZTV29hkpSingleBodyConstraintViewer, 164); // [ZTV_MI_4] 0x20a3f04
G4_BIND_VTABLE(off_20A3F68, _ZTV21hkpConvexRadiusViewer, 8); // [ZTV_PRIMARY] 0x20a3f68
G4_BIND_VTABLE(off_20A3FB0, _ZTV21hkpConvexRadiusViewer, 80); // [ZTV_MI_1] 0x20a3fb0
G4_BIND_VTABLE(off_20A3FDC, _ZTV21hkpConvexRadiusViewer, 124); // [ZTV_MI_2] 0x20a3fdc
G4_BIND_VTABLE(off_20A3FF4, _ZTV21hkpConvexRadiusViewer, 148); // [ZTV_MI_3] 0x20a3ff4
G4_BIND_VTABLE(off_20A4018, _ZTV21hkpConvexRadiusViewer, 184); // [ZTV_MI_4] 0x20a4018
G4_BIND_VTABLE(off_20A4088, _ZTV30hkpRigidBodyCentreOfMassViewer, 8); // [ZTV_PRIMARY] 0x20a4088
G4_BIND_VTABLE(off_20A40CC, _ZTV30hkpRigidBodyCentreOfMassViewer, 76); // [ZTV_MI_1] 0x20a40cc
G4_BIND_VTABLE(off_20A40F8, _ZTV30hkpRigidBodyCentreOfMassViewer, 120); // [ZTV_MI_2] 0x20a40f8
G4_BIND_VTABLE(off_20A4110, _ZTV30hkpRigidBodyCentreOfMassViewer, 144); // [ZTV_MI_3] 0x20a4110
G4_BIND_VTABLE(off_20A4134, _ZTV30hkpRigidBodyCentreOfMassViewer, 180); // [ZTV_MI_4] 0x20a4134
G4_BIND_VTABLE(off_20A4308, _ZTV21hkpContactPointViewer, 8); // [ZTV_PRIMARY] 0x20a4308
G4_BIND_VTABLE(off_20A4344, _ZTV21hkpContactPointViewer, 68); // [ZTV_MI_1] 0x20a4344
G4_BIND_VTABLE(off_20A4370, _ZTV21hkpContactPointViewer, 112); // [ZTV_MI_2] 0x20a4370
G4_BIND_VTABLE(off_20A4388, _ZTV21hkpContactPointViewer, 136); // [ZTV_MI_3] 0x20a4388
// Bound 100 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
