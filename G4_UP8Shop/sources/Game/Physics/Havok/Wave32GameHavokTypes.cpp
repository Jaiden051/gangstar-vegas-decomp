#include "Game/Physics/Havok/Wave32GameHavokTypes.h"
#include "Core/Utils/DecompTypes.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

extern "C" {
// Havok SDK global singletons / allocators (resolved in NativeRwData_3C*.cpp)
extern uint32_t g4_hkTempAlloc[8] __asm__("_ZN24hkContainerTempAllocator7s_allocE");
extern void *g4_hkBuiltinTypeRegistry __asm__("_ZN11hkSingletonIN21hkBuiltinTypeRegistry4SelfEE10s_instanceE");

// Havok & game physics helpers used by migrated Wave 3B vehicle/buoyancy methods
int32_t  g4_kfn_6baf00(const void *) __asm__("_Z10sub_6BAF00PN9hkpAction4SelfE");
int32_t  g4_kfn_6862b0(void *, void *, float, void *) __asm__("_Z10sub_6862B0PiPjfi");
void *   g4_kfn_6b51a0(const void *, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t) __asm__("_Z10sub_6B51A0iiiiiii");
void *   g4_kfn_69d7a0(const void *, int32_t, const void *) __asm__("_Z10sub_69D7A0iiPPKN12hkTransformf4SelfE");
void *   g4_hkLifoAllocator_allocNewSlab(void *, int32_t) __asm__("_ZN15hkLifoAllocator19allocateFromNewSlabEPNS_4SelfEi");
void *   g4_hkLifoAllocator_slowBlockFree(void *, char *, int32_t) __asm__("_ZN15hkLifoAllocator13slowBlockFreeEPNS_4SelfEPci");
void *   g4_hkVector4f_setRotatedDirMat(void *, const void *, const void *) __asm__("_ZN10hkVector4f13setRotatedDirEPNS_4SelfEPKN10hkMatrix3f4SelfEPKS0_");
void *   g4_hkVector4f_setRotatedDirQuat(void *, const void *, const void *) __asm__("_ZN10hkVector4f13setRotatedDirEPNS_4SelfEPKN13hkQuaternionf4SelfEPKS0_");
int32_t  g4_hkArrayUtil_reserveMore(void *, void *, int32_t, int32_t) __asm__("_ZN11hkArrayUtil11reserveMoreEPNS_4SelfEPN17hkMemoryAllocator4SelfEii");
void *   g4_hkArrayUtil_reserve(void *, void *, void *, int32_t, int32_t) __asm__("_ZN11hkArrayUtil7reserveEPNS_4SelfEPN17hkMemoryAllocator4SelfEPiii");
void *   g4_hkpListShape_Construct(void *, const void *, int32_t, int32_t) __asm__("_ZN12hkpListShape9ConstructEiiii");
void *   g4_hkpListShape_castRay(void *, const void *, const void *, void *) __asm__("_ZN12hkpListShape7castRayEPciiPj");
void *   g4_hkpListShape_getChildShape(const void *, int32_t) __asm__("_ZN12hkpListShape13getChildShapeEii");
void     g4_hkpListShape_Destroy(void *) __asm__("_ZN12hkpListShape7DestroyEPNS_4SelfE");
int32_t  g4_hkpWorldRayCaster_castRay(void *, const void *, const void *, const void *, const void *, void *) __asm__("_ZN17hkpWorldRayCaster7castRayEPjiPiiii");
int32_t  g4_hkpWorldRayCaster_castRaysFromSinglePoint(void *, const void *, const void *, int32_t, const void *, const void *, void *, int32_t) __asm__("_ZN17hkpWorldRayCaster23castRaysFromSinglePointEPjiPiiiiii");
int32_t  g4_hkpWorld_castRay(const void *, const void *, void *) __asm__("_ZN8hkpWorld7castRayEiPii");
void     g4_hkpEntity_activate(void *) __asm__("_ZN9hkpEntity8activateEPNS_4SelfE");
void     g4_hkpEntity_addEntityListener(void *, void *) __asm__("_ZN9hkpEntity17addEntityListenerEPvS0_");
int32_t  g4_hkpBvCompressedMeshShape_getPrimitiveUserData(const void *, uint32_t) __asm__("_ZN24hkpBvCompressedMeshShape20getPrimitiveUserDataEPNS_4SelfEj");
void *   g4_hkpVehicleInstance_applyAction(void *, const void *) __asm__("_ZN18hkpVehicleInstance11applyActionEPNS_4SelfEi");

// Havok SDK & Engine helpers used by migrated Wave 3E non-vehicle methods
void *   g4_hkClass_getName(const void *) __asm__("_ZN7hkClass7getNameEPKNS_4SelfE");
int32_t  g4_hkRefObj_lockAll(void) __asm__("_ZN18hkReferencedObject7lockAllEv");
int32_t  g4_hkRefObj_unlockAll(void) __asm__("_ZN18hkReferencedObject9unlockAllEv");
void *   g4_hkHashMap_getWithDefault(const void *, const void *, int32_t) __asm__("_ZN47hkCachedHashMap_hkStringMapOperations_hk_b9db0c14getWithDefaultEP15hkCachedHashMapI21hkStringMapOperationsN24hkContainerHeapAllocator4SelfEEPN8hkString4SelfEi");
void *   g4_hkMemorySystem_getInstance(void) __asm__("_ZN14hkMemorySystem11getInstanceEv");
void     g4_hkMemoryAllocator_Destroy(void *) __asm__("_ZN17hkMemoryAllocator7DestroyEPNS_4SelfE");
void *   g4_hkBaseSystem_initThread(void *, void *) __asm__("_ZN12hkBaseSystem10initThreadEPNS_4SelfEPN14hkMemoryRouter4SelfE");
void *   g4_hkBaseSystem_quitThread(void *) __asm__("_ZN12hkBaseSystem10quitThreadEPNS_4SelfE");
void     g4_hkMemoryRouter_Construct(void *) __asm__("_ZN14hkMemoryRouter9ConstructEPNS_4SelfE");
void     g4_hkStringPtr_Construct(void *) __asm__("_ZN11hkStringPtr9ConstructEPNS_4SelfE");
void     g4_hkStringPtr_Destroy(void *) __asm__("_ZN11hkStringPtr7DestroyEPNS_4SelfE");
void *   g4_hkStringPtr_opAssign(void *, const void *) __asm__("_ZN11hkStringPtr8opAssignEPNS_4SelfEPN8hkString4SelfE");
void *   g4_hkTransformf_set4x4ColumnMajor(void *, const float *) __asm__("_ZN12hkTransformf17set4x4ColumnMajorEPNS_4SelfEPKf");
void *   g4_hkVector4f_setTransformedPos(void *, const void *, const void *) __asm__("_ZN10hkVector4f17setTransformedPosEPNS_4SelfEPKN12hkTransformf4SelfEPKS0_");
void     g4_hkStringBuf_Construct(void *, const void *) __asm__("_ZN11hkStringBuf9ConstructEPNS_4SelfEPN8hkString4SelfE");
void     g4_hkpSphereShape_Construct(void *, float) __asm__("_ZN14hkpSphereShape9ConstructEPNS_4SelfEf");
void     g4_hkpCylinderShape_Construct(void *, const void *, const void *, float, float) __asm__("_ZN16hkpCylinderShape9ConstructEPNS_4SelfEPKN10hkVector4f4SelfES5_ff");
void *   g4_hkpCollidableBvd_Construct(void *) __asm__("_ZN13hkpCollidable18BoundingVolumeData18BoundingVolumeDataEPNS0_4SelfE");
void     g4_hkpCapsuleShape_Construct(void *, const void *, const void *, float) __asm__("_ZN15hkpCapsuleShape9ConstructEPNS_4SelfEPKN10hkVector4f4SelfES5_f");
void     g4_hkpCollisionFilter_Construct(void *) __asm__("_ZN18hkpCollisionFilter9ConstructEPNS_4SelfE");
int32_t  g4_hkpAgentRegisterUtil_registerAllAgents(void *) __asm__("_ZN20hkpAgentRegisterUtil17registerAllAgentsEPNS_4SelfE");
void     g4_hkpConvexVerticesShape_Construct(void *, float) __asm__("_ZN22hkpConvexVerticesShape9ConstructEPNS_4SelfEf");
void     g4_hkpBoxShape_Construct(void *, const void *, float) __asm__("_ZN11hkpBoxShape9ConstructEPNS_4SelfEPKN10hkVector4f4SelfEf");
int32_t  g4_hkpBroadPhaseBorder_Construct(void *, void *, int32_t, int32_t) __asm__("_ZN19hkpBroadPhaseBorder9ConstructEPNS_4SelfEPN8hkpWorld4SelfEii");
void     g4_hkpRigidBodyCinfo_Construct(void *) __asm__("_ZN17hkpRigidBodyCinfo9ConstructEPNS_4SelfE");
int32_t  g4_hkpWorld_addWorldPostCollideListener(void *, const void *) __asm__("_ZN8hkpWorld27addWorldPostCollideListenerEPji");
int32_t  g4_hkpWorld_addContactListener(void *, void *) __asm__("_ZN8hkpWorld18addContactListenerEPji");
int32_t  g4_hkpWorld_setFrameTimeMarker(void *, float) __asm__("_ZN8hkpWorld18setFrameTimeMarkerEPPN13hkpSimulation4SelfEf");
int32_t  g4_hkpWorld_isSimulationAtMarker(void *) __asm__("_ZN8hkpWorld20isSimulationAtMarkerEPPN13hkpSimulation4SelfE");
int32_t  g4_hkpWorld_isSimulationAtPsi(void *) __asm__("_ZN8hkpWorld17isSimulationAtPsiEPPN13hkpSimulation4SelfE");
int32_t  g4_hkpWorld_setBroadPhaseBorder(void *, void *) __asm__("_ZN8hkpWorld19setBroadPhaseBorderEPNS_4SelfEPN19hkpBroadPhaseBorder4SelfE");
int32_t  g4_hkpWorld_getClosestPoints(void *, void *, void *, void *) __asm__("_ZN8hkpWorld16getClosestPointsEiPjii");
int32_t  g4_hkpWorld_getPenetrations(void *, void *, void *, void *) __asm__("_ZN8hkpWorld15getPenetrationsEiPjii");
int32_t  g4_hkpWorld_linearCast(void *, void *, void *, void *, void *) __asm__("_ZN8hkpWorld10linearCastEPjiiii");
void *   g4_hkpWorld_addPhantom(void *, void *) __asm__("_ZN8hkpWorld10addPhantomEPNS_4SelfEPN10hkpPhantom4SelfE");
int32_t  g4_hkpWorld_lock(void *) __asm__("_ZN8hkpWorld4lockEPNS_4SelfE");
int32_t  g4_hkpWorld_unlock(void *) __asm__("_ZN8hkpWorld6unlockEPNS_4SelfE");
int32_t  g4_hkpWorld_stepDeltaTime(void *, float) __asm__("_ZN8hkpWorld13stepDeltaTimeEPNS_4SelfEf");
int32_t  g4_hkpWorld_advanceTime(void *) __asm__("_ZN8hkpWorld11advanceTimeEPNS_4SelfE");
void     g4_hkpWorld_Construct(void *, const void *, uint32_t) __asm__("_ZN8hkpWorld9ConstructEPNS_4SelfEPKN13hkpWorldCinfo4SelfEPc");
void     g4_hkpAabbPhantom_Construct(void *, const void *, uint32_t) __asm__("_ZN14hkpAabbPhantom9ConstructEPNS_4SelfEPKN6hkAabb4SelfEj");
int32_t  g4_hkpAabbPhantom_setAabb(void *, const void *) __asm__("_ZN14hkpAabbPhantom7setAabbEPNS_4SelfEPKN6hkAabb4SelfE");
int32_t  g4_hkpAabbPhantom_castRay(void *, const void *, void *) __asm__("_ZN14hkpAabbPhantom7castRayEPjii");
int32_t  g4_hkpAabbPhantom_linearCast(void *, void *, void *, void *, void *) __asm__("_ZN14hkpAabbPhantom10linearCastEPjS0_Pfii");
void     g4_hkpWorldCinfo_Construct(void *) __asm__("_ZN13hkpWorldCinfo9ConstructEPNS_4SelfE");
void *   g4_hkpWorldCinfo_setBroadPhaseWorldSize(void *, uint32_t) __asm__("_ZN13hkpWorldCinfo22setBroadPhaseWorldSizeEPNS_4SelfEj");
void *   g4_hkpWorldCinfo_setupSolverInfo(void *, int32_t) __asm__("_ZN13hkpWorldCinfo15setupSolverInfoEPji");
void     g4_hkpRigidBody_Construct(void *, const void *) __asm__("_ZN12hkpRigidBody9ConstructEPNS_4SelfEPKN17hkpRigidBodyCinfo4SelfE");
void *   g4_hkpRigidBody_setPosition(void *, const void *) __asm__("_ZN12hkpRigidBody11setPositionEPNS_4SelfEPKN10hkVector4f4SelfE");
void     g4_hkpInertiaTensor_setShapeVolumeMassProperties(const void *, float, void *) __asm__("_ZN24hkpInertiaTensorComputer28setShapeVolumeMassPropertiesEPKN8hkpShape4SelfEfPN17hkpRigidBodyCinfo4SelfE");
void *   g4_hkpPhysicsData_staticClass(void) __asm__("_ZN14hkpPhysicsData11staticClassEv");
void     g4_hkpPhysicsContext_addWorld(void *, void *) __asm__("_ZN17hkpPhysicsContext8addWorldEPNS_4SelfEPN8hkpWorld4SelfE");
int32_t  g4_hkpPhysicsContext_findWorld(void *, void *) __asm__("_ZN17hkpPhysicsContext9findWorldEPNS_4SelfEPN8hkpWorld4SelfE");
void *   g4_hkpCharacterRigidBody_getRigidBody(void *) __asm__("_ZN21hkpCharacterRigidBody12getRigidBodyEPNS_4SelfE");
void *   g4_hkSerializeUtil_loadOnHeap(char *, void *, int32_t, int32_t, uint32_t) __asm__("_ZN15hkSerializeUtil10loadOnHeapEPcPNS_11LoadOptions4SelfEiij");
void *   g4_hkRootLevelContainer_findObjectByType(void *, const void *, const void *) __asm__("_ZN20hkRootLevelContainer16findObjectByTypeEPNS_4SelfEPN8hkString4SelfEPKv");
void *   g4_hkNativePackfileUtils_loadInPlace(void *, uint32_t, int32_t, char **) __asm__("_ZN21hkNativePackfileUtils11loadInPlaceEPNS_4SelfEPviPPKc");
void *   g4_hkNativePackfileUtils_unloadInPlace(void *) __asm__("_ZN21hkNativePackfileUtils13unloadInPlaceEPNS_4SelfE");
void *   g4_hkRootLevelContainer_staticClass(void) __asm__("_ZN20hkRootLevelContainer11staticClassEv");
void *   g4_rbTree_rebalanceForErase(void *, void *) __asm__("_Z11sub_1904AE0PjS_");
void *   g4_stdString_assign(void *, const void *, uint32_t) __asm__("_ZN6g4_std6string6assignEPPKvPij");
void     g4_stdString_copyConstruct(void *, const void *) __asm__("_Z11sub_193A2E0PPjS0_");
void     g4_stdString_constructFromCstr(void *, const char *) __asm__("_ZN6g4_std6string19construct_from_cstrEPjPc");
void *   g4_opNew(uint32_t) __asm__("_Znwj");
void *   g4_allocMem(uint32_t, int8_t) __asm__("_Z10sub_4EBBF0jc");
void *   g4_allocAlignedScratch(uint32_t, int8_t) __asm__("_Z10sub_4EBC30jc");
void     g4_kfn_658750(void *, uint32_t, int8_t) __asm__("_Z10sub_658750Pjic");
uint32_t g4_kfn_6644d0(const char *) __asm__("_Z10sub_6644D0Pc");
void *   g4_kfn_665130(const void *, uint32_t, uint32_t, uint8_t *) __asm__("_Z10sub_665130iiiPh");
void     g4_kfn_665250(const void *, void *, void *) __asm__("_Z10sub_665250iii");
void *   g4_kfn_67e990(void *, void *) __asm__("_Z10sub_67E990Pji");
void     g4_kfn_684fc0(void *) __asm__("_Z10sub_684FC0i");
void *   g4_kfn_6867f0(const void *, void *) __asm__("_Z10sub_6867F0iPPv");
void     g4_kfn_69bba0(void *, const char *, void *) __asm__("_Z10sub_69BBA0iPcj");
void     g4_kfn_69c7b0(const void *, uint32_t, const void *, int32_t *) __asm__("_Z10sub_69C7B0ijPiPj");
void     g4_kfn_69c860(const void *, uint32_t, const void *, float *) __asm__("_Z10sub_69C860iiPPKN12hkTransformf4SelfEPf");
float *  g4_kfn_69d0a0(float *, const void *, const void *) __asm__("_Z10sub_69D0A0Pfii");
void *   g4_kfn_6a1020(void *, const void *) __asm__("_Z10sub_6A1020PiPPPFijE");
void     g4_kfn_6a4050(const void *, const void *, const void *, const void *, int32_t, void *) __asm__("_Z10sub_6A4050iiiiii");
void     g4_kfn_6a42b0(const void *, const void *, const void *, void *) __asm__("_Z10sub_6A42B0iiii");
void     g4_kfn_6b4fb0(void *) __asm__("_Z10sub_6B4FB0Pj");
float *  g4_kfn_6b5c70(float *, const void *) __asm__("_Z10sub_6B5C70Pfi");
void *   g4_kfn_6b5d40(void *, void *, const void *) __asm__("_ZN6g4_std35map_string_LoadInPlaceBuffer_f82c084findEPjiPPv");
void *   g4_kfn_6b5e20(void *) __asm__("_Z10sub_6B5E20Pj");
void *   g4_kfn_6b6b70(void *, const void *) __asm__("_ZN6g4_std35map_string_vector_Gangstar_H_5c11dd7opIndexEPjPPKv");
void     g4_kfn_6b8440(void *, void *, uint32_t, const void *) __asm__("_ZN6g4_std38vector_PhysicsWorld_CollideOutp_39a41813M_fill_insertEPiPcjPj");
void     g4_kfn_6b96f0(void *, uint32_t, const void *) __asm__("_ZN6g4_std38vector_PhysicsWorld_CollideOutp_39a4186resizeEPijPj");
void *   g4_kfn_6b9ac0(void *, void *, void *, const void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_16ee7915M_insert_uniqueEPiPjii");
void *   g4_kfn_6cb240(void *, void *) __asm__("_Z10sub_6CB240PiS_");
void     g4_glf_FileStreamImpl_Construct(void *, const void *, uint32_t) __asm__("_ZN3glf14FileStreamImpl9ConstructEPNS_8IOStream4SelfEPcS4_");
uint8_t  g4_glf_Stream_IsOpened(void *) __asm__("_ZN3glf6Stream8IsOpenedEPNS0_4SelfE");

// Verified legacy TU06 / TU07 / PhysicsHavokBuoyancyAction / glf / Havok helpers
void     g4_kfn_6b4810(const void *) __asm__("_Z10sub_6B4810PKv");
void     g4_kfn_6b0cc0(const void *, const void *) __asm__("_Z10sub_6B0CC0ii");
void     g4_kfn_699f80(const void *, const void *, const void *, uint32_t, uint32_t, const void *) __asm__("_Z10sub_699F80iiPN12hkTransformf4SelfEiiPi");
void     g4_kfn_69a370(long double, const void *, const void *, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A370eiPjiiPiS_");
void     g4_kfn_69a230(long double, const void *, const void *, uint32_t, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A230eiPjiiiPiS_");
int32_t  g4_kfn_69a860(long double, const void *, const void *, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A860eiPN9hkpEntity4SelfEiiii");
int32_t  g4_kfn_69a4b0(long double, const void *, const void *, uint32_t, uint32_t, uint32_t, const void *, const void *) __asm__("_Z10sub_69A4B0eiPN9hkpEntity4SelfEiiiii");
int32_t  g4_kfn_689fd0(const void *, const void *, const void *) __asm__("_Z10sub_689FD0iPfP6__m128");
void     g4_kfn_684130(const void *, const void *) __asm__("_Z10sub_684130ii");
void *   g4_kfn_68dc50(void *, const void *, const void *) __asm__("_Z10sub_68DC50PPN22hkBufferedStreamReader4SelfEii");
int32_t  g4_kfn_6b0ef0(void) __asm__("_Z10sub_6B0EF0v");
int32_t  g4_kfn_6b0f00(void) __asm__("_Z10sub_6B0F00v");
uint8_t *g4_kfn_682420(uint8_t *, const void *, const void *, const void *) __asm__("_Z10sub_682420Phiii");
uint8_t *g4_kfn_682530(uint8_t *, const void *, const void *, const void *, const void *, const void *, uint32_t) __asm__("_Z10sub_682530PhiPjS0_iii");
uint8_t *g4_kfn_682480(uint8_t *, const void *, const void *, const void *, const void *, const void *, const void *, uint32_t, uint32_t) __asm__("_Z10sub_682480Phiiiiiiii");
uint8_t *g4_kfn_682670(uint8_t *, const void *, const void *, const void *, uint32_t) __asm__("_Z10sub_682670Phiiii");
uint8_t *g4_kfn_6826d0(uint8_t *, const void *, const void *, const void *) __asm__("_Z10sub_6826D0Phiii");
int32_t  g4_kfn_6b1480(void) __asm__("_Z10sub_6B1480v");
int32_t  g4_kfn_69b250(const void *, const void *, const void *) __asm__("_Z10sub_69B250iii");
int32_t  g4_kfn_682d70(const void *, const void *) __asm__("_Z10sub_682D70ii");
int32_t  g4_kfn_685ee0(const void *) __asm__("_Z10sub_685EE0Pj");
void *   g4_kfn_683000(const void *, const void *) __asm__("_Z10sub_683000ii");
int32_t  g4_kfn_683010(const void *) __asm__("_Z10sub_683010i");
int32_t  g4_kfn_683020(const void *, uint32_t) __asm__("_Z10sub_683020ii");
int32_t  g4_kfn_682d90(const void *, float, int8_t) __asm__("_Z10sub_682D90ifc");
void     g4_kfn_682ef0(const void *) __asm__("_Z10sub_682EF0i");
int32_t  g4_kfn_68cd60(const void *, const void *, int32_t, const void *, const void *) __asm__("_Z10sub_68CD60iPjiii");
int32_t  g4_kfn_682f40(const void *, const void *, int32_t, const void *) __asm__("_Z10sub_682F40iiii");
int32_t  g4_kfn_683030(const void *, const void *) __asm__("_Z10sub_683030ii");
int32_t  g4_kfn_686700(const void *, float, const void *, const void *) __asm__("_Z10sub_686700PifPji");
int32_t  g4_kfn_685e40(const void *) __asm__("_Z10sub_685E40Pj");
float *  g4_kfn_687fb0(const void *, const void *, float *, float *) __asm__("_Z10sub_687FB0iPjPfS0_");
uint32_t g4_kfn_685b60(const void *, const void *) __asm__("_Z10sub_685B60Pji");
int32_t  g4_kfn_683d30(const void *, const void *) __asm__("_Z10sub_683D30iPN17hkMemoryAllocator4SelfE");
int32_t  g4_kfn_6855b0(const void *, const void *) __asm__("_Z10sub_6855B0ii");
int32_t  g4_kfn_68b2e0(const void *, const void *, const void *) __asm__("_Z10sub_68B2E0Pjii");
void *   g4_kfn_683d00(const void *, const void *) __asm__("_Z10sub_683D00iPN8hkpWorld4SelfE");
int32_t  g4_kfn_683cc0(const void *) __asm__("_Z10sub_683CC0i");
int32_t  g4_kfn_683230(const void *, uint32_t) __asm__("_Z10sub_683230ii");
float *  g4_kfn_683050(const void *, int32_t, float *) __asm__("_Z10sub_683050iiPf");
bool *   g4_kfn_682270(bool *, const void *) __asm__("_Z10sub_682270Pbi");
int32_t  g4_kfn_684ec0(const void *, const void *, int32_t) __asm__("_Z10sub_684EC0PPjii");
int32_t  g4_kfn_6b1450(const void *) __asm__("_Z10sub_6B1450i");
bool *   g4_kfn_6822e0(void *, const void *, int32_t, int32_t) __asm__("_Z10sub_6822E0PbPPjii");
int32_t  g4_kfn_682350(const void *) __asm__("_Z10sub_682350PPj");
uint8_t *g4_kfn_682290(uint8_t *, const void *) __asm__("_Z10sub_682290PhPPj");
int32_t  g4_kfn_6b2060(const void *, const void *) __asm__("_Z10sub_6B2060Pji");
int32_t  g4_kfn_6b3eb0(const void *, const void *) __asm__("_Z10sub_6B3EB0Pji");
int32_t  g4_kfn_6b38b0(const void *, const void *, int8_t) __asm__("_Z10sub_6B38B0iPN12hkpRigidBody4SelfEc");
void *   g4_kfn_6b1fc0(const void *, const void *) __asm__("_Z10sub_6B1FC0PPN9hkpEntity4SelfES1_");
int32_t  g4_kfn_6b2000(const void *, const void *, const void *) __asm__("_Z10sub_6B2000iii");
int32_t  g4_kfn_6b21f0(const void *, const void *, const void *) __asm__("_Z10sub_6B21F0PjiS_");
int32_t  g4_kfn_6b2140(const void *, const void *, const void *) __asm__("_Z10sub_6B2140PfiS_");
int32_t  g4_kfn_6bca10(const void *, float, const void *, const void *, const void *) __asm__("_Z10sub_6BCA10ifPjii");
int32_t  g4_kfn_6ba9e0(const void *, const void *) __asm__("_Z10sub_6BA9E0ii");
int32_t  g4_kfn_6baad0(const void *, const void *) __asm__("_Z10sub_6BAAD0PN14hkpUnaryAction4SelfEPN9hkpEntity4SelfE");
uint32_t g4_kfn_6bbd60(const void *, const void *) __asm__("_Z10sub_6BBD60iPPPN9hkpEntity4SelfE");
void *   g4_kfn_6bb390(const void *, const void *) __asm__("_Z10sub_6BB390PN9hkpAction4SelfEi");
void *   g4_kfn_6bb7b0(const void *, const void *) __asm__("_Z10sub_6BB7B0iPN8hkpWorld4SelfE");
void *   g4_kfn_6bb770(const void *) __asm__("_Z10sub_6BB770i");
int32_t  g4_kfn_6bb700(const void *) __asm__("_Z10sub_6BB700PN9hkpAction4SelfE");
int32_t  g4_kfn_6d3230(void) __asm__("_ZN26PhysicsHavokBuoyancyAction5cloneEv");
void *   g4_kfn_6bb330(const void *, const void *) __asm__("_ZN26PhysicsHavokBuoyancyAction10addToWorldEPN9hkpAction4SelfEi");
int32_t  g4_kfn_6bceb0(const void *) __asm__("_ZN26PhysicsHavokBuoyancyAction15removeReferenceEi");
void *   g4_glf_getFilename(void *) __asm__("_ZN3glf14FileStreamImpl11GetFilenameEPNS0_4SelfE");
void     g4_hkpEntity_removeEntityListener(const void *, const void *) __asm__("_ZN9hkpEntity20removeEntityListenerEPKvS1_");

// Havok SDK 3rd-party hkStringOld helpers (remain in sources/Recovered)
void     g4_rec_156cac0(void *) __asm__("g4r_156cac0");
void     g4_rec_156dc00(void *) __asm__("g4r_156dc00");
void     g4_rec_156f0c0(void *, const void *) __asm__("g4r_156f0c0");
void     g4_rec_156f130(void *, const char *) __asm__("g4r_156f130");

// Legacy TU06 / Havok / glf / std helpers for PhysicsHavokWorld
int32_t  g4_kfn_6840c0(const void *, const void *) __asm__("_Z10sub_6840C0iPj");
int32_t  g4_kfn_6a9490(const void *, const void *, const void *) __asm__("_Z10sub_6A9490Pjii");
int32_t  g4_kfn_6aba20(const void *) __asm__("_Z10sub_6ABA20i");
int32_t  g4_kfn_684dc0(const void *, uint32_t, uint8_t) __asm__("_Z10sub_684DC0Piih");
long double g4_kfn_6b1320(void) __asm__("_Z10sub_6B1320v");
int32_t  g4_kfn_68e600(const void *, const void *) __asm__("_Z10sub_68E600iPN8hkString4SelfE");
int32_t  g4_kfn_684090(const void *, const void *) __asm__("_Z10sub_684090jPi");
int32_t  g4_kfn_68b120(const void *, int32_t, int32_t) __asm__("_Z10sub_68B120iii");
void *   g4_kfn_687090(const void *, const void *) __asm__("_Z10sub_687090ii");
void *   g4_kfn_6882d0(const void *, const void *) __asm__("_Z10sub_6882D0Pji");
int32_t  g4_kfn_684020(const void *) __asm__("_Z10sub_684020Pj");
int32_t  g4_kfn_68ded0(const void *, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DED0iiihi");
uint32_t g4_kfn_69c140(const void *, const char *, uint32_t, uint32_t, uint8_t) __asm__("g4_sub_69C140");
int32_t  g4_kfn_684bd0(const void *, int32_t) __asm__("_Z10sub_684BD0ii");
int32_t  g4_kfn_685820(const void *, const void *) __asm__("_Z10sub_685820PjS_");
bool     g4_kfn_68c200(const void *, int32_t, uint32_t) __asm__("_Z10sub_68C200iij");
int32_t  g4_kfn_68de00(const void *, int32_t, int32_t, uint8_t, int32_t) __asm__("_Z10sub_68DE00iiihi");
int32_t  g4_kfn_6ac0d0(const void *, int32_t, int32_t, int32_t) __asm__("_Z10sub_6AC0D0iiii");
int32_t  g4_kfn_682d60(void) __asm__("_Z10sub_682D60v");
void *   g4_kfn_6a4cf0(const void *, int32_t) __asm__("_Z10sub_6A4CF0Pji");
void     g4_kfn_689490(const void *, int32_t, uint32_t, float, int32_t) __asm__("_Z10sub_689490Piijfi");
int32_t  g4_kfn_68d740(const void *) __asm__("_Z10sub_68D740i");
int32_t  g4_kfn_693f60(const void *, const void *, const void *) __asm__("_Z10sub_693F60Pjii");
void     g4_kfn_18d80f0(void *) __asm__("_ZN16hkVisualDebugger8shutdownEPNS_4SelfE");
void     g4_kfn_c7fae0(void *) __asm__("_ZN3glf5Mutex7DestroyEPP15pthread_mutex_t");
void     g4_kfn_154d670(void *) __asm__("_ZN47hkCachedHashMap_hkStringMapOperations_hk_b9db0c7DestroyEP15hkCachedHashMapI21hkStringMapOperationsN24hkContainerHeapAllocator4SelfEE");
void     g4_kfn_1938b70(void *) __asm__("_ZN6g4_std6string7DestroyEPj");
void     g4_kfn_4ebb90(void *) __asm__("_Z8opDeletePv");
void     g4_kfn_6b7930(const void *, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_16ee797M_eraseEiPj");
void     g4_kfn_6b74f0(const void *, void *) __asm__("_ZN6g4_std39Rb_tree_string_pair_string_const_55a5347M_eraseEiPj");
}

namespace {
// g4_u32 removed: all file-local extern "C" decls accept pointers directly
inline uint32_t g4_f2u(float f) { uint32_t u = 0; std::memcpy(&u, &f, sizeof(u)); return u; }
inline float g4_u2f(uint32_t u) { float f = 0.0f; std::memcpy(&f, &u, sizeof(f)); return f; }

template <typename OutPtr, typename... Args>
inline void VCallSret(OutPtr out, const void *obj, size_t byteOffset, Args... args) {
    const uintptr_t vtbl = *reinterpret_cast<const uintptr_t *>(obj);
    using Fn = void (*)(OutPtr, const void *, Args...);
    (*reinterpret_cast<const Fn *>(vtbl + byteOffset))(out, obj, args...);
}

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

void HkMemoryRouterHeapFree(void *ptr, int32_t sizeBytes) {
    if (ptr == nullptr)
        return;
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    void *const heap = *reinterpret_cast<void **>(*reinterpret_cast<uintptr_t *>(tlsAddr) + 44);
    G4_VCALL<void>(heap, 12, ptr, sizeBytes);
}

void HkAddReference(void *refObj) {
    if (refObj == nullptr)
        return;
    auto *const bytes = static_cast<uint8_t *>(refObj);
    if (*reinterpret_cast<const uint16_t *>(bytes + 6) == 0)
        return;
    auto *const wordPtr = reinterpret_cast<volatile int32_t *>(bytes + 4);
    int32_t prev = 0;
    uint32_t next = 0;
    do {
        prev = *wordPtr;
        const uint32_t hi = static_cast<uint32_t>(prev) & 0xFFFF0000u;
        const uint32_t lo = static_cast<uint16_t>(static_cast<uint32_t>(prev) + 1u);
        next = hi | lo;
    } while (prev != __sync_val_compare_and_swap(wordPtr, prev, static_cast<int32_t>(next)));
}

inline float HkFastRecip(float value) {
    int32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    const int32_t guessBits = (0x7F000000 - bits) & ((bits ^ (bits + 0x7F800000)) >> 31);
    float r = 0.0f;
    std::memcpy(&r, &guessBits, sizeof(r));
    r = (2.0f - r * value) * r;
    r = (2.0f - r * value) * r;
    r = (2.0f - r * value) * r;
    return r;
}

int32_t HkResolveShapeMaterialId(const uint8_t *shape, uint32_t shapeKey) {
    constexpr uint8_t kShapeTypeStaticCompound = 16;
    constexpr uint8_t kShapeTypeBvCompressedMesh = 17;
    if (shape[0x08] == kShapeTypeStaticCompound) {
        while (shapeKey != 0xFFFFFFFFu && shape != nullptr && shape[0x08] == kShapeTypeStaticCompound) {
            // Explicit int8_t: x86 uses movsx on hkpStaticCompoundShape::m_numBitsForChildShapeKey (+0x18).
            const int8_t shift = *reinterpret_cast<const int8_t *>(shape + 0x18);
            const uint32_t mask = *reinterpret_cast<const uint32_t *>(shape + 0x1c);
            const int32_t childIdx = static_cast<int32_t>(shapeKey >> (static_cast<uint8_t>(shift) & 31u));
            shapeKey &= mask;
            const int32_t numInstances = *reinterpret_cast<const int32_t *>(shape + 0x24);
            if (childIdx >= numInstances) {
                shape = nullptr;
            } else {
                const uint8_t *const instances = *reinterpret_cast<const uint8_t *const *>(shape + 0x20);
                shape = *reinterpret_cast<const uint8_t *const *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 0x30);
            }
        }
        if (shape == nullptr)
            return -1;
    }
    if (shape[0x08] == kShapeTypeBvCompressedMesh) {
        return g4_hkpBvCompressedMeshShape_getPrimitiveUserData(shape, shapeKey);
    }
    return *reinterpret_cast<const int32_t *>(shape + 0x0c);
}

void HkExtractHitTriangleOrOriginCm(const uint8_t *havokWorld, const uint32_t *collidable, uint32_t shapeKey, float *outTri9Floats) {
    if (collidable == nullptr)
        return;
    const uint8_t *const rootShape = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(collidable[0]));
    const uint8_t *const dispatcher = *reinterpret_cast<const uint8_t *const *>(havokWorld + 120);
    const uint8_t shapeFlags = dispatcher[4 * static_cast<uint32_t>(rootShape[8]) + 274];

    if (shapeKey != 0xFFFFFFFFu && (shapeFlags & 0x40u) != 0) {
        void *const container = G4_VCALL<void *>(rootShape, 64); // hkpShape::getContainer
        alignas(16) uint8_t shapeBuf[512];
        const uint8_t *const childShape = G4_VCALL<const uint8_t *>(container, 24, shapeKey, shapeBuf);
        if (childShape[8] == 2) { // HKCD_SHAPE_TYPE_TRIANGLE
            const void *const transform = reinterpret_cast<const void *>(static_cast<uintptr_t>(collidable[2]));
            alignas(16) float v0[4], v1[4], v2[4];
            g4_hkVector4f_setTransformedPos(v0, transform, childShape + 32);
            g4_hkVector4f_setTransformedPos(v1, transform, childShape + 48);
            g4_hkVector4f_setTransformedPos(v2, transform, childShape + 64);
            outTri9Floats[0] = v0[0] * 100.0f;
            outTri9Floats[1] = v0[1] * 100.0f;
            outTri9Floats[2] = v0[2] * 100.0f;
            outTri9Floats[3] = v1[0] * 100.0f;
            outTri9Floats[4] = v1[1] * 100.0f;
            outTri9Floats[5] = v1[2] * 100.0f;
            outTri9Floats[6] = v2[0] * 100.0f;
            outTri9Floats[7] = v2[1] * 100.0f;
            outTri9Floats[8] = v2[2] * 100.0f;
            return;
        }
    }

    const auto *const transformFloats = reinterpret_cast<const float *>(static_cast<uintptr_t>(collidable[2]));
    const float ox = transformFloats[12] * 100.0f;
    const float oy = transformFloats[13] * 100.0f;
    const float oz = transformFloats[14] * 100.0f;
    outTri9Floats[0] = ox; outTri9Floats[1] = oy; outTri9Floats[2] = oz;
    outTri9Floats[3] = ox; outTri9Floats[4] = oy; outTri9Floats[5] = oz;
    outTri9Floats[6] = ox; outTri9Floats[7] = oy; outTri9Floats[8] = oz;
}

void *W3ePhysW1LookupCachedPhantom(const PhysicsHavokWorld *world, const char *cacheName) {
    if (cacheName == nullptr)
        return nullptr;
    G4CowStringRaw keyStr{};
    g4_stdString_constructFromCstr(&keyStr, cacheName);
    void *const internedName = g4_kfn_6867f0(world, &keyStr);
    g4_kfn_1938b70(&keyStr);
    return g4_hkHashMap_getWithDefault(&world->m_hashMap_118, internedName, 0);
}

void W3ePhysW1InitDefaultCollideOutput(uint32_t *outWords21) {
    outWords21[1] = 0;
    g4_kfn_67e990(&outWords21[1], nullptr);
    std::memset(&outWords21[2], 0, 36);
    std::memset(&outWords21[13], 0, 24);
    g4_kfn_67e990(&outWords21[1], nullptr);
    outWords21[11] = 0xFFFFFFFFu;
    outWords21[12] = 0xFFFFFFFFu;
    outWords21[0] = 0xFFFFFFFFu;
    outWords21[19] = 0;
    outWords21[20] = 0;
}

void W3ePhysW1ResizeCollideOutputVec(G4VectorRaw *outVec, uint32_t newCount) {
    uint32_t defaultElem[21];
    W3ePhysW1InitDefaultCollideOutput(defaultElem);
    auto *const start = static_cast<uint8_t *>(outVec->m_start);
    auto *const finish = static_cast<uint8_t *>(outVec->m_finish);
    const uint32_t oldCount = static_cast<uint32_t>(static_cast<size_t>(finish - start) / 84u);
    if (newCount > oldCount) {
        g4_kfn_6b8440(outVec, finish, newCount - oldCount, defaultElem);
    } else if (newCount < oldCount) {
        auto *const newFinish = start + 84u * newCount;
        for (uint8_t *cur = newFinish; cur != finish; cur += 84) {
            g4_kfn_67e990(cur + 4, nullptr);
        }
        outVec->m_finish = newFinish;
    }
    g4_kfn_67e990(&defaultElem[1], nullptr);
}

struct W3ePhysW1HavokRayInput {
    float from[4];                        // +0x00..+0x0f
    float to[4];                          // +0x10..+0x1f
    uint8_t enableShapeCollectionFilter;  // +0x20
    uint8_t pad21[3];                     // +0x21..+0x23
    uint32_t filterInfo;                  // +0x24
    uint32_t userData;                    // +0x28
    uint32_t pad2c;                       // +0x2c
};

struct W3ePhysW1ClosestRayCollector {
    uint32_t vtable;                      // +0x00 (&off_2055208)
    float earlyOutHitFraction;            // +0x04 (1.0f)
    uint32_t pad08[2];                    // +0x08..+0x0f
    uint32_t rayHitOutput[18];            // +0x10..+0x57 (72 B; +0x54 = rootCollidable)
    uint32_t pad58[2];                    // +0x58..+0x5f
    void *ignoreCollidable;               // +0x60
    uint32_t pad64[3];                    // +0x64..+0x6f (112 B)
};

// Binary VA: 0x69cda0 (inlined query-shape factory for PhysicsHavokWorld::Query)
void *HkMemoryRouterHeapAlloc(int32_t sizeBytes);

void *W3ePhysW1CreateHavokQueryShape(const uint32_t *queryInput) {
    const int32_t shapeType = G4_VCALL<int32_t>(queryInput, 4);
    const auto *const shapeData = reinterpret_cast<const float *>(static_cast<uintptr_t>(queryInput[7]));
    constexpr float kCmToM = 0.01f;
    switch (shapeType) {
        case 0: { // Sphere
            const float radius = shapeData[1] * kCmToM;
            void *const shape = HkMemoryRouterHeapAlloc(32);
            g4_hkpSphereShape_Construct(shape, radius);
            return shape;
        }
        case 1: { // Capsule
            alignas(16) float ptA[4] = { shapeData[2] * kCmToM, shapeData[3] * kCmToM, shapeData[4] * kCmToM, 0.0f };
            alignas(16) float ptB[4] = { shapeData[5] * kCmToM, shapeData[6] * kCmToM, shapeData[7] * kCmToM, 0.0f };
            const float radius = shapeData[1] * kCmToM;
            void *const shape = HkMemoryRouterHeapAlloc(64);
            g4_hkpCapsuleShape_Construct(shape, ptA, ptB, radius);
            return shape;
        }
        case 2: { // Box
            alignas(16) float halfExtents[4] = { shapeData[17] * kCmToM, shapeData[18] * kCmToM, shapeData[19] * kCmToM, 0.0f };
            void *const shape = HkMemoryRouterHeapAlloc(48);
            g4_hkpBoxShape_Construct(shape, halfExtents, g4_u2f(hkConvexShapeDefaultRadius));
            return shape;
        }
        case 3: { // Cylinder
            alignas(16) float ptA[4] = { shapeData[2] * kCmToM, shapeData[3] * kCmToM, shapeData[4] * kCmToM, 0.0f };
            alignas(16) float ptB[4] = { shapeData[5] * kCmToM, shapeData[6] * kCmToM, shapeData[7] * kCmToM, 0.0f };
            const float radius = shapeData[1] * kCmToM;
            void *const shape = HkMemoryRouterHeapAlloc(96);
            g4_hkpCylinderShape_Construct(shape, ptA, ptB, radius, g4_u2f(hkConvexShapeDefaultRadius));
            return shape;
        }
        default:
            return nullptr;
    }
}

void *W3ePhysW1AllocQueryCollidable(void *shape, void *transform, uint32_t filterInfo) {
    auto *const col = static_cast<uint8_t *>(HkMemoryRouterHeapAlloc(80));
    *reinterpret_cast<void **>(col + 0x00) = shape;
    *reinterpret_cast<uint32_t *>(col + 0x04) = 0xFFFFFFFFu;
    *reinterpret_cast<void **>(col + 0x08) = transform;
    *reinterpret_cast<uint32_t *>(col + 0x0c) = 0;
    col[0x10] = 0;
    col[0x11] = 8;
    *reinterpret_cast<uint16_t *>(col + 0x12) = 0;
    *reinterpret_cast<uint32_t *>(col + 0x14) = 0;
    col[0x18] = 0;
    col[0x19] = 127;
    col[0x1a] = 0xFFu;
    *reinterpret_cast<uint32_t *>(col + 0x1c) = 0;
    g4_hkpCollidableBvd_Construct(col + 0x20);
    *reinterpret_cast<uint32_t *>(col + 0x4c) = 0xBF800000u; // -1.0f
    col[0x19] = static_cast<uint8_t>(-20);
    *reinterpret_cast<uint32_t *>(col + 0x1c) = filterInfo;
    return col;
}

// Fast 3-iteration Havok-equivalent reciprocal sqrt & vector length used in vehicle physics.
inline float HkFastLength3(float x, float y, float z) {
    const float lenSq = y * y + x * x + z * z;
    if (lenSq <= 0.0f)
        return 0.0f;
    int32_t bits = 0;
    std::memcpy(&bits, &lenSq, sizeof(bits));
    const int32_t guessBits = ((bits + 0x7F800000) >> 31) & (0x5F375A86 - (bits >> 1));
    float y0 = 0.0f;
    std::memcpy(&y0, &guessBits, sizeof(y0));
    const float halfLenSq = 0.5f * lenSq;
    const float y1 = (1.5f - (y0 * y0) * halfLenSq) * y0;
    const float y2 = (1.5f - (y1 * y1) * halfLenSq) * y1;
    const float y3 = (1.5f - (y2 * y2) * halfLenSq) * y2;
    return lenSq * y3;
}

inline bool IsFloatInfOrNaN(float value) {
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return (bits & 0x7F800000u) == 0x7F800000u;
}

void *HkMemoryRouterHeapAlloc(int32_t sizeBytes) {
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    void *const heap = *reinterpret_cast<void **>(*reinterpret_cast<uintptr_t *>(tlsAddr) + 44);
    return G4_VCALL<void *>(heap, 8, sizeBytes);
}

void *HkLifoStackAlloc(int32_t sizeBytes) {
    const int32_t alignedSize = (sizeBytes + 127) & ~127;
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const lifo = *reinterpret_cast<uint32_t **>(tlsAddr);
    uint8_t *const cur = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(lifo[3]));
    if (alignedSize <= static_cast<int32_t>(lifo[2])) {
        const uint32_t next = lifo[3] + static_cast<uint32_t>(alignedSize);
        if (next <= lifo[4]) {
            lifo[3] = next;
            return cur;
        }
    }
    return g4_hkLifoAllocator_allocNewSlab(lifo, alignedSize);
}

void HkLifoStackFree(void *ptr, int32_t sizeBytes) {
    const int32_t alignedSize = (sizeBytes + 127) & ~127;
    const uintptr_t tlsAddr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const lifo = *reinterpret_cast<uint32_t **>(tlsAddr);
    char *const base = static_cast<char *>(ptr);
    if (alignedSize > static_cast<int32_t>(lifo[2]) ||
        reinterpret_cast<char *>(static_cast<uintptr_t>(lifo[3])) != base + alignedSize ||
        base == reinterpret_cast<char *>(static_cast<uintptr_t>(lifo[5]))) {
        g4_hkLifoAllocator_slowBlockFree(lifo, base, alignedSize);
    } else {
        lifo[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base));
    }
}

void HkHeapArrayPushPtr(G4HkArrayRaw *arr, void *ptr) {
    if (arr->m_size == (arr->m_capacityAndFlags & 0x3FFFFFFF)) {
        g4_hkArrayUtil_reserveMore(&hkContainerHeapAllocator::s_alloc, arr, 4, 0);
    }
    reinterpret_cast<void **>(arr->m_data)[arr->m_size] = ptr;
    ++arr->m_size;
}
} // namespace

// ============================================================================
// Part A: 4 Wave 32E-1 Havok SDK Bases & Cinfos
// ============================================================================

// --- hkpCharacterRigidBodyCinfo (_ZTV 0x2054ce8, 28B) ---
hkpCharacterRigidBodyCinfo::~hkpCharacterRigidBodyCinfo() = default;

// --- hkpWorldCinfo (_ZTV 0x20550c0, 28B) ---
hkpWorldCinfo::~hkpWorldCinfo() {
    if (m_memoryWatchDog != nullptr) {
        g4_kfn_6b4810(m_memoryWatchDog);
    }
    m_memoryWatchDog = nullptr;
    if (m_convexListFilter != nullptr) {
        g4_kfn_6b4810(m_convexListFilter);
    }
    m_convexListFilter = nullptr;
    if (m_collisionFilter != nullptr) {
        g4_kfn_6b4810(m_collisionFilter);
    }
    m_collisionFilter = nullptr;
}

// --- hkpWind (_ZTV 0x20521c0, 44B) ---
hkpWind::~hkpWind() = default;
int32_t hkpWind::vslot_06_calcWindVector(const void *a0, const void *a1, float a2, float a3, void *a4) const {
    g4_kfn_699f80(this, a0, a1, g4_f2u(a2), g4_f2u(a3), a4);
    return 0;
}
int32_t hkpWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    g4_kfn_69a370(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), a3, a4);
    return 0;
}
int32_t hkpWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    g4_kfn_69a230(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), a4, a5);
    return 0;
}

// --- hkpWorldPostCollideListener (_ZTV 0x2054d20, 20B) ---
hkpWorldPostCollideListener::~hkpWorldPostCollideListener() = default;

// ============================================================================
// Part B: Internal MI Action/EntityListener Bridge
// ============================================================================
G4HkpEntityListenerForAction::~G4HkpEntityListenerForAction() = default;
void G4HkpEntityListenerForAction::entityAddedCallback(void *) {}
int32_t G4HkpEntityListenerForAction::vslot_08_entityRemovedCallback(void *) { return 0; }
void G4HkpEntityListenerForAction::entityShapeSetCallback(void *entity) {
    g4_kfn_6b0cc0(this, entity);
}
void G4HkpEntityListenerForAction::entitySetMotionTypeCallback(void *) {}
void G4HkpEntityListenerForAction::entityDeletedCallback(void *) {}

// ============================================================================
// Part C: 18 Wave 32E-2 Game -> Havok Subclasses + 1 Wave 30D-6 Straggler
// ============================================================================

// 1. PhysicsHavokEntityContactListener (_ZTV 0x204ea80, 84B)
// Binary VA: 0x687b80
void PhysicsHavokEntityContactListener::contactPointCallback(const hkpContactPointEvent &e) {
    const auto *const eventWords = reinterpret_cast<const uint32_t *>(&e);
    uint8_t *const selfEntity = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_userData));
    uint8_t *otherEntity = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(eventWords[1]));
    if (selfEntity == otherEntity) {
        otherEntity = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(eventWords[2]));
    }

    // Only project velocities when both bodies share the same Havok motion type (+0xe8).
    if (selfEntity[232] != otherEntity[232])
        return;

    void *const contactMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(eventWords[3]));
    const float deltaPosX = *reinterpret_cast<const float *>(selfEntity + 288) - *reinterpret_cast<const float *>(otherEntity + 288);
    const float deltaPosY = *reinterpret_cast<const float *>(selfEntity + 292) - *reinterpret_cast<const float *>(otherEntity + 292);
    const float deltaPosZ = *reinterpret_cast<const float *>(selfEntity + 296) - *reinterpret_cast<const float *>(otherEntity + 296);

    G4HkArrayRaw contactPointIds{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
    G4_VCALL<void>(contactMgr, 56, &contactPointIds); // getAllContactPointIds

    for (int32_t i = 0; i < contactPointIds.m_size; ++i) {
        const uint16_t cpId = static_cast<const uint16_t *>(contactPointIds.m_data)[i];
        const auto *const contactPt = G4_VCALL<const float *>(contactMgr, 52, static_cast<int32_t>(cpId)); // getContactPoint
        if (contactPt == nullptr)
            continue;

        const float velX = *reinterpret_cast<const float *>(otherEntity + 432);
        const float velY = *reinterpret_cast<const float *>(otherEntity + 436);
        const float velZ = *reinterpret_cast<const float *>(otherEntity + 440);
        const float velW = *reinterpret_cast<const float *>(otherEntity + 444);

        if (deltaPosY * velY + deltaPosX * velX + deltaPosZ * velZ >= 0.0f) {
            const float normX = contactPt[4];
            const float normY = contactPt[5];
            const float normZ = contactPt[6];
            const float normW = contactPt[7];
            const float proj = velY * normY + velX * normX + velZ * normZ;
            alignas(16) float newVel[4] = {
                velX - normX * proj,
                velY - normY * proj,
                velZ - normZ * proj,
                velW - normW * proj,
            };
            g4_hkpEntity_activate(otherEntity);
            G4_VCALL<void>(otherEntity + 224, 80, newVel); // hkpMotion::setLinearVelocity
        }
    }

    hkHeapArrayDestroy(&contactPointIds, 2);
}
void PhysicsHavokEntityContactListener::collisionAddedCallback(const hkpCollisionEvent &) {}
void PhysicsHavokEntityContactListener::collisionRemovedCallback(const hkpCollisionEvent &) {}
PhysicsHavokEntityContactListener::~PhysicsHavokEntityContactListener() = default;
void PhysicsHavokEntityContactListener::entityDeletedCallback(void *entity) {
    g4_kfn_684130(this, entity);
}
void PhysicsHavokEntityContactListener::entityRemovedCallback(void *) {}

// 2. PhysicsHavokWind (_ZTV 0x204eb20, 44B)
PhysicsHavokWind::~PhysicsHavokWind() = default;
int32_t PhysicsHavokWind::vslot_05_getWindVector(const void *a0, void *a1) const {
    return g4_kfn_689fd0(this, a0, a1);
}
int32_t PhysicsHavokWind::vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) {
    return g4_kfn_69a860(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), a3, a4);
}
int32_t PhysicsHavokWind::vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) {
    return g4_kfn_69a4b0(0.0L, this, a0, g4_f2u(a1), g4_f2u(a2), g4_f2u(a3), a4, a5);
}

// 3. GlfHkFileSystem (_ZTV 0x204eb60, 52B)
GlfHkFileSystem::~GlfHkFileSystem() = default;
G4HkSret4 GlfHkFileSystem::openReader(const char *a0, int32_t) {
    G4HkSret4 ret;
    g4_kfn_68dc50(&ret, this, a0);
    return ret;
}
int32_t GlfHkFileSystem::vslot_07() { return g4_kfn_6b0ef0(); }
int32_t GlfHkFileSystem::vslot_08() { return g4_kfn_6b0f00(); }

// 4. PhysicsHavokCollisionFilter (_ZTV 0x204eba0, 148B)
PhysicsHavokCollisionFilter::~PhysicsHavokCollisionFilter() = default;
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_682420(&ret.m_bool, this, a0, a1);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const {
    G4HkBoolSret ret;
    g4_kfn_682530(&ret.m_bool, this, a0, a1, a2, a3, a4);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const {
    G4HkBoolSret ret;
    g4_kfn_682480(&ret.m_bool, this, a0, a1, a2, a3, a4, a5, a6);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const {
    G4HkBoolSret ret;
    g4_kfn_682670(&ret.m_bool, this, a0, a1, a2);
    return ret;
}
G4HkBoolSret PhysicsHavokCollisionFilter::vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const {
    G4HkBoolSret ret;
    g4_kfn_6826d0(&ret.m_bool, this, a0, a1);
    return ret;
}
int32_t PhysicsHavokCollisionFilter::vslot_12_getCollisionFilterType() const {
    return g4_kfn_6b1480();
}

// 5. hkpWindRegion (_ZTV 0x2052200, 52B)
hkpWindRegion::~hkpWindRegion() {
    g4_kfn_6b4810(m_wind);
    g4_kfn_6b4810(m_phantom);
}
int32_t hkpWindRegion::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_69b250(this, a0, a1);
}

// 6. PhysicsVehicleWheelCollideBase (_ZTV 0x2052340, 84B)
// Binary VA: 0x6892a0 (D1) / 0x688f40 (D0)
PhysicsVehicleWheelCollideBase::~PhysicsVehicleWheelCollideBase() {
    int32_t count = m_wheelObjects.m_size;
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            void *const elem = reinterpret_cast<void **>(m_wheelObjects.m_data)[i];
            if (elem != nullptr) {
                G4_VCALL<void>(elem, 4);
                count = m_wheelObjects.m_size;
            }
        }
    }
    hkHeapArrayDestroy(&m_wheelObjects, 4);
}
// Binary VA: 0x682d70
int32_t PhysicsVehicleWheelCollideBase::vslot_05_init(const void *vehicleInstance) { return g4_kfn_682d70(this, vehicleInstance); }
// Binary VA: 0x6b16a0
int32_t PhysicsVehicleWheelCollideBase::vslot_06_collideWheels(float, const void *, void *) { return 0; }
// Binary VA: 0x6b1680
int32_t PhysicsVehicleWheelCollideBase::vslot_07_getPhantoms(void *) { return 0; }
// Binary VA: 0x6b1690
int32_t PhysicsVehicleWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *) { return 0; }
// Binary VA: 0x685ee0
int32_t PhysicsVehicleWheelCollideBase::vslot_09_clone(const void *, const void *) const { return g4_kfn_685ee0(this); }
// Binary VA: 0x683000
void * PhysicsVehicleWheelCollideBase::vslot_10_addToWorld(void *world) { return g4_kfn_683000(this, world); }
// Binary VA: 0x683010
int32_t PhysicsVehicleWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683010(this); }
// Binary VA: 0x683020
int32_t PhysicsVehicleWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t filterInfo) { return g4_kfn_683020(this, filterInfo); }

// Binary VA: 0x69dbc0
void * PhysicsVehicleWheelCollideBase::vslot_14(void *rayFrom, void *rayTo, float *rayOut, int32_t broadPhaseCache, int8_t useTriangleCache) {
    struct CachedTriangleInfoRaw {
        uint32_t vtable;              // +0x00 (&off_2055308)
        void *shape;                  // +0x04 (hkTriangleShape*)
        uint32_t pad08[2];            // +0x08..+0x0f
        uint32_t rayHitOutput[18];    // +0x10..+0x57 (72 B; +0x54 = rootCollidable)
        uint32_t pad58[2];            // +0x58..+0x5f
        uint32_t field60;             // +0x60
        uint32_t cacheId;             // +0x64
        uint32_t pad68[2];            // +0x68..+0x6f (112 B)
    };
    struct WorldRayCastInputRaw {
        uint32_t from[4];             // +0x00..+0x0f
        uint32_t to[4];               // +0x10..+0x1f
        uint8_t enableShapeCollectionFilter; // +0x20
        uint8_t pad21[3];             // +0x21..+0x23
        uint32_t filterInfo;          // +0x24
        uint32_t userData;            // +0x28
        uint32_t pad2c;               // +0x2c
    };
    struct ShapeRayCastInputRaw {
        uint32_t from[4];             // +0x00..+0x0f
        uint32_t to[4];               // +0x10..+0x1f
        uint32_t filterAndUserData[4]; // +0x20..+0x2f
    };
    struct ShapeRayCastOutputRaw {
        float normal[4];              // +0x00..+0x0f
        float hitFraction;            // +0x10
        int32_t extraInfo;            // +0x14
        uint32_t pad18[2];            // +0x18..+0x1f
        int32_t shapeKeys[8];         // +0x20..+0x3f
        int32_t shapeKeyIndex;        // +0x40
        uint32_t pad44[3];            // +0x44..+0x4f
    };

    void *const world = reinterpret_cast<void *>(static_cast<uintptr_t>(m_data_1c[2]));
    if (world == nullptr)
        return nullptr;

    WorldRayCastInputRaw rayInput{};
    std::memcpy(rayInput.from, rayFrom, 16);
    std::memcpy(rayInput.to, rayTo, 16);
    rayInput.enableShapeCollectionFilter = 1;
    rayInput.filterInfo = m_wheelCollisionFilterInfo;
    rayInput.userData = 0;

    uint32_t *const rayOutWords = reinterpret_cast<uint32_t *>(rayOut);
    rayOutWords[17] = 0;          // m_rootCollidable = nullptr
    rayOut[4] = 1.0f;             // m_hitFraction = 1.0f
    rayOutWords[5] = 0xFFFFFFFFu; // m_extraInfo = -1
    rayOutWords[16] = 0;          // m_shapeKeyIndex = 0
    rayOutWords[8] = 0xFFFFFFFFu; // m_shapeKeys[0] = -1

    // Refresh triangle cache age / expiry before querying.
    this->vslot_15(0.0f, 0);

    if (useTriangleCache != 0 && m_wheelObjects.m_size != 0) {
        ShapeRayCastInputRaw shapeRayInput{};
        std::memcpy(shapeRayInput.from, rayFrom, 16);
        std::memcpy(shapeRayInput.to, rayTo, 16);

        G4HkArrayRaw shapesForCollidable{nullptr, 0, static_cast<int32_t>(0x80000000u)};
        G4HkArrayRaw visitedCollidables{nullptr, 0, static_cast<int32_t>(0x80000000u)};

        auto **cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
        uint32_t currentCollidable = cachedEntries[0]->rayHitOutput[17];

        while (currentCollidable != 0) {
            // Original v1.8.2f behavior: shapesForCollidable is not cleared between collidable groups.
            for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
                CachedTriangleInfoRaw *const entry = cachedEntries[i];
                if (entry->rayHitOutput[17] == currentCollidable) {
                    HkHeapArrayPushPtr(&shapesForCollidable, entry->shape);
                }
            }

            if (shapesForCollidable.m_size != 0) {
                alignas(16) uint8_t listShapeBuf[112];
                g4_hkpListShape_Construct(listShapeBuf, shapesForCollidable.m_data, shapesForCollidable.m_size, 1);

                alignas(16) ShapeRayCastOutputRaw shapeRayOut{};
                shapeRayOut.hitFraction = 1.0f;
                shapeRayOut.extraInfo = -1;
                shapeRayOut.shapeKeys[0] = -1;
                shapeRayOut.shapeKeyIndex = 0;

                uint8_t hitBool = 0;
                g4_hkpListShape_castRay(&hitBool, listShapeBuf, &shapeRayInput, &shapeRayOut);

                if (shapeRayOut.hitFraction < 1.0f &&
                    (rayOutWords[17] == 0 || shapeRayOut.hitFraction < rayOut[4])) {
                    const uint8_t *const childShape = static_cast<const uint8_t *>(
                        g4_hkpListShape_getChildShape(listShapeBuf, shapeRayOut.shapeKeys[0]));
                    const uint32_t hitCacheId = *reinterpret_cast<const uint32_t *>(childShape + 0x0c);
                    cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
                    for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                        CachedTriangleInfoRaw *const entry = cachedEntries[i];
                        if (entry->cacheId == hitCacheId) {
                            std::memcpy(rayOutWords, entry->rayHitOutput, sizeof(entry->rayHitOutput));
                            rayOut[4] = shapeRayOut.hitFraction;
                            std::memcpy(rayOut, shapeRayOut.normal, 16);
                            break;
                        }
                    }
                }
                g4_hkpListShape_Destroy(listShapeBuf);
            }

            HkHeapArrayPushPtr(&visitedCollidables, reinterpret_cast<void *>(static_cast<uintptr_t>(currentCollidable)));

            // Advance to the next unvisited rootCollidable in m_wheelObjects.
            currentCollidable = 0;
            cachedEntries = reinterpret_cast<CachedTriangleInfoRaw **>(m_wheelObjects.m_data);
            const auto *const visited = reinterpret_cast<const uint32_t *>(visitedCollidables.m_data);
            for (int32_t i = 0; i < m_wheelObjects.m_size; ++i) {
                const uint32_t candidate = cachedEntries[i]->rayHitOutput[17];
                bool alreadyVisited = false;
                for (int32_t j = 0; j < visitedCollidables.m_size; ++j) {
                    if (visited[j] == candidate) {
                        alreadyVisited = true;
                        break;
                    }
                }
                if (!alreadyVisited) {
                    currentCollidable = candidate;
                    break;
                }
            }
        }

        hkHeapArrayDestroy(&visitedCollidables, 4);
        hkHeapArrayDestroy(&shapesForCollidable, 4);
    }

    if (rayOutWords[17] == 0) {
        alignas(16) uint8_t collectorBuf[112];
        uint32_t *const colWords = reinterpret_cast<uint32_t *>(collectorBuf);
        colWords[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055330));
        colWords[1] = 0x3F800000u; // m_earlyOutHitFraction = 1.0f
        colWords[8] = 0x3F800000u; // m_rayHitOutput.m_hitFraction = 1.0f
        colWords[9] = 0xFFFFFFFFu; // m_rayHitOutput.m_extraInfo = -1
        colWords[12] = 0xFFFFFFFFu; // m_rayHitOutput.m_shapeKeys[0] = -1
        colWords[20] = 0;          // m_rayHitOutput.m_shapeKeyIndex = 0
        colWords[21] = 0;          // m_rayHitOutput.m_rootCollidable = nullptr
        colWords[24] = m_data_1c[1]; // m_ignoreCollidable

        if (broadPhaseCache != 0) {
            alignas(16) uint32_t rayCaster[20];
            rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20998E0));
            std::memset(&rayCaster[16], 0, 16);
            const uint8_t *const worldBytes = static_cast<const uint8_t *>(world);
            void *const broadPhase = *reinterpret_cast<void *const *>(worldBytes + 0x58);
            void *const collisionFilter = *reinterpret_cast<void *const *>(worldBytes + 0x74);
            g4_hkpWorldRayCaster_castRay(
                rayCaster,
                broadPhase,
                &rayInput,
                collisionFilter,
                reinterpret_cast<const void *>(static_cast<uintptr_t>(broadPhaseCache)),
                collectorBuf);
            rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055238));
        } else {
            g4_hkpWorld_castRay(world, &rayInput, collectorBuf);
        }

        std::memcpy(rayOutWords, &colWords[4], 72);

        void *const hitCollidable = reinterpret_cast<void *>(static_cast<uintptr_t>(rayOutWords[17]));
        if (hitCollidable != nullptr) {
            int32_t leafShapeKey = static_cast<int32_t>(rayOutWords[8]);
            if (leafShapeKey != -1) {
                int32_t keyIdx = 0;
                while (static_cast<int32_t>(rayOutWords[keyIdx + 9]) != -1) {
                    ++keyIdx;
                }
                leafShapeKey = static_cast<int32_t>(rayOutWords[keyIdx + 8]);
            }

            void *const triShape = g4_kfn_69d7a0(this, leafShapeKey, hitCollidable);
            if (triShape != nullptr) {
                auto *const cachedInfo = static_cast<CachedTriangleInfoRaw *>(HkMemoryRouterHeapAlloc(sizeof(CachedTriangleInfoRaw)));
                cachedInfo->vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055308));
                cachedInfo->shape = triShape;
                std::memcpy(cachedInfo->rayHitOutput, rayOutWords, sizeof(cachedInfo->rayHitOutput));
                cachedInfo->field60 = 0;
                cachedInfo->cacheId = m_data_1c[0];
                reinterpret_cast<uint32_t *>(triShape)[3] = m_data_1c[0];

                HkHeapArrayPushPtr(&m_wheelObjects, cachedInfo);

                uint8_t *const collidableBytes = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(rayOutWords[17]));
                if (collidableBytes[0x18] == 1) {
                    // Explicit int8_t: hkpCollidable::m_ownerOffset is signed (negative offset to owning hkpEntity).
                    const int8_t ownerOffset = *reinterpret_cast<const int8_t *>(collidableBytes + 0x10);
                    g4_hkpEntity_addEntityListener(collidableBytes + ownerOffset, cachedInfo);
                }
                ++m_data_1c[0];
            }
        }
    }

    return reinterpret_cast<void *>(static_cast<uintptr_t>(rayOutWords[17]));
}

// Binary VA: 0x682d90
int32_t PhysicsVehicleWheelCollideBase::vslot_15(float deltaTime, int8_t isNearlyStopped) { return g4_kfn_682d90(this, deltaTime, isNearlyStopped); }
// Binary VA: 0x682ef0
void PhysicsVehicleWheelCollideBase::vslot_16() { g4_kfn_682ef0(this); }
// Binary VA: 0x68cd60
int32_t PhysicsVehicleWheelCollideBase::vslot_17(void *vehicleInstance, int32_t wheelIndex, void *rayOutput, void *collisionOutput) { return g4_kfn_68cd60(this, vehicleInstance, wheelIndex, rayOutput, collisionOutput); }
// Binary VA: 0x682f40
int32_t PhysicsVehicleWheelCollideBase::vslot_18(void *vehicleInstance, int32_t wheelIndex, void *collisionOutput) { return g4_kfn_682f40(this, vehicleInstance, wheelIndex, collisionOutput); }

// 7. PhysicsVehicleRayCastWheelCollide (_ZTV 0x20523a0, 88B)
// Binary VA: 0x689400 (D1) / 0x689330 (D0)
PhysicsVehicleRayCastWheelCollide::~PhysicsVehicleRayCastWheelCollide() = default;
// Binary VA: 0x683030
int32_t PhysicsVehicleRayCastWheelCollide::vslot_05_init(const void *vehicleInstance) { return g4_kfn_683030(this, vehicleInstance); }
// Binary VA: 0x686700
int32_t PhysicsVehicleRayCastWheelCollide::vslot_06_collideWheels(float deltaTime, const void *vehicleInstance, void *collisionOutput) { return g4_kfn_686700(this, deltaTime, vehicleInstance, collisionOutput); }
// Binary VA: 0x685e40
int32_t PhysicsVehicleRayCastWheelCollide::vslot_09_clone(const void *, const void *) const { return g4_kfn_685e40(this); }
// Binary VA: 0x687fb0
float * PhysicsVehicleRayCastWheelCollide::vslot_19(void *vehicleInstance, float *outMin, float *outMax) { return g4_kfn_687fb0(this, vehicleInstance, outMin, outMax); }

// 8. PhysicsVehicleLinearCastWheelCollideBase (_ZTV 0x2052400, 92B)
// Binary VA: 0x68df80 (D1) / 0x68ebb0 (D0)
PhysicsVehicleLinearCastWheelCollideBase::~PhysicsVehicleLinearCastWheelCollideBase() {
    // Split derived-only cleanup: C++ chains ~PhysicsVehicleRayCastWheelCollide -> ~PhysicsVehicleWheelCollideBase once
    if (m_ref_28 != nullptr) {
        g4_kfn_6b4810(m_ref_28);
    }
    hkHeapArrayDestroy(&m_arr_68, 4);
    hkHeapArrayDestroy(&m_arr_5c, 4);
    hkHeapArrayDestroy(&m_arr_50, 80);
}
// Binary VA: 0x685b60
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_05_init(const void *vehicleInstance) { return static_cast<int32_t>(g4_kfn_685b60(this, vehicleInstance)); }

// Binary VA: 0x6871e0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_06_collideWheels(float deltaTime, const void *vehicleInstance, void *collisionOutput) {
    if (m_flags_0a == 1) {
        return g4_kfn_6862b0(this, const_cast<void *>(vehicleInstance), deltaTime, collisionOutput);
    }
    if (m_flags_0a != 2 && m_flags_0a != 3) {
        return static_cast<int32_t>(m_flags_0a);
    }

    const uint8_t *const selfBytes = reinterpret_cast<const uint8_t *>(this);
    const bool useCachedRaycast = (selfBytes[0x2c] != 0);
    int32_t cacheBufferSize = 0;
    void *broadPhaseCache = nullptr;

    if (useCachedRaycast) {
        const uint8_t *const world = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(m_data_1c[2]));
        void *const broadPhase = *reinterpret_cast<void *const *>(world + 0x58);
        cacheBufferSize = G4_VCALL<int32_t>(broadPhase, 112);
        broadPhaseCache = HkLifoStackAlloc(cacheBufferSize);
        uint8_t *const phantomAabb = static_cast<uint8_t *>(m_ref_28) + 0xc0;
        G4_VCALL<void>(broadPhase, 120, phantomAabb, broadPhaseCache);
    }

    const auto *const vehicleWords = static_cast<const uint32_t *>(vehicleInstance);
    const uint8_t *const chassis = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicleWords[6]));
    const uint8_t *const vehicleData = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(vehicleWords[7]));

    alignas(16) float chassisForwardWS[4];
    g4_hkVector4f_setRotatedDirMat(chassisForwardWS, chassis + 0xf0, vehicleData + 0x40);
    constexpr float kRetryOffsetScale = 0.05f;
    const float retryOffset[4] = {
        chassisForwardWS[0] * kRetryOffsetScale,
        chassisForwardWS[1] * kRetryOffsetScale,
        chassisForwardWS[2] * kRetryOffsetScale,
        chassisForwardWS[3] * kRetryOffsetScale,
    };

    const uint8_t numWheelsByte = vehicleData[0x20];
    if (numWheelsByte != 0) {
        const int32_t numWheels = static_cast<int32_t>(numWheelsByte);
        uint8_t *const wheelsInfoBase = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vehicleWords[19]));
        uint8_t *const rayOutputsBase = static_cast<uint8_t *>(m_arr_50.m_data);
        auto *const savedHitFractions = static_cast<uint32_t *>(m_arr_5c.m_data);
        auto *const wheelTimers = static_cast<float *>(m_arr_68.m_data);
        uint8_t *const outBase = static_cast<uint8_t *>(collisionOutput);
        void *const mutableVehicle = const_cast<void *>(vehicleInstance);

        for (int32_t wheelIdx = 0; wheelIdx < numWheels; ++wheelIdx) {
            uint8_t *const wheelOut = outBase + 96 * wheelIdx;
            uint8_t *const rayOutput = rayOutputsBase + 80 * wheelIdx;

            if (useCachedRaycast) {
                auto *const wheelInfo = reinterpret_cast<float *>(wheelsInfoBase + 224 * wheelIdx);
                wheelTimers[wheelIdx] += deltaTime;
                const uint32_t prevCollidable = *reinterpret_cast<const uint32_t *>(rayOutput + 0x44);
                const int8_t useTriangleCache = (wheelTimers[wheelIdx] < 0.5f) ? 1 : 0;

                this->vslot_14(wheelInfo + 20, wheelInfo + 24, reinterpret_cast<float *>(rayOutput),
                               static_cast<int32_t>(reinterpret_cast<uintptr_t>(broadPhaseCache)),
                               useTriangleCache);

                // If the wheel was previously in contact and just missed, retry shifted slightly forward.
                if (prevCollidable != 0 && *reinterpret_cast<const uint32_t *>(rayOutput + 0x44) == 0) {
                    alignas(16) float retryFrom[4] = {
                        wheelInfo[20] + retryOffset[0],
                        wheelInfo[21] + retryOffset[1],
                        wheelInfo[22] + retryOffset[2],
                        wheelInfo[23] + retryOffset[3],
                    };
                    alignas(16) float retryTo[4] = {
                        wheelInfo[24] + retryOffset[0],
                        wheelInfo[25] + retryOffset[1],
                        wheelInfo[26] + retryOffset[2],
                        wheelInfo[27] + retryOffset[3],
                    };
                    this->vslot_14(retryFrom, retryTo, reinterpret_cast<float *>(rayOutput),
                                   static_cast<int32_t>(reinterpret_cast<uintptr_t>(broadPhaseCache)),
                                   useTriangleCache);
                }

                savedHitFractions[wheelIdx] = *reinterpret_cast<const uint32_t *>(rayOutput + 0x10);
                if (wheelTimers[wheelIdx] >= 0.5f) {
                    wheelTimers[wheelIdx] = 0.0f;
                }
            }

            if (*reinterpret_cast<const uint32_t *>(rayOutput + 0x44) != 0) {
                *reinterpret_cast<uint32_t *>(rayOutput + 0x10) = savedHitFractions[wheelIdx];
                this->vslot_17(mutableVehicle, wheelIdx, rayOutput, wheelOut);
            } else {
                this->vslot_18(mutableVehicle, wheelIdx, wheelOut);
            }

            this->vslot_13_wheelCollideCallback(vehicleInstance, static_cast<uint8_t>(wheelIdx), wheelOut);
        }
    }

    if (useCachedRaycast) {
        HkLifoStackFree(broadPhaseCache, cacheBufferSize);
    }

    const auto *const chassisFloats = reinterpret_cast<const float *>(chassis);
    const float linVelSq = chassisFloats[108] * chassisFloats[108]
                         + chassisFloats[109] * chassisFloats[109]
                         + chassisFloats[110] * chassisFloats[110];
    const int8_t isNearlyStopped = (linVelSq < 0.1f) ? 1 : 0;
    return this->vslot_15(deltaTime, isNearlyStopped);
}

// Binary VA: 0x683d30
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_07_getPhantoms(void *phantomsOut) { return g4_kfn_683d30(this, phantomsOut); }
// Binary VA: 0x6855b0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_08_updateBeforeCollisionDetection(const void *vehicleInstance) { return g4_kfn_6855b0(this, vehicleInstance); }
// Binary VA: 0x68b2e0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_09_clone(const void *chassis, const void *wheelCollide) const { return g4_kfn_68b2e0(this, chassis, wheelCollide); }
// Binary VA: 0x683d00
void * PhysicsVehicleLinearCastWheelCollideBase::vslot_10_addToWorld(void *world) { return g4_kfn_683d00(this, world); }
// Binary VA: 0x683cc0
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_11_removeFromWorld() { return g4_kfn_683cc0(this); }
// Binary VA: 0x683230
int32_t PhysicsVehicleLinearCastWheelCollideBase::vslot_12_setCollisionFilterInfo(uint32_t filterInfo) { return g4_kfn_683230(this, filterInfo); }
// Binary VA: 0x683050
float * PhysicsVehicleLinearCastWheelCollideBase::vslot_20(int32_t wheelIndex, float *outAabb) { return g4_kfn_683050(this, wheelIndex, outAabb); }

// 9. GlfFileStreamHkReader (_ZTV 0x2054c60, 60B)
GlfFileStreamHkReader::~GlfFileStreamHkReader() {
    if (m_fileStream != nullptr) {
        g4_glf_getFilename(m_fileStream);
        G4_VCALL<void>(m_fileStream, 8);
        if (m_fileStream != nullptr) {
            G4_VCALL<void>(m_fileStream, 4);
        }
    }
    m_fileStream = nullptr;
}
G4HkSret4 GlfFileStreamHkReader::isOk() const {
    G4HkSret4 ret;
    bool b = false;
    g4_kfn_682270(&b, this);
    ret.m_raw = b ? 1u : 0u;
    return ret;
}
int32_t GlfFileStreamHkReader::read(void *a0, int32_t a1) { return g4_kfn_684ec0(this, a0, a1); }
int32_t GlfFileStreamHkReader::vslot_09_isSeekTellSupported() { return g4_kfn_6b1450(this); }
G4HkSret4 GlfFileStreamHkReader::seek(int32_t a0, int32_t a1) {
    G4HkSret4 ret;
    g4_kfn_6822e0(&ret, this, a0, a1);
    return ret;
}
int32_t GlfFileStreamHkReader::tell() const { return g4_kfn_682350(this); }
G4HkBoolSret GlfFileStreamHkReader::vslot_12_isSeekable() const {
    G4HkBoolSret ret;
    g4_kfn_682290(&ret.m_bool, this);
    return ret;
}

// 10. PhysicsVehicleInstance (_ZTV 0x2054e20, 120B)
// Binary VA: 0x6b1d10 (D1) / 0x6b3d00 (D0)
PhysicsVehicleInstance::~PhysicsVehicleInstance() {
    // Split derived-only cleanup: C++ chains ~G4HkpEntityListenerForAction and ~hkpVehicleInstance once
    G4HkpEntityListenerForAction *const listenerPtr = static_cast<G4HkpEntityListenerForAction *>(this);
    for (int32_t i = m_listenedEntities.m_size - 1; i >= 0; --i) {
        void *const entity = reinterpret_cast<void *const *>(m_listenedEntities.m_data)[i];
        g4_hkpEntity_removeEntityListener(entity, listenerPtr);
    }
    hkHeapArrayDestroy(&m_listenedEntities, 4);
}

// Binary VA: 0x6b5320
int32_t PhysicsVehicleInstance::vslot_05_applyAction(const void *stepInfoPtr) {
    const auto *const stepInfo = static_cast<const float *>(stepInfoPtr);
    const float currentTime = stepInfo[1]; // hkStepInfo::m_endTime (+0x04)
    float lastStepTime = 0.0f;
    std::memcpy(&lastStepTime, &m_tail_a4[3], sizeof(lastStepTime)); // +0xb0
    if (currentTime == lastStepTime)
        return 0;

    std::memcpy(&m_tail_a4[3], &currentTime, sizeof(currentTime));

    auto clampTinyAngularVel = [](uint8_t *chassisBytes) {
        constexpr float kAngularVelEpsilon = 1.0e-9f;
        const auto *const angVel = reinterpret_cast<const float *>(chassisBytes + 0x1c0);
        alignas(16) float cleanedAngVel[4] = {
            (std::fabs(angVel[0]) < kAngularVelEpsilon) ? 0.0f : angVel[0],
            (std::fabs(angVel[1]) < kAngularVelEpsilon) ? 0.0f : angVel[1],
            (std::fabs(angVel[2]) < kAngularVelEpsilon) ? 0.0f : angVel[2],
            (std::fabs(angVel[3]) < kAngularVelEpsilon) ? 0.0f : angVel[3],
        };
        g4_hkpEntity_activate(chassisBytes);
        G4_VCALL<void>(chassisBytes + 0xe0, 84, cleanedAngVel); // hkpMotion::setAngularVelocity
    };

    auto *const selfWords = reinterpret_cast<uint32_t *>(this);
    uint8_t *chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6])); // hkpUnaryAction::m_entity (+0x18)
    clampTinyAngularVel(chassis);

    // Track stationary sleep threshold (+0xa8) and clear cached triangle data on stop.
    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    const auto *const chassisLinVel = reinterpret_cast<const float *>(chassis + 0x1b0);
    const float linVelSq = chassisLinVel[0] * chassisLinVel[0]
                         + chassisLinVel[1] * chassisLinVel[1]
                         + chassisLinVel[2] * chassisLinVel[2];
    uint8_t *const isStationaryFlag = reinterpret_cast<uint8_t *>(&m_tail_a4[1]); // +0xa8
    if (*isStationaryFlag != 0) {
        if (linVelSq > 1.0f) {
            *isStationaryFlag = 0;
        }
    } else if (linVelSq < 0.05f) {
        *isStationaryFlag = 1;
        g4_kfn_6b51a0(this, 0, 0, 0, 0, 0, 0);
    }

    // Clamp vehicle simulation component parameters (+0x48 -> m_components[11]).
    auto *const vehicleSim = static_cast<float *>(m_components[11]);
    vehicleSim[2] = std::fmin(vehicleSim[2], 500.0f);
    vehicleSim[11] = std::fmin(500.0f, vehicleSim[11]);

    g4_hkpVehicleInstance_applyAction(this, stepInfoPtr);

    // Zero out runaway wheel spin velocities (> 10000 rad/s).
    for (int32_t i = 0; i < m_wheelsInfo.m_size; ++i) {
        uint8_t *const wheelInfo = static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * i;
        auto *const spinVel = reinterpret_cast<float *>(wheelInfo + 0xc8);
        if (std::fabs(*spinVel) > 10000.0f) {
            *spinVel = 0.0f;
        }
    }

    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    clampTinyAngularVel(chassis);

    // Guard against NaN/Inf velocities on the chassis rigid body.
    chassis = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
    const auto *const chassisFloats = reinterpret_cast<const float *>(chassis);
    if (IsFloatInfOrNaN(chassisFloats[108]) ||
        IsFloatInfOrNaN(chassisFloats[109]) ||
        IsFloatInfOrNaN(chassisFloats[110]) ||
        IsFloatInfOrNaN(chassisFloats[112]) ||
        IsFloatInfOrNaN(chassisFloats[113]) ||
        IsFloatInfOrNaN(chassisFloats[114])) {
        g4_kfn_6b51a0(this, 0, 0, 0, 0, 0, 0);
    }

    // Register this vehicle as an entity listener on every newly-contacted ground body.
    // Explicit int8_t: x86 uses movsx on hkpVehicleData::m_numWheels (+0x20).
    const uint8_t *vehicleData = static_cast<const uint8_t *>(m_components[0]);
    int8_t numWheels = *reinterpret_cast<const int8_t *>(vehicleData + 0x20);
    G4HkpEntityListenerForAction *const listenerPtr = static_cast<G4HkpEntityListenerForAction *>(this);

    for (int32_t wheelIdx = 0; wheelIdx < static_cast<int32_t>(numWheels); ++wheelIdx) {
        uint8_t *const wheelInfo = static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx;
        uint8_t *const contactBody = *reinterpret_cast<uint8_t **>(wheelInfo + 0x24);
        if (contactBody == nullptr)
            continue;

        bool alreadyTracked = false;
        auto **const tracked = reinterpret_cast<uint8_t **>(m_listenedEntities.m_data);
        for (int32_t j = m_listenedEntities.m_size - 1; j >= 0; --j) {
            if (tracked[j] == contactBody) {
                alreadyTracked = true;
                break;
            }
        }
        if (alreadyTracked)
            continue;

        struct EntityExtendedListenersRaw {
            void *activationData;
            uint16_t activationSize;
            uint16_t activationCap;
            void **entityListenersData;
            uint16_t entityListenersSize;
            uint16_t entityListenersCap;
        };
        auto *extListeners = *reinterpret_cast<EntityExtendedListenersRaw **>(contactBody + 0x214);
        if (extListeners == nullptr) {
            extListeners = static_cast<EntityExtendedListenersRaw *>(HkMemoryRouterHeapAlloc(16));
            extListeners->activationData = nullptr;
            extListeners->activationSize = 0;
            extListeners->activationCap = 0x8000u;
            extListeners->entityListenersData = nullptr;
            extListeners->entityListenersSize = 0;
            extListeners->entityListenersCap = 0x8000u;
            *reinterpret_cast<EntityExtendedListenersRaw **>(contactBody + 0x214) = extListeners;
        }

        bool alreadyListening = false;
        void **const listenersBegin = extListeners->entityListenersData;
        void **const listenersEnd = listenersBegin + extListeners->entityListenersSize;
        for (void **it = listenersBegin; it != listenersEnd; ++it) {
            if (*it == listenerPtr) {
                alreadyListening = true;
                break;
            }
        }

        if (!alreadyListening) {
            void *const freshContactBody = *reinterpret_cast<void **>(
                static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx + 0x24);
            g4_hkpEntity_addEntityListener(freshContactBody, listenerPtr);
            void *const trackBody = *reinterpret_cast<void **>(
                static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * wheelIdx + 0x24);
            HkHeapArrayPushPtr(&m_listenedEntities, trackBody);
        }

        vehicleData = static_cast<const uint8_t *>(m_components[0]);
        numWheels = *reinterpret_cast<const int8_t *>(vehicleData + 0x20);
    }

    // Low-speed nudge when partially grounded and accelerating/reversing.
    uint8_t *const ownerBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_tail_a4[2])); // +0xac
    if (ownerBody[0xd4] != 0 && m_wheelsInfo.m_size > 0) {
        int32_t groundedWheelCount = 0;
        for (int32_t i = 0; i < m_wheelsInfo.m_size; ++i) {
            if (*reinterpret_cast<void *const *>(static_cast<uint8_t *>(m_wheelsInfo.m_data) + 224 * i + 0x24) != nullptr) {
                ++groundedWheelCount;
            }
        }

        const uint8_t *const deviceStatus = static_cast<const uint8_t *>(m_deviceStatus);
        const float accelInput = *reinterpret_cast<const float *>(deviceStatus + 0x0c);
        const bool isReverse = (deviceStatus[0x11] != 0);
        if (static_cast<uint32_t>(groundedWheelCount - 1) <= 2u &&
            (accelInput < -0.7f || isReverse)) {
            const float speed = HkFastLength3(chassisFloats[108], chassisFloats[109], chassisFloats[110]);
            if (speed < 0.5f) {
                alignas(16) float nudgeVel[4];
                g4_hkVector4f_setRotatedDirQuat(
                    nudgeVel,
                    reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(selfWords[6])) + 0x160,
                    vehicleData + 0x40);
                if (isReverse) {
                    nudgeVel[0] = -nudgeVel[0];
                    nudgeVel[1] = -nudgeVel[1];
                    nudgeVel[2] = -nudgeVel[2];
                    nudgeVel[3] = -nudgeVel[3];
                }
                uint8_t *const chassisBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(selfWords[6]));
                g4_hkpEntity_activate(chassisBody);
                G4_VCALL<void>(chassisBody + 0xe0, 80, nudgeVel); // hkpMotion::setLinearVelocity
            }
        }
    }

    const float deltaTime = stepInfo[2]; // hkStepInfo::m_deltaTime (+0x08)
    if (m_components[9] != nullptr) { // m_velocityDamper (+0x40)
        G4_VCALL<void>(m_components[9], 20, deltaTime, this);
    }
    if (ownerBody != nullptr) {
        void *const subController = *reinterpret_cast<void **>(ownerBody + 0xb8);
        G4_VCALL<void>(subController, 24, deltaTime);
    }

    const float rpm = static_cast<float>(this->vslot_14_calcRPM());
    std::memcpy(&m_tail_a4[0], &rpm, sizeof(rpm)); // +0xa4
    return 0;
}

// Binary VA: 0x6b2060 (Thn148: 0x6b2050)
int32_t PhysicsVehicleInstance::vslot_08_entityRemovedCallback(void *entity) { return g4_kfn_6b2060(this, entity); }
// Binary VA: 0x6b3eb0 (Thn148: 0x6b3ea0)
void PhysicsVehicleInstance::entityDeletedCallback(void *entity) { g4_kfn_6b3eb0(this, entity); }

// 11. PhysicsVehicleLinearCastWheelCollide (_ZTV 0x2054ec0, 92B)
// Binary VA: 0x6b4c30 (D1) / 0x6b4d90 (D0)
PhysicsVehicleLinearCastWheelCollide::~PhysicsVehicleLinearCastWheelCollide() = default;

// Binary VA: 0x6b43c0
int32_t PhysicsVehicleLinearCastWheelCollide::vslot_13_wheelCollideCallback(const void *vehicleInstance, uint8_t wheelIndex, void *collisionOutput) {
    (void)vehicleInstance;
    auto *const outWords = static_cast<uint32_t *>(collisionOutput);
    const uint8_t *const hitCollidable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(outWords[9]));
    if (hitCollidable == nullptr)
        return 0;

    // Extract leaf shape key from the contact shape-key hierarchy (+0x28..).
    uint32_t shapeKey = outWords[10];
    if (shapeKey != 0xFFFFFFFFu) {
        int32_t keyIdx = 0;
        while (outWords[keyIdx + 11] != 0xFFFFFFFFu) {
            ++keyIdx;
        }
        shapeKey = outWords[keyIdx + 10];
    }

    constexpr uint8_t kShapeTypeStaticCompound = 16;
    constexpr uint8_t kShapeTypeBvCompressedMesh = 17;

    const uint8_t *shape = *reinterpret_cast<const uint8_t *const *>(hitCollidable + 0x10);
    const uint8_t rootShapeType = shape[0x08];
    if (rootShapeType == kShapeTypeStaticCompound) {
        while (shapeKey != 0xFFFFFFFFu && shape != nullptr && shape[0x08] == kShapeTypeStaticCompound) {
            // Explicit int8_t: x86 uses movsx on hkpStaticCompoundShape::m_numBitsForChildShapeKey (+0x18).
            const int8_t shift = *reinterpret_cast<const int8_t *>(shape + 0x18);
            const uint32_t mask = *reinterpret_cast<const uint32_t *>(shape + 0x1c);
            const int32_t childIdx = static_cast<int32_t>(shapeKey >> (static_cast<uint8_t>(shift) & 31u));
            shapeKey &= mask;
            const int32_t numInstances = *reinterpret_cast<const int32_t *>(shape + 0x24);
            if (childIdx < 0 || childIdx >= numInstances) {
                shape = nullptr;
            } else {
                const uint8_t *const instances = *reinterpret_cast<const uint8_t *const *>(shape + 0x20);
                shape = *reinterpret_cast<const uint8_t *const *>(instances + (static_cast<uintptr_t>(childIdx) << 6) + 0x30);
            }
        }
        if (shape == nullptr)
            return 0;
    }

    const int32_t materialId = (shape[0x08] == kShapeTypeBvCompressedMesh)
        ? g4_hkpBvCompressedMeshShape_getPrimitiveUserData(shape, shapeKey)
        : *reinterpret_cast<const int32_t *>(shape + 0x0c);

    if (materialId >= 0) {
        float friction = 0.0f;
        std::memcpy(&friction, &outWords[8], sizeof(friction));
        uint8_t *const ownerBody = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_data_74[0])); // +0x74
        if (wheelIndex <= 15u) {
            *reinterpret_cast<int32_t *>(ownerBody + 4 * wheelIndex + 0x5c) = materialId;
            void *const frictionCallback = *reinterpret_cast<void **>(ownerBody + 0xd8);
            // Slot [0] is PhysicsVehicleWheelFrictionCallback::WheelFrictionCallback (virtual double ABI on ARM32).
            const float callbackFriction = static_cast<float>(
                G4_VCALL<double>(frictionCallback, 0, static_cast<uint32_t>(wheelIndex), materialId, friction));
            constexpr float kMaxCustomWheelFriction = 10.0f;
            if (callbackFriction >= 0.0f && callbackFriction < kMaxCustomWheelFriction) {
                friction = callbackFriction;
            }
        }
        std::memcpy(&outWords[8], &friction, sizeof(friction));
    }
    return 0;
}

// 12. PhysicsHavokWorldBorder (_ZTV 0x2055040, 124B)
PhysicsHavokWorldBorder::~PhysicsHavokWorldBorder() = default;
// Binary VA: 0x6b2c00
int32_t PhysicsHavokWorldBorder::vslot_05_maxPositionExceededCallback(void *rigidBody) {
    auto *const bodyWords = static_cast<uint32_t *>(rigidBody);
    const auto *const bodyFloats = static_cast<const float *>(rigidBody);
    const char *const entityName = reinterpret_cast<const char *>(static_cast<uintptr_t>(bodyWords[30] & 0xFFFFFFFEu));
    std::printf(
        "WARNING: Entity %s exited broadphase border: %6.2f %6.2f %6.2f\n",
        entityName,
        bodyFloats[72],
        bodyFloats[73],
        bodyFloats[74]);

    constexpr float kBorderResetZ = 1500.0f; // 0x44BB8000 (1153138688)
    alignas(16) float clampedPos[4];
    if (std::fabs(bodyFloats[74]) > 4999.9f) {
        clampedPos[0] = bodyFloats[72];
        clampedPos[1] = bodyFloats[73];
        clampedPos[2] = kBorderResetZ;
        clampedPos[3] = bodyFloats[75];
    } else {
        clampedPos[0] = 0.0f;
        clampedPos[1] = 0.0f;
        clampedPos[2] = kBorderResetZ;
        clampedPos[3] = 0.0f;
    }
    g4_hkpRigidBody_setPosition(rigidBody, clampedPos);

    alignas(16) float zeroVel[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    g4_hkpEntity_activate(rigidBody);
    return G4_VCALL<int32_t>(bodyWords + 56, 80, zeroVel); // hkpMotion::setLinearVelocity
}

// 13. WaterTriggerVolume (_ZTV 0x2055140, 168B)
// Binary VA: 0x6b1f00 (D1) / 0x6b2960 (D0)
WaterTriggerVolume::~WaterTriggerVolume() = default;
// Binary VA: 0x6b38b0
int32_t WaterTriggerVolume::vslot_05_triggerEventCallback(void *rigidBody, int32_t eventType) {
    return g4_kfn_6b38b0(this, rigidBody, static_cast<int8_t>(eventType));
}
// Binary VA: 0x6b1fc0 (Thn16: 0x6b1fb0)
void WaterTriggerVolume::entityShapeSetCallback(void *entity) {
    g4_kfn_6b1fc0(this, entity);
}

// 14. PhysicsHavokClosestRayHitCollector (_ZTV 0x2055200, 20B)
int32_t PhysicsHavokClosestRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2000(this, a0, a1);
}
PhysicsHavokClosestRayHitCollector::~PhysicsHavokClosestRayHitCollector() = default;

// 15. PhysicsHavokRayHitCollector (_ZTV 0x2055218, 20B)
int32_t PhysicsHavokRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b21f0(this, a0, a1);
}
PhysicsHavokRayHitCollector::~PhysicsHavokRayHitCollector() {
    hkHeapArrayDestroy(&m_hits, 80);
}

// 16. PhysicsVehicleBrake (_ZTV 0x20558e0, 32B)
// Binary VA: 0x6d26b0 (D1) / 0x6d33d0 (D0)
PhysicsVehicleBrake::~PhysicsVehicleBrake() = default;
// Binary VA: 0x6bca10
int32_t PhysicsVehicleBrake::vslot_05_calcBreakingInfo(float deltaTime, const void *vehicleInstance, const void *driverInput, void *breakingOutput) {
    return g4_kfn_6bca10(this, deltaTime, vehicleInstance, driverInput, breakingOutput);
}

// 17. PhysicsHavokBodyAction (_ZTV 0x2057820, 104B)
// Binary VA: 0x6bac30 (D1) / 0x6bbc70 (D0)
PhysicsHavokBodyAction::~PhysicsHavokBodyAction() = default;
// Binary VA: 0x6ba9e0
int32_t PhysicsHavokBodyAction::vslot_05_applyAction(const void *stepInfo) { return g4_kfn_6ba9e0(this, stepInfo); }
// Binary VA: 0x6baad0 (Thn28: 0x6baac0)
int32_t PhysicsHavokBodyAction::vslot_08_entityRemovedCallback(void *entity) { return g4_kfn_6baad0(this, entity); }
// Binary VA: 0x6bbd60
int32_t PhysicsHavokBodyAction::vslot_09_clone(const void *newEntities, const void *) const { return static_cast<int32_t>(g4_kfn_6bbd60(this, newEntities)); }
// Binary VA: 0x6bb390 (Thn28: 0x6bb380)
void PhysicsHavokBodyAction::entityAddedCallback(void *entity) { g4_kfn_6bb390(this, entity); }
// Binary VA: 0x6bb7b0
void * PhysicsHavokBodyAction::vslot_11(void *world) { return g4_kfn_6bb7b0(this, world); }
// Binary VA: 0x6bb770
void * PhysicsHavokBodyAction::vslot_12() { return g4_kfn_6bb770(this); }
// Binary VA: 0x6bb700
int32_t PhysicsHavokBodyAction::vslot_13() { return g4_kfn_6bb700(this); }
// Binary VA: 0x6baf00
int32_t PhysicsHavokBodyAction::vslot_14() { return g4_kfn_6baf00(this); }

// 18. PhysicsHavokBuoyancyAction (_ZTV 0x20578a0, 92B)
// Binary VA: 0x6d34a0 (D1) / 0x6d3600 (D0)
PhysicsHavokBuoyancyAction::~PhysicsHavokBuoyancyAction() {
    // Split derived-only cleanup: C++ chains ~hkpEntityListener and ~hkpUnaryAction once
    hkHeapArrayDestroy(&m_arr_34, 32);
    hkHeapArrayDestroy(&m_arr_28, 16);
}
// Binary VA: 0x6bf040 — PhysicsHavokBuoyancyAction::vslot_05_applyAction is defined in PhysicsHavokBuoyancyAction.cpp.
// Binary VA: 0x6d3230
int32_t PhysicsHavokBuoyancyAction::vslot_09_clone(const void *, const void *) const { return g4_kfn_6d3230(); }
// Binary VA: 0x6bb330 (Thn28: 0x6bb320)
void PhysicsHavokBuoyancyAction::entityAddedCallback(void *entity) { g4_kfn_6bb330(this, entity); }
// Binary VA: 0x6bceb0 (Thn28: 0x6bcea0)
void PhysicsHavokBuoyancyAction::entityDeletedCallback(void *) { g4_kfn_6bceb0(this); }

// 19. PhysicsIgnoreBodyRayHitCollector (_ZTV 0x2055328, 20B)
int32_t PhysicsIgnoreBodyRayHitCollector::vslot_00_addRayHit(const void *a0, const void *a1) {
    return g4_kfn_6b2140(this, a0, a1);
}
PhysicsIgnoreBodyRayHitCollector::~PhysicsIgnoreBodyRayHitCollector() = default;

// 20. PhysicsHavokWorld (_ZTV 0x2052240, 236B: primary 0x2052248 [54], secondary +0xac 0x2052328 [3])
void PhysicsHavokWorld::operator delete(void *p, size_t nbytes) {
    if (p == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, p, static_cast<int32_t>(nbytes));
}
PhysicsHavokWorld::~PhysicsHavokWorld() {
    // Split derived-only teardown (x86 0x6abd20..0x6ac03c): C++ chains ~hkpWorldPostCollideListener and ~PhysicsWorld once
    int32_t count = m_ownedObjs_148.m_size;
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            void *const elem = reinterpret_cast<void **>(m_ownedObjs_148.m_data)[i];
            if (elem != nullptr) {
                G4_VCALL<void>(elem, 4);
                count = m_ownedObjs_148.m_size;
            }
        }
    }
    m_ownedObjs_148.m_size = 0;

    int32_t extCount = m_extStrings_13c.m_size;
    uint32_t *extBase = reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data);
    for (int32_t i = extCount - 1; i >= 0; --i) {
        g4_rec_156dc00(&extBase[i]);
    }
    extCount = m_extStrings_13c.m_size;
    extBase = reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data);
    if (-extCount > 0) {
        for (int32_t i = 0; i < -extCount; ++i) {
            g4_rec_156cac0(&extBase[extCount + i]);
        }
    }
    m_extStrings_13c.m_size = 0;

    if (m_visualDebugger != nullptr) {
        g4_kfn_18d80f0(m_visualDebugger);
        g4_kfn_6b4810(m_visualDebugger);
        m_visualDebugger = nullptr;
    }
    if (m_ref_158 != nullptr) {
        g4_kfn_6b4810(m_ref_158);
        m_ref_158 = nullptr;
    }
    if (m_physicsContext != nullptr) {
        g4_kfn_6b4810(m_physicsContext);
        m_physicsContext = nullptr;
    }
    this->Unload();
    g4_kfn_c7fae0(&m_mutex_170);
    hkHeapArrayDestroy(&m_arr_164, 4);
    hkHeapArrayDestroy(&m_ownedObjs_148, 4);
    for (int32_t i = m_extStrings_13c.m_size - 1; i >= 0; --i) {
        g4_rec_156dc00(&reinterpret_cast<uint32_t *>(m_extStrings_13c.m_data)[i]);
    }
    hkHeapArrayDestroy(&m_extStrings_13c, 4);
    hkHeapArrayDestroy(&m_arr_130, 64);
    g4_kfn_154d670(&m_hashMap_118);
    g4_kfn_154d670(&m_hashMap_108);
    g4_kfn_154d670(&m_hashMap_f8);

    void **const sentinel = &m_stringListNext;
    void **node = reinterpret_cast<void **>(m_stringListNext);
    while (node != sentinel) {
        void **const next = reinterpret_cast<void **>(node[0]);
        g4_kfn_1938b70(&node[2]);
        g4_kfn_4ebb90(node);
        node = next;
    }
    g4_kfn_6b7930(&m_loadInPlaceMap, m_loadInPlaceMap.m_parent);
    g4_kfn_6b74f0(&m_areaBodyMap, m_areaBodyMap.m_parent);
}
// Binary VA: 0x68e270
bool PhysicsHavokWorld::Init() {
    if (m_havokData_b0[1] != 0)
        return true;

    if (m_havokData_b0[2] == 0) {
        auto *const filter = static_cast<uint32_t *>(HkMemoryRouterHeapAlloc(52));
        g4_hkpCollisionFilter_Construct(filter);
        filter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EBA8));
        filter[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EBE4));
        filter[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EBF8));
        filter[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EC14));
        filter[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EC28));
        filter[8] = 4u;
        filter[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_filterInfo));
        m_havokData_b0[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(filter));
    }

    alignas(16) uint32_t worldCinfo[60];
    std::memset(worldCinfo, 0, sizeof(worldCinfo));
    g4_hkpWorldCinfo_Construct(worldCinfo);
    auto *const cinfoBytes = reinterpret_cast<uint8_t *>(worldCinfo);
    cinfoBytes[0x28] = 0; // m_simulationType = SIMULATION_TYPE_SINGLE_THREADED
    g4_hkpWorldCinfo_setupSolverInfo(worldCinfo, 1);
    g4_hkpWorldCinfo_setBroadPhaseWorldSize(worldCinfo, 0x461C4000u); // 10000.0f
    // m_gravity = (0, 0, -9.80665f, 0)
    worldCinfo[4] = 0;
    worldCinfo[5] = 0;
    worldCinfo[6] = 0xC11CE803u; // -9.80665f (-1055066685)
    worldCinfo[7] = 0;
    cinfoBytes[0x29] = 3;   // m_broadPhaseBorderBehaviour
    cinfoBytes[0x70] = 1;   // m_fireCollisionCallbacks
    const float fixedStep = static_cast<float>(this->GetFixedTimestep());
    std::memcpy(cinfoBytes + 0x64, &fixedStep, sizeof(fixedStep)); // m_expectedMinPsiDeltaTime

    void *const collisionFilter = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[2]));
    HkAddReference(collisionFilter);
    void *&cinfoFilter = *reinterpret_cast<void **>(cinfoBytes + 0x54);
    if (cinfoFilter != nullptr) {
        g4_kfn_6b4810(cinfoFilter);
    }
    cinfoFilter = collisionFilter;
    worldCinfo[20] = 0x3C75C28Fu; // 0.015f m_collisionTolerance (1014350479)

    void *const havokWorld = HkMemoryRouterHeapAlloc(896);
    g4_hkpWorld_Construct(havokWorld, worldCinfo, 20140100u);
    m_havokData_b0[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(havokWorld));

    g4_hkpWorld_lock(havokWorld);

    // Install world-wide PhysicsContactListener (8 bytes, vtable off_2055008).
    auto *const contactListener = static_cast<uint32_t *>(g4_opNew(8u));
    contactListener[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055008));
    contactListener[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    g4_hkpWorld_addContactListener(havokWorld, contactListener);
    g4_hkpWorld_addWorldPostCollideListener(havokWorld, static_cast<hkpWorldPostCollideListener *>(this));

    // Install PhysicsHavokWorldBorder (72 bytes, MI vtables off_2055048..off_20550AC).
    auto *const border = static_cast<uint32_t *>(HkMemoryRouterHeapAlloc(72));
    g4_hkpBroadPhaseBorder_Construct(border, havokWorld, 0, 0);
    border[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055048));
    border[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205507C));
    border[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055094));
    border[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20550AC));
    border[17] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    g4_hkpWorld_setBroadPhaseBorder(havokWorld, border);

    // Configure process collision input tolerance (0.1f) and register all collision agents.
    auto *const worldBytes = static_cast<uint8_t *>(havokWorld);
    uint32_t *const collisionInput = *reinterpret_cast<uint32_t **>(worldBytes + 112);
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(collisionInput[28])) = 0x3DCCCCCDu; // 0.1f
    void *const dispatcher = *reinterpret_cast<void **>(worldBytes + 120);
    g4_hkpAgentRegisterUtil_registerAllAgents(dispatcher);

    G4_VCALL<void>(g4_hkBuiltinTypeRegistry, 32, &dword_20D5FC4, &unk_20D5FE0);

    if (m_field_128 == 0) {
        auto *const refObj = static_cast<uint32_t *>(HkMemoryRouterHeapAlloc(8));
        refObj[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A1E28));
        refObj[1] = static_cast<uint32_t>(-65535);
        m_field_128 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(refObj));
    }

    g4_hkpWorld_unlock(havokWorld);

    // Destroy stack hkpWorldCinfo references.
    worldCinfo[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20550C8));
    void *&cinfoWatchDog = *reinterpret_cast<void **>(cinfoBytes + 0x68);
    if (cinfoWatchDog != nullptr) {
        g4_kfn_6b4810(cinfoWatchDog);
        cinfoWatchDog = nullptr;
    }
    void *&cinfoConvexFilter = *reinterpret_cast<void **>(cinfoBytes + 0x58);
    if (cinfoConvexFilter != nullptr) {
        g4_kfn_6b4810(cinfoConvexFilter);
        cinfoConvexFilter = nullptr;
    }
    if (cinfoFilter != nullptr) {
        g4_kfn_6b4810(cinfoFilter);
    }
    return true;
}

bool PhysicsHavokWorld::Init(const PhysicsWorldCInfo &info) { return g4_kfn_6840c0(this, &info) != 0; }
void PhysicsHavokWorld::Terminate() {}
bool PhysicsHavokWorld::Load(const G4CowStringSlot &path, const PhysicsBodyCInfo &info) {
    return g4_kfn_6a9490(this, &path, &info) != 0;
}
void PhysicsHavokWorld::Unload() { g4_kfn_6aba20(this); }

// Binary VA: 0x6a92e0
void PhysicsHavokWorld::UnloadArea(const G4CowStringSlot &area) {
    auto *const bodyVec = static_cast<G4VectorRaw *>(g4_kfn_6b6b70(&m_areaBodyMap, &area));
    auto **start = static_cast<void **>(bodyVec->m_start);
    auto **finish = static_cast<void **>(bodyVec->m_finish);
    const size_t initialCount = static_cast<size_t>(finish - start);
    if (initialCount != 0) {
        for (size_t i = 0; i < static_cast<size_t>(finish - start); ++i) {
            if (start[i] != nullptr) {
                G4_VCALL<void>(start[i], 4); // delete body
                start = static_cast<void **>(bodyVec->m_start);
                finish = static_cast<void **>(bodyVec->m_finish);
            }
        }
    }
    for (auto **cur = start; cur != finish; ++cur) {
        g4_kfn_67e990(cur, nullptr);
    }
    bodyVec->m_finish = start;

    // Locate and erase matching LoadInPlaceBuffer node in m_loadInPlaceMap.
    auto *node = static_cast<uint32_t *>(m_loadInPlaceMap.m_parent);
    if (node == nullptr)
        return;

    auto *const endSentinel = reinterpret_cast<uint32_t *>(&m_loadInPlaceMap.m_headerColor);
    const char *const areaChars = area.data;
    const uint32_t areaLen = *(reinterpret_cast<const uint32_t *>(areaChars) - 3);
    uint32_t *lowerBound = endSentinel;

    while (node != nullptr) {
        const char *const nodeChars = reinterpret_cast<const char *>(static_cast<uintptr_t>(node[4]));
        const uint32_t nodeLen = *(reinterpret_cast<const uint32_t *>(nodeChars) - 3);
        const uint32_t minLen = (areaLen <= nodeLen) ? areaLen : nodeLen;
        int32_t cmp = std::memcmp(nodeChars, areaChars, minLen);
        if (cmp == 0) {
            cmp = static_cast<int32_t>(nodeLen - areaLen);
        }
        if (cmp >= 0) {
            lowerBound = node;
            node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2])); // left
        } else {
            node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3])); // right
        }
    }

    if (lowerBound != endSentinel) {
        const char *const lbChars = reinterpret_cast<const char *>(static_cast<uintptr_t>(lowerBound[4]));
        const uint32_t lbLen = *(reinterpret_cast<const uint32_t *>(lbChars) - 3);
        const uint32_t minLen = (areaLen <= lbLen) ? areaLen : lbLen;
        int32_t cmp = std::memcmp(areaChars, lbChars, minLen);
        if (cmp == 0) {
            cmp = static_cast<int32_t>(areaLen - lbLen);
        }
        if (cmp >= 0) {
            g4_hkNativePackfileUtils_unloadInPlace(
                reinterpret_cast<void *>(static_cast<uintptr_t>(lowerBound[6])));
            g4_kfn_4ebb90(reinterpret_cast<void *>(static_cast<uintptr_t>(lowerBound[5])));
            auto *const erasedNode = static_cast<uint32_t *>(g4_rbTree_rebalanceForErase(lowerBound, endSentinel));
            g4_kfn_1938b70(&erasedNode[4]);
            g4_kfn_4ebb90(erasedNode);
            --m_loadInPlaceMap.m_nodeCount;
        }
    }
}

void PhysicsHavokWorld::Update(float dt, bool flag) {
    g4_kfn_684dc0(this, g4_f2u(dt), flag ? 1u : 0u);
}

// Binary VA: 0x685320
void PhysicsHavokWorld::UpdateThreaded(float dt, bool flag) {
    g4_kfn_658750(this, g4_f2u(dt), flag ? 1 : 0);
    void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
    m_field10 = 0;
    if (havokWorld == nullptr || dt <= 0.0001f)
        return;

    using StepCallback = void (*)(uint32_t, int32_t, uint32_t);
    auto *const stepCb = reinterpret_cast<StepCallback>(static_cast<uintptr_t>(m_cinfoField08));

    if (!flag) {
        if (stepCb != nullptr) {
            stepCb(g4_f2u(dt), 1, m_cinfoField0C);
        }
        return;
    }

    void *const memSystem = g4_hkMemorySystem_getInstance();
    alignas(16) uint32_t workerRouter[24];
    std::memset(workerRouter, 0, sizeof(workerRouter));
    g4_hkMemoryRouter_Construct(workerRouter);
    uint8_t baseSystemGuard[4] = {};

    const bool useThreadInit = (*reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 372u) != 0);
    if (useThreadInit) {
        G4_VCALL<void>(memSystem, 16, workerRouter, "worker", 3);
        g4_hkBaseSystem_initThread(baseSystemGuard, workerRouter);
    }

    g4_hkpWorld_setFrameTimeMarker(havokWorld, std::fmin(dt, 0.1f));
    g4_hkpWorld_advanceTime(havokWorld);

    float accumTime = 0.0f;
    while (static_cast<uint8_t>(g4_hkpWorld_isSimulationAtMarker(havokWorld)) == 0) {
        g4_hkpWorld_isSimulationAtPsi(havokWorld);
        const float stepDt = static_cast<float>(this->GetFixedTimestep());
        accumTime += stepDt;
        auto *const loopCb = reinterpret_cast<StepCallback>(static_cast<uintptr_t>(m_cinfoField08));
        if (loopCb != nullptr) {
            loopCb(g4_f2u(accumTime), 0, m_cinfoField0C);
        }
        this->vslot_48();
        const float simStep = static_cast<float>(this->GetFixedTimestep());
        if (g4_hkpWorld_stepDeltaTime(havokWorld, simStep) != 0)
            break;
        this->ProcessCollision();
    }

    std::memcpy(&m_field10, &accumTime, sizeof(accumTime));
    auto *const finalCb = reinterpret_cast<StepCallback>(static_cast<uintptr_t>(m_cinfoField08));
    if (finalCb != nullptr && accumTime > 0.0001f) {
        finalCb(g4_f2u(accumTime), 1, m_cinfoField0C);
    }

    if (useThreadInit) {
        g4_hkBaseSystem_quitThread(baseSystemGuard);
        G4_VCALL<void>(memSystem, 20, workerRouter, 3);
    }
    workerRouter[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2097368));
    g4_hkMemoryAllocator_Destroy(workerRouter);
}

void PhysicsHavokWorld::WaitUpdate() {}
double PhysicsHavokWorld::GetFixedTimestep() const { return static_cast<double>(g4_kfn_6b1320()); }

// Binary VA: 0x6a4530
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, CollideOutput &out) {
    const auto *const rayWords = reinterpret_cast<const uint32_t *>(&ray);
    const auto *const rayFloats = reinterpret_cast<const float *>(&ray);
    const auto *const rayBytes = reinterpret_cast<const uint8_t *>(&ray);

    void *ignoreCollidable = nullptr;
    if (rayWords[4] != 0) {
        const uintptr_t rigidBody = static_cast<uintptr_t>(this->vslot_41(static_cast<int32_t>(rayWords[4])));
        ignoreCollidable = reinterpret_cast<void *>(rigidBody + 16u);
    }

    alignas(16) W3ePhysW1ClosestRayCollector collector{};
    collector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055208));
    collector.earlyOutHitFraction = 1.0f;
    collector.rayHitOutput[4] = 0x3F800000u; // hitFraction = 1.0f
    collector.rayHitOutput[5] = 0xFFFFFFFFu; // extraInfo = -1
    collector.rayHitOutput[8] = 0xFFFFFFFFu; // shapeKeys[0] = -1
    collector.rayHitOutput[16] = 0;          // shapeKeyIndex = 0
    collector.rayHitOutput[17] = 0;          // rootCollidable = nullptr
    collector.ignoreCollidable = ignoreCollidable;

    constexpr float kCmToM = 0.01f;
    alignas(16) W3ePhysW1HavokRayInput rayInput{};
    rayInput.from[0] = rayFloats[5] * kCmToM;
    rayInput.from[1] = rayFloats[6] * kCmToM;
    rayInput.from[2] = rayFloats[7] * kCmToM;
    rayInput.from[3] = 0.0f;
    rayInput.to[0] = rayFloats[8] * kCmToM;
    rayInput.to[1] = rayFloats[9] * kCmToM;
    rayInput.to[2] = rayFloats[10] * kCmToM;
    rayInput.to[3] = 0.0f;
    rayInput.enableShapeCollectionFilter = rayBytes[12];
    rayInput.filterInfo = rayWords[2];
    rayInput.userData = 0;

    const char *const cacheName = reinterpret_cast<const char *>(static_cast<uintptr_t>(rayWords[1]));
    void *const phantom = W3ePhysW1LookupCachedPhantom(this, cacheName);
    if (phantom != nullptr) {
        g4_hkpAabbPhantom_castRay(phantom, &rayInput, &collector);
    } else {
        void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
        g4_hkpWorld_castRay(havokWorld, &rayInput, &collector);
    }

    if (collector.rayHitOutput[17] != 0) {
        g4_kfn_6a42b0(this, &rayInput, collector.rayHitOutput, &out);
        return true;
    }
    return false;
}

// Binary VA: 0x6afb10
bool PhysicsHavokWorld::RayCast(const QueryCollideRay &ray, G4VectorRaw &outList) {
    const auto *const rayWords = reinterpret_cast<const uint32_t *>(&ray);
    const auto *const rayFloats = reinterpret_cast<const float *>(&ray);
    const auto *const rayBytes = reinterpret_cast<const uint8_t *>(&ray);

    void *ignoreCollidable = nullptr;
    if (rayWords[4] != 0) {
        const uintptr_t rigidBody = static_cast<uintptr_t>(this->vslot_41(static_cast<int32_t>(rayWords[4])));
        ignoreCollidable = reinterpret_cast<void *>(rigidBody + 16u);
    }

    struct W3ePhysW1AllHitsCollector {
        uint32_t vtable;          // +0x00 (&off_2055220)
        float earlyOutHitFraction;// +0x04 (1.0f)
        void *ignoreCollidable;   // +0x08
        G4HkArrayRaw hits;        // +0x0c..+0x17 (elemSize=80)
        int32_t hitCount;         // +0x18
    };
    W3ePhysW1AllHitsCollector collector{};
    collector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055220));
    collector.earlyOutHitFraction = 1.0f;
    collector.ignoreCollidable = ignoreCollidable;

    int32_t allocBytes = 640; // 8 * 80 bytes
    void *const alloc = &hkContainerHeapAllocator::s_alloc;
    auto *const hitBuf = G4_VCALL<uint32_t *>(alloc, 16, &allocBytes);
    const int32_t cap = allocBytes / 80;
    collector.hits.m_data = hitBuf;
    collector.hits.m_size = 8;
    collector.hits.m_capacityAndFlags = (cap == 0) ? static_cast<int32_t>(0x80000000u) : cap;
    collector.hitCount = 0;

    for (int32_t i = 0; i < collector.hits.m_size; ++i) {
        uint32_t *const slot = &hitBuf[20 * i];
        slot[4] = 0x3F800000u; // hitFraction = 1.0f
        slot[5] = 0xFFFFFFFFu; // extraInfo = -1
        slot[8] = 0xFFFFFFFFu; // shapeKeys[0] = -1
        slot[16] = 0;          // shapeKeyIndex = 0
        slot[17] = 0;          // rootCollidable = nullptr
    }

    constexpr float kCmToM = 0.01f;
    alignas(16) W3ePhysW1HavokRayInput rayInput{};
    rayInput.from[0] = rayFloats[5] * kCmToM;
    rayInput.from[1] = rayFloats[6] * kCmToM;
    rayInput.from[2] = rayFloats[7] * kCmToM;
    rayInput.from[3] = 0.0f;
    rayInput.to[0] = rayFloats[8] * kCmToM;
    rayInput.to[1] = rayFloats[9] * kCmToM;
    rayInput.to[2] = rayFloats[10] * kCmToM;
    rayInput.to[3] = 0.0f;
    rayInput.enableShapeCollectionFilter = rayBytes[12];
    rayInput.filterInfo = rayWords[2];
    rayInput.userData = 0;

    const char *const cacheName = reinterpret_cast<const char *>(static_cast<uintptr_t>(rayWords[1]));
    void *const phantom = W3ePhysW1LookupCachedPhantom(this, cacheName);
    if (phantom != nullptr) {
        g4_hkpAabbPhantom_castRay(phantom, &rayInput, &collector);
    } else {
        void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
        g4_hkpWorld_castRay(havokWorld, &rayInput, &collector);
    }

    const bool anyHit = (collector.hitCount != 0);
    if (anyHit) {
        W3ePhysW1ResizeCollideOutputVec(&outList, static_cast<uint32_t>(collector.hitCount));

        const auto *const havokWorldBytes = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(m_havokData_b0[1]));
        auto *const hitsArray = static_cast<uint32_t *>(collector.hits.m_data);

        for (int32_t i = 0; i < collector.hitCount; ++i) {
            const uint32_t *const hit = &hitsArray[20 * i];
            uint8_t *const dstBytes = static_cast<uint8_t *>(outList.m_start) + 84u * static_cast<size_t>(i);
            auto *const dstWords = reinterpret_cast<uint32_t *>(dstBytes);
            auto *const dstFloats = reinterpret_cast<float *>(dstBytes);

            float hitFraction = 0.0f;
            std::memcpy(&hitFraction, &hit[4], sizeof(hitFraction));
            const float dx = (rayInput.to[0] - rayInput.from[0]) * hitFraction;
            const float dy = (rayInput.to[1] - rayInput.from[1]) * hitFraction;
            const float dz = (rayInput.to[2] - rayInput.from[2]) * hitFraction;

            dstWords[0] = 0;
            dstWords[20] = hit[4];
            dstFloats[19] = HkFastLength3(dx, dy, dz) * 100.0f;
            dstFloats[16] = (dx + rayInput.from[0]) * 100.0f;
            dstFloats[17] = (dy + rayInput.from[1]) * 100.0f;
            dstFloats[18] = (dz + rayInput.from[2]) * 100.0f;
            dstWords[13] = hit[0];
            dstWords[14] = hit[1];
            dstWords[15] = hit[2];

            const auto *const hitCollidable = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(hit[17]));
            const auto *const colBytes = reinterpret_cast<const uint8_t *>(hitCollidable);
            const int8_t ownerOffset = *reinterpret_cast<const int8_t *>(colBytes + 16);
            void *const ownerBody = *reinterpret_cast<void *const *>(colBytes + ownerOffset + 12);
            g4_kfn_67e990(dstBytes + 4, ownerBody);

            uint32_t leafShapeKey = hit[8];
            if (leafShapeKey != 0xFFFFFFFFu) {
                int32_t keyIdx = 0;
                while (hit[keyIdx + 9] != 0xFFFFFFFFu) {
                    ++keyIdx;
                }
                leafShapeKey = hit[keyIdx + 8];
            }
            dstWords[12] = leafShapeKey;

            const auto *const rootShape = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(hitCollidable[0]));
            dstWords[11] = static_cast<uint32_t>(HkResolveShapeMaterialId(rootShape, leafShapeKey));
            HkExtractHitTriangleOrOriginCm(havokWorldBytes, hitCollidable, leafShapeKey, &dstFloats[2]);
        }
    }

    hkHeapArrayDestroy(&collector.hits, 80);
    return anyHit;
}

// Binary VA: 0x6aefa0
bool PhysicsHavokWorld::RayGroupCast(int32_t raysPtr, int32_t count, bool fromSinglePoint, char *cacheName, int32_t *outListPtr) {
    // Original v1.8.2f behavior: x86 tests (count <= 0 || raysPtr != 0) and returns false immediately.
    if (count <= 0 || raysPtr != 0)
        return false;

    G4HkArrayRaw rayInputs{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
    G4HkArrayRaw collectors{ nullptr, 0, static_cast<int32_t>(0x80000000u) };

    const uint8_t *rayCursor = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(raysPtr));
    constexpr float kCmToM = 0.01f;
    for (int32_t i = 0; i < count; ++i) {
        if (rayInputs.m_size == (rayInputs.m_capacityAndFlags & 0x3FFFFFFF)) {
            g4_hkArrayUtil_reserveMore(&hkContainerHeapAllocator::s_alloc, &rayInputs, 48, 0);
        }
        auto *const dst = reinterpret_cast<W3ePhysW1HavokRayInput *>(
            static_cast<uint8_t *>(rayInputs.m_data) + 48 * rayInputs.m_size);
        const auto *const rf = reinterpret_cast<const float *>(rayCursor);
        dst->from[0] = rf[5] * kCmToM;
        dst->from[1] = rf[6] * kCmToM;
        dst->from[2] = rf[7] * kCmToM;
        dst->from[3] = 0.0f;
        dst->to[0] = rf[8] * kCmToM;
        dst->to[1] = rf[9] * kCmToM;
        dst->to[2] = rf[10] * kCmToM;
        dst->to[3] = 0.0f;
        dst->enableShapeCollectionFilter = rayCursor[12];
        dst->filterInfo = *reinterpret_cast<const uint32_t *>(rayCursor + 8);
        dst->userData = 0;
        ++rayInputs.m_size;
        rayCursor += 44;
    }

    const uintptr_t ignoreCollidable = static_cast<uintptr_t>(this->vslot_41(196611)) + 16u;
    if (count > (collectors.m_capacityAndFlags & 0x3FFFFFFF)) {
        int32_t newCap = 2 * (collectors.m_capacityAndFlags & 0x3FFFFFFF);
        if (count >= newCap) newCap = count;
        uint8_t resOut[16];
        g4_hkArrayUtil_reserve(resOut, &hkContainerHeapAllocator::s_alloc, &collectors, newCap, 112);
    }
    auto *const colArr = static_cast<W3ePhysW1ClosestRayCollector *>(collectors.m_data);
    for (int32_t i = 0; i < count; ++i) {
        W3ePhysW1ClosestRayCollector &col = colArr[i];
        col.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055208));
        col.earlyOutHitFraction = 1.0f;
        std::memset(col.rayHitOutput, 0, sizeof(col.rayHitOutput));
        col.rayHitOutput[4] = 0x3F800000u;
        col.rayHitOutput[5] = 0xFFFFFFFFu;
        col.rayHitOutput[8] = 0xFFFFFFFFu;
        col.ignoreCollidable = reinterpret_cast<void *>(ignoreCollidable);
    }
    collectors.m_size = count;

    alignas(16) uint32_t rayCaster[23];
    std::memset(rayCaster, 0, sizeof(rayCaster));
    rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20998E0));

    alignas(16) float cacheAabb[8] = { -0.001f, -0.001f, -0.001f, -0.001f, 0.001f, 0.001f, 0.001f, 0.001f };
    const char *const effectiveName = (cacheName != nullptr) ? cacheName : "default_phantom_aabb_cache";
    void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));

    void *existingPhantom = W3ePhysW1LookupCachedPhantom(this, effectiveName);
    g4_hkpWorld_lock(havokWorld);
    if (existingPhantom == nullptr) {
        void *const newPhantom = HkMemoryRouterHeapAlloc(208);
        g4_hkpAabbPhantom_Construct(newPhantom, cacheAabb, 0xDu);
        g4_hkpWorld_addPhantom(havokWorld, newPhantom);
        g4_kfn_69bba0(this, effectiveName, newPhantom);
        g4_kfn_6b4810(newPhantom);
    }
    g4_hkpWorld_unlock(havokWorld);

    void *const phantom = W3ePhysW1LookupCachedPhantom(this, effectiveName);
    bool anyHit = false;
    if (phantom != nullptr) {
        g4_hkpWorld_lock(havokWorld);
        g4_hkpAabbPhantom_setAabb(phantom, cacheAabb);

        const auto *const worldBytes = static_cast<const uint8_t *>(havokWorld);
        void *const broadPhase = *reinterpret_cast<void *const *>(worldBytes + 88);
        void *const collisionFilter = *reinterpret_cast<void *const *>(worldBytes + 116);
        const int32_t cacheSize = G4_VCALL<int32_t>(broadPhase, 112);
        void *const bpCache = HkLifoStackAlloc(cacheSize);
        G4_VCALL<void>(broadPhase, 120, static_cast<uint8_t *>(phantom) + 192, bpCache);

        if (fromSinglePoint) {
            g4_hkpWorldRayCaster_castRaysFromSinglePoint(
                rayCaster, broadPhase, rayInputs.m_data, count, collisionFilter, bpCache, collectors.m_data, 112);
        } else {
            for (int32_t i = 0; i < count; ++i) {
                g4_hkpWorldRayCaster_castRay(
                    rayCaster,
                    broadPhase,
                    static_cast<uint8_t *>(rayInputs.m_data) + 48 * i,
                    collisionFilter,
                    bpCache,
                    static_cast<uint8_t *>(collectors.m_data) + 112 * i);
            }
        }

        HkLifoStackFree(bpCache, cacheSize);
        g4_hkpWorld_unlock(havokWorld);

        auto *const outVec = reinterpret_cast<G4VectorRaw *>(outListPtr);
        W3ePhysW1ResizeCollideOutputVec(outVec, static_cast<uint32_t>(count));

        for (int32_t i = 0; i < count; ++i) {
            W3ePhysW1ClosestRayCollector &col = static_cast<W3ePhysW1ClosestRayCollector *>(collectors.m_data)[i];
            if (col.rayHitOutput[17] != 0) {
                anyHit = true;
                g4_kfn_6a42b0(
                    this,
                    static_cast<uint8_t *>(rayInputs.m_data) + 48 * i,
                    col.rayHitOutput,
                    static_cast<uint8_t *>(outVec->m_start) + 84u * static_cast<size_t>(i));
            }
        }
    }

    rayCaster[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055238));
    for (int32_t i = collectors.m_size - 1; i >= 0; --i) {
        G4_VCALL<void>(static_cast<uint8_t *>(collectors.m_data) + 112 * i, 4);
    }
    hkHeapArrayDestroy(&collectors, 112);
    hkHeapArrayDestroy(&rayInputs, 48);
    return anyHit;
}

// Binary VA: 0x6ad560
bool PhysicsHavokWorld::Query(const QueryInput &input, G4VectorRaw &outList) {
    const auto *const queryWords = reinterpret_cast<const uint32_t *>(&input);
    const auto *const queryFloats = reinterpret_cast<const float *>(&input);

    const int32_t queryKind = G4_VCALL<int32_t>(queryWords, 0);
    const int32_t shapeType = G4_VCALL<int32_t>(queryWords, 4);
    if (queryKind == -1 || shapeType == -1)
        return false;

    constexpr float kCmToM = 0.01f;
    alignas(16) float queryTransform[16];
    std::memset(queryTransform, 0, sizeof(queryTransform));

    if (shapeType == 2) {
        // Box query: convert 4x4 matrix and translation (in cm -> m).
        const auto *const boxData = reinterpret_cast<const float *>(static_cast<uintptr_t>(queryWords[7]));
        // Original v1.8.2f behavior: allocates a temporary hkpBoxShape before calling W3ePhysW1CreateHavokQueryShape.
        alignas(16) float halfExtents[4] = { boxData[17] * kCmToM, boxData[18] * kCmToM, boxData[19] * kCmToM, 0.0f };
        void *const tmpBox = HkMemoryRouterHeapAlloc(48);
        g4_hkpBoxShape_Construct(tmpBox, halfExtents, g4_u2f(hkConvexShapeDefaultRadius));

        alignas(16) float colMajor[16];
        std::memcpy(colMajor, boxData + 1, sizeof(colMajor));
        g4_hkTransformf_set4x4ColumnMajor(queryTransform, colMajor);
        queryTransform[12] = boxData[13] * kCmToM;
        queryTransform[13] = boxData[14] * kCmToM;
        queryTransform[14] = boxData[15] * kCmToM;
        queryTransform[15] = 0.0f;
    } else {
        queryTransform[0] = 1.0f;
        queryTransform[5] = 1.0f;
        queryTransform[10] = 1.0f;
        queryTransform[12] = queryFloats[4] * kCmToM;
        queryTransform[13] = queryFloats[5] * kCmToM;
        queryTransform[14] = queryFloats[6] * kCmToM;
        queryTransform[15] = 0.0f;
    }

    void *const havokShape = W3ePhysW1CreateHavokQueryShape(queryWords);
    void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
    const auto *const worldBytes = static_cast<const uint8_t *>(havokWorld);
    bool hasHit = false;

    g4_hkpWorld_lock(havokWorld);

    if (queryKind == 3) { // LinearCast
        const float targetX = queryFloats[8] * kCmToM;
        const float targetY = queryFloats[9] * kCmToM;
        const float targetZ = queryFloats[10] * kCmToM;
        const float maxExtraPenetration = queryFloats[11] * kCmToM;

        alignas(16) struct {
            float to[4];
            float maxExtraPenetration;
            float startPointTolerance;
        } castInput = {
            { targetX, targetY, targetZ, 0.0f },
            maxExtraPenetration,
            g4_u2f(0x34000000u),
        };

        alignas(16) struct {
            uint32_t vtable;
            uint32_t earlyOutDistance;
            uint32_t pad08[2];
            float point[4];      // +0x10..+0x1f (v172..v175)
            uint32_t normal[4];  // +0x20..+0x2f
            uint32_t distance;   // +0x30 (v179)
            void *rootCollidable;// +0x34 (v180)
            uint32_t tail[10];
        } closestCollector{};
        closestCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20998B0));
        closestCollector.earlyOutDistance = 0x7F7FFFEEu;
        closestCollector.distance = 0x7F7FFFEEu;
        closestCollector.rootCollidable = nullptr;

        void *const collidable = W3ePhysW1AllocQueryCollidable(havokShape, queryTransform, queryWords[2]);
        const char *const cacheName = reinterpret_cast<const char *>(static_cast<uintptr_t>(queryWords[1]));
        void *const phantom = W3ePhysW1LookupCachedPhantom(this, cacheName);
        if (phantom != nullptr) {
            g4_hkpAabbPhantom_linearCast(phantom, collidable, &castInput, &closestCollector, nullptr);
        } else {
            g4_hkpWorld_linearCast(havokWorld, collidable, &castInput, &closestCollector, nullptr);
        }

        if (closestCollector.rootCollidable != nullptr) {
            uint32_t defaultOut[21];
            g4_kfn_6b5e20(defaultOut);
            g4_kfn_6b96f0(&outList, 1u, defaultOut);
            g4_kfn_67e990(&defaultOut[1], nullptr);

            g4_kfn_6a4050(this, closestCollector.point, collidable, phantom, 2, outList.m_start);

            alignas(16) float startToHit[4] = {
                queryTransform[12] - closestCollector.point[0],
                queryTransform[13] - closestCollector.point[1],
                queryTransform[14] - closestCollector.point[2],
                queryTransform[15] - closestCollector.point[3],
            };
            alignas(16) float startToEnd[4] = {
                targetX - queryTransform[12],
                targetY - queryTransform[13],
                targetZ - queryTransform[14],
                -queryTransform[15],
            };
            float hitLenVec[3] = {};
            g4_kfn_6b5c70(hitLenVec, startToHit);
            auto *const outFloats = static_cast<float *>(outList.m_start);
            outFloats[19] = hitLenVec[0] * 100.0f;

            float totalLenVec[3] = {};
            g4_kfn_6b5c70(totalLenVec, startToEnd);
            const float totalLen = totalLenVec[0];
            g4_kfn_6b5c70(hitLenVec, startToHit);
            outFloats[20] = hitLenVec[0] * HkFastRecip(totalLen);
            hasHit = true;
        } else {
            auto *const start = static_cast<uint8_t *>(outList.m_start);
            auto *const finish = static_cast<uint8_t *>(outList.m_finish);
            for (uint8_t *cur = start; cur != finish; cur += 84) {
                g4_kfn_67e990(cur + 4, nullptr);
            }
            outList.m_finish = start;
        }

        closestCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055250));
        HkMemoryRouterHeapFree(collidable, 80);
    } else if (queryKind == 2) { // GetClosestPoints
        alignas(16) struct {
            uint32_t vtable;
            uint32_t earlyOutDistance;
            uint32_t pad08[2];
            void *hitsData;
            int32_t hitsSize;
            int32_t hitsCap;
            uint32_t pad1c;
            uint8_t inlineBuf[384]; // 8 * 48 bytes
        } cpCollector{};
        cpCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2099D40));
        cpCollector.earlyOutDistance = 0x7F7FFFEEu;
        cpCollector.hitsData = cpCollector.inlineBuf;
        cpCollector.hitsSize = 0;
        cpCollector.hitsCap = static_cast<int32_t>(0x80000008u);

        void *const collidable = W3ePhysW1AllocQueryCollidable(havokShape, queryTransform, queryWords[2]);
        void *const collisionInput = *reinterpret_cast<void *const *>(worldBytes + 112);
        g4_hkpWorld_getClosestPoints(havokWorld, collidable, collisionInput, &cpCollector);

        const int32_t hitCount = cpCollector.hitsSize;
        uint32_t defaultOut[21];
        W3ePhysW1InitDefaultCollideOutput(defaultOut);
        g4_kfn_6b96f0(&outList, static_cast<uint32_t>(hitCount), defaultOut);
        g4_kfn_67e990(&defaultOut[1], nullptr);

        if (hitCount > 0) {
            const float originDist = HkFastLength3(-queryTransform[12], -queryTransform[13], -queryTransform[14]);
            const float invOriginDist = HkFastRecip(originDist);

            for (int32_t i = 0; i < hitCount; ++i) {
                const auto *const hitBytes = static_cast<const uint8_t *>(cpCollector.hitsData) + 48 * i;
                const auto *const hitWords = reinterpret_cast<const uint32_t *>(hitBytes);
                const auto *const hitFloats = reinterpret_cast<const float *>(hitBytes);

                auto *const dstBytes = static_cast<uint8_t *>(outList.m_start) + 84u * static_cast<size_t>(i);
                auto *const dstWords = reinterpret_cast<uint32_t *>(dstBytes);
                auto *const dstFloats = reinterpret_cast<float *>(dstBytes);
                dstWords[0] = 1;

                const auto *const colA = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(hitWords[8]));
                const auto *const colB = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(hitWords[10]));
                const int8_t offA = *reinterpret_cast<const int8_t *>(colA + 16);
                const int8_t offB = *reinterpret_cast<const int8_t *>(colB + 16);

                if (collidable == colA + offA) {
                    void *const ownerB = *reinterpret_cast<void *const *>(colB + offB + 12);
                    g4_kfn_67e990(dstBytes + 4, ownerB);
                    dstWords[12] = hitWords[11];
                    g4_kfn_69c7b0(this, hitWords[11], colB, reinterpret_cast<int32_t *>(dstBytes + 44));
                    g4_kfn_69c860(this, hitWords[11], colB, &dstFloats[2]);
                } else if (collidable == colB + offB) {
                    void *const ownerA = *reinterpret_cast<void *const *>(colA + offA + 12);
                    g4_kfn_67e990(dstBytes + 4, ownerA);
                    dstWords[12] = hitWords[9];
                    const auto *const colAWords = reinterpret_cast<const uint32_t *>(colA);
                    const auto *const rootShapeA = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(colAWords[0]));
                    dstWords[11] = static_cast<uint32_t>(HkResolveShapeMaterialId(rootShapeA, hitWords[9]));
                    HkExtractHitTriangleOrOriginCm(worldBytes, colAWords, hitWords[9], &dstFloats[2]);
                }

                dstWords[13] = hitWords[4];
                dstWords[14] = hitWords[5];
                dstWords[15] = hitWords[6];
                dstFloats[16] = hitFloats[0] * 100.0f;
                dstFloats[17] = hitFloats[1] * 100.0f;
                dstFloats[18] = hitFloats[2] * 100.0f;

                const float dx = queryTransform[12] - hitFloats[0];
                const float dy = queryTransform[13] - hitFloats[1];
                const float dz = queryTransform[14] - hitFloats[2];
                const float hitDist = HkFastLength3(dx, dy, dz);
                dstFloats[19] = hitDist * 100.0f;
                dstFloats[20] = hitDist * invOriginDist;
            }
            hasHit = true;
        }

        cpCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2099D40));
        if (cpCollector.hitsCap >= 0) {
            void *const alloc = &hkContainerHeapAllocator::s_alloc;
            G4_VCALL<void>(alloc, 20, cpCollector.hitsData, 48 * cpCollector.hitsCap);
        }
        cpCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055250));
        HkMemoryRouterHeapFree(collidable, 80);
    } else if (queryKind == 1) { // GetPenetrations
        alignas(16) struct {
            uint32_t vtable;
            uint8_t earlyOut;
            uint8_t pad05[3];
            void *hitsData;
            int32_t hitsSize;
            int32_t hitsCap;
            uint8_t inlineBuf[256]; // 16 * 16 bytes
        } penCollector{};
        penCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_209A620));
        penCollector.earlyOut = 0;
        penCollector.hitsData = penCollector.inlineBuf;
        penCollector.hitsSize = 0;
        penCollector.hitsCap = static_cast<int32_t>(0x80000010u);

        void *const collidable = W3ePhysW1AllocQueryCollidable(havokShape, queryTransform, queryWords[2]);
        void *const collisionInput = *reinterpret_cast<void *const *>(worldBytes + 112);
        g4_hkpWorld_getPenetrations(havokWorld, collidable, collisionInput, &penCollector);

        const int32_t hitCount = penCollector.hitsSize;
        uint32_t defaultOut[21];
        W3ePhysW1InitDefaultCollideOutput(defaultOut);
        g4_kfn_6b96f0(&outList, static_cast<uint32_t>(hitCount), defaultOut);
        g4_kfn_67e990(&defaultOut[1], nullptr);

        if (hitCount > 0) {
            for (int32_t i = 0; i < hitCount; ++i) {
                const auto *const hitWords = reinterpret_cast<const uint32_t *>(
                    static_cast<const uint8_t *>(penCollector.hitsData) + 16 * i);
                auto *const dstBytes = static_cast<uint8_t *>(outList.m_start) + 84u * static_cast<size_t>(i);
                auto *const dstWords = reinterpret_cast<uint32_t *>(dstBytes);
                auto *const dstFloats = reinterpret_cast<float *>(dstBytes);

                dstWords[0] = 0;
                const auto *const hitCol = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(hitWords[2]));
                const auto *const colBytes = reinterpret_cast<const uint8_t *>(hitCol);
                const int8_t ownerOff = *reinterpret_cast<const int8_t *>(colBytes + 16);
                void *const ownerBody = *reinterpret_cast<void *const *>(colBytes + ownerOff + 12);
                g4_kfn_67e990(dstBytes + 4, ownerBody);
                dstWords[12] = hitWords[3];

                const auto *const rootShape = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(hitCol[0]));
                dstWords[11] = static_cast<uint32_t>(HkResolveShapeMaterialId(rootShape, hitWords[3]));
                HkExtractHitTriangleOrOriginCm(worldBytes, hitCol, hitWords[3], &dstFloats[2]);
            }
            hasHit = true;
        }

        penCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_209A620));
        if (penCollector.hitsCap >= 0) {
            void *const alloc = &hkContainerHeapAllocator::s_alloc;
            G4_VCALL<void>(alloc, 20, penCollector.hitsData, 16 * penCollector.hitsCap);
        }
        penCollector.vtable = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2055268));
        HkMemoryRouterHeapFree(collidable, 80);
    }

    g4_hkpWorld_unlock(havokWorld);
    g4_kfn_6b4810(havokShape);
    return hasHit;
}

// Binary VA: 0x69d260
int32_t PhysicsHavokWorld::CreateCache(const QueryCollideShape &shape) {
    const auto *const shapeWords = reinterpret_cast<const uint32_t *>(&shape);
    if (G4_VCALL<int32_t>(shapeWords, 4) == 2) {
        // Original v1.8.2f behavior: mirrors box setup before computing AABB via sub_69D0A0.
        constexpr float kCmToM = 0.01f;
        const auto *const boxData = reinterpret_cast<const float *>(static_cast<uintptr_t>(shapeWords[7]));
        alignas(16) float halfExtents[4] = { boxData[17] * kCmToM, boxData[18] * kCmToM, boxData[19] * kCmToM, 0.0f };
        void *const tmpBox = HkMemoryRouterHeapAlloc(48);
        g4_hkpBoxShape_Construct(tmpBox, halfExtents, g4_u2f(hkConvexShapeDefaultRadius));
        alignas(16) float colMajor[16];
        std::memcpy(colMajor, boxData + 1, sizeof(colMajor));
        alignas(16) float tmpTransform[16];
        g4_hkTransformf_set4x4ColumnMajor(tmpTransform, colMajor);
    }

    alignas(16) float aabb[8];
    g4_kfn_69d0a0(aabb, this, &shape);

    const char *const cacheName = reinterpret_cast<const char *>(static_cast<uintptr_t>(shapeWords[1]));
    if (cacheName == nullptr)
        return 0;

    if (W3ePhysW1LookupCachedPhantom(this, cacheName) != nullptr)
        return 1;

    void *const phantom = HkMemoryRouterHeapAlloc(208);
    g4_hkpAabbPhantom_Construct(phantom, aabb, shapeWords[2]);
    void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
    g4_hkpWorld_lock(havokWorld);
    g4_hkpWorld_addPhantom(havokWorld, phantom);
    g4_kfn_69bba0(this, cacheName, phantom);
    g4_kfn_6b4810(phantom);
    g4_hkpWorld_unlock(havokWorld);

    return (W3ePhysW1LookupCachedPhantom(this, cacheName) != nullptr) ? 1 : 0;
}

void PhysicsHavokWorld::ReleaseCache(const char *name) { g4_kfn_68e600(this, name); }

// Binary VA: 0x689a70
void PhysicsHavokWorld::SetCachePosition(const char *name, const G4Vec3f &pos) {
    if (name == nullptr)
        return;

    auto *const phantom = static_cast<float *>(W3ePhysW1LookupCachedPhantom(this, name));
    if (phantom == nullptr)
        return;

    const float minX = phantom[40];
    const float minY = phantom[41];
    const float minZ = phantom[42];
    const float maxX = phantom[44];
    const float maxY = phantom[45];
    const float maxZ = phantom[46];

    constexpr float kHalfMetersToCm = 50.0f;
    const float dx = (minX + maxX) * kHalfMetersToCm - pos.x;
    const float dy = (minY + maxY) * kHalfMetersToCm - pos.y;
    const float dz = (minZ + maxZ) * kHalfMetersToCm - pos.z;
    if (dy * dy + dx * dx + dz * dz <= 10.0f)
        return;

    const float halfX = (maxX - minX) * kHalfMetersToCm;
    const float halfY = (maxY - minY) * kHalfMetersToCm;
    const float halfZ = (maxZ - minZ) * kHalfMetersToCm;
    constexpr float kCmToM = 0.01f;
    const float loX = (pos.x - halfX) * kCmToM;
    const float hiX = (pos.x + halfX) * kCmToM;
    const float loY = (pos.y - halfY) * kCmToM;
    const float hiY = (pos.y + halfY) * kCmToM;
    const float loZ = (pos.z - halfZ) * kCmToM;
    const float hiZ = (pos.z + halfZ) * kCmToM;

    alignas(16) float newAabb[8] = {
        std::fmin(loX, hiX), std::fmin(loY, hiY), std::fmin(loZ, hiZ), 0.0f,
        std::fmax(loX, hiX), std::fmax(hiY, loY), std::fmax(hiZ, loZ), 0.0f,
    };
    g4_hkpAabbPhantom_setAabb(phantom, newAabb);
}

void PhysicsHavokWorld::MarkPieceBreakable(const BreakablePieceInfo &info) {
    g4_kfn_684090(this, &info);
}
void PhysicsHavokWorld::UnmarkPieceBreakable(int32_t a, int32_t b) { g4_kfn_68b120(this, a, b); }
void *PhysicsHavokWorld::CreateRagdoll(PhysicsRagdollCInfo &info) { return g4_kfn_687090(this, &info); }
PhysicsExplosion *PhysicsHavokWorld::CreateExplosion(const PhysicsExplosionCInfo &info) {
    return static_cast<PhysicsExplosion *>(g4_kfn_6882d0(this, &info));
}

// Binary VA: 0x6a1020
PhysicsBody *PhysicsHavokWorld::CreateBodyImpl(const PhysicsBodyCInfo &info) {
    return static_cast<PhysicsBody *>(g4_kfn_6a1020(this, &info));
}

void PhysicsHavokWorld::ProcessCollision() { g4_kfn_684020(this); }

// Binary VA: 0x6b0540
int32_t PhysicsHavokWorld::vslot_38(void *assetPath, int8_t loadInPlace, void **areaKey) {
    uint32_t errorStringPtr = 0;
    g4_hkStringPtr_Construct(&errorStringPtr);
    int32_t resultObj = 0;

    if (loadInPlace != 0) {
        void *findIter[3] = {};
        void *const endSentinel = reinterpret_cast<void *>(&m_loadInPlaceMap.m_headerColor);
        g4_kfn_6b5d40(findIter, &m_loadInPlaceMap, areaKey);
        if (findIter[0] == endSentinel) {
            auto *stream = static_cast<uint32_t *>(g4_allocMem(0x34u, 1));
            g4_glf_FileStreamImpl_Construct(stream, assetPath, 1u);
            stream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
            if (g4_glf_Stream_IsOpened(stream) == 0 || !G4_VCALL<bool>(stream, 44)) {
                G4_VCALL<void>(stream, 4);
                stream = static_cast<uint32_t *>(g4_allocMem(0x34u, 1));
                g4_glf_FileStreamImpl_Construct(stream, assetPath, 129u);
                stream[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2048D28));
                if (g4_glf_Stream_IsOpened(stream) == 0 || !G4_VCALL<bool>(stream, 44)) {
                    G4_VCALL<void>(stream, 4);
                    g4_hkStringPtr_Destroy(&errorStringPtr);
                    return 0;
                }
            }

            const uint32_t fileSize = G4_VCALL<uint32_t>(stream, 52);
            if (fileSize == 0) {
                G4_VCALL<void>(stream, 8);
                G4_VCALL<void>(stream, 4);
                g4_hkStringPtr_Destroy(&errorStringPtr);
                return 0;
            }

            void *const rawBuf = g4_allocAlignedScratch(fileSize + 15u, 1);
            const uintptr_t rawAddr = reinterpret_cast<uintptr_t>(rawBuf);
            const uintptr_t alignedAddr = ((rawAddr & 0xFu) != 0) ? (rawAddr - (rawAddr & 0xFu) + 16u) : rawAddr;
            void *const alignedBuf = reinterpret_cast<void *>(alignedAddr);

            G4_VCALL<void>(stream, 12, alignedBuf, fileSize);
            G4_VCALL<void>(stream, 8);
            G4_VCALL<void>(stream, 4);

            char *errOut = nullptr;
            void *const rootContainer = g4_hkNativePackfileUtils_loadInPlace(alignedBuf, fileSize, 0, &errOut);
            void *const physDataTypeName = g4_hkClass_getName(&hkpPhysicsDataClass);
            resultObj = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                g4_hkRootLevelContainer_findObjectByType(rootContainer, physDataTypeName, nullptr)));

            // Insert or update m_loadInPlaceMap[*areaKey] = { rawBuf, alignedBuf, fileSize }.
            auto *node = static_cast<uint32_t *>(m_loadInPlaceMap.m_parent);
            auto *targetNode = static_cast<uint32_t *>(endSentinel);
            const char *const keyChars = static_cast<const char *>(*areaKey);
            const uint32_t keyLen = *(reinterpret_cast<const uint32_t *>(keyChars) - 3);
            bool foundExisting = false;
            if (node != nullptr) {
                while (node != nullptr) {
                    const char *const nodeChars = reinterpret_cast<const char *>(static_cast<uintptr_t>(node[4]));
                    const uint32_t nodeLen = *(reinterpret_cast<const uint32_t *>(nodeChars) - 3);
                    const uint32_t minLen = (nodeLen <= keyLen) ? nodeLen : keyLen;
                    int32_t cmp = std::memcmp(nodeChars, keyChars, minLen);
                    if (cmp == 0) cmp = static_cast<int32_t>(nodeLen - keyLen);
                    if (cmp >= 0) {
                        targetNode = node;
                        node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[2]));
                    } else {
                        node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node[3]));
                    }
                }
                if (targetNode != endSentinel) {
                    const char *const tnChars = reinterpret_cast<const char *>(static_cast<uintptr_t>(targetNode[4]));
                    const uint32_t tnLen = *(reinterpret_cast<const uint32_t *>(tnChars) - 3);
                    const uint32_t minLen = (tnLen <= keyLen) ? tnLen : keyLen;
                    int32_t cmp = std::memcmp(keyChars, tnChars, minLen);
                    if (cmp == 0) cmp = static_cast<int32_t>(keyLen - tnLen);
                    foundExisting = (cmp >= 0);
                }
            }

            if (!foundExisting) {
                uint32_t mapPair[4] = {};
                g4_stdString_copyConstruct(&mapPair[0], areaKey);
                void *insertRet[3] = {};
                g4_kfn_6b9ac0(insertRet, &m_loadInPlaceMap, targetNode, mapPair);
                targetNode = static_cast<uint32_t *>(insertRet[0]);
                g4_kfn_1938b70(&mapPair[0]);
            }
            targetNode[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rawBuf));
            targetNode[6] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(alignedBuf));
            targetNode[7] = fileSize;
        }
    } else {
        struct {
            char *data;
            int32_t size;
            int32_t capAndFlags;
            char inlineChars[128];
        } pathBuf{};
        g4_hkStringBuf_Construct(&pathBuf, assetPath);

        struct {
            int32_t errorCode;
            uint32_t errorMsg;
            uint32_t flags[3];
        } errorDetails = { 0, errorStringPtr, { 0, 0, 0 } };

        void *const resource = g4_hkSerializeUtil_loadOnHeap(pathBuf.data, &errorDetails, 0, 0, 0u);
        errorStringPtr = errorDetails.errorMsg;

        if (resource != nullptr) {
            void *const resTypeName = G4_VCALL<void *>(resource, 36); // getContentsTypeName
            void *const rootClassName = g4_hkClass_getName(g4_hkRootLevelContainer_staticClass());
            if (resTypeName == rootClassName) {
                void *const typeRegistry = G4_VCALL<void *>(g4_hkBuiltinTypeRegistry, 20);
                void *const rootObj = G4_VCALL<void *>(resource, 32, rootClassName, typeRegistry);
                void *const physDataTypeName = g4_hkClass_getName(&hkpPhysicsDataClass);
                resultObj = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                    g4_hkRootLevelContainer_findObjectByType(rootObj, physDataTypeName, nullptr)));
                if (resultObj != 0 && *reinterpret_cast<const uint16_t *>(static_cast<uintptr_t>(resultObj) + 6u) != 0) {
                    g4_kfn_684fc0(reinterpret_cast<void *>(static_cast<uintptr_t>(resultObj)));
                }
            } else {
                void *const physClassName = g4_hkClass_getName(g4_hkpPhysicsData_staticClass());
                if (resTypeName == physClassName) {
                    void *const typeRegistry = G4_VCALL<void *>(g4_hkBuiltinTypeRegistry, 20);
                    resultObj = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                        G4_VCALL<void *>(resource, 32, physClassName, typeRegistry)));
                    if (resultObj != 0 && *reinterpret_cast<const uint16_t *>(static_cast<uintptr_t>(resultObj) + 6u) != 0) {
                        g4_kfn_684fc0(reinterpret_cast<void *>(static_cast<uintptr_t>(resultObj)));
                    }
                }
            }
            g4_kfn_6b4810(resource);
        }

        if (pathBuf.capAndFlags >= 0) {
            G4_VCALL<void>(g4_hkTempAlloc, 20, pathBuf.data, pathBuf.capAndFlags & 0x3FFFFFFF);
        }
    }

    g4_hkStringPtr_Destroy(&errorStringPtr);
    return resultObj;
}

int32_t PhysicsHavokWorld::vslot_39(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68ded0(this, a1, a2, a3, a4);
}
uint32_t PhysicsHavokWorld::vslot_40(const char *a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    return g4_kfn_69c140(this, a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_41(int32_t a1) { return g4_kfn_684bd0(this, a1); }
int32_t PhysicsHavokWorld::vslot_42(void *a1) { return g4_kfn_685820(this, a1); }
bool PhysicsHavokWorld::vslot_43(int32_t a1, uint32_t a2) { return g4_kfn_68c200(this, a1, a2); }

// Binary VA: 0x6a32f0
void *PhysicsHavokWorld::vslot_44(int32_t breakInfoPtr) {
    const auto *const breakInfoWords = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(breakInfoPtr));
    const auto *const breakInfoFloats = reinterpret_cast<const float *>(static_cast<uintptr_t>(breakInfoPtr));
    const auto *const sourceEntity = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(breakInfoWords[1]));
    const void *const sourceBody = *reinterpret_cast<const void *const *>(sourceEntity + 12);

    G4CowStringRaw bodyName{};
    VCallSret(&bodyName, sourceBody, 260); // PhysicsBody::getName (+0x104, sret)
    const uint32_t bodyHash = g4_kfn_6644d0(bodyName.m_data);
    g4_kfn_1938b70(&bodyName);

    uint8_t foundBreakable = 0;
    auto *const breakEntry = static_cast<uint32_t *>(
        g4_kfn_665130(this, bodyHash, breakInfoWords[2], &foundBreakable));
    if (foundBreakable == 0)
        return nullptr;

    auto **const handlesBegin = reinterpret_cast<void ***>(static_cast<uintptr_t>(breakEntry[7]));
    auto **const handlesEnd = reinterpret_cast<void ***>(static_cast<uintptr_t>(breakEntry[8]));
    if (handlesBegin == handlesEnd)
        return nullptr;

    void *detachedRigidBody = nullptr;
    if (*handlesBegin[0] != nullptr) {
        detachedRigidBody = reinterpret_cast<void *>(static_cast<uintptr_t>(
            this->vslot_41(static_cast<int32_t>(reinterpret_cast<uintptr_t>(*handlesBegin[0])))));
        if (detachedRigidBody == nullptr) {
            for (auto **it = handlesBegin; it != handlesEnd; ++it) {
                if (**it == nullptr) {
                    g4_kfn_67e990(*it, nullptr);
                }
            }
            return nullptr;
        }
        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
            *reinterpret_cast<const uintptr_t *>(detachedRigidBody) - 12);
        void *const bodyBase = reinterpret_cast<uint8_t *>(detachedRigidBody) + vbaseOff;
        for (auto **it = handlesBegin; it != handlesEnd; ++it) {
            if (**it == nullptr) {
                g4_kfn_67e990(*it, bodyBase);
            }
        }
    } else {
        // Walk hkpStaticCompoundShape hierarchy to find the convex leaf instance to detach.
        int32_t instanceIdx = -1;
        const uint8_t *parentCompound = nullptr;
        const uint8_t *curShape = *reinterpret_cast<const uint8_t *const *>(sourceEntity + 16);
        uint32_t key = breakInfoWords[2];

        while (true) {
            if (key == 0xFFFFFFFFu || curShape == nullptr) {
                if (parentCompound == nullptr || curShape == nullptr)
                    return nullptr;
                break;
            }
            if (curShape[8] != 16) {
                if (parentCompound == nullptr)
                    return nullptr;
                break;
            }
            const int8_t shift = *reinterpret_cast<const int8_t *>(curShape + 24);
            const uint32_t mask = *reinterpret_cast<const uint32_t *>(curShape + 28);
            instanceIdx = static_cast<int32_t>(key >> (static_cast<uint8_t>(shift) & 31u));
            key &= mask;
            const int32_t numInstances = *reinterpret_cast<const int32_t *>(curShape + 36);
            parentCompound = curShape;
            curShape = (instanceIdx < numInstances)
                ? *reinterpret_cast<const uint8_t *const *>(
                    *reinterpret_cast<const uint8_t *const *>(curShape + 32) + (static_cast<uintptr_t>(instanceIdx) << 6) + 48)
                : nullptr;
        }

        if (curShape[8] != 5) // HKCD_SHAPE_TYPE_CONVEX_VERTICES
            return nullptr;

        uint8_t *const instancesBase = *reinterpret_cast<uint8_t *const *>(parentCompound + 32);
        uint8_t *const instBytes = instancesBase + (static_cast<uintptr_t>(instanceIdx) << 6);
        *reinterpret_cast<uint32_t *>(instBytes + 12) |= 0x3F000010u; // Disable instance in static compound

        char partName[516];
        partName[0] = '\0';
        const char *const sourceName = reinterpret_cast<const char *>(
            static_cast<uintptr_t>(*reinterpret_cast<const uint32_t *>(sourceEntity + 120) & 0xFFFFFFFEu));
        std::sprintf(partName, "%s_part_%d", sourceName, instanceIdx);

        const uint8_t *const srcLeafShape = *reinterpret_cast<const uint8_t *const *>(instBytes + 48);
        alignas(16) float identityTransform[16] = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 0.0f,
        };
        alignas(16) uint32_t scratchAabb[8];
        G4_VCALL<void>(srcLeafShape, 24, identityTransform, 0x3A83126Fu, scratchAabb); // getAabb(id, 0.001f)

        // Clone hkpConvexVerticesShape (112 bytes).
        auto *const clonedShape = static_cast<uint32_t *>(HkMemoryRouterHeapAlloc(112));
        g4_hkpConvexVerticesShape_Construct(clonedShape, g4_u2f(hkConvexShapeDefaultRadius));
        std::memcpy(&clonedShape[12], srcLeafShape + 48, 16);
        std::memcpy(&clonedShape[8], srcLeafShape + 32, 16);
        reinterpret_cast<uint8_t *>(clonedShape)[10] = srcLeafShape[10];
        clonedShape[19] = *reinterpret_cast<const uint32_t *>(srcLeafShape + 76);
        clonedShape[3] = *reinterpret_cast<const uint32_t *>(srcLeafShape + 12);

        const auto *const srcVertsArr = reinterpret_cast<const G4HkArrayRaw *>(srcLeafShape + 64);
        auto *const dstVertsArr = reinterpret_cast<G4HkArrayRaw *>(&clonedShape[16]);
        if (srcVertsArr->m_size > (dstVertsArr->m_capacityAndFlags & 0x3FFFFFFF)) {
            int32_t newCap = 2 * (dstVertsArr->m_capacityAndFlags & 0x3FFFFFFF);
            if (newCap < srcVertsArr->m_size) newCap = srcVertsArr->m_size;
            uint8_t resOut[16];
            g4_hkArrayUtil_reserve(resOut, &hkContainerHeapAllocator::s_alloc, dstVertsArr, newCap, 48);
        }
        dstVertsArr->m_size = srcVertsArr->m_size;
        if (srcVertsArr->m_size > 0) {
            std::memcpy(dstVertsArr->m_data, srcVertsArr->m_data, static_cast<size_t>(srcVertsArr->m_size) * 48u);
        }

        const auto *const srcPlanesArr = reinterpret_cast<const G4HkArrayRaw *>(srcLeafShape + 84);
        auto *const dstPlanesArr = reinterpret_cast<G4HkArrayRaw *>(&clonedShape[21]);
        if (srcPlanesArr->m_size > (dstPlanesArr->m_capacityAndFlags & 0x3FFFFFFF)) {
            int32_t newCap = 2 * (dstPlanesArr->m_capacityAndFlags & 0x3FFFFFFF);
            if (newCap < srcPlanesArr->m_size) newCap = srcPlanesArr->m_size;
            uint8_t resOut[16];
            g4_hkArrayUtil_reserve(resOut, &hkContainerHeapAllocator::s_alloc, dstPlanesArr, newCap, 16);
        }
        dstPlanesArr->m_size = srcPlanesArr->m_size;
        if (srcPlanesArr->m_size > 0) {
            std::memcpy(dstPlanesArr->m_data, srcPlanesArr->m_data, static_cast<size_t>(srcPlanesArr->m_size) * 16u);
        }

        // Build hkpRigidBodyCinfo for the detached piece.
        const auto *const instFloats = reinterpret_cast<const float *>(instBytes);
        const auto *const instWords = reinterpret_cast<const uint32_t *>(instBytes);
        const uint32_t pieceFilterInfo = instWords[13];

        float nudgeX = 0.0f, nudgeY = 0.0f, nudgeZ = 0.0f, nudgeW = 0.0f;
        if (breakInfoWords[0] != 0) {
            nudgeX = 0.032f * breakInfoFloats[12];
            nudgeY = 0.032f * breakInfoFloats[13];
            nudgeZ = 0.0f; // Original v1.8.2f: (1.0f * 0.032f - 0.032f) * breakInfoFloats[14]
            nudgeW = 0.032f * breakInfoFloats[15];
        }

        alignas(16) uint8_t rbCinfo[224];
        std::memset(rbCinfo, 0, sizeof(rbCinfo));
        g4_hkpRigidBodyCinfo_Construct(rbCinfo);
        *reinterpret_cast<void **>(rbCinfo + 0x04) = clonedShape;
        auto *const cinfoFloats = reinterpret_cast<float *>(rbCinfo);
        cinfoFloats[4] = instFloats[0] + nudgeX;
        cinfoFloats[5] = instFloats[1] + nudgeY;
        cinfoFloats[6] = (instFloats[2] + 0.4f) + nudgeZ;
        cinfoFloats[7] = instFloats[3] + nudgeW;
        std::memcpy(rbCinfo + 0x20, instBytes + 16, 16);        // rotation
        std::memcpy(rbCinfo + 0x30, sourceEntity + 432, 32);    // linear + angular velocity
        const float pieceMass = *reinterpret_cast<const float *>(&breakEntry[5]);
        *reinterpret_cast<float *>(rbCinfo + 0x90) = pieceMass;
        rbCinfo[0xc8] = 4; // MOTION_BOX_INERTIA
        g4_hkpInertiaTensor_setShapeVolumeMassProperties(clonedShape, pieceMass, rbCinfo);

        g4_hkRefObj_lockAll();
        detachedRigidBody = HkMemoryRouterHeapAlloc(544);
        g4_hkpRigidBody_Construct(detachedRigidBody, rbCinfo);
        g4_kfn_6b4810(clonedShape);
        g4_hkRefObj_unlockAll();
        g4_hkStringPtr_opAssign(static_cast<uint8_t *>(detachedRigidBody) + 120, partName);

        // Wrap in a PhysicsHavokBody (88 bytes) and register it.
        auto *const havokBody = static_cast<uint32_t *>(HkMemoryRouterHeapAlloc(88));
        g4_kfn_6cb240(havokBody, this);
        havokBody[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(detachedRigidBody));

        // Stack PhysicsBodyCInfo (148 bytes).
        alignas(4) uint32_t bodyCInfo[37];
        std::memset(bodyCInfo, 0, sizeof(bodyCInfo));
        bodyCInfo[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1F0));
        bodyCInfo[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
        bodyCInfo[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814));
        bodyCInfo[7] = 0x3F800000u;  // 1.0f
        bodyCInfo[8] = 0x447A0000u;  // 1000.0f
        bodyCInfo[9] = 0x447A0000u;  // 1000.0f
        bodyCInfo[10] = 0x3F800000u; // 1.0f
        reinterpret_cast<uint8_t *>(bodyCInfo)[0x34] = 0;
        reinterpret_cast<uint8_t *>(bodyCInfo)[0x35] = 1;
        bodyCInfo[14] = pieceFilterInfo;
        bodyCInfo[15] = 0;
        bodyCInfo[16] = g4_f2u(static_cast<float>(this->GetCollisionRestitution()));
        bodyCInfo[17] = 0x4B3C614Fu; // sentinel "Oa<K"
        bodyCInfo[18] = 0x4B3C614Fu;
        bodyCInfo[19] = 0x4B3C614Fu;
        bodyCInfo[23] = 0x3F800000u; // quat.w = 1.0f
        bodyCInfo[24] = 0xBF800000u; // mass = -1.0f
        bodyCInfo[25] = g4_f2u(static_cast<float>(this->GetRestitution()));
        bodyCInfo[26] = 0x3F000000u; // friction = 0.5f
        bodyCInfo[30] = 0x3F800000u;
        bodyCInfo[31] = 0x3F800000u;
        bodyCInfo[32] = 0x3F800000u;
        bodyCInfo[33] = 0x3F800000u;
        bodyCInfo[34] = 0x4B3C614Fu;
        bodyCInfo[35] = 0x4B3C614Fu;
        bodyCInfo[36] = 0x4B3C614Fu;

        g4_stdString_assign(&bodyCInfo[2], partName, static_cast<uint32_t>(std::strlen(partName)));
        const bool created = G4_VCALL<bool>(havokBody, 220, bodyCInfo); // PhysicsHavokBody::Create
        if (!created) {
            G4_VCALL<void>(havokBody, 4);
            g4_kfn_6b4fb0(bodyCInfo);
            return nullptr;
        }

        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
            *reinterpret_cast<const uintptr_t *>(havokBody) - 12);
        void *const bodyBase = reinterpret_cast<uint8_t *>(havokBody) + vbaseOff;
        for (auto **it = handlesBegin; it != handlesEnd; ++it) {
            g4_kfn_67e990(*it, bodyBase);
        }

        void *const impactBody = (breakInfoWords[0] != 0)
            ? *reinterpret_cast<void *const *>(static_cast<uintptr_t>(breakInfoWords[0]) + 12u)
            : nullptr;
        g4_kfn_665250(this, impactBody, breakEntry);
        g4_kfn_6b4fb0(bodyCInfo);
    }

    if (detachedRigidBody == nullptr)
        return nullptr;

    const uint8_t srcMotionType = sourceEntity[232];
    if (srcMotionType != 5 && srcMotionType != 4)
        return detachedRigidBody;

    auto *const rbWords = static_cast<uint32_t *>(detachedRigidBody);
    const float impulseMag = breakInfoFloats[3];
    if (impulseMag > 0.01f) {
        const float scale = -(impulseMag * *reinterpret_cast<const float *>(&breakEntry[3]));
        alignas(16) float impulse[4] = {
            breakInfoFloats[4] * scale,
            breakInfoFloats[5] * scale,
            breakInfoFloats[6] * scale,
            breakInfoFloats[7] * scale,
        };
        g4_hkpEntity_activate(detachedRigidBody);
        G4_VCALL<void>(rbWords + 56, 100, impulse, rbWords + 80); // applyPointImpulse
    } else if (breakInfoWords[0] != 0) {
        const float velScale = *reinterpret_cast<const float *>(&breakEntry[4]);
        alignas(16) float linVel[4] = {
            breakInfoFloats[12] * velScale,
            breakInfoFloats[13] * velScale,
            breakInfoFloats[14] * velScale,
            breakInfoFloats[15] * velScale,
        };
        g4_hkpEntity_activate(detachedRigidBody);
        G4_VCALL<void>(rbWords + 56, 80, linVel); // setLinearVelocity
    }
    return detachedRigidBody;
}

int32_t PhysicsHavokWorld::vslot_45(int32_t a1, int32_t a2, uint8_t a3, int32_t a4) {
    return g4_kfn_68de00(this, a1, a2, a3, a4);
}
int32_t PhysicsHavokWorld::vslot_46(int32_t a1, int32_t a2, int32_t a3) {
    return g4_kfn_6ac0d0(this, a1, a2, a3);
}
int32_t PhysicsHavokWorld::vslot_47() { return g4_kfn_682d60(); }

// Binary VA: 0x68a2b0
void *PhysicsHavokWorld::vslot_48() {
    void *result = this->vslot_49(0);
    auto **cur = static_cast<void **>(m_bodiesToRemove.m_start);
    auto **end = static_cast<void **>(m_bodiesToRemove.m_finish);
    while (cur != end) {
        void *const body = *cur;
        if (body != nullptr) {
            auto *const charBody = static_cast<uint8_t *>(G4_VCALL<void *>(body, 264)); // getThis (+0x108)
            const float stepDt = static_cast<float>(this->GetFixedTimestep());
            void *const hkCharRb = *reinterpret_cast<void **>(charBody + 84);
            if (hkCharRb != nullptr) {
                auto *const moveSteps = reinterpret_cast<int32_t *>(charBody + 112);
                const auto *const targetPos = reinterpret_cast<const float *>(charBody + 96);
                if (*moveSteps == 1) {
                    *moveSteps = 0;
                    void *const rb = g4_hkpCharacterRigidBody_getRigidBody(hkCharRb);
                    g4_hkpRigidBody_setPosition(rb, targetPos);
                } else if (*moveSteps > 1) {
                    auto *const rbFloats = static_cast<float *>(g4_hkpCharacterRigidBody_getRigidBody(hkCharRb));
                    const float dx = targetPos[0] - rbFloats[72];
                    const float dy = targetPos[1] - rbFloats[73];
                    const float dz = targetPos[2] - rbFloats[74];
                    const float dw = targetPos[3] - rbFloats[75];
                    const float distSq = dy * dy + dx * dx + dz * dz;

                    if (distSq < 4.0f && distSq > 0.005f) {
                        const float invDt = 1.0f / stepDt;
                        alignas(16) float stepVel[4] = { dx * invDt, dy * invDt, dz * invDt, dw * invDt };
                        void *const rb = g4_hkpCharacterRigidBody_getRigidBody(hkCharRb);
                        g4_hkpEntity_activate(rb);
                        G4_VCALL<void>(static_cast<uint8_t *>(rb) + 224, 80, stepVel); // setLinearVelocity
                        --(*moveSteps);
                    } else if (distSq <= 0.005f) {
                        *moveSteps = 0;
                        alignas(16) float zeroVel[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
                        void *const rb = g4_hkpCharacterRigidBody_getRigidBody(hkCharRb);
                        g4_hkpEntity_activate(rb);
                        G4_VCALL<void>(static_cast<uint8_t *>(rb) + 224, 80, zeroVel);
                    } else {
                        void *const rb = g4_hkpCharacterRigidBody_getRigidBody(hkCharRb);
                        g4_hkpRigidBody_setPosition(rb, targetPos);
                        *moveSteps = 0;
                    }
                }
            }
            result = this;
            end = static_cast<void **>(m_bodiesToRemove.m_finish);
        } else {
            result = nullptr;
        }
        ++cur;
    }
    return result;
}

void *PhysicsHavokWorld::vslot_49(int32_t a1) { return g4_kfn_6a4cf0(this, a1); }
void PhysicsHavokWorld::vslot_50(int32_t a1, float a2, float a3, int32_t a4) {
    g4_kfn_689490(this, a1, g4_f2u(a2), a3, a4);
}
int32_t PhysicsHavokWorld::vslot_51() { return g4_kfn_68d740(this); }

// Binary VA: 0x6883f0
void PhysicsHavokWorld::vslot_52() {
    void *const havokWorld = reinterpret_cast<void *>(static_cast<uintptr_t>(m_havokData_b0[1]));
    if (havokWorld != nullptr && m_physicsContext != nullptr) {
        if (g4_hkpPhysicsContext_findWorld(m_physicsContext, havokWorld) < 0) {
            g4_hkpPhysicsContext_addWorld(m_physicsContext, havokWorld);
        }
    }

    auto appendVdbViewerName = [&](const char *viewerName) {
        uint32_t hkStr = 0;
        g4_rec_156f130(&hkStr, viewerName);
        if (m_extStrings_13c.m_size == (m_extStrings_13c.m_capacityAndFlags & 0x3FFFFFFF)) {
            g4_hkArrayUtil_reserveMore(&hkContainerHeapAllocator::s_alloc, &m_extStrings_13c, 4, 0);
        }
        auto *const slots = static_cast<uint32_t *>(m_extStrings_13c.m_data);
        g4_rec_156f0c0(&slots[m_extStrings_13c.m_size], &hkStr);
        ++m_extStrings_13c.m_size;
        g4_rec_156dc00(&hkStr);
    };
    appendVdbViewerName("Shapes");
    appendVdbViewerName("Phantoms");
    appendVdbViewerName("Debug Display");
}
int32_t PhysicsHavokWorld::vslot_wpcl_postCollideCallback(void *a0, const void *a1) {
    return g4_kfn_693f60(this, a0, a1);
}


// ============================================================================
// Compile-time sizeof / dsize / alignof / field-offset static_asserts (ALL 23)
// ============================================================================
namespace {
template <typename T, size_t N>
struct G4TailProbe : public T {
    uint8_t m_pad[N];
};

// 4 Wave 32E-1 SDK bases/Cinfos
static_assert(sizeof(hkpWind) == 8 && alignof(hkpWind) == 4 && sizeof(G4TailProbe<hkpWind, 1>) == 12, "hkpWind layout");
static_assert(sizeof(hkpWorldPostCollideListener) == 4 && alignof(hkpWorldPostCollideListener) == 4 && sizeof(G4TailProbe<hkpWorldPostCollideListener, 1>) == 8, "hkpWorldPostCollideListener layout");
static_assert(sizeof(hkpCharacterRigidBodyCinfo) == 112 && alignof(hkpCharacterRigidBodyCinfo) == 16 && sizeof(G4TailProbe<hkpCharacterRigidBodyCinfo, 4>) == 112 && sizeof(G4TailProbe<hkpCharacterRigidBodyCinfo, 5>) == 128, "hkpCharacterRigidBodyCinfo dsize=108");
static_assert(sizeof(hkpWorldCinfo) == 240 && alignof(hkpWorldCinfo) == 16 && sizeof(G4TailProbe<hkpWorldCinfo, 7>) == 240 && sizeof(G4TailProbe<hkpWorldCinfo, 8>) == 256, "hkpWorldCinfo dsize=233");

// 18 Wave 32E-2 Game->Havok subclasses + 1 Wave 30D-6 straggler
static_assert(sizeof(PhysicsHavokEntityContactListener) == 12 && alignof(PhysicsHavokEntityContactListener) == 4 && sizeof(G4TailProbe<PhysicsHavokEntityContactListener, 1>) == 16, "PhysicsHavokEntityContactListener layout");
static_assert(sizeof(PhysicsHavokWind) == 80 && alignof(PhysicsHavokWind) == 4 && sizeof(G4TailProbe<PhysicsHavokWind, 1>) == 84, "PhysicsHavokWind layout");
static_assert(sizeof(GlfHkFileSystem) == 8 && alignof(GlfHkFileSystem) == 4 && sizeof(G4TailProbe<GlfHkFileSystem, 1>) == 12, "GlfHkFileSystem layout");
static_assert(sizeof(PhysicsHavokCollisionFilter) == 52 && alignof(PhysicsHavokCollisionFilter) == 4 && sizeof(G4TailProbe<PhysicsHavokCollisionFilter, 1>) == 56, "PhysicsHavokCollisionFilter layout");
static_assert(sizeof(hkpWindRegion) == 36 && alignof(hkpWindRegion) == 4 && sizeof(G4TailProbe<hkpWindRegion, 1>) == 40, "hkpWindRegion layout");
static_assert(sizeof(PhysicsVehicleWheelCollideBase) == 40 && alignof(PhysicsVehicleWheelCollideBase) == 4 && sizeof(G4TailProbe<PhysicsVehicleWheelCollideBase, 1>) == 44, "PhysicsVehicleWheelCollideBase layout");
static_assert(sizeof(PhysicsVehicleRayCastWheelCollide) == 40 && alignof(PhysicsVehicleRayCastWheelCollide) == 4 && sizeof(G4TailProbe<PhysicsVehicleRayCastWheelCollide, 1>) == 44, "PhysicsVehicleRayCastWheelCollide layout");
static_assert(sizeof(PhysicsVehicleLinearCastWheelCollideBase) == 128 && alignof(PhysicsVehicleLinearCastWheelCollideBase) == 4 && sizeof(G4TailProbe<PhysicsVehicleLinearCastWheelCollideBase, 1>) == 132, "PhysicsVehicleLinearCastWheelCollideBase layout");
static_assert(sizeof(GlfFileStreamHkReader) == 12 && alignof(GlfFileStreamHkReader) == 4 && sizeof(G4TailProbe<GlfFileStreamHkReader, 1>) == 16, "GlfFileStreamHkReader layout");
static_assert(sizeof(PhysicsVehicleInstance) == 180 && alignof(PhysicsVehicleInstance) == 4 && sizeof(G4TailProbe<PhysicsVehicleInstance, 1>) == 184, "PhysicsVehicleInstance layout");
static_assert(sizeof(PhysicsVehicleLinearCastWheelCollide) == 128 && alignof(PhysicsVehicleLinearCastWheelCollide) == 4 && sizeof(G4TailProbe<PhysicsVehicleLinearCastWheelCollide, 1>) == 132, "PhysicsVehicleLinearCastWheelCollide layout");
static_assert(sizeof(PhysicsHavokWorldBorder) == 72 && alignof(PhysicsHavokWorldBorder) == 4 && sizeof(G4TailProbe<PhysicsHavokWorldBorder, 1>) == 76, "PhysicsHavokWorldBorder layout");
static_assert(sizeof(WaterTriggerVolume) == 72 && alignof(WaterTriggerVolume) == 4 && sizeof(G4TailProbe<WaterTriggerVolume, 1>) == 76, "WaterTriggerVolume layout");
static_assert(sizeof(PhysicsHavokClosestRayHitCollector) == 112 && alignof(PhysicsHavokClosestRayHitCollector) == 16 && sizeof(G4TailProbe<PhysicsHavokClosestRayHitCollector, 8>) == 112 && sizeof(G4TailProbe<PhysicsHavokClosestRayHitCollector, 9>) == 128, "PhysicsHavokClosestRayHitCollector dsize=104");
static_assert(sizeof(PhysicsHavokRayHitCollector) == 28 && alignof(PhysicsHavokRayHitCollector) == 4 && sizeof(G4TailProbe<PhysicsHavokRayHitCollector, 1>) == 32, "PhysicsHavokRayHitCollector layout");
static_assert(sizeof(PhysicsVehicleBrake) == 28 && alignof(PhysicsVehicleBrake) == 4 && sizeof(G4TailProbe<PhysicsVehicleBrake, 1>) == 32, "PhysicsVehicleBrake layout");
static_assert(sizeof(PhysicsHavokBodyAction) == 36 && alignof(PhysicsHavokBodyAction) == 4 && sizeof(G4TailProbe<PhysicsHavokBodyAction, 1>) == 40, "PhysicsHavokBodyAction layout");
static_assert(sizeof(PhysicsHavokBuoyancyAction) == 64 && alignof(PhysicsHavokBuoyancyAction) == 4 && sizeof(G4TailProbe<PhysicsHavokBuoyancyAction, 1>) == 68, "PhysicsHavokBuoyancyAction layout");
static_assert(sizeof(PhysicsIgnoreBodyRayHitCollector) == 112 && alignof(PhysicsIgnoreBodyRayHitCollector) == 16 && sizeof(G4TailProbe<PhysicsIgnoreBodyRayHitCollector, 12>) == 112 && sizeof(G4TailProbe<PhysicsIgnoreBodyRayHitCollector, 13>) == 128, "PhysicsIgnoreBodyRayHitCollector dsize=100");
static_assert(sizeof(PhysicsHavokWorld) == 372 && alignof(PhysicsHavokWorld) == 4 && sizeof(G4TailProbe<PhysicsHavokWorld, 1>) == 376, "PhysicsHavokWorld layout");

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#endif
static_assert(offsetof(hkpCharacterRigidBodyCinfo, m_collisionFilterInfo) == 0x08 && offsetof(hkpCharacterRigidBodyCinfo, m_position) == 0x10 && offsetof(hkpCharacterRigidBodyCinfo, m_up) == 0x40 && offsetof(hkpCharacterRigidBodyCinfo, m_vdbColor) == 0x68, "hkpCharacterRigidBodyCinfo offsets");
static_assert(offsetof(hkpWorldCinfo, m_gravity) == 0x10 && offsetof(hkpWorldCinfo, m_collisionFilter) == 0x54 && offsetof(hkpWorldCinfo, m_convexListFilter) == 0x58 && offsetof(hkpWorldCinfo, m_memoryWatchDog) == 0x68 && offsetof(hkpWorldCinfo, m_fireCollisionCallbacks) == 0xe8, "hkpWorldCinfo offsets");
static_assert(offsetof(hkpWindRegion, m_phantom) == 0x10 && offsetof(hkpWindRegion, m_wind) == 0x14, "hkpWindRegion offsets");
static_assert(offsetof(PhysicsVehicleWheelCollideBase, m_wheelCollisionFilterInfo) == 0x0c && offsetof(PhysicsVehicleWheelCollideBase, m_wheelObjects) == 0x10, "PhysicsVehicleWheelCollideBase offsets");
static_assert(offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_ref_28) == 0x28 && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_50) == 0x50 && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_5c) == 0x5c && offsetof(PhysicsVehicleLinearCastWheelCollideBase, m_arr_68) == 0x68, "PhysicsVehicleLinearCastWheelCollideBase offsets");
static_assert(offsetof(GlfFileStreamHkReader, m_fileStream) == 0x08, "GlfFileStreamHkReader::m_fileStream");
static_assert(offsetof(PhysicsVehicleInstance, m_listenedEntities) == 0x98, "PhysicsVehicleInstance::m_listenedEntities");
static_assert(offsetof(PhysicsHavokClosestRayHitCollector, m_ignoreCollidable) == 0x60, "PhysicsHavokClosestRayHitCollector::m_ignoreCollidable");
static_assert(offsetof(PhysicsHavokRayHitCollector, m_ignoreCollidable) == 0x08 && offsetof(PhysicsHavokRayHitCollector, m_hits) == 0x0c, "PhysicsHavokRayHitCollector offsets");
static_assert(offsetof(PhysicsVehicleBrake, m_minSpeedToBlock) == 0x18, "PhysicsVehicleBrake::m_minSpeedToBlock");
static_assert(offsetof(PhysicsHavokBodyAction, m_bodyActionWord) == 0x20, "PhysicsHavokBodyAction::m_bodyActionWord");
static_assert(offsetof(PhysicsHavokBuoyancyAction, m_arr_28) == 0x28 && offsetof(PhysicsHavokBuoyancyAction, m_arr_34) == 0x34, "PhysicsHavokBuoyancyAction arrays");
static_assert(offsetof(PhysicsIgnoreBodyRayHitCollector, m_rayHitOutput) == 0x10 && offsetof(PhysicsIgnoreBodyRayHitCollector, m_ignoreCollidable) == 0x60, "PhysicsIgnoreBodyRayHitCollector offsets");
static_assert(offsetof(PhysicsHavokWorld, m_havokData_b0) == 0xb0 && offsetof(PhysicsHavokWorld, m_areaBodyMap) == 0xc0 && offsetof(PhysicsHavokWorld, m_loadInPlaceMap) == 0xd8 && offsetof(PhysicsHavokWorld, m_stringListNext) == 0xf0 && offsetof(PhysicsHavokWorld, m_hashMap_f8) == 0xf8 && offsetof(PhysicsHavokWorld, m_physicsContext) == 0x12c && offsetof(PhysicsHavokWorld, m_arr_130) == 0x130 && offsetof(PhysicsHavokWorld, m_extStrings_13c) == 0x13c && offsetof(PhysicsHavokWorld, m_ownedObjs_148) == 0x148 && offsetof(PhysicsHavokWorld, m_visualDebugger) == 0x154 && offsetof(PhysicsHavokWorld, m_arr_164) == 0x164 && offsetof(PhysicsHavokWorld, m_mutex_170) == 0x170, "PhysicsHavokWorld offsets");
#if defined(__clang__)
#pragma clang diagnostic pop
#endif
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204EB28, _ZTV16PhysicsHavokWind, 8); // [ZTV_PRIMARY] 0x204eb28
G4_BIND_VTABLE(off_204EB68, _ZTV15GlfHkFileSystem, 8); // [ZTV_PRIMARY] 0x204eb68
G4_BIND_VTABLE(off_204EBA8, _ZTV27PhysicsHavokCollisionFilter, 8); // [ZTV_PRIMARY] 0x204eba8
G4_BIND_VTABLE(off_204EBE4, _ZTV27PhysicsHavokCollisionFilter, 68); // [ZTV_MI_1] 0x204ebe4
G4_BIND_VTABLE(off_204EBF8, _ZTV27PhysicsHavokCollisionFilter, 88); // [ZTV_MI_2] 0x204ebf8
G4_BIND_VTABLE(off_204EC14, _ZTV27PhysicsHavokCollisionFilter, 116); // [ZTV_MI_3] 0x204ec14
G4_BIND_VTABLE(off_204EC28, _ZTV27PhysicsHavokCollisionFilter, 136); // [ZTV_MI_4] 0x204ec28
G4_BIND_VTABLE(off_2052208, _ZTV13hkpWindRegion, 8); // [ZTV_PRIMARY] 0x2052208
G4_BIND_VTABLE(off_2052228, _ZTV13hkpWindRegion, 40); // [ZTV_MI_1] 0x2052228
G4_BIND_VTABLE(off_2052248, _ZTV17PhysicsHavokWorld, 8); // [ZTV_PRIMARY] 0x2052248
G4_BIND_VTABLE(off_2052328, _ZTV17PhysicsHavokWorld, 232); // [ZTV_MI_SECONDARY] 0x2052328
G4_BIND_VTABLE(off_2052348, _ZTV30PhysicsVehicleWheelCollideBase, 8); // [ZTV_PRIMARY] 0x2052348
G4_BIND_VTABLE(off_20523A8, _ZTV33PhysicsVehicleRayCastWheelCollide, 8); // [ZTV_PRIMARY] 0x20523a8
G4_BIND_VTABLE(off_2052408, _ZTV40PhysicsVehicleLinearCastWheelCollideBase, 8); // [ZTV_PRIMARY] 0x2052408
G4_BIND_VTABLE(off_2054C68, _ZTV21GlfFileStreamHkReader, 8); // [ZTV_PRIMARY] 0x2054c68
G4_BIND_VTABLE(off_2054CF0, _ZTV26hkpCharacterRigidBodyCinfo, 8); // [ZTV_PRIMARY] 0x2054cf0
G4_BIND_VTABLE(off_2054D28, _ZTV27hkpWorldPostCollideListener, 8); // [ZTV_PRIMARY] 0x2054d28
G4_BIND_VTABLE(off_2054E28, _ZTV22PhysicsVehicleInstance, 8); // [ZTV_PRIMARY] 0x2054e28
G4_BIND_VTABLE(off_2054E7C, _ZTV22PhysicsVehicleInstance, 92); // [ZTV_MI_1] 0x2054e7c
G4_BIND_VTABLE(off_2054EC8, _ZTV36PhysicsVehicleLinearCastWheelCollide, 8); // [ZTV_PRIMARY] 0x2054ec8
G4_BIND_VTABLE(off_2055048, _ZTV23PhysicsHavokWorldBorder, 8); // [ZTV_PRIMARY] 0x2055048
G4_BIND_VTABLE(off_205507C, _ZTV23PhysicsHavokWorldBorder, 60); // [ZTV_MI_1] 0x205507c
G4_BIND_VTABLE(off_2055094, _ZTV23PhysicsHavokWorldBorder, 84); // [ZTV_MI_2] 0x2055094
G4_BIND_VTABLE(off_20550AC, _ZTV23PhysicsHavokWorldBorder, 108); // [ZTV_MI_3] 0x20550ac
G4_BIND_VTABLE(off_20550C8, _ZTV13hkpWorldCinfo, 8); // [ZTV_PRIMARY] 0x20550c8
G4_BIND_VTABLE(off_2055148, _ZTV18WaterTriggerVolume, 8); // [ZTV_PRIMARY] 0x2055148
G4_BIND_VTABLE(off_205518C, _ZTV18WaterTriggerVolume, 76); // [ZTV_MI_1] 0x205518c
G4_BIND_VTABLE(off_20551B4, _ZTV18WaterTriggerVolume, 116); // [ZTV_MI_2] 0x20551b4
G4_BIND_VTABLE(off_20551CC, _ZTV18WaterTriggerVolume, 140); // [ZTV_MI_3] 0x20551cc
G4_BIND_VTABLE(off_2055208, _ZTV34PhysicsHavokClosestRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055208
G4_BIND_VTABLE(off_2055220, _ZTV27PhysicsHavokRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055220
G4_BIND_VTABLE(off_2055330, _ZTV32PhysicsIgnoreBodyRayHitCollector, 8); // [ZTV_PRIMARY] 0x2055330
G4_BIND_VTABLE(off_20558E8, _ZTV19PhysicsVehicleBrake, 8); // [ZTV_PRIMARY] 0x20558e8
G4_BIND_VTABLE(off_2057828, _ZTV22PhysicsHavokBodyAction, 8); // [ZTV_PRIMARY] 0x2057828
G4_BIND_VTABLE(off_205786C, _ZTV22PhysicsHavokBodyAction, 76); // [ZTV_MI_1] 0x205786c
G4_BIND_VTABLE(off_20578A8, _ZTV26PhysicsHavokBuoyancyAction, 8); // [ZTV_PRIMARY] 0x20578a8
G4_BIND_VTABLE(off_20578E0, _ZTV26PhysicsHavokBuoyancyAction, 64); // [ZTV_MI_1] 0x20578e0
// Bound 37 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
