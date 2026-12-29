#pragma once
// Phase 2 Wave 32D-4 (22 Havok Physics VDB Viewers) + Wave 32C-2 (hkpVehicleViewer) = 23 _ZTV classes.
// Completes 100% of Wave 32D (VisualDebugger) AND 100% of Wave 32C (Havok Vehicle).
// 100% ZERO-PCH; included by havok/HavokVdbLegacyDecls.h right after HavokDynamicsVdbTypes.h.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokVdbTypes.h"
#include "havok/HavokDynamicsVdbTypes.h"
#include "havok/HavokCollideBroadphaseTypes.h"
#include <cstddef>
#include <cstdint>

// Align-4 raw 12-byte hkMapBase<unsigned long, unsigned long, ...> storage.
struct alignas(4) G4HkMapRaw {
    void *m_elem;
    int32_t m_numElems;
    int32_t m_hashMod;
};
static_assert(sizeof(G4HkMapRaw) == 12 && alignof(G4HkMapRaw) == 4, "G4HkMapRaw");

// hkpWorldViewerBase (32D-4: sizeof=40, dsize=40, align=4; _ZTV18hkpWorldViewerBase @ 0x20a3a80, 116B, 23 slots, 3 subs)
class hkpWorldViewerBase : public hkReferencedObject, public hkProcess, private hkpPhysicsContextWorldListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkpWorldViewerBase() override; // [0] D1=0x1846900
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [5] 0x182db10
    void vslot_05_consumeCommand(uint8_t a0) override; // [6] 0x182db40
    void vslot_08_step(float a0) override; // [7] 0x182db60
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x18308f0
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1830910
    hkpPhysicsContext *m_context; // +0x24
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int * getConsumableCommands(hkpWorldViewerBase::Self *self, uint8_t **a2, int *a3);
    static void consumeCommand();
    static void step();
    static void worldRemovedCallback();
    static void worldAddedCallback();
    static void Destroy(hkpWorldViewerBase::Self *self);
    static void Destroy_ea18469e0(hkpWorldViewerBase::Self *self);
    static hkpPhysicsContext::Self * Construct(int a1, uint32_t *a2);
    template <typename A1, typename A2> static inline void worldAddedCallback(A1, A2) { hkpWorldViewerBase::worldAddedCallback(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline hkpPhysicsContext::Self * Construct(A1 a1, A2 a2) { return hkpWorldViewerBase::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldViewerBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpWorldViewerBase::Destroy(g4_arg_cast<hkpWorldViewerBase::Self *>(a1)); }
};

// hkpContactPointViewer (32D-4: sizeof=52, dsize=52, align=4; _ZTV21hkpContactPointViewer @ 0x20a4300, 152B, 30 slots, 4 subs)
class hkpContactPointViewer : public hkpWorldViewerBase, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpContactPointViewer() override; // [0] D1=0x1853890
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1853850
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1853810
    void vslot_07_init() override; // [10] 0x18537b0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x1854360
    virtual const void * vslot_12_getIslands(void *a0) const = 0; // [12] pure
    uint32_t m_data_2c[2]; // +0x2c..+0x33
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int init(hkpContactPointViewer::Self *self);
    static int worldAddedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpContactPointViewer::Self *self);
    static void Destroy_ea1853950(hkpContactPointViewer::Self *self);
    static int Construct(uint32_t *a1, uint32_t *a2, int a3);
    static int drawAllContactPointsInIsland(hkpContactPointViewer::Self *self, const hkpSimulationIsland::Self *a2);
    static int postSimulationCallback(hkpContactPointViewer::Self *self, hkpWorld::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return hkpContactPointViewer::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpContactPointViewer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpContactPointViewer::Destroy(g4_arg_cast<hkpContactPointViewer::Self *>(a1)); }
};

// hkpActiveContactPointViewer (32D-4: sizeof=52, dsize=52, align=4; _ZTV27hkpActiveContactPointViewer @ 0x20a3400, 156B, 31 slots, 4 subs)
class hkpActiveContactPointViewer : public hkpContactPointViewer {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpActiveContactPointViewer() override; // [0] D1=0x183dae0
    const void * vslot_12_getIslands(void *a0) const override; // [12] 0x183dad0
    int32_t vslot_02_getProcessTag() override; // [13] 0x183daa0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tag;
    static int getProcessTag();
    static char * getIslands(hkpActiveContactPointViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpActiveContactPointViewer::Self *self);
    static void Destroy_ea183db60(hkpActiveContactPointViewer::Self *self);
    static int registerViewer();
    static uint32_t * create(int a1);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpActiveContactPointViewer::Self *) __asm__("_ZN27hkpActiveContactPointViewer27hkpActiveContactPointViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpActiveContactPointViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpActiveContactPointViewer::registerViewer(); }
};

// hkpBroadphaseViewer (32D-4: sizeof=56, dsize=56, align=4; _ZTV19hkpBroadphaseViewer @ 0x20a1d80, 148B, 29 slots, 4 subs)
class hkpBroadphaseViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpBroadphaseViewer() override; // [0] D1=0x182dc70
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x182dc30
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x182dbf0
    int32_t vslot_02_getProcessTag() override; // [10] 0x182db80
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x182de30
    G4HkArrayRaw m_broadphaseDisplayGeometries; // +0x2c..+0x37 (hkDisplayAABB, elemSize=128)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int worldAddedCallback(hkpBroadphaseViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpBroadphaseViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpBroadphaseViewer::Self *self);
    static void Destroy_ea182dda0(hkpBroadphaseViewer::Self *self);
    static int registerViewer();
    static int Construct(uint32_t *a1, int a2);
    static uint32_t * create(int a1);
    template <typename A1> static inline int registerViewer(A1) { return hkpBroadphaseViewer::registerViewer(); }
};

// hkpConstraintViewer (32D-4: sizeof=56, dsize=56, align=4; _ZTV19hkpConstraintViewer @ 0x20a2760, 148B, 29 slots, 4 subs)
class hkpConstraintViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConstraintViewer() override; // [0] D1=0x1836280
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1836240
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1836200
    int32_t vslot_02_getProcessTag() override; // [10] 0x18361d0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x1836e90
    G4HkArrayRaw m_constraintDrawers_2c; // +0x2c..+0x37 (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_scale;
    static uintptr_t m_tag;
    static int getProcessTag();
    static int worldAddedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpConstraintViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpConstraintViewer::Self *self);
    static void Destroy_ea1836380(hkpConstraintViewer::Self *self);
    static int registerViewer();
    static int Construct(uint32_t *a1, int a2);
    static uint32_t * create(int a1);
    static int postSimulationCallback(const hkpEntity::Self **self, hkpWorld::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline uint32_t * create(A1 a1) { return hkpConstraintViewer::create(g4_arg_cast<int>(a1)); }
    template <typename... Args> static inline int draw(Args...) { return 0; }
    template <typename A1> static inline int registerViewer(A1) { return hkpConstraintViewer::registerViewer(); }
};

// hkpConvexRadiusViewer (32D-4: sizeof=72, dsize=72, align=4; _ZTV21hkpConvexRadiusViewer @ 0x20a3f60, 200B, 40 slots, 5 subs)
class hkpConvexRadiusViewer : public hkpWorldViewerBase, private hkpEntityListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpConvexRadiusViewer() override; // [0] D1=0x184c980
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x184cb70
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x184c1b0
    int32_t vslot_02_getProcessTag() override; // [10] 0x184bbe0
    void vslot_07_init() override; // [11] 0x184c140
    void entityAddedCallback(void *entity) override; // [12] 0x184c390
    void entityRemovedCallback(void *entity) override; // [13] 0x184c2b0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [14] 0x184bc80
    int32_t vslot_wpsl_inactiveEntityMovedCallback(void *a0) override; // [15] 0x184bc10
    G4HkArrayRaw m_worlds_30; // +0x30..+0x3b (elemSize=4)
    uint32_t m_data_3c[2]; // +0x3c..+0x43
    void *m_builder; // +0x44 (hkReferencedObject*)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int inactiveEntityMovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static int Construct(uint32_t *a1, uint32_t *a2);
    static uint32_t * create(uint32_t *a1);
    static hkpWorld::Self * addWorld(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
    static int init(hkpConvexRadiusViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
    static int removeAllGeometries(hkpConvexRadiusViewer::Self *self, int a2);
    static int findWorld(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self *a2);
    static int entityRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpEntity::Self *a2);
    static int entityAddedCallback(hkpConvexRadiusViewer::Self *self, const hkpWorld::Self **a2, int a3, int a4, int a5);
    static int removeWorld(hkpConvexRadiusViewer::Self *self, int a2);
    static void Destroy(hkpConvexRadiusViewer::Self *self);
    static void Destroy_ea184cad0(hkpConvexRadiusViewer::Self *self);
    static int worldRemovedCallback(hkpConvexRadiusViewer::Self *self, hkpWorld::Self *a2);
    static int setMinimumVisibleRadius(hkpConvexRadiusViewer::Self *self, float a2);
    template <typename A1> static inline int registerViewer(A1) { return hkpConvexRadiusViewer::registerViewer(); }
};

// hkpInactiveContactPointViewer (32D-4: sizeof=52, dsize=52, align=4; _ZTV29hkpInactiveContactPointViewer @ 0x20a3160, 156B, 31 slots, 4 subs)
class hkpInactiveContactPointViewer : public hkpContactPointViewer {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpInactiveContactPointViewer() override; // [0] D1=0x183aba0
    const void * vslot_12_getIslands(void *a0) const override; // [12] 0x183ab90
    int32_t vslot_02_getProcessTag() override; // [13] 0x183ab60
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tag;
    static int getProcessTag();
    static char * getIslands(hkpInactiveContactPointViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpInactiveContactPointViewer::Self *self);
    static void Destroy_ea183ac20(hkpInactiveContactPointViewer::Self *self);
    static int registerViewer();
    static uint32_t * create(int a1);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpInactiveContactPointViewer::Self *) __asm__("_ZN29hkpInactiveContactPointViewer29hkpInactiveContactPointViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpInactiveContactPointViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpInactiveContactPointViewer::registerViewer(); }
};

// hkpInconsistentWindingViewer (32D-4: sizeof=48, dsize=48, align=4; _ZTV28hkpInconsistentWindingViewer @ 0x20a3080, 192B, 38 slots, 5 subs)
class hkpInconsistentWindingViewer : public hkpWorldViewerBase, public hkpWorldPostSimulationListener, private hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpInconsistentWindingViewer() override; // [0] D1=0x18395c0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1839560
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1839450
    int32_t vslot_02_getProcessTag() override; // [10] 0x18392d0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x183a1d0
    void vslot_07_init() override; // [12] 0x1839300
    void entityAddedCallback(void *entity) override; // [13] 0x1839760
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int init(hkpInconsistentWindingViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
    static uint32_t * worldRemovedCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpInconsistentWindingViewer::Self *self);
    static void Destroy_ea18396c0(hkpInconsistentWindingViewer::Self *self);
    static int entityAddedCallback(hkpInconsistentWindingViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpInconsistentWindingViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static uint32_t * create(int a1);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpInconsistentWindingViewer::Self *) __asm__("_ZN28hkpInconsistentWindingViewer28hkpInconsistentWindingViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpInconsistentWindingViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpInconsistentWindingViewer::registerViewer(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpInconsistentWindingViewer::Self *>::value)), int>::type = 0> static inline int init(A1 a1) { return hkpInconsistentWindingViewer::init(g4_arg_cast<hkpInconsistentWindingViewer::Self *>(a1)); }
};

// hkpMidphaseViewer (32D-4: sizeof=56, dsize=56, align=4; _ZTV17hkpMidphaseViewer @ 0x20a3660, 148B, 29 slots, 4 subs)
class hkpMidphaseViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMidphaseViewer() override; // [0] D1=0x1841080
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1841040
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1841000
    int32_t vslot_02_getProcessTag() override; // [10] 0x1840fd0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x1841240
    G4HkArrayRaw m_midphaseDisplayGeometries; // +0x2c..+0x37 (hkDisplayAABB, elemSize=128)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int worldAddedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpMidphaseViewer::Self *self);
    static void Destroy_ea18411b0(hkpMidphaseViewer::Self *self);
    static int postSimulationCallback(hkpMidphaseViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static int Construct(uint32_t *a1, int a2);
    static uint32_t * create(int a1);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpMidphaseViewer::Self *>::value && g4_can_pass<A2, hkpWorld::Self *>::value)), int>::type = 0> static inline int worldAddedCallback(A1 a1, A2 a2) { return hkpMidphaseViewer::worldAddedCallback(g4_arg_cast<hkpMidphaseViewer::Self *>(a1), g4_arg_cast<hkpWorld::Self *>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpMidphaseViewer::registerViewer(); }
};

// hkpMousePickingViewer (32D-4: sizeof=52, dsize=52, align=4; _ZTV21hkpMousePickingViewer @ 0x20a3960, 120B, 24 slots, 3 subs)
class hkpMousePickingViewer : public hkpWorldViewerBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpMousePickingViewer() override; // [0] D1=0x18465b0
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [5] 0x1846010
    void vslot_05_consumeCommand(uint8_t a0) override; // [6] 0x18466a0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1846560
    int32_t vslot_02_getProcessTag() override; // [10] 0x1845fe0
    uint32_t m_data_28[3]; // +0x28..+0x33
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int * getConsumableCommands(hkpMousePickingViewer::Self *self, uint8_t **a2, int *a3);
    static int registerViewer();
    static uint32_t * create(int a1);
    static hkpMousePickingViewer::Self * pickObject(hkpMousePickingViewer::Self *self, uint64_t a2, const hkVector4f::Self *a3, hkVector4f::Self *a4);
    static int dragObject(hkpMousePickingViewer::Self *self, const hkVector4f::Self *a2);
    static hkpWorld::Self * releaseObject(hkpMousePickingViewer::Self *self);
    static hkpWorld::Self * worldRemovedCallback(hkpMousePickingViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpMousePickingViewer::Self *self);
    static void Destroy_ea1846620(hkpMousePickingViewer::Self *self);
    static hkpWorld::Self * consumeCommand(hkDisplaySerializeIStream::Self **self, uint8_t a2);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpMousePickingViewer::Self *) __asm__("_ZN21hkpMousePickingViewer21hkpMousePickingViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpMousePickingViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpMousePickingViewer::registerViewer(); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8> static inline hkpMousePickingViewer::Self * pickObject(A1 a1, A2 a2, A3 a3, A4 a4, A5, A6, A7, A8) { return hkpMousePickingViewer::pickObject(g4_arg_cast<hkpMousePickingViewer::Self *>(a1), g4_arg_cast<uint64_t>(a2), g4_arg_cast<const hkVector4f::Self *>(a3), g4_arg_cast<hkVector4f::Self *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpMousePickingViewer::Self *>::value)), int>::type = 0> static inline hkpWorld::Self * releaseObject(A1 a1) { return hkpMousePickingViewer::releaseObject(g4_arg_cast<hkpMousePickingViewer::Self *>(a1)); }
};

// hkpPhantomDisplayViewer (32D-4: sizeof=60, dsize=60, align=4; _ZTV23hkpPhantomDisplayViewer @ 0x20a3d60, 192B, 38 slots, 5 subs)
class hkpPhantomDisplayViewer : public hkpWorldViewerBase, private hkpPhantomListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpPhantomDisplayViewer() override; // [0] D1=0x184acf0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x184acb0
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x184af90
    int32_t vslot_02_getProcessTag() override; // [10] 0x184a280
    void vslot_07_init() override; // [11] 0x184af20
    int32_t vslot_02_phantomAddedCallback(void *a0) override; // [12] 0x184b0c0
    int32_t vslot_03_phantomRemovedCallback(void *a0) override; // [13] 0x184a2b0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [14] 0x184a4f0
    G4HkArrayRaw m_phantoms_30; // +0x30..+0x3b (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int phantomRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantom::Self *a2);
    static int postSimulationCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static uint32_t * create(uint32_t *a1);
    static int removeWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int worldRemovedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpPhantomDisplayViewer::Self *self);
    static void Destroy_ea184ae00(hkpPhantomDisplayViewer::Self *self);
    static int addWorld(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int init(hkpPhantomDisplayViewer::Self *self);
    static int worldAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpWorld::Self *a2);
    static char phantomAddedCallback(hkpPhantomDisplayViewer::Self *self, hkpPhantomDisplayViewer::Self **a2);
    static void (**ConstructLegacy(uint32_t *a1, uint32_t *a2))(::hkpPhantomDisplayViewer::Self *) __asm__("_ZN23hkpPhantomDisplayViewer23hkpPhantomDisplayViewerEPjS0_");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpPhantomDisplayViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpPhantomDisplayViewer::registerViewer(); }
};

// hkpRigidBodyCentreOfMassViewer (32D-4: sizeof=60, dsize=60, align=4; _ZTV30hkpRigidBodyCentreOfMassViewer @ 0x20a4080, 196B, 39 slots, 5 subs)
class hkpRigidBodyCentreOfMassViewer : public hkpWorldViewerBase, private hkpEntityListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRigidBodyCentreOfMassViewer() override; // [0] D1=0x184d9a0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x184d960
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x184dd10
    int32_t vslot_02_getProcessTag() override; // [10] 0x184d210
    void vslot_07_init() override; // [11] 0x184dca0
    void entityAddedCallback(void *entity) override; // [12] 0x184d2b0
    void entityRemovedCallback(void *entity) override; // [13] 0x184d240
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [14] 0x184d330
    G4HkArrayRaw m_entities_30; // +0x30..+0x3b (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_scale;
    static uintptr_t m_tag;
    static int getProcessTag();
    static void entityRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2);
    static int entityAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpRigidBodyCentreOfMassViewer::Self *self);
    static int registerViewer();
    static uint32_t * create(uint32_t *a1);
    static hkpWorld::Self * removeWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpRigidBodyCentreOfMassViewer::Self *self);
    static void Destroy_ea184dab0(hkpRigidBodyCentreOfMassViewer::Self *self);
    static hkpWorld::Self * addWorld(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
    static int init(hkpRigidBodyCentreOfMassViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpRigidBodyCentreOfMassViewer::Self *self, hkpWorld::Self *a2);
    static void (**ConstructLegacy(uint32_t *a1, uint32_t *a2))(::hkpRigidBodyCentreOfMassViewer::Self *) __asm__("_ZN30hkpRigidBodyCentreOfMassViewer30hkpRigidBodyCentreOfMassViewerEPjS0_");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpRigidBodyCentreOfMassViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpRigidBodyCentreOfMassViewer::registerViewer(); }
};

// hkpRigidBodyInertiaViewer (32D-4: sizeof=72, dsize=72, align=4; _ZTV25hkpRigidBodyInertiaViewer @ 0x20a3740, 196B, 39 slots, 5 subs)
class hkpRigidBodyInertiaViewer : public hkpWorldViewerBase, private hkpEntityListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRigidBodyInertiaViewer() override; // [0] D1=0x18427d0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1842790
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1842bb0
    int32_t vslot_02_getProcessTag() override; // [10] 0x1841b00
    void vslot_07_init() override; // [11] 0x1842b40
    void entityAddedCallback(void *entity) override; // [12] 0x1841ba0
    void entityRemovedCallback(void *entity) override; // [13] 0x1841b30
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [14] 0x1841c20
    G4HkArrayRaw m_entities_30; // +0x30..+0x3b (elemSize=4)
    G4HkArrayRaw m_boxes_3c; // +0x3c..+0x47 (hkDisplayBox, elemSize=112)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static void entityRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2);
    static int entityAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpRigidBodyInertiaViewer::Self *self);
    static int registerViewer();
    static uint32_t * create(int a1);
    static hkpWorld::Self * removeWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpRigidBodyInertiaViewer::Self *self);
    static void Destroy_ea1842950(hkpRigidBodyInertiaViewer::Self *self);
    static hkpWorld::Self * addWorld(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * init(hkpRigidBodyInertiaViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpRigidBodyInertiaViewer::Self *self, hkpWorld::Self *a2);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpRigidBodyInertiaViewer::Self *) __asm__("_ZN25hkpRigidBodyInertiaViewer25hkpRigidBodyInertiaViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpRigidBodyInertiaViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpRigidBodyInertiaViewer::registerViewer(); }
};

// hkpRigidBodyLocalFrameViewer (32D-4: sizeof=44, dsize=44, align=4; _ZTV28hkpRigidBodyLocalFrameViewer @ 0x20a23c0, 152B, 30 slots, 4 subs)
class hkpRigidBodyLocalFrameViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpRigidBodyLocalFrameViewer() override; // [0] D1=0x1834680
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1834640
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1834740
    int32_t vslot_02_getProcessTag() override; // [10] 0x18345b0
    void vslot_07_init() override; // [11] 0x18345e0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [12] 0x1834810
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_scale;
    static uintptr_t m_tag;
    static int getProcessTag();
    static int init(hkpRigidBodyLocalFrameViewer::Self *self);
    static hkpWorld::Self * worldRemovedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpRigidBodyLocalFrameViewer::Self *self);
    static int worldAddedCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy_ea1834780(hkpRigidBodyLocalFrameViewer::Self *self);
    static int postSimulationCallback(hkpRigidBodyLocalFrameViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static uint32_t * create(int a1);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpRigidBodyLocalFrameViewer::Self *) __asm__("_ZN28hkpRigidBodyLocalFrameViewer28hkpRigidBodyLocalFrameViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpRigidBodyLocalFrameViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpRigidBodyLocalFrameViewer::registerViewer(); }
};

// hkpShapeDisplayViewer (32D-4: sizeof=128, dsize=128, align=4; _ZTV21hkpShapeDisplayViewer @ 0x20a34e0, 212B, 43 slots, 5 subs)
class hkpShapeDisplayViewer : public hkpWorldViewerBase, private hkpEntityListener, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpShapeDisplayViewer() override; // [0] D1=0x183fcf0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x183ff20
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x183e920
    int32_t vslot_02_getProcessTag() override; // [10] 0x183dd20
    void vslot_07_init() override; // [11] 0x183e8b0
    virtual int32_t vslot_12_synchronizeTransforms(void *a0, void *a1); // [12] 0x183e200
    virtual int32_t vslot_13_synchronizeTransforms(void *a0); // [13] 0x183df90
    void entityAddedCallback(void *entity) override; // [14] 0x183ed00
    void entityRemovedCallback(void *entity) override; // [15] 0x183eab0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [16] 0x183e080
    void entityShapeSetCallback(void *entity) override; // [17] 0x183df50
    int32_t vslot_wpsl_inactiveEntityMovedCallback(void *a0) override; // [18] 0x183e130
    uint32_t m_data_30[2]; // +0x30..+0x37
    G4HkArrayRaw m_worlds_38; // +0x38..+0x43 (elemSize=4)
    G4HkMapRaw m_map_44; // +0x44..+0x4f (hkMapBase<ulong,ulong>)
    G4HkMapRaw m_map_50; // +0x50..+0x5b (hkMapBase<ulong,ulong>)
    G4HkMapRaw m_map_5c; // +0x5c..+0x67 (hkMapBase<ulong,ulong>)
    uint32_t m_data_68[5]; // +0x68..+0x7b
    void *m_builder; // +0x7c (hkReferencedObject*)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tagShapeViewer;
    static uintptr_t s_tagTriggerVolumeViewer;
    static int getProcessTag(hkpShapeDisplayViewer::Self *self);
    static int entityShapeSetCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
    static int synchronizeTransforms(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
    static hkpShapeDisplayViewer::Self * isTriggerVolume(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
    static hkpShapeDisplayViewer::Self * isShape(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int inactiveEntityMovedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
    static int synchronizeTransforms(hkpShapeDisplayViewer::Self *self, hkDebugDisplayHandler::Self *a2, hkpWorld::Self *a3);
    static int registerViewer();
    static int Construct(int a1, uint32_t *a2, int a3, int a4);
    static int createShapeViewer(uint32_t *a1);
    static int createTriggerVolumeViewer(uint32_t *a1);
    static hkpWorld::Self * addWorld(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int init(hkpShapeDisplayViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int setInstancingEnabled(hkpShapeDisplayViewer::Self *self, int a2);
    static int setAutoColorMode(hkpShapeDisplayViewer::Self *self, int a2);
    static int setDisplayBodyCachingEnabled(hkpShapeDisplayViewer::Self *self, int a2);
    static int setDisplayBodyCreateEnabled(hkpShapeDisplayViewer::Self *self, int a2);
    static int setAutoGeometryCreation(hkpShapeDisplayViewer::Self *self, int a2);
    static int clearCache(hkpShapeDisplayViewer::Self *self);
    static int removeAllGeometries(hkpShapeDisplayViewer::Self *self, int a2);
    static int findWorld(hkpShapeDisplayViewer::Self *self, const hkpWorld::Self *a2);
    static int entityRemovedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2);
    static int entityAddedCallback(hkpShapeDisplayViewer::Self *self, hkpEntity::Self *a2, unsigned int a3, uint64_t *a4, int a5);
    static int removeWorld(hkpShapeDisplayViewer::Self *self, int a2);
    static void Destroy(hkpShapeDisplayViewer::Self *self);
    static void Destroy_ea183fe80(hkpShapeDisplayViewer::Self *self);
    static int worldRemovedCallback(hkpShapeDisplayViewer::Self *self, hkpWorld::Self *a2);
    template <typename A1> static inline int registerViewer(A1) { return hkpShapeDisplayViewer::registerViewer(); }
};

// hkpSimulationIslandViewer (32D-4: sizeof=72, dsize=72, align=4; _ZTV25hkpSimulationIslandViewer @ 0x20a2bc0, 148B, 29 slots, 4 subs)
class hkpSimulationIslandViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSimulationIslandViewer() override; // [0] D1=0x18376e0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x18376a0
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1837660
    int32_t vslot_02_getProcessTag() override; // [10] 0x1837630
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x1837900
    uint32_t m_data_2c; // +0x2c..+0x2f
    G4HkArrayRaw m_activeBoxes_30; // +0x30..+0x3b (hkDisplayAABB, elemSize=128)
    G4HkArrayRaw m_inactiveBoxes_3c; // +0x3c..+0x47 (hkDisplayAABB, elemSize=128)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int worldAddedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpSimulationIslandViewer::Self *self);
    static void Destroy_ea1837870(hkpSimulationIslandViewer::Self *self);
    static int postSimulationCallback(hkpSimulationIslandViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static int Construct(int a1, int a2);
    static int create(int a1);
    template <typename A1> static inline int registerViewer(A1) { return hkpSimulationIslandViewer::registerViewer(); }
};

// hkpSingleBodyConstraintViewer (32D-4: sizeof=56, dsize=56, align=4; _ZTV29hkpSingleBodyConstraintViewer @ 0x20a3e60, 192B, 38 slots, 5 subs)
class hkpSingleBodyConstraintViewer : public hkpWorldViewerBase, private hkpWorldPostSimulationListener, public hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSingleBodyConstraintViewer() override; // [0] D1=0x184b8e0
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [5] 0x184b4c0
    void vslot_05_consumeCommand(uint8_t a0) override; // [6] 0x184bb00
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x184b840
    int32_t vslot_02_getProcessTag() override; // [10] 0x184b460
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x184b500
    void entityRemovedCallback(void *entity) override; // [12] 0x184b890
    void entityDeletedCallback(void *entity) override; // [13] 0x184b490
    uint32_t m_data_30[2]; // +0x30..+0x37
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int entityDeletedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpEntity::Self *a2);
    static int * getConsumableCommands(hkpSingleBodyConstraintViewer::Self *self, uint8_t **a2, int *a3);
    static void postSimulationCallback(hkpSingleBodyConstraintViewer::Self *self);
    static int registerViewer();
    static int Construct(uint32_t *a1, uint32_t *a2);
    static uint32_t * create(uint32_t *a1);
    static int releaseObject(hkpSingleBodyConstraintViewer::Self *self);
    static hkpSingleBodyConstraintViewer::Self * worldRemovedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpWorld::Self *a2);
    static hkpSingleBodyConstraintViewer::Self * entityRemovedCallback(hkpSingleBodyConstraintViewer::Self *self, hkpEntity::Self *a2);
    static void Destroy(hkpSingleBodyConstraintViewer::Self *self);
    static void Destroy_ea184b9d0(hkpSingleBodyConstraintViewer::Self *self);
    static hkpSingleBodyConstraintViewer::Self * pickObject(hkpSingleBodyConstraintViewer::Self *self, uint64_t a2, const hkVector4f::Self *a3);
    static hkpSingleBodyConstraintViewer::Self * consumeCommand(hkDisplaySerializeIStream::Self **self, uint8_t a2);
    template <typename A1> static inline int registerViewer(A1) { return hkpSingleBodyConstraintViewer::registerViewer(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpSingleBodyConstraintViewer::Self *>::value)), int>::type = 0> static inline void Destroy_ea184b9d0(A1 a1) { hkpSingleBodyConstraintViewer::Destroy_ea184b9d0(g4_arg_cast<hkpSingleBodyConstraintViewer::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkpSingleBodyConstraintViewer::Self *>::value && g4_can_pass<A2, uint64_t>::value && g4_can_pass<A3, const hkVector4f::Self *>::value)), int>::type = 0> static inline hkpSingleBodyConstraintViewer::Self * pickObject(A1 a1, A2 a2, A3 a3) { return hkpSingleBodyConstraintViewer::pickObject(g4_arg_cast<hkpSingleBodyConstraintViewer::Self *>(a1), g4_arg_cast<uint64_t>(a2), g4_arg_cast<const hkVector4f::Self *>(a3)); }
};

// hkpSweptTransformDisplayViewer (32D-4: sizeof=64, dsize=64, align=4; _ZTV30hkpSweptTransformDisplayViewer @ 0x20a3320, 200B, 40 slots, 5 subs)
class hkpSweptTransformDisplayViewer : public hkpWorldViewerBase, private hkpEntityListener, private hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSweptTransformDisplayViewer() override; // [0] D1=0x183cb50
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x183cd40
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x183c7f0
    int32_t vslot_02_getProcessTag() override; // [10] 0x183bc90
    void vslot_07_init() override; // [11] 0x183c780
    void entityAddedCallback(void *entity) override; // [12] 0x183ce00
    void entityRemovedCallback(void *entity) override; // [13] 0x183c8f0
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [14] 0x183c100
    int32_t vslot_wpsl_inactiveEntityMovedCallback(void *a0) override; // [15] 0x183be70
    G4HkArrayRaw m_worlds_30; // +0x30..+0x3b (elemSize=4)
    void *m_builder; // +0x3c (hkReferencedObject*)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int inactiveEntityMovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpEntity::Self *a2);
    static int postSimulationCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static void Construct(uint32_t *a1, int a2);
    static uint32_t * create(int a1);
    static hkpWorld::Self * addWorld(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int init(hkpSweptTransformDisplayViewer::Self *self);
    static hkpWorld::Self * worldAddedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int removeAllGeometries(hkpSweptTransformDisplayViewer::Self *self, int a2);
    static int findWorld(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self *a2);
    static void entityRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2);
    static int removeWorld(hkpSweptTransformDisplayViewer::Self *self, int a2);
    static void Destroy(hkpSweptTransformDisplayViewer::Self *self);
    static void Destroy_ea183cca0(hkpSweptTransformDisplayViewer::Self *self);
    static int worldRemovedCallback(hkpSweptTransformDisplayViewer::Self *self, hkpWorld::Self *a2);
    static int entityAddedCallback(hkpSweptTransformDisplayViewer::Self *self, const hkpWorld::Self **a2, float *a3, char *a4, int a5);
    template <typename A1> static inline int registerViewer(A1) { return hkpSweptTransformDisplayViewer::registerViewer(); }
};

// hkpToiContactPointViewer (32D-4: sizeof=44, dsize=44, align=4; _ZTV24hkpToiContactPointViewer @ 0x20a2f40, 168B, 34 slots, 4 subs)
class hkpToiContactPointViewer : public hkpWorldViewerBase, public hkpContactListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpToiContactPointViewer() override; // [0] D1=0x1838800
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x18387c0
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1838780
    void vslot_07_init() override; // [10] 0x1838720
    int32_t vslot_02_getProcessTag() override; // [11] 0x18386f0
    void contactPointCallback(const hkpContactPointEvent &e) override; // [12] 0x1838950
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tag;
    static int getProcessTag();
    static int init(hkpToiContactPointViewer::Self *self);
    static int worldAddedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2);
    static uint32_t * worldRemovedCallback(hkpToiContactPointViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpToiContactPointViewer::Self *self);
    static void Destroy_ea18388c0(hkpToiContactPointViewer::Self *self);
    static uint32_t * contactPointCallback(uint32_t *a1, int a2);
    static int registerViewer();
    static uint32_t * create(int a1);
    static int (**ConstructLegacy(uint32_t *a1, int a2))(int) __asm__("_ZN24hkpToiContactPointViewer24hkpToiContactPointViewerEPji");
    template <typename A1> static inline int registerViewer(A1) { return hkpToiContactPointViewer::registerViewer(); }
};

// hkpToiCountViewer (32D-4: sizeof=64, dsize=64, align=4; _ZTV17hkpToiCountViewer @ 0x20a25a0, 240B, 48 slots, 6 subs)
class hkpToiCountViewer : public hkpWorldViewerBase, public hkpContactListener, public hkpWorldPostSimulationListener, private hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpToiCountViewer() override; // [0] D1=0x1835320
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1835130
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x18350d0
    void vslot_07_init() override; // [10] 0x1834fb0
    int32_t vslot_02_getProcessTag() override; // [11] 0x1834f80
    void contactPointCallback(const hkpContactPointEvent &e) override; // [12] 0x1835450
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [13] 0x1835c10
    void entityRemovedCallback(void *entity) override; // [14] 0x1835010
    void entityDeletedCallback(void *entity) override; // [15] 0x1835070
    G4HkMapRaw m_map_34; // +0x34..+0x3f (hkMapBase<ulong,ulong>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tag;
    static int getProcessTag();
    static int init(hkpToiCountViewer::Self *self);
    static hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * entityRemovedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2);
    static hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * entityDeletedCallback(hkpToiCountViewer::Self *self, hkpEntity::Self *a2);
    static int worldAddedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpToiCountViewer::Self *self);
    static int contactPointCallback(int a1, int a2);
    static void Destroy_ea1835540(hkpToiCountViewer::Self *self);
    static uint32_t * create(int a1);
    static int registerViewer();
    static int reset(hkpToiCountViewer::Self *self);
    static int getDisplayPositionFromGravityVector(hkpToiCountViewer::Self *self);
    static int displayTextAtBody(int a1, int a2, int a3, int a4, int a5, int a6, int a7, char a8);
    static signed int displayCountForBody(int *a1, unsigned int a2, int a3);
    static signed int postSimulationCallback(hkpToiCountViewer::Self *self, hkpWorld::Self *a2);
    static void (**ConstructLegacy(uint32_t *a1, int a2))(::hkpToiCountViewer::Self *) __asm__("_ZN17hkpToiCountViewer17hkpToiCountViewerEPji");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpToiCountViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpToiCountViewer::registerViewer(); }
    static inline int getDisplayPositionFromGravityVector() { return hkpToiCountViewer::getDisplayPositionFromGravityVector(g4_arg_cast<hkpToiCountViewer::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpToiCountViewer::Self *>::value)), int>::type = 0> static inline int getDisplayPositionFromGravityVector(A1 a1) { return hkpToiCountViewer::getDisplayPositionFromGravityVector(g4_arg_cast<hkpToiCountViewer::Self *>(a1)); }
};

// hkpVehicleViewer (32C-2: sizeof=60, dsize=60, align=4; _ZTV16hkpVehicleViewer @ 0x20a3b80, 184B, 36 slots, 5 subs)
class hkpVehicleViewer : public hkpWorldViewerBase, public hkpActionListener, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpVehicleViewer() override; // [0] D1=0x18472d0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1847270
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1847500
    int32_t vslot_02_getProcessTag() override; // [10] 0x18471e0
    void vslot_07_init() override; // [11] 0x1847210
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [12] 0x1847670
    int32_t vslot_al_actionAddedCallback(void *a0) override; // [13] 0x18473e0
    int32_t vslot_al_actionRemovedCallback(void *a0) override; // [14] 0x1848300
    G4HkArrayRaw m_vehicles_30; // +0x30..+0x3b (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag[64];
    static uintptr_t s_numWheelSegments;
    static int getProcessTag();
    static int init(hkpVehicleViewer::Self *self);
    static hkpWorld::Self * worldRemovedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpVehicleViewer::Self *self);
    static hkpVehicleViewer::Self * actionAddedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2);
    static int worldAddedCallback(hkpVehicleViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy_ea18475d0(hkpVehicleViewer::Self *self);
    static int postSimulationCallback(hkpVehicleViewer::Self *self);
    static void actionRemovedCallback(hkpVehicleViewer::Self *self, hkpAction::Self *a2);
    static int registerViewer();
    static uint32_t * create(uint32_t *a1);
    static void (**ConstructLegacy(uint32_t *a1, uint32_t *a2))(::hkpVehicleViewer::Self *) __asm__("_ZN16hkpVehicleViewer16hkpVehicleViewerEPjS0_");
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value), int>::type = 0> static inline void (**ConstructLegacy(A1 a1, A2 a2))(::hkpVehicleViewer::Self *) { return ConstructLegacy(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline int registerViewer(A1) { return hkpVehicleViewer::registerViewer(); }
};

// hkpWeldingViewer (32D-4: sizeof=44, dsize=44, align=4; _ZTV16hkpWeldingViewer @ 0x20a3840, 148B, 29 slots, 4 subs)
class hkpWeldingViewer : public hkpWorldViewerBase, public hkpWorldPostSimulationListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWeldingViewer() override; // [0] D1=0x1842cc0
    int32_t vslot_pcwl_worldRemovedCallback(void *a0) override; // [8] 0x1842c80
    int32_t vslot_pcwl_worldAddedCallback(void *a0) override; // [9] 0x1842c40
    int32_t vslot_02_getProcessTag() override; // [10] 0x1842c10
    int32_t vslot_wpsl_postSimulationCallback(void *a0) override; // [11] 0x1842e10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int thunk_postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
    static int getProcessTag();
    static int worldAddedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
    static hkpWorld::Self * worldRemovedCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpWeldingViewer::Self *self);
    static void Destroy_ea1842d80(hkpWeldingViewer::Self *self);
    static int postSimulationCallback(hkpWeldingViewer::Self *self, hkpWorld::Self *a2);
    static int registerViewer();
    static int Construct(uint32_t *a1, int a2);
    static uint32_t * create(int a1);
    template <typename A1> static inline int registerViewer(A1) { return hkpWeldingViewer::registerViewer(); }
};

// hkpWorldSnapshotViewer (32D-4: sizeof=44, dsize=44, align=4; _ZTV22hkpWorldSnapshotViewer @ 0x20a1fe0, 124B, 25 slots, 3 subs)
class hkpWorldSnapshotViewer : public hkpWorldViewerBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpWorldSnapshotViewer() override; // [0] D1=0x18309c0
    void vslot_08_step(float a0) override; // [7] 0x1830ae0
    int32_t vslot_02_getProcessTag() override; // [10] 0x1830930
    void vslot_07_init() override; // [11] 0x1830960
    uint32_t m_data_28; // +0x28..+0x2b
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_tags[64];
    static int getProcessTag(hkpWorldSnapshotViewer::Self *self);
    static int init(hkpWorldSnapshotViewer::Self *self);
    static void Destroy(hkpWorldSnapshotViewer::Self *self);
    static void Destroy_ea1830a60(hkpWorldSnapshotViewer::Self *self);
    static int step(hkpWorldSnapshotViewer::Self *self);
    static int registerViewer();
    static int Construct(uint32_t *a1, int a2, int a3);
    static uint32_t * createBinaryTagfile(int a1);
    static uint32_t * createXmlTagfile(int a1);
    template <typename A1> static inline int registerViewer(A1) { return hkpWorldSnapshotViewer::registerViewer(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldSnapshotViewer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkpWorldSnapshotViewer::Destroy(g4_arg_cast<hkpWorldSnapshotViewer::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpWorldSnapshotViewer::Self *>::value)), int>::type = 0> static inline int getProcessTag(A1 a1) { return hkpWorldSnapshotViewer::getProcessTag(g4_arg_cast<hkpWorldSnapshotViewer::Self *>(a1)); }
};
