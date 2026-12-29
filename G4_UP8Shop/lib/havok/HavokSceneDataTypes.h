#pragma once
// Phase 2 Wave 31B: Havok SceneData (hkx*) Polymorphic Classes (37 classes: 37 _ZTV).
// Deferred cleanly to post-29A-9: hkxBlobMeshShape (inherits hkMeshShape in HavokCoreLegacyDecls.h).
// 100% ZERO-PCH header (included by havok/HavokSerializeLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86) + step3d_all_hkclasses.json.
// ARM32 safety: alignas(4) raw math wrappers prevent NEON :128 unaligned-access SIGBUS.

#include "havok/HavokCoreTypes.h"

struct alignas(4) G4HkxVector4Raw { float v[4]; };
static_assert(sizeof(G4HkxVector4Raw) == 16 && alignof(G4HkxVector4Raw) == 4, "G4HkxVector4Raw");

struct alignas(4) G4HkxMatrix3Raw { float m[12]; };
static_assert(sizeof(G4HkxMatrix3Raw) == 48 && alignof(G4HkxMatrix3Raw) == 4, "G4HkxMatrix3Raw");

struct alignas(4) G4HkxMatrix4Raw { float m[16]; };
static_assert(sizeof(G4HkxMatrix4Raw) == 64 && alignof(G4HkxMatrix4Raw) == 4, "G4HkxMatrix4Raw");

// hkxAttributeHolder (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5b08 (28B, 5 slots))
class hkxAttributeHolder : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxAttributeHolder() override; // [0..1] D1=0x1873c40 D0=0x1873e50
    G4HkArrayRaw m_attributeGroups; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxAttributeHolder::Self *self);
    static void Destroy_ea1873e50(hkxAttributeHolder::Self *self);
    static void Construct(hkxAttributeHolder::Self *self, const hkxAttributeHolder::Self *a2);
    static uint32_t * findAttributeGroupByName(hkxAttributeHolder::Self *self, char *a2);
    static hkxAttributeHolder::Self * findAttributeVariantByName(hkxAttributeHolder::Self *self, const char *a2, int a3);
    static int findAttributeObjectByName(hkxAttributeHolder::Self *self, const char *a2, const hkClass::Self *a3);
    static void * staticClass();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkxAttributeHolder::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkxAttributeHolder::Destroy(g4_arg_cast<hkxAttributeHolder::Self *>(a1)); }
};

// hkxSparselyAnimatedInt (31B: sizeof=32, dsize=32, align=4; _ZTV 0x20a59d8 (28B, 5 slots))
class hkxSparselyAnimatedInt : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxSparselyAnimatedInt() override; // [0..1] D1=0x1872f20 D0=0x1872fd0
    G4HkArrayRaw m_ints;  // +0x08
    G4HkArrayRaw m_times; // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSparselyAnimatedInt::Self *self);
    static void Destroy_ea1872fd0(hkxSparselyAnimatedInt::Self *self);
    static void * staticClass();
};

// hkxVertexBuffer (31B: sizeof=104, dsize=104, align=4; _ZTV 0x20a5be0 (28B, 5 slots))
class hkxVertexBuffer : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct VertexData {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
        static hkxVertexBuffer::VertexData::Self * clear(hkxVertexBuffer::VertexData::Self *self);
        static hkArrayUtil::Self * setSize(hkxVertexBuffer::VertexData::Self *self, int a2);
        static int expandBy(hkxVertexBuffer::VertexData::Self *self, int a2);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkxVertexBuffer::VertexData::Self *>::value)), int>::type = 0> static inline hkxVertexBuffer::VertexData::Self * clear(A1 a1) { return hkxVertexBuffer::VertexData::clear(g4_arg_cast<hkxVertexBuffer::VertexData::Self *>(a1)); }
        template <typename A1> static inline int expandBy(A1 a1) { return hkxVertexBuffer::VertexData::expandBy(g4_arg_cast<hkxVertexBuffer::VertexData::Self *>(a1), g4_arg_cast<int>(0)); }
    };
    ~hkxVertexBuffer() override; // [0..1] D1=0x1874f10 D0=0x18750d0
    uint32_t m_data[21]; // +0x08 (VertexData, 84 B)
    G4HkArrayRaw m_desc; // +0x5c (hkxVertexDescription, 12 B)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkxVertexBuffer::Self *self);
    static void Destroy_ea18750d0(hkxVertexBuffer::Self *self);
    static int Construct(uint32_t *a1, int a2);
    static hkArrayUtil::Self * setNumVertices(hkxVertexBuffer::Self *self, int a2, const hkxVertexDescription::Self *a3);
    static int expandNumVertices(hkxVertexBuffer::Self *self, int a2);
    static int getVertexDataPtr(hkxVertexBuffer::Self *self, const hkxVertexDescription::ElementDecl::Self *a2);
    static int getVertexDataPtr_ea1875cc0(hkxVertexBuffer::Self *self, const hkxVertexDescription::ElementDecl::Self *a2);
    static int copyVertex(size_t *self, const hkxVertexBuffer::Self *a2, int a3, int a4);
    static int copy(hkString::Self **self, const hkxVertexBuffer::Self *a2, bool a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkxVertexBuffer::Self *>::value && g4_can_pass<A2, const hkxVertexDescription::ElementDecl::Self *>::value)), int>::type = 0> static inline int getVertexDataPtr(A1 a1, A2 a2) { return hkxVertexBuffer::getVertexDataPtr(g4_arg_cast<hkxVertexBuffer::Self *>(a1), g4_arg_cast<const hkxVertexDescription::ElementDecl::Self *>(a2)); }
};

// hkxNode (31B: sizeof=84, dsize=82, align=4; _ZTV 0x20a60f8 (28B, 5 slots))
class hkxNode : public hkxAttributeHolder {
public:
    struct Self { uint8_t opaque[256]; };
    struct AnnotationData {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxNode() override; // [0..1] D1=0x1878c00 D0=0x1878e20 [MUST_SPLIT derived-only]
    void *m_name;                       // +0x14 (hkStringPtr)
    void *m_object;                     // +0x18 (hkRefVariant)
    G4HkArrayRaw m_keyFrames;           // +0x1c (hkArray<hkMatrix4>)
    G4HkArrayRaw m_children;            // +0x28 (hkArray<hkRefPtr<hkxNode>>)
    G4HkArrayRaw m_annotations;         // +0x34 (hkArray<AnnotationData>)
    G4HkArrayRaw m_linearKeyFrameHints; // +0x40 (hkArray<float>)
    void *m_userProperties;             // +0x4c (hkStringPtr)
    uint8_t m_selected;                 // +0x50
    uint8_t m_bone;                     // +0x51
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkxNode::Self *self);
    static void Destroy_ea1878e20(hkxNode::Self *self);
    static int findChildByName(hkxNode::Self *self, char *a2);
    static hkxNode::Self * findDescendantByName(hkxNode::Self *self, char *a2);
    static int * getPathToNode(int *a1, int a2, int a3, hkMemoryAllocator::Self *a4);
    static hkxNode::Self * findVariantByObject(hkxNode::Self *self, const hkReferencedObject::Self *a2, int a3);
    static int replaceAllObjects(hkxNode::Self *self, const hkReferencedObject::Self *a2, const hkReferencedObject::Self *a3);
    static int getNumDescendants(hkxNode::Self *self);
    template <typename A1> static inline int * getPathToNode(A1 a1) { return hkxNode::getPathToNode(g4_arg_cast<int *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
};

// hkxAnimatedFloat (31B: sizeof=24, dsize=21, align=4; _ZTV 0x20a6080 (28B, 5 slots))
class hkxAnimatedFloat : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxAnimatedFloat() override; // [0..1] D1=0x1877db0 D0=0x1877d00
    int32_t vslot_03_getClassType() const override; // [3] 0x1877ca0
    G4HkArrayRaw m_floats; // +0x08
    uint8_t m_hint;        // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * getClassType();
    static void Destroy(hkxAnimatedFloat::Self *self);
    static void Destroy_ea1877db0(hkxAnimatedFloat::Self *self);
    static void * staticClass();
};

// hkxAnimatedMatrix (31B: sizeof=24, dsize=21, align=4; _ZTV 0x20a5a68 (28B, 5 slots))
class hkxAnimatedMatrix : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxAnimatedMatrix() override; // [0..1] D1=0x1873730 D0=0x1873680
    G4HkArrayRaw m_matrices; // +0x08
    uint8_t m_hint;          // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxAnimatedMatrix::Self *self);
    static void Destroy_ea1873730(hkxAnimatedMatrix::Self *self);
    static void * staticClass();
};

// hkxAnimatedQuaternion (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a59b0 (28B, 5 slots))
class hkxAnimatedQuaternion : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxAnimatedQuaternion() override; // [0..1] D1=0x1872d80 D0=0x1872cd0
    G4HkArrayRaw m_quaternions; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxAnimatedQuaternion::Self *self);
    static void Destroy_ea1872d80(hkxAnimatedQuaternion::Self *self);
    static void * staticClass();
};

// hkxAnimatedVector (31B: sizeof=24, dsize=21, align=4; _ZTV 0x20a5808 (28B, 5 slots))
class hkxAnimatedVector : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxAnimatedVector() override; // [0..1] D1=0x18709e0 D0=0x1870930
    G4HkArrayRaw m_vectors; // +0x08
    uint8_t m_hint;         // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxAnimatedVector::Self *self);
    static void Destroy_ea18709e0(hkxAnimatedVector::Self *self);
    static void * staticClass();
};

// hkxBlob (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a56f8 (28B, 5 slots))
class hkxBlob : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxBlob() override; // [0..1] D1=0x186ff10 D0=0x1870010
    G4HkArrayRaw m_data; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxBlob::Self *self);
    static void Destroy_ea1870010(hkxBlob::Self *self);
    static void * staticClass();
};

// hkxCamera (31B: sizeof=80, dsize=77, align=4; _ZTV 0x20a5c08 (28B, 5 slots)) [x86 align=16 (hkVector4); ARM32 safe align=4]
class hkxCamera : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxCamera() override; // [0..1] D1=0x18762b0 D0=0x18762d0 [trivial]
    uint32_t m_pad08[2];    // +0x08..+0x0f
    G4HkxVector4Raw m_from;  // +0x10
    G4HkxVector4Raw m_focus; // +0x20
    G4HkxVector4Raw m_up;    // +0x30
    float m_fov;            // +0x40
    float m_far;            // +0x44
    float m_near;           // +0x48
    uint8_t m_leftHanded;   // +0x4c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxCamera::Self *self);
    static void Destroy_ea18762d0(hkxCamera::Self *self);
    static void * staticClass();
};

// hkxEdgeSelectionChannel (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5a40 (28B, 5 slots))
class hkxEdgeSelectionChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxEdgeSelectionChannel() override; // [0..1] D1=0x18734e0 D0=0x1873430
    G4HkArrayRaw m_selectedEdges; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxEdgeSelectionChannel::Self *self);
    static void Destroy_ea18734e0(hkxEdgeSelectionChannel::Self *self);
    static void * staticClass();
};

// hkxEnum (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5b70 (28B, 5 slots))
class hkxEnum : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Item {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxEnum() override; // [0..1] D1=0x18747e0 D0=0x18744c0
    G4HkArrayRaw m_items; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxEnum::Self *self);
    static void Destroy_ea18747e0(hkxEnum::Self *self);
    static void * staticClass();
    static hkxEnum::Self * getNameOfValue(hkxEnum::Self *self, int a2, const char **a3, unsigned int *a4);
    static hkxEnum::Self * getValueOfName(hkxEnum::Self *self, const char *a2, hkString::Self *a3, uint32_t *a4);
    template <typename A1, typename A2, typename A3> static inline hkxEnum::Self * getNameOfValue(A1 a1, A2 a2, A3 a3) { return hkxEnum::getNameOfValue(g4_arg_cast<hkxEnum::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<unsigned int *>(0)); }
};

// hkxEnvironment (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a6370 (28B, 5 slots))
class hkxEnvironment : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Variable {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxEnvironment() override; // [0..1] D1=0x187d9c0 D0=0x187d8d0
    G4HkArrayRaw m_variables; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkxEnvironment::Self *self);
    static void Destroy_ea187d9c0(hkxEnvironment::Self *self);
    static void Construct(hkxEnvironment::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static void clear(hkxEnvironment::Self *self);
    static int findVariableByName(hkxEnvironment::Self *self, char *a2);
    static unsigned int getVariableValue(hkxEnvironment::Self *self, char *a2);
    static hkxEnvironment::Self * setVariable(hkxEnvironment::Self *self, hkxEnvironment::Self *a2, char *a3, hkString::Self *a4);
    static int getNumVariables(hkxEnvironment::Self *self);
    static unsigned int getVariableName(hkxEnvironment::Self *self, int a2);
    static unsigned int getVariableValue(hkxEnvironment::Self *self, int a2);
    static int convertToString(hkxEnvironment::Self *self, hkStringBuf::Self *a2);
    static hkxEnvironment::Self * interpretString(hkxEnvironment::Self *self, char *a2, hkString::Self *a3);
    template <typename A1, typename A2, typename A3> static inline hkxEnvironment::Self * setVariable(A1 a1, A2 a2, A3 a3) { return hkxEnvironment::setVariable(g4_arg_cast<hkxEnvironment::Self *>(a1), g4_arg_cast<hkxEnvironment::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<hkString::Self *>(0)); }
};

// hkxIndexBuffer (31B: sizeof=44, dsize=44, align=4; _ZTV 0x20a5988 (28B, 5 slots))
class hkxIndexBuffer : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxIndexBuffer() override; // [0..1] D1=0x1872a00 D0=0x1872ab0
    int8_t m_indexType;          // +0x08
    uint8_t m_pad09[3];          // +0x09..+0x0b
    G4HkArrayRaw m_indices16;    // +0x0c
    G4HkArrayRaw m_indices32;    // +0x18
    uint32_t m_vertexBaseOffset; // +0x24
    uint32_t m_length;           // +0x28
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxIndexBuffer::Self *self);
    static void Destroy_ea1872ab0(hkxIndexBuffer::Self *self);
    static void * staticClass();
    static int getNumTriangles(hkxIndexBuffer::Self *self);
    static int getTriangleIndices(hkxIndexBuffer::Self *self, unsigned int a2, unsigned int *a3, unsigned int *a4, unsigned int *a5);
};

// hkxLight (31B: sizeof=80, dsize=77, align=4; _ZTV 0x20a6120 (28B, 5 slots)) [x86 align=16 (hkVector4); ARM32 safe align=4]
class hkxLight : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxLight() override; // [0..1] D1=0x1879390 D0=0x18793b0 [trivial]
    int8_t m_type;              // +0x08
    uint8_t m_pad09[7];         // +0x09..+0x0f
    G4HkxVector4Raw m_position;  // +0x10
    G4HkxVector4Raw m_direction; // +0x20
    uint32_t m_color;           // +0x30
    float m_angle;              // +0x34
    float m_range;              // +0x38
    float m_fadeStart;          // +0x3c
    float m_fadeEnd;            // +0x40
    int16_t m_decayRate;        // +0x44
    uint16_t m_pad46;           // +0x46
    float m_intensity;          // +0x48
    uint8_t m_shadowCaster;     // +0x4c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxLight::Self *self);
    static void Destroy_ea18793b0(hkxLight::Self *self);
    static void * staticClass();
};

// hkxMaterial (31B: sizeof=192, dsize=192, align=4; _ZTV 0x20a5858 (28B, 5 slots)) [x86 dsize=180 align=16; ARM32 safe align=4 + 12B tailPad]
class hkxMaterial : public hkxAttributeHolder {
public:
    struct Self { uint8_t opaque[256]; };
    struct Property {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    struct TextureStage {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxMaterial() override; // [0..1] D1=0x1870da0 D0=0x1870fd0 [MUST_SPLIT derived-only]
    void *m_name;                   // +0x14 (hkStringPtr)
    G4HkArrayRaw m_stages;          // +0x18 (hkArray<TextureStage>)
    uint32_t m_pad24[3];            // +0x24..+0x2f
    G4HkxVector4Raw m_diffuseColor;  // +0x30
    G4HkxVector4Raw m_ambientColor;  // +0x40
    G4HkxVector4Raw m_specularColor; // +0x50
    G4HkxVector4Raw m_emissiveColor; // +0x60
    G4HkArrayRaw m_subMaterials;    // +0x70 (hkArray<hkRefPtr<hkxMaterial>>)
    void *m_extraData;              // +0x7c (hkRefPtr<hkReferencedObject>)
    float m_uvMapScale[2];          // +0x80
    float m_uvMapOffset[2];         // +0x88
    float m_uvMapRotation;          // +0x90
    uint32_t m_uvMapAlgorithm;      // +0x94
    float m_specularMultiplier;     // +0x98
    float m_specularExponent;       // +0x9c
    uint8_t m_transparency;         // +0xa0
    uint8_t m_padA1[3];             // +0xa1..+0xa3
    uint32_t m_userData;            // +0xa4
    G4HkArrayRaw m_properties;      // +0xa8 (hkArray<Property>)
    uint32_t m_tailPad[3];          // +0xb4..+0xbf (matches x86 sizeof=192 without alignas(16))
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static void Destroy(hkxMaterial::Self *self);
    static void Destroy_ea1870fd0(hkxMaterial::Self *self);
    static int * sortTextureStageOrder(hkxMaterial::Self *self);
    static int getProperty(hkxMaterial::Self *self, int a2);
    static hkxMaterial::Self * hasProperty(hkxMaterial::Self *self, int a2, int a3);
    static hkxMaterial::Self * addProperty(hkxMaterial::Self *self, int a2, int a3);
    static int equals(hkxMaterial::Self *self, const hkxMaterial::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkxMaterial::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getProperty(A1 a1, A2 a2) { return hkxMaterial::getProperty(g4_arg_cast<hkxMaterial::Self *>(a1), g4_arg_cast<int>(a2)); }
};

// hkxMaterialEffect (31B: sizeof=28, dsize=28, align=4; _ZTV 0x20a5bb8 (28B, 5 slots))
class hkxMaterialEffect : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxMaterialEffect() override; // [0..1] D1=0x1874b30 D0=0x1874bf0
    void *m_name; // +0x08
    uint8_t m_type; // +0x0c
    uint8_t m_pad0D[3];
    G4HkArrayRaw m_data; // +0x10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxMaterialEffect::Self *self);
    static void Destroy_ea1874bf0(hkxMaterialEffect::Self *self);
    static void * staticClass();
};

// hkxMaterialShader (31B: sizeof=40, dsize=40, align=4; _ZTV 0x20a5c30 (28B, 5 slots))
class hkxMaterialShader : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxMaterialShader() override; // [0..1] D1=0x1876440 D0=0x1876550
    void *m_name; // +0x08
    uint8_t m_type; // +0x0c
    uint8_t m_pad0D[3];
    void *m_vertexEntryName; // +0x10
    void *m_geomEntryName; // +0x14
    void *m_pixelEntryName; // +0x18
    G4HkArrayRaw m_data; // +0x1c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxMaterialShader::Self *self);
    static void Destroy_ea1876550(hkxMaterialShader::Self *self);
    static void Construct(uint32_t *a1);
    static void * staticClass();
};

// hkxMaterialShaderSet (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5da0 (28B, 5 slots))
class hkxMaterialShaderSet : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxMaterialShaderSet() override; // [0..1] D1=0x1877430 D0=0x1877310
    G4HkArrayRaw m_shaders; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkxMaterialShaderSet::Self *self);
    static void Destroy_ea1877430(hkxMaterialShaderSet::Self *self);
    static void Construct(hkxMaterialShaderSet::Self *self);
    static uint32_t * Construct(uint32_t *a1);
};

// hkxMesh (31B: sizeof=32, dsize=32, align=4; _ZTV 0x20a60d0 (28B, 5 slots))
class hkxMesh : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkxMesh::UserChannelInfo (31B: sizeof=28, dsize=28, align=4; _ZTV 0x20a5ae0 (28B, 5 slots))
    class UserChannelInfo : public hkxAttributeHolder {
    public:
        struct Self { uint8_t opaque[256]; };
        ~UserChannelInfo() override; // [0..1] D1=0x18738e0 D0=0x18739b0 [MUST_SPLIT derived-only]
        void *m_name;      // +0x14 (hkStringPtr)
        void *m_className; // +0x18 (hkStringPtr)
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkxMesh::UserChannelInfo::Self *self);
        static void Destroy_ea18739b0(hkxMesh::UserChannelInfo::Self *self);
        static void * staticClass();
    };
    ~hkxMesh() override; // [0..1] D1=0x18782a0 D0=0x1878420
    G4HkArrayRaw m_sections;         // +0x08
    G4HkArrayRaw m_userChannelInfos; // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkxMesh::Self *self);
    static void Destroy_ea1878420(hkxMesh::Self *self);
    static uint32_t * Construct(uint32_t *a1);
    static int collectVertexPositions(hkxMesh::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int appendGeometry(int a1, uint32_t *a2, hkMemoryAllocator::Self *a3);
    static signed int removeUserChannel(hkxMesh::Self *self, int a2);
};

// hkxMeshSection (31B: sizeof=76, dsize=76, align=4; _ZTV 0x20a62f8 (28B, 5 slots))
class hkxMeshSection : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxMeshSection() override; // [0..1] D1=0x187c0d0 D0=0x187c460
    void *m_vertexBuffer;               // +0x08
    G4HkArrayRaw m_indexBuffers;        // +0x0c
    void *m_material;                   // +0x18
    G4HkArrayRaw m_userChannels;        // +0x1c
    G4HkArrayRaw m_vertexAnimations;    // +0x28
    G4HkArrayRaw m_linearKeyFrameHints; // +0x34
    G4HkArrayRaw m_boneMatrixMap;       // +0x40
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxMeshSection::Self *self);
    static void Destroy_ea187c460(hkxMeshSection::Self *self);
    static void * staticClass();
    static void Construct(hkxMeshSection::Self *self, const hkxMeshSection::Self *a2);
    static int getNumTriangles(hkxMeshSection::Self *self);
    static void getTriangleIndices(hkxMeshSection::Self *self, unsigned int a2, unsigned int *a3, unsigned int *a4, unsigned int *a5);
    static hkxVertexBuffer::Self * collectVertexPositions(hkxMeshSection::Self *self, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *a2);
    static int appendGeometry(hkxMeshSection::Self *self, hkGeometry::Self *a2, int a3);
    template <typename A1> static inline hkxVertexBuffer::Self * collectVertexPositions(A1 a1) { return hkxMeshSection::collectVertexPositions(g4_arg_cast<hkxMeshSection::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkxMeshSection::Self *>::value && g4_can_pass<A2, hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>::value)), int>::type = 0> static inline hkxVertexBuffer::Self * collectVertexPositions(A1 a1, A2 a2) { return hkxMeshSection::collectVertexPositions(g4_arg_cast<hkxMeshSection::Self *>(a1), g4_arg_cast<hkArray<hkVector4f::Self, hkContainerHeapAllocator::Self> *>(a2)); }
};

// hkxNodeSelectionSet (31B: sizeof=36, dsize=36, align=4; _ZTV 0x20a5d60 (28B, 5 slots))
class hkxNodeSelectionSet : public hkxAttributeHolder {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxNodeSelectionSet() override; // [0..1] D1=0x1876eb0 D0=0x1876f90 [MUST_SPLIT derived-only]
    G4HkArrayRaw m_selectedNodes; // +0x14
    void *m_name;                 // +0x20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxNodeSelectionSet::Self *self);
    static void Destroy_ea1876f90(hkxNodeSelectionSet::Self *self);
    static void * staticClass();
};

// hkxScene (31B: sizeof=192, dsize=192, align=4; _ZTV 0x20a61f0 (28B, 5 slots)) [x86 align=16 (hkMatrix3); ARM32 safe align=4]
class hkxScene : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxScene() override; // [0..1] D1=0x187afa0 D0=0x187b5f0
    void *m_modeller;                  // +0x08
    void *m_asset;                     // +0x0c
    float m_sceneLength;               // +0x10
    uint32_t m_numFrames;              // +0x14
    void *m_rootNode;                  // +0x18
    G4HkArrayRaw m_selectionSets;      // +0x1c
    G4HkArrayRaw m_cameras;            // +0x28
    G4HkArrayRaw m_lights;             // +0x34
    G4HkArrayRaw m_meshes;             // +0x40
    G4HkArrayRaw m_materials;          // +0x4c
    G4HkArrayRaw m_inplaceTextures;    // +0x58
    G4HkArrayRaw m_externalTextures;   // +0x64
    G4HkArrayRaw m_skinBindings;       // +0x70
    G4HkArrayRaw m_splines;            // +0x7c
    uint32_t m_pad88[2];               // +0x88..+0x8f
    G4HkxMatrix3Raw m_appliedTransform; // +0x90
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkxScene::Self *self);
    static void Destroy_ea187b5f0(hkxScene::Self *self);
    static void Construct(hkxScene::Self *self);
    static hkxNode::Self * findNodeByName(hkxScene::Self *self, char *a2);
    static int * getFullPathToNode(int *a1, int a2, int a3, hkMemoryAllocator::Self *a4);
    static hkxScene::Self * getWorldFromNodeTransform(hkxScene::Self *self, const hkxNode::Self *a2, hkMatrix4f::Self *a3, int32_t *a4, int a5);
};

// hkxSkinBinding (31B: sizeof=112, dsize=112, align=4; _ZTV 0x20a5cd0 (28B, 5 slots)) [x86 align=16 (hkMatrix4); ARM32 safe align=4]
class hkxSkinBinding : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxSkinBinding() override; // [0..1] D1=0x18767f0 D0=0x1876920
    void *m_mesh;                       // +0x08
    G4HkArrayRaw m_nodeNames;           // +0x0c
    G4HkArrayRaw m_bindPose;            // +0x18
    uint32_t m_pad24[3];                // +0x24..+0x2f
    G4HkxMatrix4Raw m_initSkinTransform; // +0x30
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSkinBinding::Self *self);
    static void Destroy_ea1876920(hkxSkinBinding::Self *self);
    static void * staticClass();
};

// hkxSparselyAnimatedBool (31B: sizeof=32, dsize=32, align=4; _ZTV 0x20a6320 (28B, 5 slots))
class hkxSparselyAnimatedBool : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxSparselyAnimatedBool() override; // [0..1] D1=0x187d4d0 D0=0x187d580
    G4HkArrayRaw m_bools; // +0x08
    G4HkArrayRaw m_times; // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSparselyAnimatedBool::Self *self);
    static void Destroy_ea187d580(hkxSparselyAnimatedBool::Self *self);
    static void * staticClass();
};

// hkxSparselyAnimatedEnum (31B: sizeof=36, dsize=36, align=4; _ZTV 0x20a5b90 (28B, 5 slots))
class hkxSparselyAnimatedEnum : public hkxSparselyAnimatedInt {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxSparselyAnimatedEnum() override; // [0..1] D1=0x18745a0 D0=0x18746a0 [MUST_SPLIT derived-only]
    void *m_enum; // +0x20 (hkRefPtr<hkxEnum>)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSparselyAnimatedEnum::Self *self);
    static void Destroy_ea18746a0(hkxSparselyAnimatedEnum::Self *self);
    static void * staticClass();
};

// hkxSparselyAnimatedString (31B: sizeof=32, dsize=32, align=4; _ZTV 0x20a58a8 (28B, 5 slots))
class hkxSparselyAnimatedString : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxSparselyAnimatedString() override; // [0..1] D1=0x1871bc0 D0=0x1871ca0
    G4HkArrayRaw m_strings; // +0x08
    G4HkArrayRaw m_times;   // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSparselyAnimatedString::Self *self);
    static void Destroy_ea1871ca0(hkxSparselyAnimatedString::Self *self);
    static void * staticClass();
};

// hkxSpline (31B: sizeof=24, dsize=21, align=4; _ZTV 0x20a57e0 (28B, 5 slots))
class hkxSpline : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct ControlPoint {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxSpline() override; // [0..1] D1=0x18702e0 D0=0x1870230
    G4HkArrayRaw m_controlPoints; // +0x08
    uint8_t m_isClosed;           // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxSpline::Self *self);
    static void Destroy_ea18702e0(hkxSpline::Self *self);
    static void * staticClass();
};

// hkxTextureFile (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a58d0 (28B, 5 slots))
class hkxTextureFile : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxTextureFile() override; // [0..1] D1=0x1871ef0 D0=0x1871fb0
    int32_t vslot_03_getClassType() const override; // [3] 0x1871eb0
    void *m_filename;         // +0x08
    void *m_name;             // +0x0c
    void *m_originalFilename; // +0x10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * getClassType();
    static void Destroy(hkxTextureFile::Self *self);
    static void Destroy_ea1871fb0(hkxTextureFile::Self *self);
    static void Construct(uint32_t *a1);
    static void * staticClass();
};

// hkxTextureInplace (31B: sizeof=32, dsize=32, align=4; _ZTV 0x20a5cf8 (28B, 5 slots))
class hkxTextureInplace : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxTextureInplace() override; // [0..1] D1=0x1876b90 D0=0x1876c70
    char m_fileType[4];       // +0x08
    G4HkArrayRaw m_data;      // +0x0c
    void *m_name;             // +0x18
    void *m_originalFilename; // +0x1c
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxTextureInplace::Self *self);
    static void Destroy_ea1876c70(hkxTextureInplace::Self *self);
    static void * staticClass();
};

// hkxTriangleSelectionChannel (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5830 (28B, 5 slots))
class hkxTriangleSelectionChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxTriangleSelectionChannel() override; // [0..1] D1=0x1870c40 D0=0x1870b90
    G4HkArrayRaw m_selectedTriangles; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxTriangleSelectionChannel::Self *self);
    static void Destroy_ea1870c40(hkxTriangleSelectionChannel::Self *self);
    static void * staticClass();
};

// hkxVertexAnimation (31B: sizeof=140, dsize=140, align=4; _ZTV 0x20a61b0 (28B, 5 slots))
class hkxVertexAnimation : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct UsageMap {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkxVertexAnimation() override; // [0..1] D1=0x187a5d0 D0=0x187a830
    float m_time;                  // +0x08
    uint32_t m_vertDataOpaque[26]; // +0x0c..+0x73 (embedded hkxVertexBuffer, opaque for g4r_187a5d0)
    G4HkArrayRaw m_vertexIndexMap; // +0x74
    G4HkArrayRaw m_componentMap;   // +0x80
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxVertexAnimation::Self *self);
    static void Destroy_ea187a830(hkxVertexAnimation::Self *self);
    static void * staticClass();
};

// hkxVertexFloatDataChannel (31B: sizeof=24, dsize=21, align=4; _ZTV 0x20a58f8 (28B, 5 slots))
class hkxVertexFloatDataChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxVertexFloatDataChannel() override; // [0..1] D1=0x1872290 D0=0x18721e0
    G4HkArrayRaw m_perVertexFloats; // +0x08
    uint8_t m_dimensions;           // +0x14
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxVertexFloatDataChannel::Self *self);
    static void Destroy_ea1872290(hkxVertexFloatDataChannel::Self *self);
    static void * staticClass();
};

// hkxVertexIntDataChannel (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5960 (28B, 5 slots))
class hkxVertexIntDataChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxVertexIntDataChannel() override; // [0..1] D1=0x1872860 D0=0x18727b0
    G4HkArrayRaw m_perVertexInts; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxVertexIntDataChannel::Self *self);
    static void Destroy_ea1872860(hkxVertexIntDataChannel::Self *self);
    static void * staticClass();
};

// hkxVertexSelectionChannel (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a60a8 (28B, 5 slots))
class hkxVertexSelectionChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxVertexSelectionChannel() override; // [0..1] D1=0x1878010 D0=0x1877f60
    G4HkArrayRaw m_selectedVertices; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxVertexSelectionChannel::Self *self);
    static void Destroy_ea1878010(hkxVertexSelectionChannel::Self *self);
    static void * staticClass();
};

// hkxVertexVectorDataChannel (31B: sizeof=20, dsize=20, align=4; _ZTV 0x20a5880 (28B, 5 slots))
class hkxVertexVectorDataChannel : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkxVertexVectorDataChannel() override; // [0..1] D1=0x1871a20 D0=0x1871970
    G4HkArrayRaw m_perVertexVectors; // +0x08
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkxVertexVectorDataChannel::Self *self);
    static void Destroy_ea1871a20(hkxVertexVectorDataChannel::Self *self);
    static void * staticClass();
};

