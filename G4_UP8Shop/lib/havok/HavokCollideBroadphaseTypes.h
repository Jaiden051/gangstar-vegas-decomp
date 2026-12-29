#pragma once
// Phase 2 Wave 29B Part 1 (Slice 32A-2): Havok Collision Filters, Broadphase, Phantoms, ContactMgrs & Dispatcher.
// 43 _ZTV classes (100% ZERO-PCH; zero alignas(16) NEON :128 traps).

#include "havok/HavokPhysicsBases.h"

// hkpPhantomOverlapListener (32A-2: sizeof=4, dsize=4, align=4; _ZTV25hkpPhantomOverlapListener @ 0x209e830, 24B, 4 slots)
class hkpPhantomOverlapListener {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual int32_t vslot_pol_collidableAddedCallback(const void *a0) = 0; // [0] pure
    virtual int32_t vslot_pol_collidableRemovedCallback(const void *a0) = 0; // [1] pure
    virtual ~hkpPhantomOverlapListener(); // [2] D1=0x172baa0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpPhantomOverlapListener::Self *self);
    static void Destroy_ea172bc20(hkpPhantomOverlapListener::Self *self);
};

// hkpPhantom (32A-2: sizeof=160, dsize=160, align=4; _ZTV10hkpPhantom @ 0x209eaa0, 76B, 17 slots)
class hkpPhantom : public hkpWorldObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhantom() override; // [0] D1=0x172dff0
    virtual int32_t vslot_08_getType() const = 0; // [8] pure
    virtual int32_t vslot_09_calcAabb(void *a0) = 0; // [9] pure
    virtual int32_t vslot_10_addOverlappingCollidable(void *a0) = 0; // [10] pure
    virtual G4HkBoolSret vslot_11_isOverlappingCollidableAdded(const void *a0) = 0; // [11] pure
    virtual int32_t vslot_12_removeOverlappingCollidable(void *a0) = 0; // [12] pure
    virtual int32_t vslot_13_ensureDeterministicOrder() = 0; // [13] pure
    virtual int32_t vslot_14_clone() const = 0; // [14] pure
    virtual int32_t vslot_15_updateShapeCollectionFilter(); // [15] 0x172dd80
    virtual int32_t vslot_16_deallocateInternalArrays(); // [16] 0x172dd90
    G4HkArrayRaw m_overlapListeners; // +0x88..+0x93
    G4HkArrayRaw m_phantomListeners; // +0x94..+0x9f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void updateShapeCollectionFilter();
    static int deallocateInternalArrays(hkpPhantom::Self *self);
    static int removeNullOverlapListeners(hkpPhantom::Self *self);
    static int removeNullPhantomListeners(hkpPhantom::Self *self);
    static int firePhantomDeleted(hkpPhantom::Self *self);
    static void Destroy(hkpPhantom::Self *self);
    static void Destroy_ea172e190(hkpPhantom::Self *self);
    static int firePhantomRemoved(hkpPhantom::Self *self);
    static int firePhantomAdded(hkpPhantom::Self *self);
    static int firePhantomShapeSet(hkpPhantom::Self *self);
    static unsigned int setBoundingVolumeData(hkpPhantom::Self *self, const hkAabb::Self *a2);
    static int updateBroadPhase(hkpPhantom::Self *self, const hkAabb::Self *a2);
    static int addPhantomListener(hkpPhantom::Self *self, void *a2) __asm__("_ZN10hkpPhantom18addPhantomListenerEPNS_4SelfEPN18hkpPhantomListener4SelfE");
    static int removePhantomListener(hkpPhantom::Self *self, void *a2) __asm__("_ZN10hkpPhantom21removePhantomListenerEPNS_4SelfEPN18hkpPhantomListener4SelfE");
    static int addPhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2);
    static int removePhantomOverlapListener(hkpPhantom::Self *self, hkpPhantomOverlapListener::Self *a2);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpPhantom::Destroy(g4_arg_cast<hkpPhantom::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> static inline int deallocateInternalArrays(A1 a1) { return hkpPhantom::deallocateInternalArrays(g4_arg_cast<hkpPhantom::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> static inline int firePhantomShapeSet(A1 a1) { return hkpPhantom::firePhantomShapeSet(g4_arg_cast<hkpPhantom::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, const hkAabb::Self *>::value)), int>::type = 0> static inline unsigned int setBoundingVolumeData(A1 a1, A2 a2) { return hkpPhantom::setBoundingVolumeData(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, const hkAabb::Self *>::value)), int>::type = 0> static inline int updateBroadPhase(A1 a1, A2 a2) { return hkpPhantom::updateBroadPhase(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<const hkAabb::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, hkpPhantomOverlapListener::Self *>::value)), int>::type = 0> static inline int removePhantomOverlapListener(A1 a1, A2 a2) { return hkpPhantom::removePhantomOverlapListener(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<hkpPhantomOverlapListener::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value && g4_can_pass<A2, hkpPhantomOverlapListener::Self *>::value)), int>::type = 0> static inline int addPhantomOverlapListener(A1 a1, A2 a2) { return hkpPhantom::addPhantomOverlapListener(g4_arg_cast<hkpPhantom::Self *>(a1), g4_arg_cast<hkpPhantomOverlapListener::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPhantom::Self *>::value)), int>::type = 0> static inline int firePhantomRemoved(A1 a1) { return hkpPhantom::firePhantomRemoved(g4_arg_cast<hkpPhantom::Self *>(a1)); }
};

// hkpAabbPhantom (32A-2: sizeof=208, dsize=205, x86_align=16 (Phase2 align=4); _ZTV14hkpAabbPhantom @ 0x209f4c0, 76B, 17 slots)
class hkpAabbPhantom : public hkpPhantom {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpAabbPhantom() override; // [0] D1=0x1748e10
    int32_t vslot_07_getMotionState() override; // [7] 0x1748a50
    int32_t vslot_08_getType() const override; // [8] 0x1748a60
    int32_t vslot_09_calcAabb(void *a0) override; // [9] 0x1748a70
    int32_t vslot_10_addOverlappingCollidable(void *a0) override; // [10] 0x1748c80
    G4HkBoolSret vslot_11_isOverlappingCollidableAdded(const void *a0) override; // [11] 0x1748ac0
    int32_t vslot_12_removeOverlappingCollidable(void *a0) override; // [12] 0x1748b10
    int32_t vslot_13_ensureDeterministicOrder() override; // [13] 0x174a540
    int32_t vslot_14_clone() const override; // [14] 0x1748ff0
    int32_t vslot_16_deallocateInternalArrays() override; // [16] 0x1748d80
    G4HkPhysVec4Raw m_aabbMin; // +0xa0..+0xaf
    G4HkPhysVec4Raw m_aabbMax; // +0xb0..+0xbf
    G4HkArrayRaw m_overlappingCollidables; // +0xc0..+0xcb
    uint8_t m_orderDirty; // +0xcc
    uint8_t m_aabbPad[3]; // +0xcd..+0xcf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static uintptr_t OrderByUid;
    static void * staticClass();
    static int getMotionState();
    static int getType();
    static hkAabb::Self * calcAabb(hkpAabbPhantom::Self *self, hkAabb::Self *a2);
    static hkpAabbPhantom::Self * isOverlappingCollidableAdded(hkpAabbPhantom::Self *self, const hkpCollidable::Self *a2, int a3);
    static int removeOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2);
    static int addOverlappingCollidable(hkpAabbPhantom::Self *self, hkpCollidable::Self *a2);
    static int deallocateInternalArrays(hkpAabbPhantom::Self *self);
    static void Destroy(hkpAabbPhantom::Self *self);
    static void Destroy_ea1748e90(hkpAabbPhantom::Self *self);
    static void Construct(hkpAabbPhantom::Self *self, const hkAabb::Self *a2, unsigned int a3);
    static int * clone(hkpAabbPhantom::Self *self);
    static int setAabb(hkpAabbPhantom::Self *self, const hkAabb::Self *a2);
    static int castRay(uint32_t *a1, int a2, int a3);
    static int castRay(uint32_t *a1, int a2, hkVector4f::Self *a3);
    static int linearCast(uint32_t *a1, uint32_t *a2, float *a3, int a4, int a5);
    static hkpAabbPhantom::Self * ensureDeterministicOrder(hkpAabbPhantom::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkVector4f::Self *>::value)), int>::type = 0> static inline int castRay(A1 a1, A2 a2, A3 a3) { return hkpAabbPhantom::castRay(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// hkpBroadPhase (32A-2: sizeof=32, dsize=32, align=4; _ZTV13hkpBroadPhase @ 0x209be80, 140B, 33 slots)
class hkpBroadPhase : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBroadPhase() override; // [0] D1=0x1707fe0
    virtual int32_t vslot_05_getType() const = 0; // [5] pure
    virtual int32_t vslot_06_getCapabilityDelegate(int32_t a0) const; // [6] 0x16a71a0
    virtual int32_t vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t a3) = 0; // [7] pure
    virtual int32_t vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t a3) = 0; // [8] pure
    virtual int32_t vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) = 0; // [9] pure
    virtual int32_t vslot_10_removeObject(void *a0, void *a1) = 0; // [10] pure
    virtual int32_t vslot_11_removeObjectBatch(const void *a0, void *a1) = 0; // [11] pure
    virtual int32_t vslot_12_getNumObjects() const = 0; // [12] pure
    virtual int32_t vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) = 0; // [13] pure
    virtual int32_t vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) = 0; // [14] pure
    virtual int32_t vslot_15_defragment() = 0; // [15] pure
    virtual int32_t vslot_16_checkDeterminism(); // [16] 0x1707fd0
    virtual int32_t vslot_17_getAllAabbs(void *a0) const = 0; // [17] pure
    virtual int32_t vslot_18_getAabb(const void *a0, void *a1) const = 0; // [18] pure
    virtual int32_t vslot_19_getExtents(void *a0, void *a1) const = 0; // [19] pure
    virtual int32_t vslot_20_querySingleAabb(const void *a0, void *a1) const = 0; // [20] pure
    virtual int32_t vslot_21_reQuerySingleObject(const void *a0, void *a1) const = 0; // [21] pure
    virtual int32_t vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const = 0; // [22] pure
    virtual int32_t vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const = 0; // [23] pure
    virtual int32_t vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) = 0; // [24] pure
    virtual int32_t vslot_25_shiftBroadPhase(const void *a0, void *a1, void *a2) = 0; // [25] pure
    virtual int32_t vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const = 0; // [26] pure
    virtual int32_t vslot_27_castRay(const void *a0, void *a1, int32_t a2) const = 0; // [27] pure
    virtual int32_t vslot_28_getAabbCacheSize() const = 0; // [28] pure
    virtual int32_t vslot_29_calcAabbCache(const void *a0, void *a1) const = 0; // [29] pure
    virtual int32_t vslot_30_calcAabbCache(const void *a0, void *a1) const = 0; // [30] pure
    virtual int32_t vslot_31_castAabb(const void *a0, void *a1) const = 0; // [31] pure
    virtual int32_t vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) = 0; // [32] pure
    uint32_t m_data_08[6]; // +0x8..+0x1f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * s_updateTreeBroadPhaseFunction;
    static void Destroy(void *self);
    static int lockImplementation(void *self);
    static int unlockImplementation(void *self);
    template <typename A1, typename A2> static inline int unlockImplementation(A1 a1, A2) { return hkpBroadPhase::unlockImplementation(g4_arg_cast<void *>(a1)); }
    template <typename... Args> static inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_1708100, a...); }
    static uintptr_t s_createTreeBroadPhaseFunction;
    template <typename... Args> static inline int s_updateTreeBroadPhaseFunction32(Args...) { return 0; }
    static uintptr_t s_createSweepAndPruneBroadPhaseFunction;
};

// hkpBroadPhaseBorder (32A-2: sizeof=68, dsize=68, align=4; _ZTV19hkpBroadPhaseBorder @ 0x209e880, 124B, 23 slots)
class hkpBroadPhaseBorder : public hkReferencedObject, private hkpWorldDeletionListener, private hkpPhantomOverlapListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpBroadPhaseBorder() override; // [0] D1=0x172bd50
    virtual int32_t vslot_05_maxPositionExceededCallback(void *a0); // [5] 0x172bba0
    virtual int32_t vslot_06_deactivate(); // [6] 0x172bf20
    int32_t vslot_pol_collidableAddedCallback(const void *a0) override; // [7] 0x172bc70
    int32_t vslot_pol_collidableRemovedCallback(const void *a0) override; // [8] 0x172bb00
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [9] 0x172c720
    int32_t vslot_wdl_worldDeletedCallback(void *a0) override; // [10] 0x172c000
    uint32_t m_data_14[12]; // +0x14..+0x43
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int Construct(hkpBroadPhaseBorder::Self *self, hkpWorld::Self *world, int behaviour, int postSimulation);
    static hkpBroadPhaseBorder::Self * thunk_postSimulationCallback(hkpBroadPhaseBorder::Self *self);
    template <typename... Args> static inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_172bd50, a...); }
};

// hkpBroadPhaseListener (32A-2: sizeof=4, dsize=4, align=4; _ZTV21hkpBroadPhaseListener @ 0x209f120, 24B, 4 slots)
class hkpBroadPhaseListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpBroadPhaseListener(); // [0] D1=0x1733260
    virtual int32_t vslot_bpl_addCollisionPair(void *a0) = 0; // [2] pure
    virtual int32_t vslot_bpl_removeCollisionPair(void *a0) = 0; // [3] pure
};

// hkpBroadPhaseBorderListener (32A-2: sizeof=12, dsize=12, align=4; _ZTV27hkpBroadPhaseBorderListener @ 0x209fd40, 60B, 11 slots)
class hkpBroadPhaseBorderListener : public hkReferencedObject, public hkpBroadPhaseListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBroadPhaseBorderListener() override; // [0] D1=0x175f1d0
    int32_t vslot_bpl_addCollisionPair(void *a0) override; // [5] 0x175f210
    int32_t vslot_bpl_removeCollisionPair(void *a0) override; // [6] 0x175f2b0
};

// hkpShapePhantom (32A-2: sizeof=336, dsize=336, x86_align=16 (Phase2 align=4); _ZTV15hkpShapePhantom @ 0x20a0b80, 92B, 21 slots)
class hkpShapePhantom : public hkpPhantom {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapePhantom() override; // [0] D1=0x17875e0
    int32_t vslot_05_setShape(const void *a0) override; // [5] 0x1787610
    int32_t vslot_07_getMotionState() override; // [7] 0x1787540
    int32_t vslot_09_calcAabb(void *a0) override; // [9] 0x1787550
    int32_t vslot_16_deallocateInternalArrays() override; // [16] 0x17875b0
    virtual int32_t vslot_17_setPositionAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) = 0; // [17] pure
    virtual int32_t vslot_18_setTransformAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) = 0; // [18] pure
    virtual int32_t vslot_19_getClosestPoints(void *a0, const void *a1) = 0; // [19] pure
    virtual int32_t vslot_20_getPenetrations(void *a0, const void *a1) = 0; // [20] pure
    uint32_t m_data_a0[44]; // +0xa0..+0x14f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static char * getMotionState(hkpShapePhantom::Self *self);
    static int calcAabb(hkpShapePhantom::Self *self, hkAabb::Self *a2);
    static int deallocateInternalArrays(hkpShapePhantom::Self *self);
    static void Destroy(hkpShapePhantom::Self *self);
    static int setShape(hkpShapePhantom::Self *self, const hkpShape::Self *a2);
    static void Destroy_ea1787790(hkpShapePhantom::Self *self);
    static void Construct(hkpShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3);
    static const hkTransformf::Self * setTransform(hkpShapePhantom::Self *self, const hkTransformf::Self *a2);
    static int setPosition(hkpShapePhantom::Self *self, const hkVector4f::Self *a2, float a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpShapePhantom::Self *>::value && g4_can_pass<A2, const hkpShape::Self *>::value && g4_can_pass<A3, const hkTransformf::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3) { hkpShapePhantom::Construct(g4_arg_cast<hkpShapePhantom::Self *>(a1), g4_arg_cast<const hkpShape::Self *>(a2), g4_arg_cast<const hkTransformf::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpShapePhantom::Self *>::value)), int>::type = 0> static inline int deallocateInternalArrays(A1 a1) { return hkpShapePhantom::deallocateInternalArrays(g4_arg_cast<hkpShapePhantom::Self *>(a1)); }
};

// hkpCachingShapePhantom (32A-2: sizeof=352, dsize=349, x86_align=16 (Phase2 align=4); _ZTV22hkpCachingShapePhantom @ 0x209fee0, 92B, 21 slots)
class hkpCachingShapePhantom : public hkpShapePhantom {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCachingShapePhantom() override; // [0] D1=0x1762480
    int32_t vslot_08_getType() const override; // [8] 0x17621f0
    int32_t vslot_10_addOverlappingCollidable(void *a0) override; // [10] 0x1762b00
    G4HkBoolSret vslot_11_isOverlappingCollidableAdded(const void *a0) override; // [11] 0x1762350
    int32_t vslot_12_removeOverlappingCollidable(void *a0) override; // [12] 0x1762e20
    int32_t vslot_13_ensureDeterministicOrder() override; // [13] 0x1763660
    int32_t vslot_14_clone() const override; // [14] 0x1763080
    int32_t vslot_15_updateShapeCollectionFilter() override; // [15] 0x17623a0
    int32_t vslot_16_deallocateInternalArrays() override; // [16] 0x1762d90
    int32_t vslot_17_setPositionAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) override; // [17] 0x1762580
    int32_t vslot_18_setTransformAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) override; // [18] 0x1762980
    int32_t vslot_19_getClosestPoints(void *a0, const void *a1) override; // [19] 0x1762200
    int32_t vslot_20_getPenetrations(void *a0, const void *a1) override; // [20] 0x17622a0
    G4HkArrayRaw m_collisionDetails; // +0x150..+0x15b
    uint8_t m_orderDirty; // +0x15c
    uint8_t m_cachingPad[3]; // +0x15d..+0x15f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t CollisionDetail;
    static uintptr_t Members;
    static uintptr_t OrderByUid;
    static void * staticClass();
    static int getType();
    static int getClosestPoints(uint32_t *a1, int a2, int a3);
    static int getPenetrations(uint32_t *a1, int a2, int a3);
    static hkpCachingShapePhantom::Self * isOverlappingCollidableAdded(hkpCachingShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3);
    static hkpCachingShapePhantom::Self * updateShapeCollectionFilter(hkpCachingShapePhantom::Self *self);
    static void Destroy(hkpCachingShapePhantom::Self *self);
    static int * setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, int a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42);
    static void Destroy_ea1762980(hkpCachingShapePhantom::Self *self);
    static hkpCollidable::Self * addOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2);
    static int deallocateInternalArrays(hkpCachingShapePhantom::Self *self);
    static hkpCachingShapePhantom::Self * removeOverlappingCollidable(hkpCachingShapePhantom::Self *self, hkpCollidable::Self *a2);
    static void Construct(hkpCachingShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4);
    static int * clone(hkpCachingShapePhantom::Self *self);
    static void ensureDeterministicOrder(hkpCachingShapePhantom::Self *self);
};

// hkpCollisionCallbackUtil (32A-2: sizeof=80, dsize=80, align=4; _ZTV24hkpCollisionCallbackUtil @ 0x20a09c0, 84B, 17 slots)
class hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpCollisionCallbackUtil() override; // [0] D1=0x177ce30
    int32_t vslot_05_performAttachments(void *a0) override; // [5] 0x177cb30
    int32_t vslot_06_performDetachments(void *a0) override; // [6] 0x177cb80
    int32_t vslot_cnl_constraintAddedCallback(void *a0) override; // [7] 0x177ccd0
    int32_t vslot_cnl_constraintRemovedCallback(void *a0) override; // [8] 0x177cbd0
    uint32_t m_data_18[14]; // +0x18..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int performAttachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * performDetachments(hkpCollisionCallbackUtil::Self *self, hkpWorld::Self *a2);
    static int constraintRemovedCallback(hkpCollisionCallbackUtil::Self *self, void *a2) __asm__("_ZN24hkpCollisionCallbackUtil25constraintRemovedCallbackEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static int constraintAddedCallback(hkpCollisionCallbackUtil::Self *self, void *a2) __asm__("_ZN24hkpCollisionCallbackUtil23constraintAddedCallbackEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static void Destroy(hkpCollisionCallbackUtil::Self *self);
    static void Destroy_ea177cf60(hkpCollisionCallbackUtil::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value)), int>::type = 0> static inline void Destroy_ea177cf60(A1 a1) { hkpCollisionCallbackUtil::Destroy_ea177cf60(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline int constraintRemovedCallback(A1 a1, A2 a2) { return hkpCollisionCallbackUtil::constraintRemovedCallback(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionCallbackUtil::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * performDetachments(A1 a1, A2 a2) { return hkpCollisionCallbackUtil::performDetachments(g4_arg_cast<hkpCollisionCallbackUtil::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
};

// hkpContactMgrFactory (32A-2: sizeof=8, dsize=8, align=4; _ZTV20hkpContactMgrFactory @ 0x209f0a0, 32B, 6 slots)
class hkpContactMgrFactory : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpContactMgrFactory() override; // [0] D1=0x1733230
    virtual int32_t vslot_05_createContactMgr(const void *a0, const void *a1, const void *a2) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpContactMgrFactory::Self *self);
    static void Destroy_ea17334c0(hkpContactMgrFactory::Self *self);
};

// hkpCollisionDispatcher (32A-2: sizeof=8448, dsize=8448, x86_align=16 (Phase2 align=4); _ZTV22hkpCollisionDispatcher @ 0x209a880, 28B, 5 slots)
class hkpCollisionDispatcher : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCollisionDispatcher() override; // [0] D1=0x16c3490
    uint32_t m_data_08[2110]; // +0x8..+0x20ff
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Agent3Funcs;
    static uintptr_t AgentFuncs;
    static int resetCreationFunctions(hkpCollisionDispatcher::Self *self);
    static int Construct(hkpCollisionDispatcher::Self *a1, int a2, int a3);
    static int setEnableChecks(int a1, uint8_t a2);
    static void disableDebugging(hkpCollisionDispatcher::Self *self);
    static void Destroy(hkpCollisionDispatcher::Self *self);
    static void Destroy_ea16c35b0(hkpCollisionDispatcher::Self *self);
    static int internalRegisterCollisionAgent(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static int registerCollisionAgent(int *a1, int a2, int a3, int a4);
    static int registerCollisionAgent2(int *a1, int a2, int a3, int a4);
    static int registerAgent3(int a1, int *a2, int a3, int a4);
    static uint32_t * updateHasAlternateType(int a1, int a2, int a3, int a4);
    static int * registerAlternateShapeType(uint32_t *a1, int a2, int a3);
    static int registerContactMgrFactory(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3, int a4);
    static uint32_t * registerContactMgrFactoryWithAll(hkpCollisionDispatcher::Self *self, hkpContactMgrFactory::Self *a2, int a3);
    static void getClosestPoints(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static void getPenetrations(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int initCollisionQualityInfo(uint8_t *a1, int a2);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int registerCollisionAgent(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerCollisionAgent(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int * registerAlternateShapeType(A1 a1, A2 a2, A3 a3) { return hkpCollisionDispatcher::registerAlternateShapeType(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int registerCollisionAgent2(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerCollisionAgent2(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t>::value)), int>::type = 0> static inline int setEnableChecks(A1 a1, A2 a2) { return hkpCollisionDispatcher::setEnableChecks(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int registerAgent3(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpCollisionDispatcher::registerAgent3(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// hkpCollisionFilter (32A-2: sizeof=48, dsize=48, align=4; _ZTV18hkpCollisionFilter @ 0x2099980, 144B, 26 slots)
class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCollisionFilter() override; // [0] D1=0x169aeb0
    virtual int32_t vslot_05_init(void *a0); // [5] 0x6b0db0
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override = 0; // [6] pure
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override = 0; // [7] pure
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override = 0; // [8] pure
    int32_t vslot_scf_numShapeKeyHitsLimitBreached(const void *a0, const void *a1, const void *a2, const void *a3, void *a4, void *a5, int32_t a6) const override; // [9] 0x169ae90
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override = 0; // [10] pure
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override = 0; // [11] pure
    uint32_t m_data_18[6]; // +0x18..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int numShapeKeyHitsLimitBreached(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static void Destroy(hkpCollisionFilter::Self *self);
    static void Destroy_ea169af40(hkpCollisionFilter::Self *self);
    static void Construct(hkpCollisionFilter::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpCollisionFilter::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkpCollisionFilter::Construct(g4_arg_cast<hkpCollisionFilter::Self *>(a1)); }
};

// hkpCollisionFilterList (32A-2: sizeof=60, dsize=60, align=4; _ZTV22hkpCollisionFilterList @ 0x209bb00, 144B, 26 slots)
class hkpCollisionFilterList : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpCollisionFilterList() override; // [0] D1=0x16f41e0
    int32_t vslot_05_init(void *a0) override; // [5] 0x16f4190
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x16f3e40
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x16f3ee0
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x16f4030
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x16f3f90
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x16f40f0
    uint32_t m_data_30[3]; // +0x30..+0x3b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpCollisionFilterList::Self * isCollisionEnabled(hkpCollisionFilterList::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, const hkpCollidable::Self *a4);
    static uint8_t * isCollisionEnabled(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static uint8_t * isCollisionEnabled_ea16f3f90(uint8_t *a1, int a2, int a3, int a4, int a5);
    static uint8_t * isCollisionEnabled_ea16f4030(uint8_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static uint8_t * isCollisionEnabled_ea16f40f0(uint8_t *a1, int a2, int a3, int a4);
    static int init(hkpCollisionFilterList::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpCollisionFilterList::Self *self);
    static void Destroy_ea16f4340(hkpCollisionFilterList::Self *self);
    static unsigned int Construct(hkpCollisionFilter::Self *a1, int *a2, int a3, int a4);
    static void Construct(hkpCollisionFilterList::Self *self);
    static int addCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2);
    static int removeCollisionFilter(hkpCollisionFilterList::Self *self, hkpCollisionFilter::Self *a2);
    static char * getCollisionFilters(hkpCollisionFilterList::Self *self);
};

// hkpConstrainedSystemFilter (32A-2: sizeof=56, dsize=56, align=4; _ZTV26hkpConstrainedSystemFilter @ 0x20a22e0, 192B, 36 slots)
class hkpConstrainedSystemFilter : public hkpCollisionFilter, public hkpConstraintListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpConstrainedSystemFilter() override; // [0] D1=0x1834340
    int32_t vslot_03_getClassType() const override; // [3] 0x1833f60
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x1834190
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x1833f80
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x1834000
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x1834090
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x1834100
    int32_t vslot_cnl_constraintAddedCallback(void *a0) override; // [12] 0x18342e0
    int32_t vslot_cnl_constraintRemovedCallback(void *a0) override; // [13] 0x1834170
    uint32_t m_data_34[1]; // +0x34..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void * getClassType();
    static bool * isCollisionEnabled(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static bool * isCollisionEnabled_ea1834000(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static bool * isCollisionEnabled_ea1834090(bool *a1, int a2, int a3, int a4, int a5);
    static bool * isCollisionEnabled_ea1834100(bool *a1, int a2, int a3, int a4);
    static void constraintRemovedCallback();
    static hkpConstrainedSystemFilter::Self * isCollisionEnabled(hkpConstrainedSystemFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
    static unsigned int constraintAddedCallback(hkpConstrainedSystemFilter::Self *self, void *a2) __asm__("_ZN26hkpConstrainedSystemFilter23constraintAddedCallbackEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static void Destroy(hkpConstrainedSystemFilter::Self *self);
    static void Destroy_ea1834470(hkpConstrainedSystemFilter::Self *self);
    static void Construct(hkpConstrainedSystemFilter::Self *self, const hkpCollisionFilter::Self *a2);
};

// hkpPairCollisionFilter (32A-2: sizeof=64, dsize=64, align=4; _ZTV22hkpPairCollisionFilter @ 0x209fde0, 144B, 26 slots)
class hkpPairCollisionFilter : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    struct MapPairFilterKeyOverrideType {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpPairCollisionFilter() override; // [0] D1=0x1761520
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x1761800
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x1761330
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x17613b0
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x1761440
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x17614b0
    uint32_t m_data_30[4]; // +0x30..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct PairFilterKey;
    struct PairFilterPointerMapOperations;
    static void * staticClass();
    static bool * isCollisionEnabled(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static bool * isCollisionEnabled_ea17613b0(bool *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static bool * isCollisionEnabled_ea1761440(bool *a1, int a2, int a3, int a4, int a5);
    static bool * isCollisionEnabled_ea17614b0(bool *a1, int a2, int a3, int a4);
    static void Destroy(hkpPairCollisionFilter::Self *self);
    static void Destroy_ea1761690(hkpPairCollisionFilter::Self *self);
    static hkpPairCollisionFilter::Self * isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3, const hkpEntity::Self *a4);
    static hkpPairCollisionFilter::Self * isCollisionEnabled(hkpPairCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
    static int clearAll(hkpPairCollisionFilter::Self *self);
    static int enableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3);
    static int disableCollisionsBetween(hkpPairCollisionFilter::Self *self, const hkpEntity::Self *a2, const hkpEntity::Self *a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value)), int>::type = 0> static inline int disableCollisionsBetween(A1 a1, A2 a2, A3 a3) { return hkpPairCollisionFilter::disableCollisionsBetween(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpPairCollisionFilter::Destroy(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value)), int>::type = 0> static inline int clearAll(A1 a1) { return hkpPairCollisionFilter::clearAll(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value)), int>::type = 0> static inline int enableCollisionsBetween(A1 a1, A2 a2, A3 a3) { return hkpPairCollisionFilter::enableCollisionsBetween(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpEntity::Self *>::value && g4_can_pass<A3, const hkpEntity::Self *>::value && g4_can_pass<A4, const hkpEntity::Self *>::value) || (g4_can_pass<A1, hkpPairCollisionFilter::Self *>::value && g4_can_pass<A2, const hkpCollidable::Self *>::value && g4_can_pass<A3, const hkpCollidable::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline hkpPairCollisionFilter::Self * isCollisionEnabled(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpPairCollisionFilter::isCollisionEnabled(g4_arg_cast<hkpPairCollisionFilter::Self *>(a1), g4_arg_cast<const hkpEntity::Self *>(a2), g4_arg_cast<const hkpEntity::Self *>(a3), g4_arg_cast<const hkpEntity::Self *>(a4)); }
};

// hkpConstraintCollisionFilter (32A-2: sizeof=68, dsize=68, align=4; _ZTV28hkpConstraintCollisionFilter @ 0x209f540, 200B, 38 slots)
class hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpConstraintCollisionFilter() override; // [0] D1=0x174a6b0
    int32_t vslot_05_init(void *a0) override; // [5] 0x174a760
    int32_t vslot_cnl_constraintAddedCallback(void *a0) override; // [12] 0x174a9b0
    int32_t vslot_cnl_constraintRemovedCallback(void *a0) override; // [13] 0x174a7d0
    int32_t vslot_cnl_constraintBreakingCallback(const void *a0) override; // [14] 0x174acd0
    int32_t vslot_cnl_constraintRepairedCallback(const void *a0) override; // [15] 0x174ad50
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _constraintBreakingCallbackImmediate;
    static void * staticClass();
    static void Destroy(hkpConstraintCollisionFilter::Self *self);
    static int init(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2);
    static void constraintRemovedCallback(hkpConstraintCollisionFilter::Self *self, void *a2) __asm__("_ZN28hkpConstraintCollisionFilter25constraintRemovedCallbackEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static void Destroy_ea174a900(hkpConstraintCollisionFilter::Self *self);
    static void constraintAddedCallback(hkpConstraintCollisionFilter::Self *self, void *a2) __asm__("_ZN28hkpConstraintCollisionFilter23constraintAddedCallbackEPNS_4SelfEPN21hkpConstraintInstance4SelfE");
    static void Construct(hkpConstraintCollisionFilter::Self *self, const hkpCollisionFilter::Self *a2);
    static int updateFromWorld(hkpConstraintCollisionFilter::Self *self, hkpWorld::Self *a2);
    static int constraintBreakingCallbackImmediate(int *a1, int a2, char a3);
    static int constraintBreakingCallback(int *a1, int *a2);
    static int constraintRepairedCallback(int *a1, int *a2);
};

// hkpContactMgr (32A-2: sizeof=12, dsize=12, align=4; _ZTV13hkpContactMgr @ 0x209b660, 56B, 12 slots)
class hkpContactMgr : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpContactMgr() override; // [0] D1=0x16e9820
    virtual int32_t vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) = 0; // [5] pure
    virtual G4HkResultSret vslot_06_reserveContactPointsImpl(int32_t a0) = 0; // [6] pure
    virtual int32_t vslot_07_removeContactPointImpl(uint32_t a0, void *a1) = 0; // [7] pure
    virtual int32_t vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) = 0; // [8] pure
    virtual int32_t vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) = 0; // [9] pure
    virtual int32_t vslot_10_removeToiImpl(void *a0, void *a1) = 0; // [10] pure
    virtual int32_t vslot_11_cleanup(); // [11] 0x16e97f0
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void cleanup();
    static void Destroy(hkpContactMgr::Self *self);
    static void Destroy_ea16ea5a0(hkpContactMgr::Self *self);
};

// hkpConvexListFilter (32A-2: sizeof=8, dsize=8, align=4; _ZTV19hkpConvexListFilter @ 0x209a860, 32B, 6 slots)
class hkpConvexListFilter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexListFilter() override; // [0] D1=0x16c2f00
    virtual int32_t vslot_05_getConvexListCollisionType(const void *a0, const void *a1, const void *a2) const = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConvexListFilter::Self *self);
    static void Destroy_ea16c2f50(hkpConvexListFilter::Self *self);
    static void * staticClass();
};

// hkpDefaultConvexListFilter (32A-2: sizeof=8, dsize=8, align=4; _ZTV26hkpDefaultConvexListFilter @ 0x209b8c0, 32B, 6 slots)
class hkpDefaultConvexListFilter : public hkpConvexListFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDefaultConvexListFilter() override; // [0] D1=0x16ecbb0
    int32_t vslot_05_getConvexListCollisionType(const void *a0, const void *a1, const void *a2) const override; // [5] 0x16ecb90
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static bool getConvexListCollisionType(int a1, int a2, int a3, uint32_t *a4);
    static void Destroy(hkpDefaultConvexListFilter::Self *self);
    static void Destroy_ea16ecbd0(hkpDefaultConvexListFilter::Self *self);
};

// hkpDisableEntityCollisionFilter (32A-2: sizeof=64, dsize=64, align=4; _ZTV31hkpDisableEntityCollisionFilter @ 0x20a14a0, 188B, 35 slots)
class hkpDisableEntityCollisionFilter : public hkpCollisionFilter, private hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDisableEntityCollisionFilter() override; // [0] D1=0x1822680
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x1822560
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x18225e0
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x1822620
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x1822600
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x1822640
    void entityRemovedCallback(void *entity) override; // [12] 0x1822b60
    void entityDeletedCallback(void *entity) override; // [13] 0x1822660
    uint32_t m_data_34[3]; // +0x34..+0x3f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpDisableEntityCollisionFilter::Self * isCollisionEnabled(hkpDisableEntityCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, const hkpCollidable::Self *a4);
    static uint8_t * isCollisionEnabled(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1822600(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1822620(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1822640(uint8_t *a1);
    static void entityDeletedCallback();
    static void Destroy(hkpDisableEntityCollisionFilter::Self *self);
    static void Destroy_ea1822880(hkpDisableEntityCollisionFilter::Self *self);
    static void Construct(hkpDisableEntityCollisionFilter::Self *self);
    static hkpDisableEntityCollisionFilter::Self * addEntityToFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3);
    static hkpDisableEntityCollisionFilter::Self * removeEntityFromFilter(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2, int a3);
    static int entityRemovedCallback(hkpDisableEntityCollisionFilter::Self *self, hkpEntity::Self *a2);
};

// hkpDynamicsContactMgr (32A-2: sizeof=16, dsize=16, align=4; _ZTV21hkpDynamicsContactMgr @ 0x20a07c0, 92B, 21 slots)
class hkpDynamicsContactMgr : public hkpContactMgr {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpDynamicsContactMgr() override; // [0] D1=0x1776120
    virtual int32_t vslot_12_getContactPointProperties(uint32_t a0); // [12] 0x17760a0
    virtual int32_t vslot_13_getContactPoint(uint32_t a0); // [13] 0x17760b0
    virtual int32_t vslot_14_getAllContactPointIds(void *a0) const; // [14] 0x17760c0
    virtual int32_t vslot_15_getType() const = 0; // [15] pure
    virtual int32_t vslot_16_toiCollisionResponseBeginCallback(const void *a0, void *a1, void *a2, void *a3, void *a4); // [16] 0x17760d0
    virtual int32_t vslot_17_toiCollisionResponseEndCallback(const void *a0, float a1, void *a2, void *a3, void *a4, void *a5); // [17] 0x17760e0
    virtual int32_t vslot_18_getConstraintInstance(); // [18] 0x17760f0
    virtual G4HkBoolSret vslot_19_fireCallbacksForEarliestToi(void *a0, void *a1); // [19] 0x1776100
    virtual int32_t vslot_20_confirmToi(void *a0, float a1, void *a2); // [20] 0x1776110
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getContactPointProperties();
    static int getContactPoint();
    static void getAllContactPointIds();
    static void toiCollisionResponseBeginCallback();
    static void toiCollisionResponseEndCallback();
    static int getConstraintInstance();
    static uint8_t * fireCallbacksForEarliestToi(uint8_t *a1);
    static void confirmToi();
    static void Destroy(hkpDynamicsContactMgr::Self *self);
    static void Destroy_ea17767d0(hkpDynamicsContactMgr::Self *self);
};

// hkpEntityEntityBroadPhaseListener (32A-2: sizeof=16, dsize=16, align=4; _ZTV33hkpEntityEntityBroadPhaseListener @ 0x209fce0, 60B, 11 slots)
class hkpEntityEntityBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpEntityEntityBroadPhaseListener() override; // [0] D1=0x175efe0
    int32_t vslot_bpl_addCollisionPair(void *a0) override; // [5] 0x175f020
    int32_t vslot_bpl_removeCollisionPair(void *a0) override; // [6] 0x175f0b0
    uint32_t m_data_0c[1]; // +0xc..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpEntityEntityBroadPhaseListener::Self *self);
    static int addCollisionPair(int a1, uint32_t *a2);
    static unsigned int removeCollisionPair(int a1, uint32_t *a2);
    static void Destroy_ea175f110(hkpEntityEntityBroadPhaseListener::Self *self);
    static void Construct(hkpEntityEntityBroadPhaseListener::Self *self, hkpWorld::Self *a2);
};

// hkpGroupCollisionFilter (32A-2: sizeof=180, dsize=180, align=4; _ZTV23hkpGroupCollisionFilter @ 0x20a1f40, 144B, 26 slots)
class hkpGroupCollisionFilter : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGroupCollisionFilter() override; // [0] D1=0x18301a0
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x1830600
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x1830660
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x18306e0
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x1830760
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x18307d0
    uint32_t m_data_30[33]; // +0x30..+0xb3
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpGroupCollisionFilter::Self *self);
    static void Destroy_ea1830230(hkpGroupCollisionFilter::Self *self);
    static void Construct(hkpGroupCollisionFilter::Self *self);
    static hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *self, unsigned int a2, signed int a3, int a4);
    static hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
    static hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static hkpGroupCollisionFilter::Self * isCollisionEnabled(hkpGroupCollisionFilter::Self *a1, unsigned int a2, int a3, int a4, int a5);
    static hkpGroupCollisionFilter::Self * enableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2);
    static hkpGroupCollisionFilter::Self * disableCollisionGroups(hkpGroupCollisionFilter::Self *self, int64_t a2);
    static Self *isCollisionEnabled_CdBody(Self *a1, unsigned int a2, int a3, int a4);
};

// hkpGroupFilter (32A-2: sizeof=256, dsize=256, x86_align=16 (Phase2 align=4); _ZTV14hkpGroupFilter @ 0x209a1a0, 148B, 27 slots)
class hkpGroupFilter : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpGroupFilter() override; // [0] D1=0x16b39c0
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x16b3c30
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x16b3e10
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x16b3c90
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x16b3d40
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x16b3db0
    virtual int32_t vslot_12_dummyUnused(); // [12] 0x16b39b0
    uint32_t m_data_30[52]; // +0x30..+0xff
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int dummyUnused();
    static void Destroy(hkpGroupFilter::Self *self);
    static void Destroy_ea16b3a50(hkpGroupFilter::Self *self);
    static void Construct(hkpGroupFilter::Self *self);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3, int a4);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4, int a5);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, int a3, int a4);
    static hkpGroupFilter::Self * isCollisionEnabled(hkpGroupFilter::Self *a1, unsigned int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7);
    static hkpGroupFilter::Self * enableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3);
    static hkpGroupFilter::Self * enableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3);
    static hkpGroupFilter::Self * disableCollisionsBetween(hkpGroupFilter::Self *self, int a2, int a3);
    static hkpGroupFilter::Self * disableCollisionsUsingBitfield(hkpGroupFilter::Self *self, unsigned int a2, unsigned int a3);
};

// hkpMapPointsToSubShapeContactMgr (32A-2: sizeof=20, dsize=20, align=4; _ZTV32hkpMapPointsToSubShapeContactMgr @ 0x209b6a0, 56B, 12 slots)
class hkpMapPointsToSubShapeContactMgr : public hkpContactMgr {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMapPointsToSubShapeContactMgr() override; // [0] D1=0x16e9cf0
    int32_t vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) override; // [5] 0x16e9840
    G4HkResultSret vslot_06_reserveContactPointsImpl(int32_t a0) override; // [6] 0x16e99f0
    int32_t vslot_07_removeContactPointImpl(uint32_t a0, void *a1) override; // [7] 0x16e9a20
    int32_t vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x16e9a50
    int32_t vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) override; // [9] 0x16e9ab0
    int32_t vslot_10_removeToiImpl(void *a0, void *a1) override; // [10] 0x16e9c80
    int32_t vslot_11_cleanup() override; // [11] 0x16e9a90
    uint32_t m_data_0c[2]; // +0xc..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addContactPointImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, int a7);
    static hkpMapPointsToSubShapeContactMgr::Self * reserveContactPointsImpl(hkpMapPointsToSubShapeContactMgr::Self *self, int a2, int a3);
    static int removeContactPointImpl(hkpMapPointsToSubShapeContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
    static int processContactImpl(int a1, int a2, int a3, int a4, int a5);
    static int cleanup(hkpMapPointsToSubShapeContactMgr::Self *self);
    static int addToiImpl(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int64_t a6, int a7, int a8, int a9);
    static int removeToiImpl(int a1, int a2, int a3);
    static void Destroy(hkpMapPointsToSubShapeContactMgr::Self *self);
    static void Destroy_ea16e9fc0(hkpMapPointsToSubShapeContactMgr::Self *self);
};

// hkpNullBroadPhaseListener (32A-2: sizeof=12, dsize=12, align=4; _ZTV25hkpNullBroadPhaseListener @ 0x20b1f20, 60B, 11 slots)
class hkpNullBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpNullBroadPhaseListener() override; // [0] D1=0x1aed220
    int32_t vslot_bpl_addCollisionPair(void *a0) override; // [5] 0x1aed1e0
    int32_t vslot_bpl_removeCollisionPair(void *a0) override; // [6] 0x1aed200
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void addCollisionPair();
    static void removeCollisionPair();
    static void Destroy(hkpNullBroadPhaseListener::Self *self);
    static void Destroy_ea1aed260(hkpNullBroadPhaseListener::Self *self);
};

// hkpNullCollisionFilter (32A-2: sizeof=48, dsize=48, align=4; _ZTV22hkpNullCollisionFilter @ 0x20992c0, 144B, 26 slots)
class hkpNullCollisionFilter : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpNullCollisionFilter() override; // [0] D1=0x1693580
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x16934e0
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x1693500
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x1693520
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x1693540
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x1693560
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static hkpNullCollisionFilter::Self * isCollisionEnabled(hkpNullCollisionFilter::Self *self, const hkpCollidable::Self *a2, const hkpCollidable::Self *a3);
    static uint8_t * isCollisionEnabled(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1693520(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1693540(uint8_t *a1);
    static uint8_t * isCollisionEnabled_ea1693560(uint8_t *a1);
    static void Destroy(hkpNullCollisionFilter::Self *self);
    static void Destroy_ea1693610(hkpNullCollisionFilter::Self *self);
};

// hkpNullContactMgr (32A-2: sizeof=12, dsize=12, align=4; _ZTV17hkpNullContactMgr @ 0x209f0c0, 56B, 12 slots)
class hkpNullContactMgr : public hkpContactMgr {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpNullContactMgr() override; // [0] D1=0x17332a0
    int32_t vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) override; // [5] 0x17331c0
    G4HkResultSret vslot_06_reserveContactPointsImpl(int32_t a0) override; // [6] 0x1733210
    int32_t vslot_07_removeContactPointImpl(uint32_t a0, void *a1) override; // [7] 0x17331d0
    int32_t vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x17331e0
    int32_t vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) override; // [9] 0x17331f0
    int32_t vslot_10_removeToiImpl(void *a0, void *a1) override; // [10] 0x1733200
    int32_t vslot_11_cleanup() override; // [11] 0x1733220
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addContactPointImpl();
    static void removeContactPointImpl();
    static void processContactImpl();
    static int addToiImpl();
    static void removeToiImpl();
    static hkpNullContactMgr::Self * reserveContactPointsImpl(hkpNullContactMgr::Self *self, int a2);
    static void cleanup();
    static void Destroy(hkpNullContactMgr::Self *self);
    static void Destroy_ea17333f0(hkpNullContactMgr::Self *self);
};

// hkpNullContactMgrFactory (32A-2: sizeof=20, dsize=20, align=4; _ZTV24hkpNullContactMgrFactory @ 0x209f100, 32B, 6 slots)
class hkpNullContactMgrFactory : public hkpContactMgrFactory {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpNullContactMgrFactory() override; // [0] D1=0x1733280
    int32_t vslot_05_createContactMgr(const void *a0, const void *a1, const void *a2) override; // [5] 0x1733250
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int createContactMgr(int a1);
    static void Destroy(hkpNullContactMgrFactory::Self *self);
    static void Destroy_ea1733450(hkpNullContactMgrFactory::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpNullContactMgrFactory::Self *>::value)), int>::type = 0> static inline void Destroy_ea1733450(A1 a1) { hkpNullContactMgrFactory::Destroy_ea1733450(g4_arg_cast<hkpNullContactMgrFactory::Self *>(a1)); }
};

// hkpPhantomBroadPhaseListener (32A-2: sizeof=12, dsize=12, align=4; _ZTV28hkpPhantomBroadPhaseListener @ 0x20a0760, 60B, 11 slots)
class hkpPhantomBroadPhaseListener : public hkReferencedObject, public hkpBroadPhaseListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhantomBroadPhaseListener() override; // [0] D1=0x1775fe0
    int32_t vslot_bpl_addCollisionPair(void *a0) override; // [5] 0x1775ec0
    int32_t vslot_bpl_removeCollisionPair(void *a0) override; // [6] 0x1775f50
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int addCollisionPair(int a1, uint32_t *a2);
    static int removeCollisionPair(int a1, uint32_t *a2);
    static void Destroy(hkpPhantomBroadPhaseListener::Self *self);
    static void Destroy_ea1776020(hkpPhantomBroadPhaseListener::Self *self);
};

// hkpPhantomListener (32A-2: sizeof=4, dsize=4, align=4; _ZTV18hkpPhantomListener @ 0x20a1c20, 32B, 6 slots)
class hkpPhantomListener {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkpPhantomListener(); // [0] D1=0x182c890
    virtual int32_t vslot_02_phantomAddedCallback(void *a0); // [2] 0x182c8b0
    virtual int32_t vslot_03_phantomRemovedCallback(void *a0); // [3] 0x182c8c0
    virtual int32_t vslot_04_phantomShapeSetCallback(void *a0); // [4] 0x182c8d0
    virtual int32_t vslot_05_phantomDeletedCallback(void *a0); // [5] 0x182c910
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpPhantomListener::Self *self);
    static void phantomAddedCallback();
    static void phantomRemovedCallback();
    static int phantomShapeSetCallback(hkpPhantomListener::Self *self, hkpPhantom::Self *a2);
    static void phantomDeletedCallback();
    static void Destroy_ea182c980(hkpPhantomListener::Self *self);
};

// hkpSerializedAgentNnEntry (32A-2: sizeof=352, dsize=340, x86_align=16 (Phase2 align=4); _ZTV25hkpSerializedAgentNnEntry @ 0x20a1b40, 28B, 5 slots)
class hkpSerializedAgentNnEntry : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSerializedAgentNnEntry() override; // [0] D1=0x182c140
    uint32_t m_data_08[86]; // +0x8..+0x15f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpSerializedAgentNnEntry::Self *self);
    static void Destroy_ea182c2c0(hkpSerializedAgentNnEntry::Self *self);
};

// hkpPhysicsSystemWithContacts (32A-2: sizeof=80, dsize=80, align=4; _ZTV28hkpPhysicsSystemWithContacts @ 0x20a1b80, 36B, 7 slots)
class hkpPhysicsSystemWithContacts : public hkpPhysicsSystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhysicsSystemWithContacts() override; // [0] D1=0x182c340
    int32_t vslot_05_clone(int32_t a0) const override; // [5] 0x182c330
    G4HkBoolSret vslot_06_hasContacts() override; // [6] 0x182c320
    G4HkArrayRaw m_contacts; // +0x44..+0x4f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static hkpPhysicsSystemWithContacts::Self * hasContacts(hkpPhysicsSystemWithContacts::Self *self);
    static int clone();
    static void Destroy(hkpPhysicsSystemWithContacts::Self *self);
    static void Destroy_ea182c410(hkpPhysicsSystemWithContacts::Self *self);
    static unsigned int copy(hkpPhysicsSystemWithContacts::Self *self, const hkpPhysicsSystemWithContacts::Self *a2);
    static int addContact(hkpPhysicsSystemWithContacts::Self *self, hkpSerializedAgentNnEntry::Self *a2);
    static int removeContact(hkpPhysicsSystemWithContacts::Self *self, int a2);
};

// hkpReportContactMgr (32A-2: sizeof=28, dsize=28, align=4; _ZTV19hkpReportContactMgr @ 0x20a08c0, 92B, 21 slots)
class hkpReportContactMgr : public hkpDynamicsContactMgr {
public:
    struct Self { uint8_t opaque[256]; };
    class Factory;
    ~hkpReportContactMgr() override; // [0] D1=0x1777c60
    int32_t vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) override; // [5] 0x1778200
    G4HkResultSret vslot_06_reserveContactPointsImpl(int32_t a0) override; // [6] 0x1777c20
    int32_t vslot_07_removeContactPointImpl(uint32_t a0, void *a1) override; // [7] 0x1777ca0
    int32_t vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x1777f30
    int32_t vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) override; // [9] 0x17780d0
    int32_t vslot_10_removeToiImpl(void *a0, void *a1) override; // [10] 0x1778030
    int32_t vslot_11_cleanup() override; // [11] 0x1777c30
    int32_t vslot_15_getType() const override; // [15] 0x1777c50
    int32_t vslot_20_confirmToi(void *a0, float a1, void *a2) override; // [20] 0x1777d40
    uint32_t m_data_10[3]; // +0x10..+0x1b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpReportContactMgr::Self * reserveContactPointsImpl(hkpReportContactMgr::Self *self, int a2);
    static hkpReportContactMgr::Self * cleanup(hkpReportContactMgr::Self *self);
    static int getType();
    static void Destroy(hkpReportContactMgr::Self *self);
    static int removeContactPointImpl(hkpReportContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
    static int confirmToi(int a1, uint32_t *a2, char a3);
    static uint32_t * processContactImpl(int a1, int a2, int a3, int a4, uint32_t *a5);
    static void Destroy_ea1777fd0(hkpReportContactMgr::Self *self);
    static uint32_t * removeToiImpl(int a1, int a2, int a3);
    static int addToiImpl(int *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int *a9, uint8_t *a10);
    static int addContactPointImpl(int a1, int a2, int a3, int a4, int a5, int a6, float *a7);
    static void Construct(hkpReportContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline int confirmToi(A1 a1, A2 a2, A3 a3) { return hkpReportContactMgr::confirmToi(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3)); }
};

// hkpSimpleConstraintContactMgr (32A-2: sizeof=128, dsize=128, align=4; _ZTV29hkpSimpleConstraintContactMgr @ 0x20a0820, 96B, 22 slots)
class hkpSimpleConstraintContactMgr : public hkpDynamicsContactMgr {
public:
    struct Self { uint8_t opaque[256]; };
    class Factory;
    ~hkpSimpleConstraintContactMgr() override; // [0] D1=0x1777ac0
    int32_t vslot_03_getClassType() const override; // [3] 0x1776170
    int32_t vslot_05_addContactPointImpl(const void *a0, const void *a1, const void *a2, void *a3, const void *a4, void *a5) override; // [5] 0x17768d0
    G4HkResultSret vslot_06_reserveContactPointsImpl(int32_t a0) override; // [6] 0x17761b0
    int32_t vslot_07_removeContactPointImpl(uint32_t a0, void *a1) override; // [7] 0x17778e0
    int32_t vslot_08_processContactImpl(const void *a0, const void *a1, const void *a2, void *a3) override; // [8] 0x1776550
    int32_t vslot_09_addToiImpl(const void *a0, const void *a1, const void *a2, void *a3, float a4, void *a5, const void *a6, void *a7, void *a8) override; // [9] 0x1776f90
    int32_t vslot_10_removeToiImpl(void *a0, void *a1) override; // [10] 0x1776830
    int32_t vslot_11_cleanup() override; // [11] 0x1776140
    int32_t vslot_12_getContactPointProperties(uint32_t a0) override; // [12] 0x1776220
    int32_t vslot_13_getContactPoint(uint32_t a0) override; // [13] 0x1776200
    int32_t vslot_14_getAllContactPointIds(void *a0) const override; // [14] 0x1776410
    int32_t vslot_15_getType() const override; // [15] 0x1776160
    int32_t vslot_16_toiCollisionResponseBeginCallback(const void *a0, void *a1, void *a2, void *a3, void *a4) override; // [16] 0x17764a0
    int32_t vslot_17_toiCollisionResponseEndCallback(const void *a0, float a1, void *a2, void *a3, void *a4, void *a5) override; // [17] 0x17764f0
    int32_t vslot_18_getConstraintInstance() override; // [18] 0x1776190
    G4HkBoolSret vslot_19_fireCallbacksForEarliestToi(void *a0, void *a1) override; // [19] 0x1776280
    int32_t vslot_20_confirmToi(void *a0, float a1, void *a2) override; // [20] 0x1776390
    virtual int32_t vslot_21_getConstraintInstance() const; // [21] 0x17761a0
    uint32_t m_data_10[28]; // +0x10..+0x7f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpSimpleConstraintContactMgr::Self * cleanup(hkpSimpleConstraintContactMgr::Self *self);
    static int getType();
    static void * getClassType();
    static char * getConstraintInstance(hkpSimpleConstraintContactMgr::Self *self);
    static char * getConstraintInstance_ea17761a0(hkpSimpleConstraintContactMgr::Self *self);
    static hkpSimpleConstraintContactMgr::Self * reserveContactPointsImpl(hkpSimpleConstraintContactMgr::Self *self, int a2, int a3);
    static int getContactPoint(hkpSimpleConstraintContactMgr::Self *self, int a2);
    static int getContactPointProperties(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2);
    static uint8_t * fireCallbacksForEarliestToi(uint8_t *a1, int a2, int a3, int a4);
    static int confirmToi(int a1, int a2, int64_t a3);
    static int getAllContactPointIds(hkpSimpleConstraintContactMgr::Self *self, hkArray<unsigned short, hkContainerHeapAllocator::Self> *a2);
    static int toiCollisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6);
    static int toiCollisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int * processContactImpl(int a1, int a2, int a3, int a4, int a5);
    static int removeToiImpl(uint32_t *a1, int a2, int a3);
    static int addContactPointImpl(__m128i a1, int a2, uint32_t *a3, uint32_t *a4, int a5, int a6, int a7, float *a8);
    static int addToiImpl(__m128i a1, uint32_t *a2, float a3, float a4, int a5, int a6, int a7, float a8, float a9, int *a10, uint8_t *a11);
    static void Construct(hkpSimpleConstraintContactMgr::Self *self, hkpWorld::Self *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4);
    static int removeContactPointImpl(hkpSimpleConstraintContactMgr::Self *self, uint16_t a2, hkpConstraintOwner::Self *a3);
    static void Destroy(hkpWorldCallbackUtil::Self **self);
    static void Destroy_ea1777bc0(hkpWorldCallbackUtil::Self **self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSimpleConstraintContactMgr::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, hkpConstraintOwner::Self *>::value)), int>::type = 0> static inline int removeContactPointImpl(A1 a1, A2 a2, A3 a3) { return hkpSimpleConstraintContactMgr::removeContactPointImpl(g4_arg_cast<hkpSimpleConstraintContactMgr::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<hkpConstraintOwner::Self *>(a3)); }
};

// hkpSimpleContactConstraintData (32A-2: sizeof=48, dsize=48, align=4; _ZTV30hkpSimpleContactConstraintData @ 0x209ffe0, 116B, 27 slots)
class hkpSimpleContactConstraintData : public hkpConstraintData {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimpleContactConstraintData() override; // [0] D1=0x1765a00
    int32_t vslot_05_getType() const override; // [5] 0x17656b0
    int32_t vslot_06_getConstraintInfo(void *a0) const override; // [6] 0x1765550
    G4HkBoolSret vslot_07_isValid() const override; // [7] 0x17656a0
    int32_t vslot_19_getRuntimeInfo(uint32_t a0, void *a1) const override; // [19] 0x1765670
    int32_t vslot_20_getSolverResults(void *a0) const override; // [20] 0x1765690
    virtual int32_t vslot_25_collisionResponseBeginCallback(const void *a0, void *a1, void *a2, void *a3, void *a4); // [25] 0x17656c0
    virtual int32_t vslot_26_collisionResponseEndCallback(const void *a0, float a1, void *a2, void *a3, void *a4, void *a5); // [26] 0x17657e0
    uint32_t m_data_0c[9]; // +0xc..+0x2f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static __m128i * getConstraintInfo(int a1, __m128i *a2);
    static uint32_t * getRuntimeInfo(int a1, int a2, uint32_t *a3);
    static int getSolverResults();
    static hkpSimpleContactConstraintData::Self * isValid(hkpSimpleContactConstraintData::Self *self);
    static int getType();
    static int collisionResponseBeginCallback(int a1, int a2, int a3, int a4, int a5, int a6);
    static int collisionResponseEndCallback(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static void Destroy(hkpSimpleContactConstraintData::Self *self);
    static void Destroy_ea1765ab0(hkpSimpleContactConstraintData::Self *self);
    static int allocateContactPoint(int a1, uint32_t *a2, uint32_t *a3, int *a4);
    static void Construct(hkpSimpleContactConstraintData::Self *self, void *a2, hkpRigidBody::Self *a3, hkpRigidBody::Self *a4) __asm__("_ZN30hkpSimpleContactConstraintData9ConstructEPNS_4SelfEPN21hkpConstraintInstance4SelfEPN12hkpRigidBody4SelfES7_");
    static char * getSimpleConstraintContactMgr(hkpSimpleContactConstraintData::Self *self);
    static int freeContactPoint(hkpSimpleContactConstraintData::Self *self, hkpConstraintOwner::Self *a2, uint16_t a3);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int *>::value), int>::type = 0> static inline int allocateContactPoint(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpSimpleContactConstraintData::allocateContactPoint(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4)); }
};

// hkpSimpleShapePhantom (32A-2: sizeof=352, dsize=349, x86_align=16 (Phase2 align=4); _ZTV21hkpSimpleShapePhantom @ 0x20a04a0, 92B, 21 slots)
class hkpSimpleShapePhantom : public hkpShapePhantom {
public:
    struct Self { uint8_t opaque[256]; };
    struct CollisionDetail {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpSimpleShapePhantom() override; // [0] D1=0x1772890
    int32_t vslot_08_getType() const override; // [8] 0x1772050
    int32_t vslot_10_addOverlappingCollidable(void *a0) override; // [10] 0x1772790
    G4HkBoolSret vslot_11_isOverlappingCollidableAdded(const void *a0) override; // [11] 0x17721e0
    int32_t vslot_12_removeOverlappingCollidable(void *a0) override; // [12] 0x1772980
    int32_t vslot_13_ensureDeterministicOrder() override; // [13] 0x1773900
    int32_t vslot_14_clone() const override; // [14] 0x1772ba0
    int32_t vslot_16_deallocateInternalArrays() override; // [16] 0x1772700
    int32_t vslot_17_setPositionAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) override; // [17] 0x1772230
    int32_t vslot_18_setTransformAndLinearCast(const void *a0, const void *a1, void *a2, void *a3) override; // [18] 0x1772640
    int32_t vslot_19_getClosestPoints(void *a0, const void *a1) override; // [19] 0x1772060
    int32_t vslot_20_getPenetrations(void *a0, const void *a1) override; // [20] 0x1772120
    G4HkArrayRaw m_collisionDetails; // +0x150..+0x15b
    uint8_t m_orderDirty; // +0x15c
    uint8_t m_simplePad[3]; // +0x15d..+0x15f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static uintptr_t OrderByUid;
    static void * staticClass();
    static int getType();
    static int getClosestPoints(uint32_t *a1, int a2, int *a3);
    static uint32_t * getPenetrations(uint32_t *a1, int a2, int *a3);
    static hkpSimpleShapePhantom::Self * isOverlappingCollidableAdded(hkpSimpleShapePhantom::Self *self, const hkpCollidable::Self *a2, int a3);
    static int * setPositionAndLinearCast(hkpPhantom::Self *a1, float *a2, float *a3, int a4, int a5, const hkAabb::Self *a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, unsigned int a36, float a37, float a38, float a39, int a40, float a41, int a42);
    static int deallocateInternalArrays(hkpSimpleShapePhantom::Self *self);
    static int addOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2);
    static void Destroy(hkpSimpleShapePhantom::Self *self);
    static void Destroy_ea1772920(hkpSimpleShapePhantom::Self *self);
    static hkpSimpleShapePhantom::Self * removeOverlappingCollidable(hkpSimpleShapePhantom::Self *self, hkpCollidable::Self *a2);
    static void Construct(hkpSimpleShapePhantom::Self *self, const hkpShape::Self *a2, const hkTransformf::Self *a3, unsigned int a4);
    static int * clone(hkpSimpleShapePhantom::Self *self);
    static hkpSimpleShapePhantom::Self * ensureDeterministicOrder(hkpSimpleShapePhantom::Self *self);
};

// hkpTreeBroadPhase (32A-2: sizeof=320, dsize=309, x86_align=16 (Phase2 align=4); _ZTV17hkpTreeBroadPhase @ 0x20a0c80, 140B, 33 slots)
class hkpTreeBroadPhase : public hkpBroadPhase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTreeBroadPhase() override; // [0] D1=0x17cef70
    int32_t vslot_05_getType() const override; // [5] 0x17ce970
    int32_t vslot_06_getCapabilityDelegate(int32_t a0) const override; // [6] 0x17cec10
    int32_t vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [7] 0x17ddb10
    int32_t vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [8] 0x17dddf0
    int32_t vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) override; // [9] 0x17dde90
    int32_t vslot_10_removeObject(void *a0, void *a1) override; // [10] 0x17d4750
    int32_t vslot_11_removeObjectBatch(const void *a0, void *a1) override; // [11] 0x17d47f0
    int32_t vslot_12_getNumObjects() const override; // [12] 0x17cec50
    int32_t vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [13] 0x17d76b0
    int32_t vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [14] 0x17d7710
    int32_t vslot_15_defragment() override; // [15] 0x17d04a0
    int32_t vslot_17_getAllAabbs(void *a0) const override; // [17] 0x17cf4c0
    int32_t vslot_18_getAabb(const void *a0, void *a1) const override; // [18] 0x17ced20
    int32_t vslot_19_getExtents(void *a0, void *a1) const override; // [19] 0x17cf780
    int32_t vslot_20_querySingleAabb(const void *a0, void *a1) const override; // [20] 0x17d61e0
    int32_t vslot_21_reQuerySingleObject(const void *a0, void *a1) const override; // [21] 0x17d6020
    int32_t vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const override; // [22] 0x17d60b0
    int32_t vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const override; // [23] 0x17cfa90
    int32_t vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) override; // [24] 0x17d35f0
    int32_t vslot_25_shiftBroadPhase(const void *a0, void *a1, void *a2) override; // [25] 0x17deee0
    int32_t vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const override; // [26] 0x17cec90
    int32_t vslot_27_castRay(const void *a0, void *a1, int32_t a2) const override; // [27] 0x17de6b0
    int32_t vslot_28_getAabbCacheSize() const override; // [28] 0x17ce8e0
    int32_t vslot_29_calcAabbCache(const void *a0, void *a1) const override; // [29] 0x17ce910
    int32_t vslot_30_calcAabbCache(const void *a0, void *a1) const override; // [30] 0x17ce940
    int32_t vslot_31_castAabb(const void *a0, void *a1) const override; // [31] 0x17d7980
    int32_t vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) override; // [32] 0x17ce9b0
    uint32_t m_data_20[72]; // +0x20..+0x13f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getAabbCacheSize(hkpTreeBroadPhase::Self *self);
    static int calcAabbCache(hkpTreeBroadPhase::Self *self, const hkAabb::Self *a2, char *a3);
    static int calcAabbCache(int a1, int a2, int a3);
    static int getType();
    static int set32BitOffsetAndScale(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    static int getCapabilityDelegate(int a1, int a2);
    static int getNumObjects(hkpTreeBroadPhase::Self *self);
    static int getOffsetLowHigh32bit(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static int getAabb(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
    static void Destroy(hkpTreeBroadPhase::Self *self);
    static void Destroy_ea17cf090(hkpTreeBroadPhase::Self *self);
    static unsigned int getAllAabbs(int a1, hkMemoryAllocator::Self *a2);
    static hkVector4f::Self * getExtents(hkpTreeBroadPhase::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static char areAabbsOverlapping(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3, int a4, int a5, int a6, int a7, ...);
    static int getMemoryFootPrint(hkpTreeBroadPhase::Self *self);
    static int updateHandlesMapping(hkpTreeBroadPhase::Self *self);
    static int defragment(hkpTreeBroadPhase::Self *self);
    static int indexAndCompact(hkpTreeBroadPhase::Self *self, int a2);
    static hkpTreeBroadPhase::Self * setJitterMargin(hkpTreeBroadPhase::Self *self, float a2);
    static hkpTreeBroadPhase::Self * setUpdateQuality(hkpTreeBroadPhase::Self *self, float a2);
    static hkpTreeBroadPhase::Self * setMotionPredictionFactor(hkpTreeBroadPhase::Self *self, float a2);
    static int setCacheQuality(hkpTreeBroadPhase::Self *self, int a2);
    static void Construct(hkpTreeBroadPhase::Self *self, hkpBroadPhase::Self *a2);
    static uint32_t * removeHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, int a3);
    static uint32_t * removeUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3);
    static const hkAabb::Self * addHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
    static int optimize(hkpTreeBroadPhase::Self *self, float a2, int a3);
    static const hkVector4f::Self * updateUserObjects(hkpTreeBroadPhase::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5);
    static float * updateHandles(hkpTreeBroadPhase::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
    static uint16_t * shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4);
    static const hkAabb::Self * addUserObjects(hkpTreeBroadPhase::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4);
    static int removeHandlesStandalone(int *a1, int a2, int a3, int a4);
    static int removeObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int a3);
    static int removeObjectBatch(hkpTreeBroadPhase::Self *a1, int *a2, int a3);
    static int querySingleAabb(int a1, uint32_t *a2, int a3, int a4);
    static int reQuerySingleObject(uint32_t *a1, int a2, int a3);
    static int querySingleAabbWithCollector(int a1, uint32_t *a2, int a3);
    static int querySingleAabb(int a1, uint32_t *a2, int a3);
    static char * compact(hkpTreeBroadPhase::Self *self);
    static int updateHandlesStandalone(int a1, int a2, __m128 *a3, int a4, int a5, int a6);
    static float * updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7);
    static float * updateAabbs(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6);
    static hkLifoAllocator::Self * updateAabbsUint32(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6);
    static void castAabb(int a1, __m128 *a2, int a3);
    static int queryConvex(int a1, int a2, int a3, int a4, int a5);
    static int queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6);
    static int fullOptimize(hkpTreeBroadPhase::Self *self);
    static int update(hkpTreeBroadPhase::Self *self, float a2);
    static hkArrayUtil::Self * addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5);
    static hkArrayUtil::Self * addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19);
    static hkArrayUtil::Self * addObject(hkpTreeBroadPhase::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4);
    static hkArrayUtil::Self * addObjectBatch(hkpTreeBroadPhase::Self *a1, int a2, hkAabb::Self **a3, int a4);
    static void castRay(int a1, int a2, float a3, int a4);
    static void shiftBroadPhase(int a1, int a2, uint32_t *a3);
};

// hkpTreeBroadPhase32 (32A-2: sizeof=320, dsize=309, x86_align=16 (Phase2 align=4); _ZTV19hkpTreeBroadPhase32 @ 0x20a1020, 140B, 33 slots)
class hkpTreeBroadPhase32 : public hkpBroadPhase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpTreeBroadPhase32() override; // [0] D1=0x1800200
    int32_t vslot_05_getType() const override; // [5] 0x17ffc30
    int32_t vslot_06_getCapabilityDelegate(int32_t a0) const override; // [6] 0x17ffec0
    int32_t vslot_07_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [7] 0x180a350
    int32_t vslot_08_addObject(void *a0, const void *a1, void *a2, uint32_t a3) override; // [8] 0x180a630
    int32_t vslot_09_addObjectBatch(const void *a0, const void *a1, void *a2) override; // [9] 0x180a6d0
    int32_t vslot_10_removeObject(void *a0, void *a1) override; // [10] 0x1804190
    int32_t vslot_11_removeObjectBatch(const void *a0, void *a1) override; // [11] 0x1804230
    int32_t vslot_12_getNumObjects() const override; // [12] 0x17fff00
    int32_t vslot_13_updateAabbs(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [13] 0x1805b90
    int32_t vslot_14_updateAabbsUint32(void *a0, const void *a1, int32_t a2, void *a3, void *a4) override; // [14] 0x1805bf0
    int32_t vslot_15_defragment() override; // [15] 0x1800f90
    int32_t vslot_17_getAllAabbs(void *a0) const override; // [17] 0x1800600
    int32_t vslot_18_getAabb(const void *a0, void *a1) const override; // [18] 0x17fffd0
    int32_t vslot_19_getExtents(void *a0, void *a1) const override; // [19] 0x1800870
    int32_t vslot_20_querySingleAabb(const void *a0, void *a1) const override; // [20] 0x1807260
    int32_t vslot_21_reQuerySingleObject(const void *a0, void *a1) const override; // [21] 0x18070a0
    int32_t vslot_22_querySingleAabbWithCollector(const void *a0, void *a1) const override; // [22] 0x1807130
    int32_t vslot_23_areAabbsOverlapping(const void *a0, const void *a1) const override; // [23] 0x1800ab0
    int32_t vslot_24_shiftAllObjects(const void *a0, void *a1, void *a2) override; // [24] 0x1803610
    int32_t vslot_25_shiftBroadPhase(const void *a0, void *a1, void *a2) override; // [25] 0x180ba30
    int32_t vslot_26_getOffsetLowHigh32bit(void *a0, void *a1) const override; // [26] 0x17fff40
    int32_t vslot_27_castRay(const void *a0, void *a1, int32_t a2) const override; // [27] 0x180b200
    int32_t vslot_28_getAabbCacheSize() const override; // [28] 0x17ffba0
    int32_t vslot_29_calcAabbCache(const void *a0, void *a1) const override; // [29] 0x17ffbd0
    int32_t vslot_30_calcAabbCache(const void *a0, void *a1) const override; // [30] 0x17ffc00
    int32_t vslot_31_castAabb(const void *a0, void *a1) const override; // [31] 0x1806520
    int32_t vslot_32_set32BitOffsetAndScale(const void *a0, const void *a1, const void *a2) override; // [32] 0x17ffc60
    uint32_t m_data_20[72]; // +0x20..+0x13f
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getAabbCacheSize(hkpTreeBroadPhase32::Self *self);
    static int calcAabbCache(hkpTreeBroadPhase32::Self *self, const hkAabb::Self *a2, char *a3);
    static int calcAabbCache(int a1, int a2, int a3);
    static int getType();
    static int set32BitOffsetAndScale(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4);
    static int getCapabilityDelegate(int a1, int a2);
    static int getNumObjects(hkpTreeBroadPhase32::Self *self);
    static int getOffsetLowHigh32bit(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static int getAabb(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, hkAabb::Self *a3);
    static void Destroy(hkpTreeBroadPhase32::Self *self);
    static void Destroy_ea1800330(hkpTreeBroadPhase32::Self *self);
    static int getAllAabbs(int a1, hkMemoryAllocator::Self *a2);
    static hkVector4f::Self * getExtents(hkpTreeBroadPhase32::Self *self, hkVector4f::Self *a2, hkVector4f::Self *a3);
    static char areAabbsOverlapping(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *a2, const hkpBroadPhaseHandle *a3);
    static int getMemoryFootPrint(hkpTreeBroadPhase32::Self *self);
    static int updateHandlesMapping(hkpTreeBroadPhase32::Self *self);
    static int defragment(hkpTreeBroadPhase32::Self *self);
    static int indexAndCompact(hkpTreeBroadPhase32::Self *self, int a2);
    static hkpTreeBroadPhase32::Self * setJitterMargin(hkpTreeBroadPhase32::Self *self, float a2);
    static hkpTreeBroadPhase32::Self * setUpdateQuality(hkpTreeBroadPhase32::Self *self, float a2);
    static hkpTreeBroadPhase32::Self * setMotionPredictionFactor(hkpTreeBroadPhase32::Self *self, float a2);
    static int setCacheQuality(hkpTreeBroadPhase32::Self *self, int a2);
    static void Construct(hkpTreeBroadPhase32::Self *self, hkpBroadPhase::Self *a2);
    static int removeHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, int a3);
    static int removeUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3);
    static int compact(hkpTreeBroadPhase32::Self *self);
    static uint32_t * optimize(hkpTreeBroadPhase32::Self *self, float a2, int a3);
    static const hkVector4f::Self * updateUserObjects(hkpTreeBroadPhase32::Self *self, const hkVector4f::Self *a2, const hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4, const hkVector4f::Self *a5);
    static hkpTreeBroadPhase32::Self * updateHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
    static int addHandles(hkpTreeBroadPhase32::Self *self, const hkpBroadPhaseHandle *const *a2, const hkAabb::Self *a3, int a4);
    static int addUserObjects(hkpTreeBroadPhase32::Self *self, int a2, hkpBroadPhaseHandle *const *a3, const hkAabb::Self *a4);
    static int shiftAllObjects(uint32_t *a1, int a2, float *a3, int a4);
    static int removeHandlesStandalone(uint32_t *a1, int a2, int a3, int a4);
    static int removeObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int a3);
    static int removeObjectBatch(hkpTreeBroadPhase32::Self *a1, int *a2, int a3);
    static int updateHandlesStandalone(uint32_t *a1, int a2, __m128 *a3, int a4, int a5, int a6);
    static hkpTreeBroadPhase32::Self * updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6, int a7);
    static hkpTreeBroadPhase32::Self * updateAabbs(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5, int a6);
    static hkLifoAllocator::Self * updateAabbsUint32(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle **a2, int *a3, int a4, int a5, int a6);
    static int castAabb(int a1, __m128 *a2, int a3);
    static int querySingleAabb(int a1, float *a2, int a3, int a4);
    static int reQuerySingleObject(uint32_t *a1, int a2, int a3);
    static int querySingleAabbWithCollector(int a1, float *a2, int a3);
    static int querySingleAabb(int a1, float *a2, int a3);
    static int queryConvex(int a1, int a2, int a3, int a4, int a5);
    static int queryConvexSorted(int a1, int *a2, int a3, int a4, int *a5, int a6);
    static int fullOptimize(hkpTreeBroadPhase32::Self *self);
    static uint32_t * update(hkpTreeBroadPhase32::Self *self, float a2);
    static hkArrayUtil::Self * addHandlesStandalone(int *a1, hkpBroadPhaseHandle **a2, hkAabb::Self *a3, int a4, int a5);
    static hkArrayUtil::Self * addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, int *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19);
    static hkArrayUtil::Self * addObject(hkpTreeBroadPhase32::Self *a1, hkpBroadPhaseHandle *a2, hkAabb::Self *a3, int a4);
    static hkArrayUtil::Self * addObjectBatch(hkpTreeBroadPhase32::Self *a1, int a2, hkAabb::Self **a3, int a4);
    static void castRay(int a1, int a2, float a3, int a4);
    static void shiftBroadPhase(int a1, int a2, uint32_t *a3);
    template <typename A1> static inline int removeHandlesStandalone(A1 a1) { return hkpTreeBroadPhase32::removeHandlesStandalone(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline int updateHandlesStandalone(A1 a1) { return hkpTreeBroadPhase32::updateHandlesStandalone(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<__m128 *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkpUserShapePhantomTypeIdentifier (32A-2: sizeof=20, dsize=20, align=4; _ZTV33hkpUserShapePhantomTypeIdentifier @ 0x20a3d40, 28B, 5 slots)
class hkpUserShapePhantomTypeIdentifier : public hkReferencedObject, public hkSingleton<hkpUserShapePhantomTypeIdentifier> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpUserShapePhantomTypeIdentifier() override; // [0] D1=0x184a480
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpUserShapePhantomTypeIdentifier::Self *self);
    static void Destroy_ea184a480(hkpUserShapePhantomTypeIdentifier::Self *self);
    static int registerShapePhantomType(uint32_t *a1, int a2);
};

// hkpReportContactMgr::Factory (32A-2: sizeof=12, dsize=12, align=4; _ZTVN19hkpReportContactMgr7FactoryE @ 0x20a0920, 32B, 6 slots)
class hkpReportContactMgr::Factory : public hkpContactMgrFactory {
public:
    struct Self { uint8_t opaque[256]; };
    ~Factory() override; // [0] D1=0x1777c80
    int32_t vslot_05_createContactMgr(const void *a0, const void *a1, const void *a2) override; // [5] 0x17784c0
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpReportContactMgr::Factory::Self *self);
    static void Destroy_ea1777f70(hkpReportContactMgr::Factory::Self *self);
    static hkpReportContactMgr::Self * createContactMgr(int a1, int a2, int a3);
    static hkpReportContactMgr::Factory::Self * Construct(hkpReportContactMgr::Factory::Self *self, hkpWorld::Self *a2);
};

// hkpSimpleConstraintContactMgr::Factory (32A-2: sizeof=12, dsize=12, align=4; _ZTVN29hkpSimpleConstraintContactMgr7FactoryE @ 0x20a0880, 32B, 6 slots)
class hkpSimpleConstraintContactMgr::Factory : public hkpContactMgrFactory {
public:
    struct Self { uint8_t opaque[256]; };
    ~Factory() override; // [0] D1=0x1776260
    int32_t vslot_05_createContactMgr(const void *a0, const void *a1, const void *a2) override; // [5] 0x1777470
    uint32_t m_data_08[1]; // +0x8..+0xb
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpSimpleConstraintContactMgr::Factory::Self *self);
    static void Destroy_ea1776770(hkpSimpleConstraintContactMgr::Factory::Self *self);
    static hkpSimpleConstraintContactMgr::Self * createContactMgr(int a1, int a2, int a3);
    static hkpSimpleConstraintContactMgr::Factory::Self * Construct(hkpSimpleConstraintContactMgr::Factory::Self *self, hkpWorld::Self *a2);
};

