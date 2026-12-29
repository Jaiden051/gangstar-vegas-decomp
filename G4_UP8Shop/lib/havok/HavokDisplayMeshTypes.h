#pragma once
// Phase 2 Wave 29A-9 (Core-header subset): Havok Display/Mesh/Stream Classes (8 classes: 8 _ZTV).
// 100% ZERO-PCH header (included by havok/HavokCoreLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokCoreTypes.h"

// hkAlignSceneToNodeOptions (29A-9: sizeof=24, dsize=24, align=4; _ZTV 0x20a6348 (28B, 5 slots))
class hkAlignSceneToNodeOptions : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkAlignSceneToNodeOptions() override; // [0..1] D1=0x187d750 D0=0x187d790
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkAlignSceneToNodeOptions::Self *self);
    static void Destroy_ea187d790(hkAlignSceneToNodeOptions::Self *self);
    static void Construct(hkAlignSceneToNodeOptions::Self *self);
    static void Construct(uint32_t *a1);
    static char * getNodeName(hkAlignSceneToNodeOptions::Self *self);
    static hkStringPtr::Self * setNodeName(hkAlignSceneToNodeOptions::Self *self, hkString::Self *a2);
};

// hkDrawUtil (29A-9: sizeof=12, dsize=12, align=4; _ZTV 0x20a8a30 (28B, 5 slots))
class hkDrawUtil : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDrawUtil() override; // [0..1] D1=0x18e5ad0 D0=0x18e5af0
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDrawUtil::Self *self);
    static void Destroy_ea18e5af0(hkDrawUtil::Self *self);
    static void Construct(hkDrawUtil::Self *self, float a2);
    static int displayOrientedPoint();
    static int displayPoint();
    static int displaySegment();
    static long double getScale(hkDrawUtil::Self *self);
    static hkDrawUtil::Self * setScale(hkDrawUtil::Self *self, float a2);
    static hkMemoryAllocator::Self * displayCone(hkDrawUtil::Self *self, float a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, int a6);
    static hkVector4f::Self * drawSemiCircle(hkDrawUtil::Self *self, const hkVector4f::Self *a2, hkVector4f::Self *a3, hkVector4f::Self *a4, float a5, float a6, float a7, hkVector4f::Self *a8);
    static int displayArrow(hkDrawUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, unsigned int a5);
    static int displayPlane(hkDrawUtil::Self *a1, hkVector4f::Self *a2, hkVector4f::Self *a3, float *a4, unsigned int a5, char a6);
    static void displayAxisAngleWidget(hkDrawUtil::Self *self, const hkVector4f::Self *a2, const hkVector4f::Self *a3, const hkVector4f::Self *a4, const hkVector4f::Self *a5, float a6, float a7, float a8, int a9, unsigned int a10, int a11);
    static int debugDisplayGeometry(uint32_t *a1, int a2);
    static int displayOrientedRectangle();
    static int displayMinMaxRectangleWidget(hkDrawUtil::Self *self, __m128 *a2, __m128 *a3, uint32_t a4_lo, uint32_t a4_hi, unsigned int a5, unsigned int a6, const hkStringPtr::Self *a7, unsigned int a8, int a9);
    template <typename... Args> static inline int displayLocalFrame(Args...) { return 0; }
};

// hkIndexedTransformSet (29A-9: sizeof=72, dsize=69, align=4; _ZTV 0x20b1890 (28B, 5 slots))
class hkIndexedTransformSet : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkIndexedTransformSet() override; // [0..1] D1=0x1ab0ee0 D0=0x1ab10d0
    uint32_t m_words[15];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkIndexedTransformSet::Self *self);
    static void Destroy_ea1ab10d0(hkIndexedTransformSet::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static void Construct(hkIndexedTransformSet::Self *self, const hkIndexedTransformSetCinfo::Self *a2);
    static void setMatrices(hkIndexedTransformSet::Self *self, int a2, const hkMatrix4f::Self *a3, int a4);
    static __m128i * calculateMatrices(uint32_t *a1, int *a2);
    static unsigned int calculateMatrices(uint32_t *a1, float *a2, int *a3);
    static hkMatrix4f::Self * calculateMatrix(hkIndexedTransformSet::Self *self, int a2, __m128 *a3);
    static hkMatrix4f::Self * calculateMatrix(hkIndexedTransformSet::Self *self, __m128 *a2, int a3, hkMatrix4f::Self *a4);
    static void getMatrices(hkIndexedTransformSet::Self *self, int a2, hkMatrix4f::Self *a3, int a4);
    static void getInverseMatrices(hkIndexedTransformSet::Self *self, int a2, hkMatrix4f::Self *a3, int a4);
    static __m128i * setInverseMatrices(hkIndexedTransformSet::Self *self, int a2, const hkMatrix4f::Self *a3, int a4);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1) { return hkIndexedTransformSet::Construct(g4_arg_cast<uint32_t *>(a1)); }
};

// hkMeshBody (29A-9: sizeof=8, dsize=8, align=4; _ZTV 0x20b17c0 (96B, 22 slots))
class hkMeshBody : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMeshBody() override; // [0..1] D1=0x1aaff00 D0=0x1ab0010
    virtual void * vslot_05_getMeshShape() const = 0; // [5] pure
    virtual void vslot_06_getTransform(void *a0) const = 0; // [6] pure
    virtual void vslot_07_setTransform(const void *a0) = 0; // [7] pure
    virtual void * vslot_08_getVertexBuffer(int32_t a0) = 0; // [8] pure
    virtual int32_t vslot_09_getNumIndexedTransforms() = 0; // [9] pure
    virtual void vslot_10_setIndexedTransforms(int32_t a0, const void *a1, int32_t a2) = 0; // [10] pure
    virtual void vslot_11_getIndexedTransforms(int32_t a0, void *a1, int32_t a2) = 0; // [11] pure
    virtual void vslot_12_getIndexedInverseTransforms(int32_t a0, void *a1, int32_t a2) = 0; // [12] pure
    virtual int32_t vslot_13_getIndexTransformsOrder() const; // [13] 0x1aafdc0
    virtual void * vslot_14_getIndexTransformNames() const; // [14] 0x1aafdd0
    virtual void * vslot_15_getIndexMappings() const; // [15] 0x1aafde0
    virtual int32_t vslot_16_getNumIndexMappings() const; // [16] 0x1aafdf0
    virtual G4HkSret4 vslot_17_setPickingData(int32_t a0, void *a1); // [17] 0x1aafe00
    virtual void vslot_18_completeUpdate() = 0; // [18] pure
    virtual void vslot_19_completeUpdate(const void *a0) = 0; // [19] pure
    virtual const char * vslot_20_getName() const; // [20] 0x1aafe10
    virtual void vslot_21_setName(const char *a0); // [21] 0x1aafe20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getIndexTransformsOrder();
    static int getIndexTransformNames();
    static int getIndexMappings();
    static int getNumIndexMappings();
    static hkMeshBody::Self * setPickingData(hkMeshBody::Self *self, int a2, void *a3);
    static int getName();
    static void setName();
    static void Destroy(hkMeshBody::Self *self);
    static void Destroy_ea1ab0010(hkMeshBody::Self *self);
    static void * staticClass();
};

// hkMemoryMeshBody (29A-9: sizeof=112, dsize=104, align=16; _ZTV 0x20b1820 (96B, 22 slots))
class hkMemoryMeshBody : public hkMeshBody {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMemoryMeshBody() override; // [0..1] D1=0x1ab0150 D0=0x1ab02b0
    void * vslot_05_getMeshShape() const override; // [5] 0x1aafe30
    void vslot_06_getTransform(void *a0) const override; // [6] 0x1ab0070
    void vslot_07_setTransform(const void *a0) override; // [7] 0x1ab00e0
    void * vslot_08_getVertexBuffer(int32_t a0) override; // [8] 0x1aafe50
    int32_t vslot_09_getNumIndexedTransforms() override; // [9] 0x1aafe60
    void vslot_10_setIndexedTransforms(int32_t a0, const void *a1, int32_t a2) override; // [10] 0x1aaff20
    void vslot_11_getIndexedTransforms(int32_t a0, void *a1, int32_t a2) override; // [11] 0x1aaff60
    void vslot_12_getIndexedInverseTransforms(int32_t a0, void *a1, int32_t a2) override; // [12] 0x1aaffa0
    int32_t vslot_13_getIndexTransformsOrder() const override; // [13] 0x1aafe80
    void * vslot_14_getIndexTransformNames() const override; // [14] 0x1aafe90
    void * vslot_15_getIndexMappings() const override; // [15] 0x1aafea0
    int32_t vslot_16_getNumIndexMappings() const override; // [16] 0x1aafeb0
    G4HkSret4 vslot_17_setPickingData(int32_t a0, void *a1) override; // [17] 0x1aafe40
    void vslot_18_completeUpdate() override; // [18] 0x1aafed0
    void vslot_19_completeUpdate(const void *a0) override; // [19] 0x1aafee0
    const char * vslot_20_getName() const override; // [20] 0x1aafef0
    void vslot_21_setName(const char *a0) override; // [21] 0x1aaffe0
    G4HkTransformRaw m_transform;
    void *m_transformSet;
    void *m_shape;
    G4HkArrayRaw m_vertexBuffers;
    const char *m_name;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getMeshShape(hkMemoryMeshBody::Self *self);
    static hkMemoryMeshBody::Self * setPickingData(hkMemoryMeshBody::Self *self, int a2, void *a3);
    static int getVertexBuffer(hkMemoryMeshBody::Self *self, int a2);
    static int getNumIndexedTransforms(hkMemoryMeshBody::Self *self);
    static int getIndexTransformsOrder(hkMemoryMeshBody::Self *self);
    static int getIndexTransformNames(hkMemoryMeshBody::Self *self);
    static int getIndexMappings(hkMemoryMeshBody::Self *self);
    static int getNumIndexMappings(hkMemoryMeshBody::Self *self);
    static void completeUpdate();
    static void completeUpdate_ea1aafee0();
    static unsigned int getName(hkMemoryMeshBody::Self *self);
    static int setIndexedTransforms(hkIndexedTransformSet::Self **self, int a2, const hkMatrix4f::Self *a3, int a4);
    static int getIndexedTransforms(hkIndexedTransformSet::Self **self, int a2, hkMatrix4f::Self *a3, int a4);
    static int getIndexedInverseTransforms(hkIndexedTransformSet::Self **self, int a2, hkMatrix4f::Self *a3, int a4);
    static hkStringPtr::Self * setName(hkMemoryMeshBody::Self *self, hkString::Self *a2);
    static hkMatrix4f::Self * getTransform(hkMemoryMeshBody::Self *self, hkMatrix4f::Self *a2);
    static hkMemoryMeshBody::Self * setTransform(hkMemoryMeshBody::Self *self, const hkMatrix4f::Self *a2);
    static void Destroy(hkMemoryMeshBody::Self *self);
    static void Destroy_ea1ab02b0(hkMemoryMeshBody::Self *self);
    static uint32_t * Construct(uint32_t *a1, int a2, int *a3, uint32_t *a4, const hkIndexedTransformSetCinfo::Self *a5);
    static void Construct(uint32_t *a1, int a2);
};

// hkMeshShape (29A-9: sizeof=8, dsize=8, align=4; _ZTV 0x20a5720 (48B, 10 slots))
class hkMeshShape : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMeshShape() override; // [0..1] D1=0x186fcd0 D0=0x186fdf0
    virtual int32_t vslot_05_getNumSections() const = 0; // [5] pure
    virtual void vslot_06_lockSection(int32_t a0, uint8_t a1, void *a2) const = 0; // [6] pure
    virtual void vslot_07_unlockSection(const void *a0) const = 0; // [7] pure
    virtual const char * vslot_08_getName() const; // [8] 0x186fcb0
    virtual void vslot_09_setName(const char *a0); // [9] 0x186fcc0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getName();
    static void setName();
    static void Destroy(hkMeshShape::Self *self);
    static void Destroy_ea186fdf0(hkMeshShape::Self *self);
    static void * staticClass();
};

// hkReplayStreamReader (29A-9: sizeof=28, dsize=28, align=4; _ZTV 0x20a8d20 (48B, 10 slots))
class hkReplayStreamReader : public hkStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkReplayStreamReader() override; // [0..1] D1=0x18eb730 D0=0x18eb7e0
    G4HkSret4 isOk() const override; // [5] 0x18eb5c0
    int32_t read(void *a0, int32_t a1) override; // [6] 0x18eb5f0
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkReplayStreamReader::Self * isOk(hkReplayStreamReader::Self *self, int a2);
    static size_t read(hkReplayStreamReader::Self *self, hkString::Self *a2, size_t a3);
    static void Destroy(hkReplayStreamReader::Self *self);
    static void Destroy_ea18eb7e0(hkReplayStreamReader::Self *self);
};

// hkVdbCommandWriter (29A-9: sizeof=32, dsize=29, align=4; _ZTV 0x20b11c0 (56B, 12 slots))
class hkVdbCommandWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkVdbCommandWriter() override; // [0..1] D1=0x1a91390 D0=0x1a91410
    G4HkSret4 isOk() const override; // [5] 0x1a911d0
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x1a91470
    int32_t vslot_07_flush() override; // [7] 0x1a91350
    uint32_t m_words[5];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkVdbCommandWriter::Self * isOk(hkVdbCommandWriter::Self *self, int a2);
    static void Construct(hkVdbCommandWriter::Self *self, hkStreamWriter::Self *a2, uint8_t a3, unsigned int a4);
    static int writeCommand(int a1, char a2);
    static hkVdbCommandWriter::Self * flush(hkVdbCommandWriter::Self *self);
    static void Destroy(hkVdbCommandWriter::Self *self);
    static void Destroy_ea1a91410(hkVdbCommandWriter::Self *self);
    static int write(hkVdbCommandWriter::Self *self, char *a2, int a3);
};

