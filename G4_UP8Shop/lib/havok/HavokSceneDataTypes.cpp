// Phase 2 Wave 31B: Havok SceneData (hkx*) Polymorphic Classes (37 classes).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Deferred cleanly to post-29A-9: hkxBlobMeshShape (inherits hkMeshShape).

#include "Core/Utils/DecompTypes.h"
#include "havok/HavokSerializeLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
void g4r_15633c0(uint32_t *g4p_this);
void g4r_186ff10(uint32_t *g4p_this);
void g4r_18702e0(uint32_t *g4p_this);
void g4r_18709e0(uint32_t *g4p_this);
void g4r_1870c40(uint32_t *g4p_this);
void g4r_1871a20(uint32_t *g4p_this);
void g4r_1871bc0(uint32_t *g4p_this);
void g4r_1871ef0(uint32_t *g4p_this);
void g4r_1872290(uint32_t *g4p_this);
void g4r_1872860(uint32_t *g4p_this);
void g4r_1872a00(uint32_t *g4p_this);
void g4r_1872d80(uint32_t *g4p_this);
void g4r_1872f20(uint32_t *g4p_this);
void g4r_18734e0(uint32_t *g4p_this);
void g4r_1873730(uint32_t *g4p_this);
void g4r_1873c40(uint32_t *g4p_this);
void g4r_18747e0(uint32_t *g4p_this);
void g4r_1874b30(uint32_t *g4p_this);
void g4r_1874f10(uint32_t *g4p_this);
void g4r_1876440(uint32_t *g4p_this);
void g4r_18767f0(uint32_t *g4p_this);
void g4r_1876b90(uint32_t *g4p_this);
void g4r_1877430(uint32_t *g4p_this);
void g4r_1877db0(uint32_t *g4p_this);
void g4r_1878010(uint32_t *g4p_this);
void g4r_18782a0(uint32_t *g4p_this);
void g4r_187a5d0(uint32_t *g4p_this);
void g4r_187afa0(uint32_t *g4p_this);
void g4r_187c0d0(uint32_t *g4p_this);
void g4r_187d4d0(uint32_t *g4p_this);
void g4r_187d9c0(uint32_t *g4p_this);
} // extern "C"

namespace {
template <typename T> struct TailProbe : T { uint8_t m_tailByte; };
inline void hkStringPtrDestroy(void *&strPtr) { g4r_15633c0(reinterpret_cast<uint32_t *>(&strPtr)); }
inline void hkDecRef(void *&ptr) {
    void *obj = ptr;
    if (obj != nullptr) {
        const uint16_t memSz = *reinterpret_cast<const uint16_t *>(reinterpret_cast<const uint8_t *>(obj) + 6);
        if (memSz != 0u) {
            volatile uint32_t *wordPtr = reinterpret_cast<volatile uint32_t *>(reinterpret_cast<uint8_t *>(obj) + 4);
            uint32_t oldVal = 0u, newVal = 0u;
            do {
                oldVal = *wordPtr;
                const uint16_t nextRef = static_cast<uint16_t>(static_cast<uint16_t>(oldVal) - 1u);
                newVal = (oldVal & 0xffff0000u) | static_cast<uint32_t>(nextRef);
            } while (__sync_val_compare_and_swap(wordPtr, oldVal, newVal) != oldVal);
            if (static_cast<uint16_t>(newVal) == 0u) {
                G4_VCALL<void>(obj, 16); // deleteThisReferencedObject()
            }
        }
    }
    ptr = nullptr;
}
inline void hkHeapArrayFree(G4HkArrayRaw &arr, uint32_t elemSize) {
    const int32_t cap = arr.m_capacityAndFlags;
    arr.m_size = 0;
    if (cap >= 0) {
        const uint32_t numBytes = (static_cast<uint32_t>(cap) & 0x3fffffffu) * elemSize;
        G4_VCALL<void>(&hkContainerHeapAllocator::s_alloc, 20, arr.m_data, static_cast<int32_t>(numBytes));
    }
    arr.m_data = nullptr;
    arr.m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}
} // namespace

// --- hkxAttributeHolder ---
hkxAttributeHolder::~hkxAttributeHolder() { g4r_1873c40(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1873c40

// --- hkxSparselyAnimatedInt ---
hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt() { g4r_1872f20(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1872f20

// --- hkxVertexBuffer ---
hkxVertexBuffer::~hkxVertexBuffer() { g4r_1874f10(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1874f10

// --- hkxNode ---
// MUST_SPLIT derived-only (x86 0x1878c00): base ~hkxAttributeHolder() chains automatically.
hkxNode::~hkxNode() {
    hkStringPtrDestroy(m_userProperties);
    hkHeapArrayFree(m_linearKeyFrameHints, 4u);
    uint8_t *annots = reinterpret_cast<uint8_t *>(m_annotations.m_data);
    for (int32_t i = m_annotations.m_size - 1; i >= 0; --i)
        hkStringPtrDestroy(*reinterpret_cast<void **>(annots + static_cast<size_t>(i) * 8u + 4u));
    hkHeapArrayFree(m_annotations, 8u);
    void **children = reinterpret_cast<void **>(m_children.m_data);
    for (int32_t i = m_children.m_size - 1; i >= 0; --i) hkDecRef(children[i]);
    hkHeapArrayFree(m_children, 4u);
    hkHeapArrayFree(m_keyFrames, 64u);
    hkDecRef(m_object);
    hkStringPtrDestroy(m_name);
}

// --- hkxAnimatedFloat ---
hkxAnimatedFloat::~hkxAnimatedFloat() { g4r_1877db0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1877db0
int32_t hkxAnimatedFloat::vslot_03_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(hkxAnimatedFloat::getClassType())); }

// --- hkxAnimatedMatrix ---
hkxAnimatedMatrix::~hkxAnimatedMatrix() { g4r_1873730(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1873730

// --- hkxAnimatedQuaternion ---
hkxAnimatedQuaternion::~hkxAnimatedQuaternion() { g4r_1872d80(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1872d80

// --- hkxAnimatedVector ---
hkxAnimatedVector::~hkxAnimatedVector() { g4r_18709e0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18709e0

// --- hkxBlob ---
hkxBlob::~hkxBlob() { g4r_186ff10(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x186ff10

// --- hkxCamera ---
hkxCamera::~hkxCamera() = default; // trivial D1 (0x18762b0)

// --- hkxEdgeSelectionChannel ---
hkxEdgeSelectionChannel::~hkxEdgeSelectionChannel() { g4r_18734e0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18734e0

// --- hkxEnum ---
hkxEnum::~hkxEnum() { g4r_18747e0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18747e0

// --- hkxEnvironment ---
hkxEnvironment::~hkxEnvironment() { g4r_187d9c0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x187d9c0

// --- hkxIndexBuffer ---
hkxIndexBuffer::~hkxIndexBuffer() { g4r_1872a00(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1872a00

// --- hkxLight ---
hkxLight::~hkxLight() = default; // trivial D1 (0x1879390)

// --- hkxMaterial ---
// MUST_SPLIT derived-only (x86 0x1870da0): base ~hkxAttributeHolder() chains automatically.
hkxMaterial::~hkxMaterial() {
    hkHeapArrayFree(m_properties, 8u);
    hkDecRef(m_extraData);
    void **subMats = reinterpret_cast<void **>(m_subMaterials.m_data);
    for (int32_t i = m_subMaterials.m_size - 1; i >= 0; --i) hkDecRef(subMats[i]);
    hkHeapArrayFree(m_subMaterials, 4u);
    uint8_t *stages = reinterpret_cast<uint8_t *>(m_stages.m_data);
    for (int32_t i = m_stages.m_size - 1; i >= 0; --i)
        hkDecRef(*reinterpret_cast<void **>(stages + static_cast<size_t>(i) * 12u));
    hkHeapArrayFree(m_stages, 12u);
    hkStringPtrDestroy(m_name);
}

// --- hkxMaterialEffect ---
hkxMaterialEffect::~hkxMaterialEffect() { g4r_1874b30(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1874b30

// --- hkxMaterialShader ---
hkxMaterialShader::~hkxMaterialShader() { g4r_1876440(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1876440

// --- hkxMaterialShaderSet ---
hkxMaterialShaderSet::~hkxMaterialShaderSet() { g4r_1877430(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1877430

// --- hkxMesh ---
hkxMesh::~hkxMesh() { g4r_18782a0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18782a0

// --- hkxMesh::UserChannelInfo ---
// MUST_SPLIT derived-only (x86 0x18738e0): base ~hkxAttributeHolder() chains automatically.
hkxMesh::UserChannelInfo::~UserChannelInfo() {
    hkStringPtrDestroy(m_className);
    hkStringPtrDestroy(m_name);
}

// --- hkxMeshSection ---
hkxMeshSection::~hkxMeshSection() { g4r_187c0d0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x187c0d0

// --- hkxNodeSelectionSet ---
// MUST_SPLIT derived-only (x86 0x1876eb0): base ~hkxAttributeHolder() chains automatically.
hkxNodeSelectionSet::~hkxNodeSelectionSet() {
    hkStringPtrDestroy(m_name);
    void **nodes = reinterpret_cast<void **>(m_selectedNodes.m_data);
    for (int32_t i = m_selectedNodes.m_size - 1; i >= 0; --i) hkDecRef(nodes[i]);
    hkHeapArrayFree(m_selectedNodes, 4u);
}

// --- hkxScene ---
hkxScene::~hkxScene() { g4r_187afa0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x187afa0

// --- hkxSkinBinding ---
hkxSkinBinding::~hkxSkinBinding() { g4r_18767f0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18767f0

// --- hkxSparselyAnimatedBool ---
hkxSparselyAnimatedBool::~hkxSparselyAnimatedBool() { g4r_187d4d0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x187d4d0

// --- hkxSparselyAnimatedEnum ---
// MUST_SPLIT derived-only (x86 0x18745a0): base ~hkxSparselyAnimatedInt() chains automatically.
hkxSparselyAnimatedEnum::~hkxSparselyAnimatedEnum() {
    hkDecRef(m_enum);
}

// --- hkxSparselyAnimatedString ---
hkxSparselyAnimatedString::~hkxSparselyAnimatedString() { g4r_1871bc0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1871bc0

// --- hkxSpline ---
hkxSpline::~hkxSpline() { g4r_18702e0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x18702e0

// --- hkxTextureFile ---
hkxTextureFile::~hkxTextureFile() { g4r_1871ef0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1871ef0
int32_t hkxTextureFile::vslot_03_getClassType() const { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(hkxTextureFile::getClassType())); }

// --- hkxTextureInplace ---
hkxTextureInplace::~hkxTextureInplace() { g4r_1876b90(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1876b90

// --- hkxTriangleSelectionChannel ---
hkxTriangleSelectionChannel::~hkxTriangleSelectionChannel() { g4r_1870c40(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1870c40

// --- hkxVertexAnimation ---
hkxVertexAnimation::~hkxVertexAnimation() { g4r_187a5d0(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x187a5d0

// --- hkxVertexFloatDataChannel ---
hkxVertexFloatDataChannel::~hkxVertexFloatDataChannel() { g4r_1872290(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1872290

// --- hkxVertexIntDataChannel ---
hkxVertexIntDataChannel::~hkxVertexIntDataChannel() { g4r_1872860(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1872860

// --- hkxVertexSelectionChannel ---
hkxVertexSelectionChannel::~hkxVertexSelectionChannel() { g4r_1878010(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1878010

// --- hkxVertexVectorDataChannel ---
hkxVertexVectorDataChannel::~hkxVertexVectorDataChannel() { g4r_1871a20(reinterpret_cast<uint32_t *>(this)); } // G4R_ACTIVE D1 0x1871a20

static_assert(sizeof(hkxAttributeHolder) == 20 && alignof(hkxAttributeHolder) == 4 && offsetof(TailProbe<hkxAttributeHolder>, m_tailByte) == 20, "hkxAttributeHolder layout");
static_assert(sizeof(hkxSparselyAnimatedInt) == 32 && alignof(hkxSparselyAnimatedInt) == 4 && offsetof(TailProbe<hkxSparselyAnimatedInt>, m_tailByte) == 32, "hkxSparselyAnimatedInt layout");
static_assert(sizeof(hkxVertexBuffer) == 104 && alignof(hkxVertexBuffer) == 4 && offsetof(TailProbe<hkxVertexBuffer>, m_tailByte) == 104, "hkxVertexBuffer layout");
static_assert(sizeof(hkxNode) == 84 && alignof(hkxNode) == 4 && offsetof(TailProbe<hkxNode>, m_tailByte) == 82, "hkxNode layout");
static_assert(sizeof(hkxAnimatedFloat) == 24 && alignof(hkxAnimatedFloat) == 4 && offsetof(TailProbe<hkxAnimatedFloat>, m_tailByte) == 21, "hkxAnimatedFloat layout");
static_assert(sizeof(hkxAnimatedMatrix) == 24 && alignof(hkxAnimatedMatrix) == 4 && offsetof(TailProbe<hkxAnimatedMatrix>, m_tailByte) == 21, "hkxAnimatedMatrix layout");
static_assert(sizeof(hkxAnimatedQuaternion) == 20 && alignof(hkxAnimatedQuaternion) == 4 && offsetof(TailProbe<hkxAnimatedQuaternion>, m_tailByte) == 20, "hkxAnimatedQuaternion layout");
static_assert(sizeof(hkxAnimatedVector) == 24 && alignof(hkxAnimatedVector) == 4 && offsetof(TailProbe<hkxAnimatedVector>, m_tailByte) == 21, "hkxAnimatedVector layout");
static_assert(sizeof(hkxBlob) == 20 && alignof(hkxBlob) == 4 && offsetof(TailProbe<hkxBlob>, m_tailByte) == 20, "hkxBlob layout");
static_assert(sizeof(hkxCamera) == 80 && alignof(hkxCamera) == 4 && offsetof(TailProbe<hkxCamera>, m_tailByte) == 77, "hkxCamera layout");
static_assert(sizeof(hkxEdgeSelectionChannel) == 20 && alignof(hkxEdgeSelectionChannel) == 4 && offsetof(TailProbe<hkxEdgeSelectionChannel>, m_tailByte) == 20, "hkxEdgeSelectionChannel layout");
static_assert(sizeof(hkxEnum) == 20 && alignof(hkxEnum) == 4 && offsetof(TailProbe<hkxEnum>, m_tailByte) == 20, "hkxEnum layout");
static_assert(sizeof(hkxEnvironment) == 20 && alignof(hkxEnvironment) == 4 && offsetof(TailProbe<hkxEnvironment>, m_tailByte) == 20, "hkxEnvironment layout");
static_assert(sizeof(hkxIndexBuffer) == 44 && alignof(hkxIndexBuffer) == 4 && offsetof(TailProbe<hkxIndexBuffer>, m_tailByte) == 44, "hkxIndexBuffer layout");
static_assert(sizeof(hkxLight) == 80 && alignof(hkxLight) == 4 && offsetof(TailProbe<hkxLight>, m_tailByte) == 77, "hkxLight layout");
static_assert(sizeof(hkxMaterial) == 192 && alignof(hkxMaterial) == 4 && offsetof(TailProbe<hkxMaterial>, m_tailByte) == 192, "hkxMaterial layout");
static_assert(sizeof(hkxMaterialEffect) == 28 && alignof(hkxMaterialEffect) == 4 && offsetof(TailProbe<hkxMaterialEffect>, m_tailByte) == 28, "hkxMaterialEffect layout");
static_assert(sizeof(hkxMaterialShader) == 40 && alignof(hkxMaterialShader) == 4 && offsetof(TailProbe<hkxMaterialShader>, m_tailByte) == 40, "hkxMaterialShader layout");
static_assert(sizeof(hkxMaterialShaderSet) == 20 && alignof(hkxMaterialShaderSet) == 4 && offsetof(TailProbe<hkxMaterialShaderSet>, m_tailByte) == 20, "hkxMaterialShaderSet layout");
static_assert(sizeof(hkxMesh) == 32 && alignof(hkxMesh) == 4 && offsetof(TailProbe<hkxMesh>, m_tailByte) == 32, "hkxMesh layout");
static_assert(sizeof(hkxMesh::UserChannelInfo) == 28 && alignof(hkxMesh::UserChannelInfo) == 4 && offsetof(TailProbe<hkxMesh::UserChannelInfo>, m_tailByte) == 28, "hkxMesh::UserChannelInfo layout");
static_assert(sizeof(hkxMeshSection) == 76 && alignof(hkxMeshSection) == 4 && offsetof(TailProbe<hkxMeshSection>, m_tailByte) == 76, "hkxMeshSection layout");
static_assert(sizeof(hkxNodeSelectionSet) == 36 && alignof(hkxNodeSelectionSet) == 4 && offsetof(TailProbe<hkxNodeSelectionSet>, m_tailByte) == 36, "hkxNodeSelectionSet layout");
static_assert(sizeof(hkxScene) == 192 && alignof(hkxScene) == 4 && offsetof(TailProbe<hkxScene>, m_tailByte) == 192, "hkxScene layout");
static_assert(sizeof(hkxSkinBinding) == 112 && alignof(hkxSkinBinding) == 4 && offsetof(TailProbe<hkxSkinBinding>, m_tailByte) == 112, "hkxSkinBinding layout");
static_assert(sizeof(hkxSparselyAnimatedBool) == 32 && alignof(hkxSparselyAnimatedBool) == 4 && offsetof(TailProbe<hkxSparselyAnimatedBool>, m_tailByte) == 32, "hkxSparselyAnimatedBool layout");
static_assert(sizeof(hkxSparselyAnimatedEnum) == 36 && alignof(hkxSparselyAnimatedEnum) == 4 && offsetof(TailProbe<hkxSparselyAnimatedEnum>, m_tailByte) == 36, "hkxSparselyAnimatedEnum layout");
static_assert(sizeof(hkxSparselyAnimatedString) == 32 && alignof(hkxSparselyAnimatedString) == 4 && offsetof(TailProbe<hkxSparselyAnimatedString>, m_tailByte) == 32, "hkxSparselyAnimatedString layout");
static_assert(sizeof(hkxSpline) == 24 && alignof(hkxSpline) == 4 && offsetof(TailProbe<hkxSpline>, m_tailByte) == 21, "hkxSpline layout");
static_assert(sizeof(hkxTextureFile) == 20 && alignof(hkxTextureFile) == 4 && offsetof(TailProbe<hkxTextureFile>, m_tailByte) == 20, "hkxTextureFile layout");
static_assert(sizeof(hkxTextureInplace) == 32 && alignof(hkxTextureInplace) == 4 && offsetof(TailProbe<hkxTextureInplace>, m_tailByte) == 32, "hkxTextureInplace layout");
static_assert(sizeof(hkxTriangleSelectionChannel) == 20 && alignof(hkxTriangleSelectionChannel) == 4 && offsetof(TailProbe<hkxTriangleSelectionChannel>, m_tailByte) == 20, "hkxTriangleSelectionChannel layout");
static_assert(sizeof(hkxVertexAnimation) == 140 && alignof(hkxVertexAnimation) == 4 && offsetof(TailProbe<hkxVertexAnimation>, m_tailByte) == 140, "hkxVertexAnimation layout");
static_assert(sizeof(hkxVertexFloatDataChannel) == 24 && alignof(hkxVertexFloatDataChannel) == 4 && offsetof(TailProbe<hkxVertexFloatDataChannel>, m_tailByte) == 21, "hkxVertexFloatDataChannel layout");
static_assert(sizeof(hkxVertexIntDataChannel) == 20 && alignof(hkxVertexIntDataChannel) == 4 && offsetof(TailProbe<hkxVertexIntDataChannel>, m_tailByte) == 20, "hkxVertexIntDataChannel layout");
static_assert(sizeof(hkxVertexSelectionChannel) == 20 && alignof(hkxVertexSelectionChannel) == 4 && offsetof(TailProbe<hkxVertexSelectionChannel>, m_tailByte) == 20, "hkxVertexSelectionChannel layout");
static_assert(sizeof(hkxVertexVectorDataChannel) == 20 && alignof(hkxVertexVectorDataChannel) == 4 && offsetof(TailProbe<hkxVertexVectorDataChannel>, m_tailByte) == 20, "hkxVertexVectorDataChannel layout");
static_assert(offsetof(hkxCamera, m_from) == 16 && offsetof(hkxCamera, m_leftHanded) == 76, "hkxCamera offsets");
static_assert(offsetof(hkxLight, m_position) == 16 && offsetof(hkxLight, m_shadowCaster) == 76, "hkxLight offsets");
static_assert(offsetof(hkxMaterial, m_name) == 20 && offsetof(hkxMaterial, m_diffuseColor) == 48 && offsetof(hkxMaterial, m_subMaterials) == 112 && offsetof(hkxMaterial, m_extraData) == 124 && offsetof(hkxMaterial, m_properties) == 168, "hkxMaterial offsets");
static_assert(offsetof(hkxMesh::UserChannelInfo, m_name) == 20 && offsetof(hkxMesh::UserChannelInfo, m_className) == 24, "hkxMesh::UserChannelInfo offsets");
static_assert(offsetof(hkxNode, m_name) == 20 && offsetof(hkxNode, m_object) == 24 && offsetof(hkxNode, m_keyFrames) == 28 && offsetof(hkxNode, m_children) == 40 && offsetof(hkxNode, m_annotations) == 52 && offsetof(hkxNode, m_linearKeyFrameHints) == 64 && offsetof(hkxNode, m_userProperties) == 76 && offsetof(hkxNode, m_bone) == 81, "hkxNode offsets");
static_assert(offsetof(hkxNodeSelectionSet, m_selectedNodes) == 20 && offsetof(hkxNodeSelectionSet, m_name) == 32, "hkxNodeSelectionSet offsets");
static_assert(offsetof(hkxScene, m_rootNode) == 24 && offsetof(hkxScene, m_appliedTransform) == 144, "hkxScene offsets");
static_assert(offsetof(hkxSkinBinding, m_bindPose) == 24 && offsetof(hkxSkinBinding, m_initSkinTransform) == 48, "hkxSkinBinding offsets");
static_assert(offsetof(hkxSparselyAnimatedEnum, m_enum) == 32, "hkxSparselyAnimatedEnum offsets");
static_assert(offsetof(hkxVertexAnimation, m_vertDataOpaque) == 12 && offsetof(hkxVertexAnimation, m_vertexIndexMap) == 116 && offsetof(hkxVertexAnimation, m_componentMap) == 128, "hkxVertexAnimation offsets");
static_assert(offsetof(hkxVertexBuffer, m_data) == 8 && offsetof(hkxVertexBuffer, m_desc) == 92, "hkxVertexBuffer offsets");

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A5700, _ZTV7hkxBlob, 8); // [ZTV_PRIMARY] 0x20a5700
G4_BIND_VTABLE(off_20A57E8, _ZTV9hkxSpline, 8); // [ZTV_PRIMARY] 0x20a57e8
G4_BIND_VTABLE(off_20A5810, _ZTV17hkxAnimatedVector, 8); // [ZTV_PRIMARY] 0x20a5810
G4_BIND_VTABLE(off_20A5838, _ZTV27hkxTriangleSelectionChannel, 8); // [ZTV_PRIMARY] 0x20a5838
G4_BIND_VTABLE(off_20A5860, _ZTV11hkxMaterial, 8); // [ZTV_PRIMARY] 0x20a5860
G4_BIND_VTABLE(off_20A5888, _ZTV26hkxVertexVectorDataChannel, 8); // [ZTV_PRIMARY] 0x20a5888
G4_BIND_VTABLE(off_20A58B0, _ZTV25hkxSparselyAnimatedString, 8); // [ZTV_PRIMARY] 0x20a58b0
G4_BIND_VTABLE(off_20A58D8, _ZTV14hkxTextureFile, 8); // [ZTV_PRIMARY] 0x20a58d8
G4_BIND_VTABLE(off_20A5900, _ZTV25hkxVertexFloatDataChannel, 8); // [ZTV_PRIMARY] 0x20a5900
G4_BIND_VTABLE(off_20A5968, _ZTV23hkxVertexIntDataChannel, 8); // [ZTV_PRIMARY] 0x20a5968
G4_BIND_VTABLE(off_20A5990, _ZTV14hkxIndexBuffer, 8); // [ZTV_PRIMARY] 0x20a5990
G4_BIND_VTABLE(off_20A59B8, _ZTV21hkxAnimatedQuaternion, 8); // [ZTV_PRIMARY] 0x20a59b8
G4_BIND_VTABLE(off_20A59E0, _ZTV22hkxSparselyAnimatedInt, 8); // [ZTV_PRIMARY] 0x20a59e0
G4_BIND_VTABLE(off_20A5A48, _ZTV23hkxEdgeSelectionChannel, 8); // [ZTV_PRIMARY] 0x20a5a48
G4_BIND_VTABLE(off_20A5A70, _ZTV17hkxAnimatedMatrix, 8); // [ZTV_PRIMARY] 0x20a5a70
G4_BIND_VTABLE(off_20A5AE8, _ZTVN7hkxMesh15UserChannelInfoE, 8); // [ZTV_PRIMARY] 0x20a5ae8
G4_BIND_VTABLE(off_20A5B10, _ZTV18hkxAttributeHolder, 8); // [ZTV_PRIMARY] 0x20a5b10
G4_BIND_VTABLE(off_20A5B78, _ZTV7hkxEnum, 8); // [ZTV_PRIMARY] 0x20a5b78
G4_BIND_VTABLE(off_20A5B98, _ZTV23hkxSparselyAnimatedEnum, 8); // [ZTV_PRIMARY] 0x20a5b98
G4_BIND_VTABLE(off_20A5BC0, _ZTV17hkxMaterialEffect, 8); // [ZTV_PRIMARY] 0x20a5bc0
G4_BIND_VTABLE(off_20A5BE8, _ZTV15hkxVertexBuffer, 8); // [ZTV_PRIMARY] 0x20a5be8
G4_BIND_VTABLE(off_20A5C10, _ZTV9hkxCamera, 8); // [ZTV_PRIMARY] 0x20a5c10
G4_BIND_VTABLE(off_20A5C38, _ZTV17hkxMaterialShader, 8); // [ZTV_PRIMARY] 0x20a5c38
G4_BIND_VTABLE(off_20A5CD8, _ZTV14hkxSkinBinding, 8); // [ZTV_PRIMARY] 0x20a5cd8
G4_BIND_VTABLE(off_20A5D00, _ZTV17hkxTextureInplace, 8); // [ZTV_PRIMARY] 0x20a5d00
G4_BIND_VTABLE(off_20A5D68, _ZTV19hkxNodeSelectionSet, 8); // [ZTV_PRIMARY] 0x20a5d68
G4_BIND_VTABLE(off_20A5DA8, _ZTV20hkxMaterialShaderSet, 8); // [ZTV_PRIMARY] 0x20a5da8
G4_BIND_VTABLE(off_20A6088, _ZTV16hkxAnimatedFloat, 8); // [ZTV_PRIMARY] 0x20a6088
G4_BIND_VTABLE(off_20A60B0, _ZTV25hkxVertexSelectionChannel, 8); // [ZTV_PRIMARY] 0x20a60b0
G4_BIND_VTABLE(off_20A60D8, _ZTV7hkxMesh, 8); // [ZTV_PRIMARY] 0x20a60d8
G4_BIND_VTABLE(off_20A6100, _ZTV7hkxNode, 8); // [ZTV_PRIMARY] 0x20a6100
G4_BIND_VTABLE(off_20A6128, _ZTV8hkxLight, 8); // [ZTV_PRIMARY] 0x20a6128
G4_BIND_VTABLE(off_20A61B8, _ZTV18hkxVertexAnimation, 8); // [ZTV_PRIMARY] 0x20a61b8
G4_BIND_VTABLE(off_20A61F8, _ZTV8hkxScene, 8); // [ZTV_PRIMARY] 0x20a61f8
G4_BIND_VTABLE(off_20A6300, _ZTV14hkxMeshSection, 8); // [ZTV_PRIMARY] 0x20a6300
G4_BIND_VTABLE(off_20A6328, _ZTV23hkxSparselyAnimatedBool, 8); // [ZTV_PRIMARY] 0x20a6328
G4_BIND_VTABLE(off_20A6378, _ZTV14hkxEnvironment, 8); // [ZTV_PRIMARY] 0x20a6378
// Bound 37 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
