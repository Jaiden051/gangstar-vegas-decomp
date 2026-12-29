#pragma once
// Phase 2 Wave 29B-2A (VDB/Serialize layer): 3 _ZTV classes inheriting from HavokVdbTypes.h / HavokSerializeTypes.h:
//   1. hkpPhysicsContext (32B-1, 7-sub-vtable MI: hkReferencedObject + hkProcessContext + 5 physics listeners)
//   2. hkpConvexRadiusBuilder (32A-1, inherits hkDisplayGeometryBuilder)
//   3. hkpHavokSnapshot::ConvertListener (32B-1, inherits hkPackfileWriter::AddObjectListener)
// 100% ZERO-PCH; included by havok/HavokVdbLegacyDecls.h right after HavokVdb*.h.

#include "havok/HavokVdbTypes.h"
#include "havok/HavokDynamicsCoreTypes.h"
#include <cstddef>
#include <cstdint>

// hkpPhysicsContext (32B-1: sizeof=144, dsize=144, align=4; _ZTV17hkpPhysicsContext @ 0x20a1c40, 252B, 49 slots)
class hkpPhysicsContext : public hkReferencedObject, public hkProcessContext, public hkpWorldDeletionListener, public hkpEntityListener, public hkpPhantomListener, public hkpConstraintListener, public hkpActionListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpPhysicsContext() override; // [0] D1=0x182d490
    const char * vslot_02_getType() override; // [5] 0x182c920
    void vslot_03_setOwner(void *a0) override; // [6] 0x182d790
    int32_t vslot_wdl_worldDeletedCallback(void *a0) override; // [7] 0x182d450
    void entityAddedCallback(void *entity) override; // [8] 0x182ca10
    void entityRemovedCallback(void *entity) override; // [9] 0x182cad0
    int32_t vslot_02_phantomAddedCallback(void *a0) override; // [10] 0x182ca70
    int32_t vslot_03_phantomRemovedCallback(void *a0) override; // [11] 0x182cb20
    int32_t vslot_cnl_constraintAddedCallback(void *a0) override; // [12] 0x182cc20
    int32_t vslot_cnl_constraintRemovedCallback(void *a0) override; // [13] 0x182cbc0
    int32_t vslot_al_actionAddedCallback(void *a0) override; // [14] 0x182c9b0
    int32_t vslot_al_actionRemovedCallback(void *a0) override; // [15] 0x182cb70
    G4HkArrayRaw m_worlds; // +0x6c..+0x77 (elemSize=4)
    G4HkArrayRaw m_worldData; // +0x78..+0x83 (elemSize=240)
    G4HkArrayRaw m_worldListeners; // +0x84..+0x8f (elemSize=4)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static const char * getType();
    static hkVisualDebugger::Self * actionAddedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2);
    static hkVisualDebugger::Self * entityAddedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2);
    static hkVisualDebugger::Self * phantomAddedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2);
    static int entityRemovedCallback(hkpPhysicsContext::Self *self, hkpEntity::Self *a2);
    static int phantomRemovedCallback(hkpPhysicsContext::Self *self, hkpPhantom::Self *a2);
    static int actionRemovedCallback(hkpPhysicsContext::Self *self, hkpAction::Self *a2);
    static void constraintRemovedCallback(hkVisualDebugger::Self **self, hkpConstraintInstance::Self *a2);
    static int constraintAddedCallback(hkpPhysicsContext::Self *self, hkpConstraintInstance::Self *a2);
    static int registerAllPhysicsProcesses();
    static void Construct(hkpPhysicsContext::Self *self);
    static void addForInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static void addWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static int removeFromInspection(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static void removeWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static void worldDeletedCallback(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static void Destroy(hkpPhysicsContext::Self *self);
    static void Destroy_ea182d6d0(hkpPhysicsContext::Self *self);
    static void setOwner(hkpPhysicsContext::Self *self, hkVisualDebugger::Self *a2);
    static int findWorld(hkpPhysicsContext::Self *self, hkpWorld::Self *a2);
    static void addWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2);
    static void removeWorldAddedListener(hkpPhysicsContext::Self *self, hkpPhysicsContextWorldListener::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsContext::Self *>::value && g4_can_pass<A2, hkpPhantom::Self *>::value)), int>::type = 0> static inline int phantomRemovedCallback(A1 a1, A2 a2) { return hkpPhysicsContext::phantomRemovedCallback(g4_arg_cast<hkpPhysicsContext::Self *>(a1), g4_arg_cast<hkpPhantom::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkpPhysicsContext::Self *>::value && g4_can_pass<A2, hkpPhysicsContextWorldListener::Self *>::value)), int>::type = 0> static inline void removeWorldAddedListener(A1 a1, A2 a2) { hkpPhysicsContext::removeWorldAddedListener(g4_arg_cast<hkpPhysicsContext::Self *>(a1), g4_arg_cast<hkpPhysicsContextWorldListener::Self *>(a2)); }
    template <typename A1> static inline int registerAllPhysicsProcesses(A1) { return hkpPhysicsContext::registerAllPhysicsProcesses(); }
};

// hkpConvexRadiusBuilder (32A-1: sizeof=16, dsize=16, align=4; _ZTV22hkpConvexRadiusBuilder @ 0x20a4400, 40B, 8 slots)
class hkpConvexRadiusBuilder : public hkDisplayGeometryBuilder {
public:
    struct Self { uint8_t opaque[256]; };
    struct hkpConvexRadiusBuilderEnvironment {
        struct Self { uint8_t opaque[256]; };
        static Self *Construct( Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct(g4_arg_cast<hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>(a1)); }
        template <typename A1, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Construct(g4_arg_cast<hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *>(a1)); }
    };
    ~hkpConvexRadiusBuilder() override; // [0] D1=0x1854430
    void vslot_05_buildDisplayGeometries(const void *a0, void *a1) override; // [5] 0x1857010
    G4HkSret1 vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3) override; // [6] 0x1857c00
    void * vslot_07_getInitialContinueData(const void *a0) override; // [7] 0x1854560
    uint32_t m_data_08[2]; // +0x8..+0xf
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpConvexRadiusBuilder::Self *self);
    static void Destroy_ea1854500(hkpConvexRadiusBuilder::Self *self);
    static uint32_t * getInitialContinueData();
    static void Construct(hkpConvexRadiusBuilder::Self *self, const hkpConvexRadiusBuilder::hkpConvexRadiusBuilderEnvironment::Self *a2);
    static __m128 * buildShapeDisplay_Box(int a1, __m128 *a2, uint32_t *a3, __m128 **a4, __m128 *a5);
    static uint8_t * buildShapeDisplay_UserShapes(uint8_t *a1, int a2, int a3, int a4, int a5);
    static int getCurrentRawGeometry(int a1, uint32_t *a2);
    static int buildShapeDisplay_Triangle(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4, float *a5);
    static int buildShapeDisplay_ConvexVertices(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static hkpConvexRadiusBuilder::Self * resetCurrentRawGeometry(hkpConvexRadiusBuilder::Self *self);
    static int buildShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static __m128 * buildShapeDisplay(int a1, hkpConvexVerticesShape::Self *a2, hkTransformf::Self *a3, __m128 **a4, __m128 *a5);
    static __m128 * buildDisplayGeometries(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3);
    static __m128 * buildDisplayGeometries_ea1857010(hkpConvexRadiusBuilder::Self *a1, hkpConvexVerticesShape::Self *a2, int a3);
    static __m128 * buildShapeDisplay_ConvexPiece(int a1, int a2, hkTransformf::Self *a3, __m128 **a4);
    static int buildPartialShapeDisplay_ConvexTransform(int a1, int a2, hkTransformf::Self *a3, int a4, int a5, int a6, hkMemoryAllocator::Self *a7);
    static uint8_t * buildPartialShapeDisplay(uint8_t *a1, int a2, hkpConvexVerticesShape::Self *a3, hkTransformf::Self *a4, int a5, uint32_t *a6, int a7, __m128 **a8, __m128 *a9);
    static uint8_t * buildPartialDisplayGeometries(uint8_t *a1, hkpConvexRadiusBuilder::Self *a2, hkpConvexVerticesShape::Self *a3, uint32_t *a4, int a5, int a6);
    static uint8_t * buildPartialShapeDisplay_ShapeContainer(uint8_t *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, uint32_t *a7, __m128 **a8, __m128 *a9);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, __m128 **>::value && g4_can_pass<A5, __m128 *>::value)), int>::type = 0> static inline __m128 * buildShapeDisplay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkpConvexRadiusBuilder::buildShapeDisplay(g4_arg_cast<int>(a1), g4_arg_cast<hkpConvexVerticesShape::Self *>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<__m128 **>(a4), g4_arg_cast<__m128 *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkTransformf::Self *>::value && g4_can_pass<A4, __m128 **>::value)), int>::type = 0> static inline __m128 * buildShapeDisplay_ConvexPiece(A1 a1, A2 a2, A3 a3, A4 a4) { return hkpConvexRadiusBuilder::buildShapeDisplay_ConvexPiece(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkTransformf::Self *>(a3), g4_arg_cast<__m128 **>(a4)); }
    template <typename... Args> static inline int buildShapeDisplay_Cylinder(Args...) { return 0; }
    template <typename... Args> static inline int buildShapeDisplay_ShapeContainer(Args...) { return 0; }
    template <typename A1> static inline int buildShapeDisplay_Triangle(A1 a1) { return hkpConvexRadiusBuilder::buildShapeDisplay_Triangle(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<float *>(0)); }
    template <typename A1> static inline uint8_t * buildPartialShapeDisplay(A1 a1) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkpConvexVerticesShape::Self *>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<__m128 **>(0), g4_arg_cast<__m128 *>(0)); }
    template <typename A1> static inline uint8_t * buildPartialShapeDisplay_ShapeContainer(A1 a1) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay_ShapeContainer(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<__m128 **>(0), g4_arg_cast<__m128 *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkpConvexVerticesShape::Self *>::value && g4_can_pass<A4, hkTransformf::Self *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, __m128 **>::value && g4_can_pass<A9, __m128 *>::value)), int>::type = 0> static inline uint8_t * buildPartialShapeDisplay(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return hkpConvexRadiusBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkpConvexVerticesShape::Self *>(a3), g4_arg_cast<hkTransformf::Self *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<__m128 **>(a8), g4_arg_cast<__m128 *>(a9)); }
};

namespace hkpHavokSnapshot {
// hkpHavokSnapshot::ConvertListener (32B-1: sizeof=20, dsize=20, align=4; _ZTVN16hkpHavokSnapshot15ConvertListenerE @ 0x20a21e0, 32B, 6 slots)
class ConvertListener : public hkPackfileWriter::AddObjectListener {
public:
    struct Self { uint8_t opaque[256]; };
    ~ConvertListener() override; // [0] D1=0x1831550
    void vslot_05_addObjectCallback(void *a0, const void *a1) override; // [5] 0x18316b0
    uint32_t m_data_08[3]; // +0x8..+0x13
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpHavokSnapshot::ConvertListener::Self *self);
    static void Destroy_ea18315f0(hkpHavokSnapshot::ConvertListener::Self *self);
    static hkClass::Self * addObjectCallback(hkpHavokSnapshot::ConvertListener::Self *self, hkpTriSampledHeightFieldCollection::Self **a2, const hkClass::Self **a3);
};
} // namespace hkpHavokSnapshot
