#pragma once
// Phase 2 Wave 29A-9 + Wave 32D-1..3: Havok Display, VisualDebugger Core, Builders & Server Processes
// (39 net new _ZTV classes; hkMonitorStreamColorTable already landed in HavokCoreTypes.h).
// 100% ZERO-PCH header (included by havok/HavokVdbLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokCoreTypes.h"
#include "havok/HavokDisplayMeshTypes.h"
#include "havok/HavokSerializeTypes.h"

// Align-4 raw 16-byte vector storage (avoids ARM32 NEON :128 alignment traps).
struct alignas(4) G4HkVector4Raw { float v[4]; };
static_assert(sizeof(G4HkVector4Raw) == 16 && alignof(G4HkVector4Raw) == 4, "G4HkVector4Raw");

// Non-trivial 1-byte sret wrapper for hkBool returning slots (x86 movb ..., (%eax); retl $4).
struct G4HkSret1 {
    uint8_t m_raw;
    G4HkSret1() : m_raw(0) {}
    G4HkSret1(const G4HkSret1 &o) : m_raw(o.m_raw) {}
    ~G4HkSret1() {}
};
static_assert(sizeof(G4HkSret1) == 1 && alignof(G4HkSret1) == 1, "G4HkSret1");

// hkDebugDisplay (32D-1: sizeof=24, dsize=24, align=4; _ZTV 0x20a8700 (28B, 5 slots))
class hkDebugDisplay : public hkReferencedObject, public hkSingleton<hkDebugDisplay> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDebugDisplay() override; // [0..1] D1=0x18da350 D0=0x18da440
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    template <typename A1, typename A2, typename A3, typename A4> static inline void displayLine(A1, A2, A3, A4) {}
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline void displayLine(A1, A2, A3, A4, A5) {}
    template <typename... Args> static inline int displayLine(Args...) { return 0; }
    template <typename... Args> static inline int displayArrow(Args... a) { return g4_recovered_call<int, 6>(&g4r_18dc090, a...); }
    template <typename... Args> static inline int displayGeometry(Args...) { return 0; }
    template <typename... Args> static inline int addGeometry(Args...) { return 0; }
    template <typename... Args> static inline int display3dText(Args...) { return 0; }
    template <typename... Args> static inline int displayTriangle(Args...) { return 0; }
    template <typename... Args> static inline int removeDebugDisplayHandler(Args...) { return 0; }
    template <typename... Args> static inline int addDebugDisplayHandler(Args...) { return 0; }
    static void Construct(hkDebugDisplay::Self *self);
};

// hkDisplayGeometry (29A-9: sizeof=96, dsize=84, align=16; _ZTV 0x20a8740 (36B, 7 slots))
class hkDisplayGeometry : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayGeometry() override; // [0..1] D1=0x18de6a0 D0=0x18de6f0
    virtual void vslot_05_buildGeometry() = 0; // [5] pure
    virtual void vslot_06_getWireframeGeometry(void *a0, void *a1) = 0; // [6] pure
    void *m_geometry;
    G4HkTransformRaw m_transform;
    int32_t m_type;
};

// hkDisplayAABB (29A-9: sizeof=128, dsize=128, align=16; _ZTV 0x20a8ee0 (36B, 7 slots))
class hkDisplayAABB : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayAABB() override; // [0..1] D1=0x18f0680 D0=0x18f06b0
    void vslot_05_buildGeometry() override; // [5] 0x18f0720
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f01b0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_minExtent;
    G4HkVector4Raw m_maxExtent;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uint32_t * getWireframeGeometry(hkDisplayAABB::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static void Destroy(hkDisplayAABB::Self *self);
    static void Destroy_ea18f06b0(hkDisplayAABB::Self *self);
    static void Construct(hkDisplayAABB::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static void Construct(hkDisplayAABB::Self *self);
    static hkDisplayAABB::Self * setExtents(hkDisplayAABB::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3);
    static char * getMinExtent(hkDisplayAABB::Self *self);
    static char * getMaxExtent(hkDisplayAABB::Self *self);
};

// hkDisplayBox (29A-9: sizeof=112, dsize=112, align=16; _ZTV 0x20a8e80 (36B, 7 slots))
class hkDisplayBox : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayBox() override; // [0..1] D1=0x18ef360 D0=0x18ef390
    void vslot_05_buildGeometry() override; // [5] 0x18ef400
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18ef040
    uint32_t m_pad54[3];
    G4HkVector4Raw m_halfExtents;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uint32_t * getWireframeGeometry(hkDisplayBox::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static void Destroy(hkDisplayBox::Self *self);
    static void Destroy_ea18ef390(hkDisplayBox::Self *self);
    static uint32_t * buildGeometry(hkDisplayBox::Self *self);
    static void Construct(hkDisplayBox::Self *self, const hkVector4f::Self *a2);
    static void Construct(hkDisplayBox::Self *self);
    static hkDisplayBox::Self * setParameters(hkDisplayBox::Self *self, const hkVector4f::Self *a2, const hkTransformf::Self *a3);
};

// hkDisplayCapsule (29A-9: sizeof=144, dsize=140, align=16; _ZTV 0x20a8d60 (36B, 7 slots))
class hkDisplayCapsule : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayCapsule() override; // [0..1] D1=0x18ebe40 D0=0x18ebe70
    void vslot_05_buildGeometry() override; // [5] 0x18ebee0
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18ebfb0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_top;
    G4HkVector4Raw m_bottom;
    float m_radius;
    int32_t m_numSides;
    int32_t m_numHeightSegments;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplayCapsule::Self *self);
    static void Destroy_ea18ebe70(hkDisplayCapsule::Self *self);
    static int buildGeometry(hkDisplayCapsule::Self *self);
    static int getWireframeGeometry(hkDisplayCapsule::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static void Construct(hkDisplayCapsule::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, int a5, int a6);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkDisplayCapsule::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkDisplayCapsule::Destroy(g4_arg_cast<hkDisplayCapsule::Self *>(a1)); }
};

// hkDisplayCone (29A-9: sizeof=144, dsize=140, align=16; _ZTV 0x20a8f60 (36B, 7 slots))
class hkDisplayCone : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayCone() override; // [0..1] D1=0x18f1f60 D0=0x18f1f90
    void vslot_05_buildGeometry() override; // [5] 0x18f27c0
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f25c0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_position;
    G4HkVector4Raw m_axis;
    float m_coneAngle;
    float m_coneHeight;
    int32_t m_numSegments;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplayCone::Self *self);
    static void Destroy_ea18f1f90(hkDisplayCone::Self *self);
    static void Construct(hkDisplayCone::Self *self, float a2, float a3, int a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
    static void Construct(hkDisplayCone::Self *self);
    static hkDisplayCone::Self * setParameters(hkDisplayCone::Self *self, float a2, float a3, int a4, const hkVector4f::Self *a5, const hkVector4f::Self *a6);
    static int generateConeVertices(hkDisplayCone::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int getWireframeGeometry(hkDisplayCone::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static hkDisplayCone::Self * getPosition(hkDisplayCone::Self *self, uint32_t *a2);
    static hkDisplayCone::Self * getAxis(hkDisplayCone::Self *self, uint32_t *a2);
    static long double getHeight(hkDisplayCone::Self *self);
    static long double getAngle(hkDisplayCone::Self *self);
    static int getNumSegments(hkDisplayCone::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkDisplayCone::Self *>::value && g4_can_pass<A2, float>::value && g4_can_pass<A3, float>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const hkVector4f::Self *>::value && g4_can_pass<A6, const hkVector4f::Self *>::value)), int>::type = 0> static inline hkDisplayCone::Self * setParameters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkVector4f::Self *>(a5), g4_arg_cast<const hkVector4f::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline hkDisplayCone::Self * setParameters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(a2), g4_arg_cast<float>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const hkVector4f::Self *>(a5), g4_arg_cast<const hkVector4f::Self *>(0)); }
    template <typename A1> static inline hkDisplayCone::Self * setParameters(A1 a1) { return hkDisplayCone::setParameters(g4_arg_cast<hkDisplayCone::Self *>(a1), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<const hkVector4f::Self *>(0), g4_arg_cast<const hkVector4f::Self *>(0)); }
};

// hkDisplayConvex (29A-9: sizeof=96, dsize=84, align=16; _ZTV 0x20a8da0 (36B, 7 slots))
class hkDisplayConvex : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayConvex() override; // [0..1] D1=0x18ec370 D0=0x18ec3a0
    void vslot_05_buildGeometry() override; // [5] 0x18ec360
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18ec410
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void buildGeometry();
    static void Destroy(hkDisplayConvex::Self *self);
    static void Destroy_ea18ec3a0(hkDisplayConvex::Self *self);
    static int getWireframeGeometry(hkDisplayConvex::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static void Construct(hkDisplayConvex::Self *self, hkGeometry::Self *a2);
};

// hkDisplayCylinder (29A-9: sizeof=144, dsize=140, align=16; _ZTV 0x20a87c0 (36B, 7 slots))
class hkDisplayCylinder : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayCylinder() override; // [0..1] D1=0x18deec0 D0=0x18deef0
    void vslot_05_buildGeometry() override; // [5] 0x18def60
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18deeb0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_top;
    G4HkVector4Raw m_bottom;
    float m_radius;
    int32_t m_numSides;
    int32_t m_numHeightSegments;
};

// hkDisplayGeometryBuilder (29A-9: sizeof=8, dsize=8, align=4; _ZTV 0x20a13a0 (40B, 8 slots))
class hkDisplayGeometryBuilder : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayGeometryBuilder() override; // [0..1] D1=0x181b5a0 D0=0x181b7c0
    virtual void vslot_05_buildDisplayGeometries(const void *a0, void *a1) = 0; // [5] pure
    virtual G4HkSret1 vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3); // [6] 0x181b550
    virtual void * vslot_07_getInitialContinueData(const void *a0); // [7] 0x181b590
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uint8_t * buildPartialDisplayGeometries(uint8_t *a1, int a2, int a3, uint32_t *a4, int a5, int a6);
    static int getInitialContinueData();
    static void Destroy(hkDisplayGeometryBuilder::Self *self);
    static void Destroy_ea181b7c0(hkDisplayGeometryBuilder::Self *self);
};

// hkDebugDisplayHandler (32D-1: sizeof=4, dsize=4, align=4; _ZTV 0x20a8a60 (160B, 38 slots))
class hkDebugDisplayHandler {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkDebugDisplayHandler(); // [0..1] D1=0x18e8640 D0=0x18e8740
    virtual G4HkSret4 vslot_02_addGeometry(void *a0, uint32_t a1, int32_t a2, uint32_t a3); // [2] 0x18e8770
    virtual G4HkSret4 vslot_03_addGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4, int32_t a5) = 0; // [3] pure
    virtual G4HkSret4 vslot_04_addGeometryInstance(uint32_t a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4) = 0; // [4] pure
    virtual G4HkSret4 vslot_05_setGeometryPickable(uint8_t a0, uint32_t a1, int32_t a2) = 0; // [5] pure
    virtual G4HkSret4 vslot_06_setGeometryVisibility(int32_t a0, bool a1, uint32_t a2, int32_t a3) = 0; // [6] pure
    virtual G4HkSret4 vslot_07_setGeometryColor(uint32_t a0, uint32_t a1, int32_t a2) = 0; // [7] pure
    virtual G4HkSret4 vslot_08_setGeometryTransparency(float a0, uint32_t a1, int32_t a2) = 0; // [8] pure
    virtual G4HkSret4 vslot_09_updateGeometry(const void *a0, uint32_t a1, int32_t a2) = 0; // [9] pure
    virtual G4HkSret4 vslot_10_updateGeometry(const void *a0, uint32_t a1, int32_t a2) = 0; // [10] pure
    virtual G4HkSret4 vslot_11_updateGeometries(const void *a0, const uint32_t *a1, int32_t a2, int32_t a3); // [11] 0x18e86b0
    virtual G4HkSret4 vslot_12_skinGeometry(uint32_t *a0, int32_t a1, const void *a2, int32_t a3, const void *a4, int32_t a5) = 0; // [12] pure
    virtual void vslot_13_addTextureSearchPath(const char *a0); // [13] 0x18df140
    virtual void vslot_14_clearTextureSearchPaths(); // [14] 0x18df150
    virtual G4HkSret4 vslot_15_removeGeometry(uint32_t a0, int32_t a1, uint32_t a2) = 0; // [15] pure
    virtual G4HkSret4 vslot_16_updateCamera(const void *a0, const void *a1, const void *a2, float a3, float a4, float a5, const char *a6) = 0; // [16] pure
    virtual G4HkSret4 vslot_17_displayPoint(const void *a0, uint32_t a1, int32_t a2, int32_t a3) = 0; // [17] pure
    virtual G4HkSret4 vslot_18_displayLine(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) = 0; // [18] pure
    virtual G4HkSret4 vslot_19_displayTriangle(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) = 0; // [19] pure
    virtual G4HkSret4 vslot_20_displayText(const char *a0, uint32_t a1, int32_t a2, int32_t a3) = 0; // [20] pure
    virtual G4HkSret4 vslot_21_display3dText(const char *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) = 0; // [21] pure
    virtual G4HkSret4 vslot_22_displayPoint2d(const void *a0, uint32_t a1, int32_t a2, int32_t a3) = 0; // [22] pure
    virtual G4HkSret4 vslot_23_displayLine2d(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) = 0; // [23] pure
    virtual G4HkSret4 vslot_24_displayTriangle2d(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) = 0; // [24] pure
    virtual G4HkSret4 vslot_25_displayText2d(const char *a0, const void *a1, float a2, uint32_t a3, int32_t a4, int32_t a5) = 0; // [25] pure
    virtual G4HkSret4 vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t a2); // [26] 0x18e8660
    virtual G4HkSret4 vslot_27_displayBone(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4); // [27] 0x18e8670
    virtual G4HkSret4 vslot_28_displayGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) = 0; // [28] pure
    virtual G4HkSret4 vslot_29_displayGeometry(const void *a0, uint32_t a1, int32_t a2, int32_t a3) = 0; // [29] pure
    virtual G4HkSret4 vslot_30_sendMemStatsDump(const char *a0, int32_t a1) = 0; // [30] pure
    virtual G4HkSret4 vslot_31_holdImmediate() = 0; // [31] pure
    virtual void vslot_32_lockForUpdate(); // [32] 0x18df160
    virtual void vslot_33_unlockForUpdate(); // [33] 0x18df170
    virtual G4HkSret4 vslot_34_addGeometryLazily(const void *a0, void *a1, const void *a2, uint32_t a3, int32_t a4, uint32_t a5); // [34] 0x18ea140
    virtual G4HkSret1 vslot_35_doesSupportHashes() const; // [35] 0x18e8680
    virtual G4HkSret4 vslot_36_addGeometryHash(const void *a0, void *a1, const uint64_t *a2, const void *a3, uint32_t a4, const void *a5, uint32_t a6, int32_t a7); // [36] 0x18e8690
    virtual G4HkSret4 vslot_37_updateGeometryVerts(uint32_t a0, const void *a1, int32_t a2); // [37] 0x18e86a0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDebugDisplayHandler::Self *self);
    static hkDebugDisplayHandler::Self * displayAnnotation(hkDebugDisplayHandler::Self *self, const char *a2, int a3, int a4);
    static hkDebugDisplayHandler::Self * displayBone(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkQuaternionf::Self *a4, unsigned int a5, int a6);
    static hkDebugDisplayHandler::Self * doesSupportHashes(hkDebugDisplayHandler::Self *self);
    static hkDebugDisplayHandler::Self * addGeometryHash(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const uint64_t *a4, const hkAabb::Self *a5, unsigned int a6, const hkTransformf::Self *a7, unsigned int a8, int a9);
    static hkDebugDisplayHandler::Self * updateGeometryVerts(hkDebugDisplayHandler::Self *self, unsigned int a2, const hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a3, int a4);
    static hkDebugDisplayHandler::Self * updateGeometries(hkDebugDisplayHandler::Self *self, const hkTransformf::Self *a2, const unsigned int *a3, int a4, int a5);
    static void Destroy_ea18e8740(hkDebugDisplayHandler::Self *self);
    static hkDebugDisplayHandler::Self * addGeometry(hkDebugDisplayHandler::Self *self, hkDisplayGeometry *a2, unsigned int a3, int a4, unsigned int a5, int a6);
    static hkDebugDisplayHandler::Self * updateGeometry(hkDebugDisplayHandler::Self *self, const hkQsTransformf::Self *a2, const hkQsTransformf::Self *a3, int a4, int a5);
    static int skinGeometry(hkDebugDisplayHandler::Self *self, unsigned int *a2, int a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, const hkQsTransformf::Self *a6, hkQsTransformf::Self *a7, int a8);
    static const hkVector4f::Self * displayArrow(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
    static const hkVector4f::Self * displayFrame(hkDebugDisplayHandler::Self *self, const hkQsTransformf::Self *a2, unsigned int a3);
    static const hkVector4f::Self * displayFrame(hkDebugDisplayHandler::Self *self, const hkTransformf::Self *a2, unsigned int a3);
    static float * displayStar(hkDebugDisplayHandler::Self *self, const hkVector4f::Self *a2, float a3);
    static int displayModelSpacePose(hkDebugDisplayHandler::Self *self, int a2, const int16_t *a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, unsigned int a6, int a7, int a8);
    static hkLifoAllocator::Self * displayLocalSpacePose(hkDebugDisplayHandler::Self *self, int a2, int16_t *a3, const hkQsTransformf::Self *a4, const hkQsTransformf::Self *a5, unsigned int a6, int a7, int a8);
    static hkDebugDisplayHandler::Self * addGeometryHash(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const uint64_t *a4, unsigned int a5, int a6, int a7);
    static hkDebugDisplayHandler::Self * addGeometryLazily(hkDebugDisplayHandler::Self *self, const hkReferencedObject::Self *a2, hkDisplayGeometryBuilder::Self *a3, const hkTransformf::Self *a4, int a5, int a6, void *a7, hkDebugDisplayHandler::Self *a8);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline float * displayStar(A1 a1, A2 a2, A3 a3, A4, A5, A6) { return hkDebugDisplayHandler::displayStar(g4_arg_cast<hkDebugDisplayHandler::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(a2), g4_arg_cast<float>(a3)); }
};

// hkDisplayMesh (29A-9: sizeof=112, dsize=100, align=16; _ZTV 0x20a8fa0 (36B, 7 slots))
class hkDisplayMesh : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayMesh() override; // [0..1] D1=0x18f2a80 D0=0x18f2ba0
    void vslot_05_buildGeometry() override; // [5] 0x18f2a40
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f2a50
    void *m_mesh;
    G4HkArrayRaw m_serializedMeshData;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void buildGeometry();
    static void getWireframeGeometry();
    static void Destroy(hkDisplayMesh::Self *self);
    static void Destroy_ea18f2ba0(hkDisplayMesh::Self *self);
    static int getMesh(hkDisplayMesh::Self *self);
    static int freeSerializedMeshData(hkDisplayMesh::Self *self);
    static int getSeriaizedMeshDataSize(hkDisplayMesh::Self *self);
    static int getSeriaizedMeshData(hkDisplayMesh::Self *self);
    static void Construct(hkDisplayMesh::Self *self, hkMeshBody::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36);
    template <typename... Args> static inline int serializeMeshData(Args...) { return 0; }
};

// hkDisplayPlane (29A-9: sizeof=160, dsize=160, align=16; _ZTV 0x20a8780 (36B, 7 slots))
class hkDisplayPlane : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayPlane() override; // [0..1] D1=0x18de750 D0=0x18de780
    void vslot_05_buildGeometry() override; // [5] 0x18de7f0
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18de8a0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_normal;
    G4HkVector4Raw m_center;
    G4HkVector4Raw m_perpToNormal;
    G4HkVector4Raw m_extent;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    template <typename... A> static inline void setParameters(A...) {}
    static char * getCenter(hkDisplayPlane *self);
    static char * getNormal(hkDisplayPlane *self);
    static char * getPerpToNormal(hkDisplayPlane *self);
    static char * getExtents(hkDisplayPlane *self);
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getCenter(A1 a1) { return getCenter(g4_arg_cast<hkDisplayPlane *>(a1)); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getNormal(A1 a1) { return getNormal(g4_arg_cast<hkDisplayPlane *>(a1)); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getPerpToNormal(A1 a1) { return getPerpToNormal(g4_arg_cast<hkDisplayPlane *>(a1)); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, hkDisplayPlane *>::value, int>::type = 0> static inline char * getExtents(A1 a1) { return getExtents(g4_arg_cast<hkDisplayPlane *>(a1)); }
};

// hkDisplaySemiCircle (29A-9: sizeof=160, dsize=160, align=16; _ZTV 0x20a8f20 (36B, 7 slots))
class hkDisplaySemiCircle : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplaySemiCircle() override; // [0..1] D1=0x18f14c0 D0=0x18f14f0
    void vslot_05_buildGeometry() override; // [5] 0x18f1c20
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f1ab0
    uint32_t m_pad54[3];
    G4HkVector4Raw m_normal;
    G4HkVector4Raw m_perp;
    G4HkVector4Raw m_center;
    float m_thetaMin;
    float m_thetaMax;
    float m_radius;
    int32_t m_numSegments;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplaySemiCircle::Self *self);
    static void Destroy_ea18f14f0(hkDisplaySemiCircle::Self *self);
    static void Construct(hkDisplaySemiCircle::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, float a6, float a7, int a8);
    static void Construct(hkDisplaySemiCircle::Self *self);
    static int generatePoints(hkDisplaySemiCircle::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int getWireframeGeometry(hkDisplaySemiCircle::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static hkDisplaySemiCircle::Self * setParameters(hkDisplaySemiCircle::Self *self, float a2, float a3, float a4, int a5, const hkVector4f::Self *a6, const hkVector4f::Self *a7, const hkVector4f::Self *a8);
    static hkDisplaySemiCircle::Self * getNormal(hkDisplaySemiCircle::Self *self, uint32_t *a2);
    static hkDisplaySemiCircle::Self * getPerp(hkDisplaySemiCircle::Self *self, uint32_t *a2);
    static long double getThetaMin(hkDisplaySemiCircle::Self *self);
    static long double getThetaMax(hkDisplaySemiCircle::Self *self);
    static long double getRadius(hkDisplaySemiCircle::Self *self);
    static int getNumSegments(hkDisplaySemiCircle::Self *self);
    static hkDisplaySemiCircle::Self * getCenter(hkDisplaySemiCircle::Self *self, uint32_t *a2);
};

// hkDisplaySerializeIStream (29A-9: sizeof=16, dsize=13, align=4; _ZTV 0x20a8a08 (28B, 5 slots))
class hkDisplaySerializeIStream : public hkIArchive {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplaySerializeIStream() override; // [0..1] D1=0x18e4860 D0=0x18e4890
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplaySerializeIStream::Self *self);
    static void Destroy_ea18e4890(hkDisplaySerializeIStream::Self *self);
    static void Construct(hkDisplaySerializeIStream::Self *self, hkStreamReader::Self *a2);
    static int readQuadVector4(hkDisplaySerializeIStream::Self *self, hkVector4f::Self *a2);
    static hkRotationf::Self * readTransform(hkDisplaySerializeIStream::Self *self, hkTransformf::Self *a2);
    static int readTriangle(hkDisplaySerializeIStream::Self *self, hkGeometry::Triangle::Self *a2);
    static int readVectorArray(hkDisplaySerializeIStream::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int readGeometry(hkDisplaySerializeIStream::Self *self, hkGeometry::Self *a2);
    static int readHash(hkDisplaySerializeIStream::Self *self, uint64_t *a2);
    static int readAabb(hkDisplaySerializeIStream::Self *self, hkAabb::Self *a2);
    template <typename A1> static inline int readVectorArray(A1 a1) { return hkDisplaySerializeIStream::readVectorArray(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkDisplaySerializeIStream::Self *>::value && std::is_same<A2, hkVector4f::Self *>::value), int>::type = 0> static inline int readQuadVector4(A1 a1, A2 a2) { return hkDisplaySerializeIStream::readQuadVector4(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(a2)); }
    template <typename A1> static inline int readQuadVector4(A1 a1) { return hkDisplaySerializeIStream::readQuadVector4(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkVector4f::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeIStream::Self *>::value && g4_can_pass<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> static inline int readVectorArray(A1 a1, A2 a2) { return hkDisplaySerializeIStream::readVectorArray(g4_arg_cast<hkDisplaySerializeIStream::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
};

// hkDisplaySerializeOStream (29A-9: sizeof=16, dsize=13, align=4; _ZTV 0x20a9018 (28B, 5 slots))
class hkDisplaySerializeOStream : public hkOArchive {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplaySerializeOStream() override; // [0..1] D1=0x18f31b0 D0=0x18f31e0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplaySerializeOStream::Self *self);
    static void Destroy_ea18f31e0(hkDisplaySerializeOStream::Self *self);
    static void Construct(hkDisplaySerializeOStream::Self *self, hkStreamWriter::Self *a2);
    static uint8_t * writeQuadVector4(hkDisplaySerializeOStream::Self *self, const hkVector4f::Self *a2);
    static uint8_t * writeTransform(hkDisplaySerializeOStream::Self *self, const hkTransformf::Self *a2);
    static uint8_t * writeTriangle(hkDisplaySerializeOStream::Self *self, const hkGeometry::Triangle::Self *a2);
    static uint8_t * writeVectorArray(hkDisplaySerializeOStream::Self *self, const hkArrayBase<hkVector4f::Self> *a2);
    static uint8_t * writeGeometry(hkDisplaySerializeOStream::Self *self, const hkGeometry::Self *a2);
    static int computeBytesRequired(hkDisplaySerializeOStream::Self *self);
    static int computeBytesRequired_ea18f4de0(hkDisplaySerializeOStream::Self *self);
    static char * writeDisplayGeometry(hkDisplaySerializeOStream::Self *self, hkDisplayGeometry *a2);
    static int computeBytesRequired(hkDisplaySerializeOStream::Self **self);
    static uint8_t * writeHash(hkDisplaySerializeOStream::Self *self, uint64_t *a2);
    static uint8_t * writeAabb(hkDisplaySerializeOStream::Self *self, const hkAabb::Self *a2);
    static void (**Construct( uint32_t *a1, int a2))(Self * self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeOStream::Self *>::value && g4_can_pass<A2, hkStreamWriter::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkDisplaySerializeOStream::Construct(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<hkStreamWriter::Self *>(a2)); }
    template <typename A1> static inline uint8_t * writeQuadVector4(A1 a1) { return hkDisplaySerializeOStream::writeQuadVector4(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkVector4f::Self *>(0)); }
    template <typename A1> static inline uint8_t * writeTransform(A1 a1) { return hkDisplaySerializeOStream::writeTransform(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkTransformf::Self *>(0)); }
    template <typename A1> static inline uint8_t * writeVectorArray(A1 a1) { return hkDisplaySerializeOStream::writeVectorArray(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkArrayBase<hkVector4f::Self> *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkDisplaySerializeOStream::Self *>::value && g4_can_pass<A2, const hkArrayBase<hkVector4f::Self> *>::value)), int>::type = 0> static inline uint8_t * writeVectorArray(A1 a1, A2 a2) { return hkDisplaySerializeOStream::writeVectorArray(g4_arg_cast<hkDisplaySerializeOStream::Self *>(a1), g4_arg_cast<const hkArrayBase<hkVector4f::Self> *>(a2)); }
};

// hkDisplaySphere (29A-9: sizeof=128, dsize=116, align=16; _ZTV 0x20a8500 (36B, 7 slots))
class hkDisplaySphere : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplaySphere() override; // [0..1] D1=0x18d5ee0 D0=0x18d5f10
    void vslot_05_buildGeometry() override; // [5] 0x18d6b80
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18d6c60
    uint32_t m_pad54[3];
    G4HkVector4Raw m_sphere;
    int32_t m_xRes;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDisplaySphere::Self *self);
    static void Destroy_ea18d5f10(hkDisplaySphere::Self *self);
    static void Construct(hkDisplaySphere::Self *self, const hkSphere::Self *a2, int a3);
    static uint32_t * buildIcosahedron(uint32_t *a1, float *a2);
    static int * buildGeometry(hkDisplaySphere::Self *self);
    static int getWireframeGeometry(hkDisplaySphere::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
};

// hkDisplayTaperedCapsule (29A-9: sizeof=144, dsize=144, align=16; _ZTV 0x20a90c0 (36B, 7 slots))
class hkDisplayTaperedCapsule : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayTaperedCapsule() override; // [0..1] D1=0x18f5410 D0=0x18f5440
    void vslot_05_buildGeometry() override; // [5] 0x18f54b0
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f5400
    uint32_t m_pad54[3];
    G4HkVector4Raw m_top;
    G4HkVector4Raw m_bottom;
    float m_topRadius;
    float m_bottomRadius;
    int32_t m_numSides;
    int32_t m_numHeightSegments;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void getWireframeGeometry();
    static void Destroy(hkDisplayTaperedCapsule::Self *self);
    static void Destroy_ea18f5440(hkDisplayTaperedCapsule::Self *self);
    static int buildGeometry(hkDisplayTaperedCapsule::Self *self);
    static void Construct(hkDisplayTaperedCapsule::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, float a4, float a5, int a6, int a7);
};

// hkDisplayWireframe (29A-9: sizeof=96, dsize=96, align=16; _ZTV 0x20a9180 (36B, 7 slots))
class hkDisplayWireframe : public hkDisplayGeometry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDisplayWireframe() override; // [0..1] D1=0x18f5a70 D0=0x18f5ae0
    void vslot_05_buildGeometry() override; // [5] 0x18f5990
    void vslot_06_getWireframeGeometry(void *a0, void *a1) override; // [6] 0x18f59a0
    G4HkArrayRaw m_lines;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void buildGeometry();
    static hkArrayBase<hkVector4f::Self> * getWireframeGeometry(hkDisplayWireframe::Self *self, hkArrayBase<hkVector4f::Self> *a2, hkMemoryAllocator::Self *a3);
    static void Destroy(hkDisplayWireframe::Self *self);
    static void Destroy_ea18f5ae0(hkDisplayWireframe::Self *self);
    static void Construct(hkDisplayWireframe::Self *self);
};

// hkForwardingDisplayGeometryBuilder (29A-9: sizeof=8, dsize=8, align=4; _ZTV 0x20a8fe0 (40B, 8 slots))
class hkForwardingDisplayGeometryBuilder : public hkDisplayGeometryBuilder {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkForwardingDisplayGeometryBuilder() override; // [0..1] D1=0x18f2a60 D0=0x18f2b40
    void vslot_05_buildDisplayGeometries(const void *a0, void *a1) override; // [5] 0x18f2f00
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkForwardingDisplayGeometryBuilder::Self *self);
    static void Destroy_ea18f2b40(hkForwardingDisplayGeometryBuilder::Self *self);
};

// hkProcess (32D-1: sizeof=24, dsize=24, align=4; _ZTV 0x20a3a40 (44B, 9 slots))
class hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkProcess(); // [0..1] D1=0x1846800 D0=0x1846860
    virtual int32_t vslot_02_getProcessTag() = 0; // [2] pure
    virtual int32_t vslot_03_getType() const; // [3] 0x182daf0
    virtual void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1); // [4] 0x1846820
    virtual void vslot_05_consumeCommand(uint8_t a0); // [5] 0x1846840
    virtual bool vslot_06_isOk(); // [6] 0x182dbb0
    virtual void vslot_07_init(); // [7] 0x182db00
    virtual void vslot_08_step(float a0); // [8] 0x1846850
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getType();
    static void init();
    static bool isOk(hkProcess::Self *self);
    static void Destroy(hkProcess::Self *self);
    static int * getConsumableCommands(hkProcess::Self *self, uint8_t **a2, int *a3);
    static void consumeCommand();
    static void step();
    static void Destroy_ea1846860(hkProcess::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkProcess::Self *>::value)), int>::type = 0> static inline bool isOk(A1 a1) { return hkProcess::isOk(g4_arg_cast<hkProcess::Self *>(a1)); }
};

// hkCommandRouter (29A-9: sizeof=24, dsize=24, align=4; _ZTV 0x20a85a8 (28B, 5 slots))
class hkCommandRouter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkCommandRouter() override; // [0..1] D1=0x18d9890 D0=0x18d9b60
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkCommandRouter::Self *self);
    static void Destroy_ea18d9b60(hkCommandRouter::Self *self);
    static int registerProcess(hkCommandRouter::Self *self, hkProcess::Self *a2, int a3, int a4);
    static int * unregisterProcess(hkCommandRouter::Self *self, hkProcess::Self *a2);
    static hkCommandRouter::Self * consumeCommands(hkCommandRouter::Self *self, hkDisplaySerializeIStream::Self *a2, hkIArchive::Self *a3);
    template <typename A1, typename A2> static inline hkCommandRouter::Self * consumeCommands(A1 a1, A2 a2) { return hkCommandRouter::consumeCommands(g4_arg_cast<hkCommandRouter::Self *>(a1), g4_arg_cast<hkDisplaySerializeIStream::Self *>(a2), g4_arg_cast<hkIArchive::Self *>(0)); }
};

// hkDebugDisplayProcess (32D-3: sizeof=36, dsize=36, align=4; _ZTV 0x20a8bc0 (336B, 78 slots, 3 subs))
class hkDebugDisplayProcess : public hkReferencedObject, public hkProcess, public hkDebugDisplayHandler {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkDebugDisplayProcess() override; // [0..1] D1=0x18eb380 D0=0x18eb420
    int32_t vslot_02_getProcessTag() override; // [5] MI hkProcess[2] 0x18ea9f0
    G4HkSret4 vslot_03_addGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4, int32_t a5) override; // [6] MI hkDebugDisplayHandler[3] 0x18eaa20
    G4HkSret4 vslot_04_addGeometryInstance(uint32_t a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4) override; // [7] MI hkDebugDisplayHandler[4] 0x18eaa90
    G4HkSret4 vslot_05_setGeometryPickable(uint8_t a0, uint32_t a1, int32_t a2) override; // [8] MI hkDebugDisplayHandler[5] 0x18eaaf0
    G4HkSret4 vslot_06_setGeometryVisibility(int32_t a0, bool a1, uint32_t a2, int32_t a3) override; // [9] MI hkDebugDisplayHandler[6] 0x18eac00
    G4HkSret4 vslot_07_setGeometryColor(uint32_t a0, uint32_t a1, int32_t a2) override; // [10] MI hkDebugDisplayHandler[7] 0x18eac60
    G4HkSret4 vslot_08_setGeometryTransparency(float a0, uint32_t a1, int32_t a2) override; // [11] MI hkDebugDisplayHandler[8] 0x18eacb0
    G4HkSret4 vslot_09_updateGeometry(const void *a0, uint32_t a1, int32_t a2) override; // [12] MI hkDebugDisplayHandler[9] 0x18ead10
    G4HkSret4 vslot_10_updateGeometry(const void *a0, uint32_t a1, int32_t a2) override; // [13] MI hkDebugDisplayHandler[10] 0x18ead60
    G4HkSret4 vslot_12_skinGeometry(uint32_t *a0, int32_t a1, const void *a2, int32_t a3, const void *a4, int32_t a5) override; // [14] MI hkDebugDisplayHandler[12] 0x18eadb0
    G4HkSret4 vslot_15_removeGeometry(uint32_t a0, int32_t a1, uint32_t a2) override; // [15] MI hkDebugDisplayHandler[15] 0x18eae20
    G4HkSret4 vslot_16_updateCamera(const void *a0, const void *a1, const void *a2, float a3, float a4, float a5, const char *a6) override; // [16] MI hkDebugDisplayHandler[16] 0x18eae90
    G4HkSret4 vslot_17_displayPoint(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [17] MI hkDebugDisplayHandler[17] 0x18eaf10
    G4HkSret4 vslot_18_displayLine(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [18] MI hkDebugDisplayHandler[18] 0x18eaf70
    G4HkSret4 vslot_19_displayTriangle(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) override; // [19] MI hkDebugDisplayHandler[19] 0x18eafd0
    G4HkSret4 vslot_22_displayPoint2d(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [20] MI hkDebugDisplayHandler[22] 0x18eb040
    G4HkSret4 vslot_23_displayLine2d(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [21] MI hkDebugDisplayHandler[23] 0x18eb0a0
    G4HkSret4 vslot_24_displayTriangle2d(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) override; // [22] MI hkDebugDisplayHandler[24] 0x18eb100
    G4HkSret4 vslot_25_displayText2d(const char *a0, const void *a1, float a2, uint32_t a3, int32_t a4, int32_t a5) override; // [23] MI hkDebugDisplayHandler[25] 0x18eb170
    G4HkSret4 vslot_20_displayText(const char *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [24] MI hkDebugDisplayHandler[20] 0x18eb1e0
    G4HkSret4 vslot_21_display3dText(const char *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [25] MI hkDebugDisplayHandler[21] 0x18eb240
    G4HkSret4 vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t a2) override; // [26] MI hkDebugDisplayHandler[26] 0x18eb2a0
    G4HkSret4 vslot_28_displayGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [27] MI hkDebugDisplayHandler[28] 0x18eab40
    G4HkSret4 vslot_29_displayGeometry(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [28] MI hkDebugDisplayHandler[29] 0x18eaba0
    G4HkSret4 vslot_30_sendMemStatsDump(const char *a0, int32_t a1) override; // [29] MI hkDebugDisplayHandler[30] 0x18eb2f0
    G4HkSret4 vslot_31_holdImmediate() override; // [30] MI hkDebugDisplayHandler[31] 0x18eb340
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int addGeometry(int a1, int a2);
    static hkDebugDisplayProcess::Self * addGeometryInstance(hkDebugDisplayProcess::Self *self, unsigned int a2, const hkTransformf::Self *a3, unsigned int a4, int a5, unsigned int a6);
    static int setGeometryPickable(int a1, int a2);
    static int displayGeometry(int a1, int a2);
    static int displayGeometry_ea18eaba0(int a1, int a2);
    static hkDebugDisplayProcess::Self * setGeometryVisibility(hkDebugDisplayProcess::Self *self, int a2, bool a3, unsigned int a4, int a5);
    static hkDebugDisplayProcess::Self * setGeometryColor(hkDebugDisplayProcess::Self *self, unsigned int a2, unsigned int a3, int a4);
    static hkDebugDisplayProcess::Self * setGeometryTransparency(hkDebugDisplayProcess::Self *self, float a2, int64_t a3);
    static hkDebugDisplayProcess::Self * updateGeometry(hkDebugDisplayProcess::Self *self, const hkTransformf::Self *a2, unsigned int a3, int a4);
    static hkDebugDisplayProcess::Self * updateGeometry(hkDebugDisplayProcess::Self *self, const hkMatrix4f::Self *a2, unsigned int a3, int a4);
    static hkDebugDisplayProcess::Self * skinGeometry(hkDebugDisplayProcess::Self *self, unsigned int *a2, int a3, const hkMatrix4f::Self *a4, int a5, const hkMatrix4f::Self *a6, int a7);
    static hkDebugDisplayProcess::Self * removeGeometry(hkDebugDisplayProcess::Self *self, unsigned int a2, int a3, unsigned int a4, int a5);
    static hkDebugDisplayProcess::Self * updateCamera(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, float a5, int64_t a6, const char *a7);
    static hkDebugDisplayProcess::Self * displayPoint(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, unsigned int a3, int a4, int a5);
    static hkDebugDisplayProcess::Self * displayLine(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
    static hkDebugDisplayProcess::Self * displayTriangle(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, int a6, int a7);
    static hkDebugDisplayProcess::Self * displayPoint2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, unsigned int a3, int a4, int a5);
    static hkDebugDisplayProcess::Self * displayLine2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
    static hkDebugDisplayProcess::Self * displayTriangle2d(hkDebugDisplayProcess::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5, int a6, int a7);
    static hkDebugDisplayProcess::Self * displayText2d(hkDebugDisplayProcess::Self *self, const char *a2, const hkVector4f::Self *a3, float a4, int64_t a5, int a6);
    static hkDebugDisplayProcess::Self * displayText(hkDebugDisplayProcess::Self *self, const char *a2, unsigned int a3, int a4, int a5);
    static hkDebugDisplayProcess::Self * display3dText(hkDebugDisplayProcess::Self *self, const char *a2, const hkVector4f::Self *a3, unsigned int a4, int a5, int a6);
    static hkDebugDisplayProcess::Self * displayAnnotation(hkDebugDisplayProcess::Self *self, const char *a2, int a3, int a4);
    static hkDebugDisplayProcess::Self * sendMemStatsDump(hkDebugDisplayProcess::Self *self, const char *a2, int a3, int a4);
    static hkDebugDisplayProcess::Self * holdImmediate(hkDebugDisplayProcess::Self *self, int a2);
    static void Destroy(hkDebugDisplayProcess::Self *self);
    static void Destroy_ea18eb420(hkDebugDisplayProcess::Self *self);
    static int registerProcess();
    static void Construct(hkDebugDisplayProcess::Self *self);
    static char * create();
    template <typename A1> static inline int registerProcess(A1) { return hkDebugDisplayProcess::registerProcess(); }
};

// hkInspectProcess (32D-3: sizeof=52, dsize=52, align=4; _ZTV 0x20a8e00 (92B, 19 slots, 2 subs))
class hkInspectProcess : public hkReferencedObject, public hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkInspectProcess() override; // [0..1] D1=0x18ecdc0 D0=0x18ecf20
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [5] MI hkProcess[4] 0x18ec800
    void vslot_05_consumeCommand(uint8_t a0) override; // [6] MI hkProcess[5] 0x18ed150
    int32_t vslot_02_getProcessTag() override; // [7] MI hkProcess[2] 0x18ec7d0
    void vslot_08_step(float a0) override; // [8] MI hkProcess[8] 0x18ed080
    void vslot_07_init() override; // [9] MI hkProcess[7] 0x18ecac0
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static uintptr_t s_numSpecialClassClasses;
    static uintptr_t s_specialClassClasses;
    static int getProcessTag();
    static int * getConsumableCommands(hkInspectProcess::Self *self, uint8_t **a2, int *a3);
    static int registerProcess();
    static int create(int *a1);
    static int addTopLevelObject(hkOArchive::Self **self, void *a2, const hkClass::Self *a3, unsigned int a4);
    static uint8_t * init(hkInspectProcess::Self *self);
    static int removeTopLevelObject(hkOArchive::Self **self, void *a2);
    static void Destroy(hkInspectProcess::Self *self);
    static void Destroy_ea18ecf20(hkInspectProcess::Self *self);
    static int writeObject(uint32_t *a1, int a2, hkClass::Self *a3, char a4, int a5);
    static void step(hkInspectProcess::Self *self);
    static void consumeCommand(hkIArchive::Self **self, uint8_t a2);
    static void thunk_consumeCommand(hkIArchive::Self **self, uint8_t a2);
    template <typename A1> static inline int registerProcess(A1) { return hkInspectProcess::registerProcess(); }
    static hkPlatformObjectWriter::Cache::Self *Construct(int a1, int *a2);
    template <typename A1> static inline int writeObject(A1 a1) { return hkInspectProcess::writeObject(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0)); }
};

// hkMemorySnapshotProcess (32D-3: sizeof=32, dsize=32, align=4; _ZTV 0x20a9120 (80B, 16 slots, 2 subs))
class hkMemorySnapshotProcess : public hkReferencedObject, public hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkMemorySnapshotProcess() override; // [0..1] D1=0x18f56e0 D0=0x18f5720
    int32_t vslot_02_getProcessTag() override; // [5] MI hkProcess[2] 0x18f56b0
    void vslot_08_step(float a0) override; // [6] MI hkProcess[8] 0x18f5880
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static void Destroy(hkMemorySnapshotProcess::Self *self);
    static void Destroy_ea18f5720(hkMemorySnapshotProcess::Self *self);
    static int registerProcess();
    static int Construct(int a1);
    static int create();
    static int step(hkOArchive::Self **self);
    template <typename A1> static inline int registerProcess(A1) { return hkMemorySnapshotProcess::registerProcess(); }
};

// hkProcessContext (32D-1: sizeof=80, dsize=80, align=4; _ZTV 0x20a8eb0 (24B, 4 slots))
class hkProcessContext {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkProcessContext(); // [0..1] D1=0x18efe60 D0=0x18eff10
    virtual const char * vslot_02_getType() = 0; // [2] pure
    virtual void vslot_03_setOwner(void *a0); // [3] 0x18efe50
    uint32_t m_words[19];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkProcessContext::Self * setOwner(hkProcessContext::Self *self, void *a2) __asm__("_ZN16hkProcessContext8setOwnerEPNS_4SelfEPN16hkVisualDebugger4SelfE");
    static void Destroy(hkProcessContext::Self *self);
    static void Destroy_ea18eff10(hkProcessContext::Self *self);
    static int addThreadPoolTimers(uint32_t *a1, int a2, int a3, int a4, int a5, int a6);
    static int syncTimers(uint32_t *a1, int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkProcessContext::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkProcessContext::Destroy(g4_arg_cast<hkProcessContext::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy(A1 a1, A2, A3) { hkProcessContext::Destroy(g4_arg_cast<hkProcessContext::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void Destroy_ea18eff10(A1 a1, A2, A3) { hkProcessContext::Destroy_ea18eff10(g4_arg_cast<hkProcessContext::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int addThreadPoolTimers(A1 a1, A2 a2, A3 a3) { return hkProcessContext::addThreadPoolTimers(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3> static inline int syncTimers(A1 a1, A2 a2, A3) { return hkProcessContext::syncTimers(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline hkProcessContext::Self * setOwner(A1 a1, A2 a2, A3) { return hkProcessContext::setOwner(g4_arg_cast<hkProcessContext::Self *>(a1), g4_arg_cast<void *>(a2)); }
};

// hkProcessFactory (32D-1: sizeof=28, dsize=28, align=4; _ZTV 0x20a89e0 (28B, 5 slots))
class hkProcessFactory : public hkReferencedObject, public hkSingleton<hkProcessFactory> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkProcessFactory() override; // [0..1] D1=0x18e3ce0 D0=0x18e3e10
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Construct(hkProcessFactory::Self *self);
    static int registerProcess(int a1, char *a2, int a3);
    static unsigned int getProcessName(hkProcessFactory::Self *self, int a2);
    static int getProcessId(hkProcessFactory::Self *self, char *a2);
    static int createProcess(int a1, int a2, int a3);
    static int createProcess(hkProcessFactory::Self *a1, char *a2, int a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int registerProcess(A1 a1, A2 a2, A3 a3) { return hkProcessFactory::registerProcess(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkProcessFactory::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int getProcessId(A1 a1, A2 a2) { return hkProcessFactory::getProcessId(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkProcessFactory::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline unsigned int getProcessName(A1 a1, A2 a2) { return hkProcessFactory::getProcessName(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline unsigned int getProcessName(A1 a1, A2 a2, A3) { return hkProcessFactory::getProcessName(g4_arg_cast<hkProcessFactory::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline void Construct(A1 a1, A2, A3) { hkProcessFactory::Construct(g4_arg_cast<hkProcessFactory::Self *>(a1)); }
};

// hkProcessHandler (32D-1: sizeof=4, dsize=4, align=4; _ZTV 0x20a85e0 (48B, 10 slots))
class hkProcessHandler {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~hkProcessHandler(); // [0..1] D1=0x18d9540 D0=0x18d95d0
    virtual G4HkSret4 vslot_02_registerProcess(const char *a0, int32_t a1) = 0; // [2] pure
    virtual int32_t vslot_03_getProcessId(const char *a0) = 0; // [3] pure
    virtual const char * vslot_04_getProcessName(int32_t a0) = 0; // [4] pure
    virtual void * vslot_05_getProcessByName(const char *a0) = 0; // [5] pure
    virtual void vslot_06_getProcessesByType(int32_t a0, void *a1) = 0; // [6] pure
    virtual G4HkSret4 vslot_07_selectProcess(int32_t a0) = 0; // [7] pure
    virtual G4HkSret4 vslot_08_createProcess(int32_t a0) = 0; // [8] pure
    virtual G4HkSret4 vslot_09_deleteProcess(int32_t a0) = 0; // [9] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkProcessHandler::Self *self);
    static void Destroy_ea18d95d0(hkProcessHandler::Self *self);
};

// hkRemoteObjectProcess (32D-3: sizeof=44, dsize=44, align=4; _ZTV 0x20a8b20 (88B, 18 slots, 2 subs))
class hkRemoteObjectProcess : public hkReferencedObject, public hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkRemoteObjectProcess() override; // [0..1] D1=0x18ea490 D0=0x18ea520
    void vslot_07_init() override; // [5] MI hkProcess[7] 0x18ea430
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [6] MI hkProcess[4] 0x18ea450
    void vslot_05_consumeCommand(uint8_t a0) override; // [7] MI hkProcess[5] 0x18ea9c0
    int32_t vslot_02_getProcessTag() override; // [8] MI hkProcess[2] 0x18ea400
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static void init();
    static int * getConsumableCommands(hkRemoteObjectProcess::Self *self, uint8_t **a2, int *a3);
    static void Destroy(hkRemoteObjectProcess::Self *self);
    static void Destroy_ea18ea520(hkRemoteObjectProcess::Self *self);
    static void Construct(hkRemoteObjectProcess::Self *self);
    static char * create();
    static int addListener(uint32_t *a1, int a2);
    static void removeListener(int a1, int a2);
    static int sendObject(int a1, int a2, int a3);
    static int registerProcess();
    static void consumeCommand(hkRemoteObjectProcess::Self *self, char a2);
    template <typename A1> static inline int registerProcess(A1) { return hkRemoteObjectProcess::registerProcess(); }
};

// hkServerDebugDisplayHandler (32D-3: sizeof=92, dsize=92, align=4; _ZTV 0x20a8840 (372B, 87 slots, 3 subs))
class hkServerDebugDisplayHandler : public hkReferencedObject, public hkProcess, public hkDebugDisplayHandler {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkServerDebugDisplayHandler() override; // [0..1] D1=0x18e1c90 D0=0x18e1fc0
    G4HkSret4 vslot_03_addGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4, int32_t a5) override; // [5] MI hkDebugDisplayHandler[3] 0x18e23b0
    G4HkSret4 vslot_04_addGeometryInstance(uint32_t a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4) override; // [6] MI hkDebugDisplayHandler[4] 0x18e03b0
    G4HkSret4 vslot_05_setGeometryPickable(uint8_t a0, uint32_t a1, int32_t a2) override; // [7] MI hkDebugDisplayHandler[5] 0x18dfe60
    G4HkSret4 vslot_06_setGeometryVisibility(int32_t a0, bool a1, uint32_t a2, int32_t a3) override; // [8] MI hkDebugDisplayHandler[6] 0x18df180
    G4HkSret4 vslot_07_setGeometryColor(uint32_t a0, uint32_t a1, int32_t a2) override; // [9] MI hkDebugDisplayHandler[7] 0x18dfca0
    G4HkSret4 vslot_08_setGeometryTransparency(float a0, uint32_t a1, int32_t a2) override; // [10] MI hkDebugDisplayHandler[8] 0x18dfae0
    G4HkSret4 vslot_09_updateGeometry(const void *a0, uint32_t a1, int32_t a2) override; // [11] MI hkDebugDisplayHandler[9] 0x18df940
    G4HkSret4 vslot_10_updateGeometry(const void *a0, uint32_t a1, int32_t a2) override; // [12] MI hkDebugDisplayHandler[10] 0x18e0020
    G4HkSret4 vslot_11_updateGeometries(const void *a0, const uint32_t *a1, int32_t a2, int32_t a3) override; // [13] MI hkDebugDisplayHandler[11] 0x18df2b0
    G4HkSret4 vslot_37_updateGeometryVerts(uint32_t a0, const void *a1, int32_t a2) override; // [14] MI hkDebugDisplayHandler[37] 0x18e1ac0
    G4HkSret4 vslot_12_skinGeometry(uint32_t *a0, int32_t a1, const void *a2, int32_t a3, const void *a4, int32_t a5) override; // [15] MI hkDebugDisplayHandler[12] 0x18e1550
    G4HkSret4 vslot_15_removeGeometry(uint32_t a0, int32_t a1, uint32_t a2) override; // [16] MI hkDebugDisplayHandler[15] 0x18df5f0
    G4HkSret4 vslot_16_updateCamera(const void *a0, const void *a1, const void *a2, float a3, float a4, float a5, const char *a6) override; // [17] MI hkDebugDisplayHandler[16] 0x18e0d70
    G4HkSret4 vslot_17_displayPoint(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [18] MI hkDebugDisplayHandler[17] 0x18e01e0
    G4HkSret4 vslot_18_displayLine(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [19] MI hkDebugDisplayHandler[18] 0x18e0590
    G4HkSret4 vslot_19_displayTriangle(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) override; // [20] MI hkDebugDisplayHandler[19] 0x18e1810
    G4HkSret4 vslot_20_displayText(const char *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [21] MI hkDebugDisplayHandler[20] 0x18e0b60
    G4HkSret4 vslot_21_display3dText(const char *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [22] MI hkDebugDisplayHandler[21] 0x18e0f90
    G4HkSret4 vslot_22_displayPoint2d(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [23] MI hkDebugDisplayHandler[22] 0x18df1c0
    G4HkSret4 vslot_23_displayLine2d(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [24] MI hkDebugDisplayHandler[23] 0x18df1e0
    G4HkSret4 vslot_24_displayTriangle2d(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) override; // [25] MI hkDebugDisplayHandler[24] 0x18df200
    G4HkSret4 vslot_25_displayText2d(const char *a0, const void *a1, float a2, uint32_t a3, int32_t a4, int32_t a5) override; // [26] MI hkDebugDisplayHandler[25] 0x18df220
    G4HkSret4 vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t a2) override; // [27] MI hkDebugDisplayHandler[26] 0x18e0950
    G4HkSret4 vslot_27_displayBone(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4) override; // [28] MI hkDebugDisplayHandler[27] 0x18e0770
    G4HkSret4 vslot_28_displayGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) override; // [29] MI hkDebugDisplayHandler[28] 0x18e2600
    G4HkSret4 vslot_29_displayGeometry(const void *a0, uint32_t a1, int32_t a2, int32_t a3) override; // [30] MI hkDebugDisplayHandler[29] 0x18e2840
    G4HkSret4 vslot_30_sendMemStatsDump(const char *a0, int32_t a1) override; // [31] MI hkDebugDisplayHandler[30] 0x18df790
    G4HkSret4 vslot_31_holdImmediate() override; // [32] MI hkDebugDisplayHandler[31] 0x18df480
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [33] MI hkProcess[4] 0x18df240
    void vslot_05_consumeCommand(uint8_t a0) override; // [34] MI hkProcess[5] 0x18e2ef0
    int32_t vslot_02_getProcessTag() override; // [35] MI hkProcess[2] 0x18df1a0
    void vslot_08_step(float a0) override; // [36] MI hkProcess[8] 0x18e38c0
    G4HkSret4 vslot_34_addGeometryLazily(const void *a0, void *a1, const void *a2, uint32_t a3, int32_t a4, uint32_t a5) override; // [37] MI hkDebugDisplayHandler[34] 0x18e3c30
    G4HkSret1 vslot_35_doesSupportHashes() const override; // [38] MI hkDebugDisplayHandler[35] 0x18df280
    G4HkSret4 vslot_36_addGeometryHash(const void *a0, void *a1, const uint64_t *a2, const void *a3, uint32_t a4, const void *a5, uint32_t a6, int32_t a7) override; // [39] MI hkDebugDisplayHandler[36] 0x18e1210
    uint32_t m_words[14];
};

// hkServerProcessHandler (32D-3: sizeof=84, dsize=84, align=4; _ZTV 0x20a8620 (168B, 36 slots, 3 subs))
class hkServerProcessHandler : public hkReferencedObject, public hkProcessHandler, public hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkServerProcessHandler() override; // [0..1] D1=0x18d98d0 D0=0x18d9be0
    void vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) override; // [5] MI hkProcess[4] 0x18d9590
    void vslot_05_consumeCommand(uint8_t a0) override; // [6] MI hkProcess[5] 0x18d9a60
    G4HkSret4 vslot_02_registerProcess(const char *a0, int32_t a1) override; // [7] MI hkProcessHandler[2] 0x18d9700
    G4HkSret4 vslot_07_selectProcess(int32_t a0) override; // [8] MI hkProcessHandler[7] 0x18d9680
    G4HkSret4 vslot_08_createProcess(int32_t a0) override; // [9] MI hkProcessHandler[8] 0x18da1b0
    G4HkSret4 vslot_09_deleteProcess(int32_t a0) override; // [10] MI hkProcessHandler[9] 0x18da120
    int32_t vslot_03_getProcessId(const char *a0) override; // [11] MI hkProcessHandler[3] 0x18d9600
    const char * vslot_04_getProcessName(int32_t a0) override; // [12] MI hkProcessHandler[4] 0x18d9640
    void * vslot_05_getProcessByName(const char *a0) override; // [13] MI hkProcessHandler[5] 0x18da0b0
    void vslot_06_getProcessesByType(int32_t a0, void *a1) override; // [14] MI hkProcessHandler[6] 0x18d9c60
    void vslot_08_step(float a0) override; // [15] MI hkProcess[8] 0x18d97c0
    int32_t vslot_02_getProcessTag() override; // [16] MI hkProcess[2] 0x18d9560
    uint32_t m_words[12];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static int getProcessTag();
    static int * getConsumableCommands(hkServerProcessHandler::Self *self, uint8_t **a2, int *a3);
    static int getProcessId(hkServerProcessHandler::Self *self, char *a2);
    static int getProcessName(hkServerProcessHandler::Self *self, int a2);
    static hkServerProcessHandler::Self * selectProcess(hkServerProcessHandler::Self *self, int a2, int a3);
    static hkServerProcessHandler::Self * registerProcess(hkServerProcessHandler::Self *self, hkOArchive::Self **a2, hkString::Self *a3, int a4);
    static int step(hkServerProcessHandler::Self *self, float a2);
    static void Destroy(hkServerProcessHandler::Self *self);
    static int consumeCommand(hkIArchive::Self **self, int a2);
    static void Destroy_ea18d9be0(hkServerProcessHandler::Self *self);
    static int getProcessesByType(int a1, int a2, hkMemoryAllocator::Self *a3);
    template <typename... Args> static inline int registerAllAvailableProcesss(Args...) { return 0; }
    template <typename... Args> static inline int Construct(Args...) { return 0; }
};

// hkStatisticsProcess (32D-3: sizeof=68, dsize=68, align=4; _ZTV 0x20a9060 (80B, 16 slots, 2 subs))
class hkStatisticsProcess : public hkReferencedObject, public hkProcess {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete; // MI disambiguation -> HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkStatisticsProcess() override; // [0..1] D1=0x18f38c0 D0=0x18f39d0
    int32_t vslot_02_getProcessTag() override; // [5] MI hkProcess[2] 0x18f3890
    void vslot_08_step(float a0) override; // [6] MI hkProcess[8] 0x18f3a40
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_tag;
    static uintptr_t protocolVersion;
    static int getProcessTag();
    static void Destroy(hkStatisticsProcess::Self *self);
    static void Destroy_ea18f39d0(hkStatisticsProcess::Self *self);
    static hkStatisticsProcess::Self * step(hkStatisticsProcess::Self *self);
    static int registerProcess();
    static void Construct(int a1, unsigned int *a2);
    static int create(unsigned int *a1);
    template <typename A1> static inline int registerProcess(A1) { return hkStatisticsProcess::registerProcess(); }
};

// hkpDisplayBindingData (32D-1: sizeof=32, dsize=32, align=4; _ZTV 0x20a1690 (28B, 5 slots))
class hkpDisplayBindingData : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkpDisplayBindingData::PhysicsSystem (32D-1: sizeof=24, dsize=24, align=4; _ZTV 0x20a1670 (28B, 5 slots))
    class PhysicsSystem : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~PhysicsSystem() override; // [0..1] D1=0x1823180 D0=0x18232a0
        uint32_t m_words[4];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkpDisplayBindingData::PhysicsSystem::Self *self);
        static void Destroy_ea18232a0(hkpDisplayBindingData::PhysicsSystem::Self *self);
        static void * staticClass();
    };
    // hkpDisplayBindingData::RigidBody (32D-1: sizeof=80, dsize=80, align=16; _ZTV 0x20a1650 (28B, 5 slots))
    class RigidBody : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~RigidBody() override; // [0..1] D1=0x1822c80 D0=0x1823080
        void *m_rigidBody;
        void *m_displayObjectPtr;
        G4HkTransformRaw m_rigidBodyFromDisplayObjectTransform;
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkpDisplayBindingData::RigidBody::Self *self);
        static void Destroy_ea1823080(hkpDisplayBindingData::RigidBody::Self *self);
        static void * staticClass();
    };
    ~hkpDisplayBindingData() override; // [0..1] D1=0x1822d40 D0=0x1822ec0
    uint32_t m_words[6];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpDisplayBindingData::Self *self);
    static void Destroy_ea1822ec0(hkpDisplayBindingData::Self *self);
    static void * staticClass();
};

// hkpSerializedDisplayMarker (32D-1: sizeof=80, dsize=80, align=16; _ZTV 0x20a1838 (28B, 5 slots))
class hkpSerializedDisplayMarker : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSerializedDisplayMarker() override; // [0..1] D1=0x1828740 D0=0x1828760
    G4HkTransformRaw m_transform;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpSerializedDisplayMarker::Self *self);
    static void Destroy_ea1828760(hkpSerializedDisplayMarker::Self *self);
    static void * staticClass();
};

// hkpSerializedDisplayMarkerList (32D-1: sizeof=20, dsize=20, align=4; _ZTV 0x20a3010 (28B, 5 slots))
class hkpSerializedDisplayMarkerList : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpSerializedDisplayMarkerList() override; // [0..1] D1=0x1839010 D0=0x18390e0
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpSerializedDisplayMarkerList::Self *self);
    static void Destroy_ea18390e0(hkpSerializedDisplayMarkerList::Self *self);
    static void * staticClass();
};

// hkpSerializedDisplayRbTransforms (32D-1: sizeof=20, dsize=20, align=4; _ZTV 0x20a2160 (28B, 5 slots))
class hkpSerializedDisplayRbTransforms : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct DisplayTransformPair {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkpSerializedDisplayRbTransforms() override; // [0..1] D1=0x1831250 D0=0x1831330
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkpSerializedDisplayRbTransforms::Self *self);
    static void Destroy_ea1831330(hkpSerializedDisplayRbTransforms::Self *self);
};

// hkpShapeDisplayBuilder (32D-2: sizeof=16, dsize=16, align=4; _ZTV 0x20a1420 (40B, 8 slots))
class hkpShapeDisplayBuilder : public hkDisplayGeometryBuilder {
public:
    struct Self { uint8_t opaque[256]; };
    struct hkpShapeDisplayBuilderEnvironment {
        struct Self { uint8_t opaque[256]; };
        static Self *Construct(Self *self);
        template <typename... A> static inline Self *Construct(A...) { return nullptr; }
        template <typename... A> static inline void Destroy(A...) {}
    };
    ~hkpShapeDisplayBuilder() override; // [0..1] D1=0x181b5c0 D0=0x181b690
    void vslot_05_buildDisplayGeometries(const void *a0, void *a1) override; // [5] 0x1821bd0
    G4HkSret1 vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3) override; // [6] 0x1820940
    void * vslot_07_getInitialContinueData(const void *a0) override; // [7] 0x181b750
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpShapeDisplayBuilder::Self *self);
    static void Destroy_ea181b690(hkpShapeDisplayBuilder::Self *self);
    static uint32_t * getInitialContinueData();
    static void Construct(hkpShapeDisplayBuilder::Self *self, const hkpShapeDisplayBuilder::hkpShapeDisplayBuilderEnvironment::Self *a2);
    static int buildShapeDisplay_Sphere(int a1, int a2, uint32_t *a3, int a4, float *a5);
    static int buildShapeDisplay_MultiSphere(int a1, int a2, int a3, uint32_t *a4);
    static int buildShapeDisplay_Box(int a1, __m128 *a2, uint32_t *a3, int a4, __m128 *a5);
    static int buildShapeDisplay_ConvexVertices(int a1, int *a2, int a3, int a4, int a5);
    static int buildShapeDisplay_ConvexPiece(int a1, uint32_t *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static uint8_t * buildShapeDisplay_UserShapes(uint8_t *a1, int a2, int a3, int a4, int a5);
    static char * buildPartialShapeDisplay_MultiSphere(char *a1, int a2, int a3, int a4, int a5, int *a6, int a7, hkMemoryAllocator::Self *a8);
    static int getCurrentRawGeometry(int a1, uint32_t *a2);
    static void buildShapeDisplayTriangleSubPartsCompress(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
    static uint32_t * buildShapeDisplayTriangleSubPartsStorage(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
    static int buildShapeDisplay_SampledHeightField(int a1, float *a2, hkTransformf::Self *a3, uint32_t *a4);
    static int buildShapeDisplay_MultiRay(int a1, int a2, hkTransformf::Self *a3, uint32_t *a4);
    static int buildShapeDisplay_Triangle(int a1, float *a2, hkTransformf::Self *a3, uint32_t *a4, int *a5);
    static char * buildPartialShapeDisplay_MultiRay(char *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, int a7, uint32_t *a8);
    static uint8_t * buildPartialShapeDisplay_SampledHeightField(uint8_t *a1, int a2, float *a3, hkTransformf::Self *a4, int a5, int *a6, int a7, uint32_t *a8);
    static int buildShapeDisplay_BvCompressedMeshShape(int a1, hkpBvCompressedMeshShape::Self *a2, hkTransformf::Self *a3, uint32_t *a4, uint32_t *a5);
    static int buildShapeDisplay_CompressedMeshShape(int a1, hkpCompressedMeshShapeBuilder::Self *a2, hkTransformf::Self *a3, uint32_t *a4);
    static int buildShapeDisplay_Plane(int a1, unsigned int *a2, hkTransformf::Self *a3, uint32_t *a4);
    static uint8_t * buildPartialShapeDisplay(uint8_t *a1, int a2, float *a3, hkTransformf::Self *a4, int a5, int *a6, int a7, hkMemoryAllocator::Self *a8, __m128 *a9);
    static uint8_t * buildPartialShapeDisplay_ShapeContainer(uint8_t *a1, int a2, int a3, hkTransformf::Self *a4, int a5, int *a6, uint32_t *a7, hkMemoryAllocator::Self *a8, __m128 *a9);
    static hkpShapeDisplayBuilder::Self * resetCurrentRawGeometry(hkpShapeDisplayBuilder::Self *self);
    static uint8_t * buildPartialDisplayGeometries(uint8_t *a1, hkpShapeDisplayBuilder::Self *a2, float *a3, int *a4, int a5, hkMemoryAllocator::Self *a6);
    static int buildShapeDisplay_ShapeUnregistered(int a1, int a2, int a3, int a4, int a5, hkMemoryAllocator::Self *a6, int a7, int a8, int a9, int a10, int a11, float a12, float a13, float a14, float a15, float a16, float a17, float a18, float a19, float a20, float a21, float a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35);
    static uint8_t * buildShapeDisplay(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4, __m128 *a5);
    static uint8_t * buildDisplayGeometries(hkpShapeDisplayBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3);
    static int addObjectToDebugDisplay(hkpShapeDisplayBuilder::Self *self, const hkpShape::Self *a2, hkTransformf::Self *a3);
    static uint8_t * buildDisplayGeometries_ea1821bd0(hkpShapeDisplayBuilder::Self *a1, int a2, hkMemoryAllocator::Self *a3);
    static int buildShapeDisplayShapeSubParts(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static int buildShapeDisplay_ExtendedMeshShape(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static int buildShapeDisplay_ListShape(int a1, uint32_t *a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4);
    static int buildShapeDisplay_StaticCompound(int a1, int a2, hkTransformf::Self *a3, hkMemoryAllocator::Self *a4, float *a5);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, hkpShapeDisplayBuilder::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, hkMemoryAllocator::Self *>::value), int>::type = 0> static inline uint8_t * buildDisplayGeometries(A1 a1, A2 a2, A3 a3) { return hkpShapeDisplayBuilder::buildDisplayGeometries(g4_arg_cast<hkpShapeDisplayBuilder::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3)); }
    template <typename... Args> static inline int buildShapeDisplay_Cylinder(Args...) { return 0; }
    template <typename... Args> static inline int buildShapeDisplay_Capsule(Args...) { return 0; }
    template <typename... Args> static inline int buildShapeDisplay_ShapeContainer(Args...) { return 0; }
    template <typename A1> static inline uint8_t * buildPartialShapeDisplay(A1 a1) { return hkpShapeDisplayBuilder::buildPartialShapeDisplay(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<float *>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<__m128 *>(0)); }
    template <typename A1> static inline uint8_t * buildPartialShapeDisplay_ShapeContainer(A1 a1) { return hkpShapeDisplayBuilder::buildPartialShapeDisplay_ShapeContainer(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkTransformf::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0), g4_arg_cast<__m128 *>(0)); }
};

// hkpUserShapeDisplayBuilder (32D-2: sizeof=20, dsize=20, align=4; _ZTV 0x20a13c8 (28B, 5 slots))
class hkpUserShapeDisplayBuilder : public hkReferencedObject, public hkSingleton<hkpUserShapeDisplayBuilder> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkpUserShapeDisplayBuilder() override; // [0..1] D1=0x181b820 D0=0x181b5e0
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkpUserShapeDisplayBuilder::Self *self);
    static void Destroy_ea181b820(hkpUserShapeDisplayBuilder::Self *self);
    static void registerUserShapeDisplayBuilder(uint32_t *a1, int a2, int a3);
};

