#include "Core/Utils/DecompTypes.h"
#include "havok/HavokCoreLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void g4r_187d750(void *);
void g4r_1aaff20(void *, int32_t, void *, int32_t);
void g4r_1aaff60(void *, int32_t, void *, int32_t);
void g4r_1aaffa0(void *, int32_t, void *, int32_t);
void * g4r_1aaffe0(void *, void *);
void * g4r_1ab0070(void *, void *);
void * g4r_1ab00e0(void *, void *);
void g4r_1ab0150(void *);
void g4r_1ab0ee0(void *);
}

namespace {
} // namespace

extern "C" {
int32_t g4_kfn_186fcb0(void) __asm__("_ZN11hkMeshShape7getNameEv");
void g4_kfn_186fcc0(void) __asm__("_ZN11hkMeshShape7setNameEv");
void * g4_kfn_18eb5c0(void *, int32_t) __asm__("_ZN20hkReplayStreamReader4isOkEPNS_4SelfEi");
uint32_t g4_kfn_18eb5f0(void *, void *, uint32_t) __asm__("_ZN20hkReplayStreamReader4readEPNS_4SelfEPN8hkString4SelfEj");
void g4_kfn_18eb730(void *) __asm__("_ZN20hkReplayStreamReader7DestroyEPNS_4SelfE");
void * g4_kfn_1a911d0(void *, int32_t) __asm__("_ZN18hkVdbCommandWriter4isOkEPNS_4SelfEi");
void * g4_kfn_1a91350(void *) __asm__("_ZN18hkVdbCommandWriter5flushEPNS_4SelfE");
void g4_kfn_1a91390(void *) __asm__("_ZN18hkVdbCommandWriter7DestroyEPNS_4SelfE");
int32_t g4_kfn_1a91470(void *, void *, int32_t) __asm__("_ZN18hkVdbCommandWriter5writeEPNS_4SelfEPci");
int32_t g4_kfn_1aafdc0(void) __asm__("_ZN10hkMeshBody23getIndexTransformsOrderEv");
int32_t g4_kfn_1aafdd0(void) __asm__("_ZN10hkMeshBody22getIndexTransformNamesEv");
int32_t g4_kfn_1aafde0(void) __asm__("_ZN10hkMeshBody16getIndexMappingsEv");
int32_t g4_kfn_1aafdf0(void) __asm__("_ZN10hkMeshBody19getNumIndexMappingsEv");
void * g4_kfn_1aafe00(void *, int32_t, void *) __asm__("_ZN10hkMeshBody14setPickingDataEPNS_4SelfEiPv");
int32_t g4_kfn_1aafe10(void) __asm__("_ZN10hkMeshBody7getNameEv");
void g4_kfn_1aafe20(void) __asm__("_ZN10hkMeshBody7setNameEv");
int32_t g4_kfn_1aafe30(void *) __asm__("_ZN16hkMemoryMeshBody12getMeshShapeEPNS_4SelfE");
void * g4_kfn_1aafe40(void *, int32_t, void *) __asm__("_ZN16hkMemoryMeshBody14setPickingDataEPNS_4SelfEiPv");
int32_t g4_kfn_1aafe50(void *, int32_t) __asm__("_ZN16hkMemoryMeshBody15getVertexBufferEPNS_4SelfEi");
int32_t g4_kfn_1aafe60(void *) __asm__("_ZN16hkMemoryMeshBody23getNumIndexedTransformsEPNS_4SelfE");
int32_t g4_kfn_1aafe80(void *) __asm__("_ZN16hkMemoryMeshBody23getIndexTransformsOrderEPNS_4SelfE");
int32_t g4_kfn_1aafe90(void *) __asm__("_ZN16hkMemoryMeshBody22getIndexTransformNamesEPNS_4SelfE");
int32_t g4_kfn_1aafea0(void *) __asm__("_ZN16hkMemoryMeshBody16getIndexMappingsEPNS_4SelfE");
int32_t g4_kfn_1aafeb0(void *) __asm__("_ZN16hkMemoryMeshBody19getNumIndexMappingsEPNS_4SelfE");
void g4_kfn_1aafed0(void) __asm__("_ZN16hkMemoryMeshBody14completeUpdateEv");
void g4_kfn_1aafee0(void) __asm__("_ZN16hkMemoryMeshBody24completeUpdate_ea1aafee0Ev");
uint32_t g4_kfn_1aafef0(void *) __asm__("_ZN16hkMemoryMeshBody7getNameEPNS_4SelfE");
}

// --- hkAlignSceneToNodeOptions ---
hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions() { g4r_187d750(reinterpret_cast<void *>(this)); } // D1 0x187d750

// --- hkDrawUtil ---
hkDrawUtil::~hkDrawUtil() = default; // trivial or base-chaining D1 (0x18e5ad0)

// --- hkIndexedTransformSet ---
hkIndexedTransformSet::~hkIndexedTransformSet() { g4r_1ab0ee0(reinterpret_cast<void *>(this)); } // D1 0x1ab0ee0

// --- hkMeshBody ---
hkMeshBody::~hkMeshBody() = default; // trivial or base-chaining D1 (0x1aaff00)
int32_t hkMeshBody::vslot_13_getIndexTransformsOrder() const { return static_cast<int32_t>(g4_kfn_1aafdc0()); } // RDI_KFNMAP 0x1aafdc0
void * hkMeshBody::vslot_14_getIndexTransformNames() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafdd0())); } // RDI_KFNMAP 0x1aafdd0
void * hkMeshBody::vslot_15_getIndexMappings() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafde0())); } // RDI_KFNMAP 0x1aafde0
int32_t hkMeshBody::vslot_16_getNumIndexMappings() const { return static_cast<int32_t>(g4_kfn_1aafdf0()); } // RDI_KFNMAP 0x1aafdf0
G4HkSret4 hkMeshBody::vslot_17_setPickingData(int32_t a0, void *) { G4HkSret4 ret; g4_kfn_1aafe00(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0))); return ret; } // RDI_KFNMAP 0x1aafe00
const char * hkMeshBody::vslot_20_getName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_1aafe10())); } // RDI_KFNMAP 0x1aafe10
void hkMeshBody::vslot_21_setName(const char *) { g4_kfn_1aafe20(); } // RDI_KFNMAP 0x1aafe20

// --- hkMemoryMeshBody ---
hkMemoryMeshBody::~hkMemoryMeshBody() { g4r_1ab0150(reinterpret_cast<void *>(this)); } // D1 0x1ab0150
void * hkMemoryMeshBody::vslot_05_getMeshShape() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafe30(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1aafe30
void hkMemoryMeshBody::vslot_06_getTransform(void *a0) const { g4r_1ab0070(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); } // G4R_RECOVERED 0x1ab0070
void hkMemoryMeshBody::vslot_07_setTransform(const void *a0) { g4r_1ab00e0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); } // G4R_RECOVERED 0x1ab00e0
void * hkMemoryMeshBody::vslot_08_getVertexBuffer(int32_t a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafe50(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // RDI_KFNMAP 0x1aafe50
int32_t hkMemoryMeshBody::vslot_09_getNumIndexedTransforms() { return static_cast<int32_t>(g4_kfn_1aafe60(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1aafe60
void hkMemoryMeshBody::vslot_10_setIndexedTransforms(int32_t a0, const void *a1, int32_t a2) { g4r_1aaff20(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2)); } // G4R_RECOVERED 0x1aaff20
void hkMemoryMeshBody::vslot_11_getIndexedTransforms(int32_t a0, void *a1, int32_t a2) { g4r_1aaff60(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2)); } // G4R_RECOVERED 0x1aaff60
void hkMemoryMeshBody::vslot_12_getIndexedInverseTransforms(int32_t a0, void *a1, int32_t a2) { g4r_1aaffa0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2)); } // G4R_RECOVERED 0x1aaffa0
int32_t hkMemoryMeshBody::vslot_13_getIndexTransformsOrder() const { return static_cast<int32_t>(g4_kfn_1aafe80(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1aafe80
void * hkMemoryMeshBody::vslot_14_getIndexTransformNames() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafe90(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1aafe90
void * hkMemoryMeshBody::vslot_15_getIndexMappings() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_1aafea0(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1aafea0
int32_t hkMemoryMeshBody::vslot_16_getNumIndexMappings() const { return static_cast<int32_t>(g4_kfn_1aafeb0(const_cast<void *>(static_cast<const void *>(this)))); } // RDI_KFNMAP 0x1aafeb0
G4HkSret4 hkMemoryMeshBody::vslot_17_setPickingData(int32_t a0, void *) { G4HkSret4 ret; g4_kfn_1aafe40(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0))); return ret; } // RDI_KFNMAP 0x1aafe40
void hkMemoryMeshBody::vslot_18_completeUpdate() { g4_kfn_1aafed0(); } // RDI_KFNMAP 0x1aafed0
void hkMemoryMeshBody::vslot_19_completeUpdate(const void *) { g4_kfn_1aafee0(); } // RDI_KFNMAP 0x1aafee0
const char * hkMemoryMeshBody::vslot_20_getName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_1aafef0(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1aafef0
void hkMemoryMeshBody::vslot_21_setName(const char *a0) { g4r_1aaffe0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); } // G4R_RECOVERED 0x1aaffe0

// --- hkMeshShape ---
hkMeshShape::~hkMeshShape() = default; // trivial or base-chaining D1 (0x186fcd0)
const char * hkMeshShape::vslot_08_getName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_186fcb0())); } // RDI_KFNMAP 0x186fcb0
void hkMeshShape::vslot_09_setName(const char *) { g4_kfn_186fcc0(); } // RDI_KFNMAP 0x186fcc0

// --- hkReplayStreamReader ---
hkReplayStreamReader::~hkReplayStreamReader() { g4_kfn_18eb730(reinterpret_cast<void *>(this)); } // D1 0x18eb730
G4HkSret4 hkReplayStreamReader::isOk() const { G4HkSret4 ret; g4_kfn_18eb5c0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x18eb5c0
int32_t hkReplayStreamReader::read(void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_18eb5f0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1))); } // RDI_KFNMAP 0x18eb5f0

// --- hkVdbCommandWriter ---
hkVdbCommandWriter::~hkVdbCommandWriter() { g4_kfn_1a91390(reinterpret_cast<void *>(this)); } // D1 0x1a91390
G4HkSret4 hkVdbCommandWriter::isOk() const { G4HkSret4 ret; g4_kfn_1a911d0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x1a911d0
int32_t hkVdbCommandWriter::write(const void *a0, int32_t a1) { return static_cast<int32_t>(g4_kfn_1a91470(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1))); } // RDI_KFNMAP 0x1a91470
int32_t hkVdbCommandWriter::vslot_07_flush() { return static_cast<int32_t>(reinterpret_cast<uintptr_t>(g4_kfn_1a91350(const_cast<void *>(static_cast<const void *>(this))))); } // RDI_KFNMAP 0x1a91350

namespace {
template <typename Base, size_t N> struct TailProbe : Base { uint8_t m_probe[N]; };
[[maybe_unused]] void VerifyHavokDisplayMeshLayouts() {
    static_assert(sizeof(hkAlignSceneToNodeOptions) == 24 && alignof(hkAlignSceneToNodeOptions) == 4, "hkAlignSceneToNodeOptions");
    static_assert(sizeof(TailProbe<hkAlignSceneToNodeOptions, 1>) == 28, "hkAlignSceneToNodeOptions no tail pad");
    static_assert(sizeof(hkDrawUtil) == 12 && alignof(hkDrawUtil) == 4, "hkDrawUtil");
    static_assert(sizeof(TailProbe<hkDrawUtil, 1>) == 16, "hkDrawUtil no tail pad");
    static_assert(sizeof(hkIndexedTransformSet) == 72 && alignof(hkIndexedTransformSet) == 4, "hkIndexedTransformSet");
    static_assert(sizeof(TailProbe<hkIndexedTransformSet, 3>) == 72 && sizeof(TailProbe<hkIndexedTransformSet, 4>) == 76, "hkIndexedTransformSet dsize");
    static_assert(sizeof(hkMemoryMeshBody) == 112 && alignof(hkMemoryMeshBody) == 16, "hkMemoryMeshBody");
    static_assert(sizeof(TailProbe<hkMemoryMeshBody, 8>) == 112 && sizeof(TailProbe<hkMemoryMeshBody, 9>) == 128, "hkMemoryMeshBody dsize");
    static_assert(sizeof(hkMeshBody) == 8 && alignof(hkMeshBody) == 4, "hkMeshBody");
    static_assert(sizeof(TailProbe<hkMeshBody, 1>) == 12, "hkMeshBody no tail pad");
    static_assert(sizeof(hkMeshShape) == 8 && alignof(hkMeshShape) == 4, "hkMeshShape");
    static_assert(sizeof(TailProbe<hkMeshShape, 1>) == 12, "hkMeshShape no tail pad");
    static_assert(sizeof(hkReplayStreamReader) == 28 && alignof(hkReplayStreamReader) == 4, "hkReplayStreamReader");
    static_assert(sizeof(TailProbe<hkReplayStreamReader, 1>) == 32, "hkReplayStreamReader no tail pad");
    static_assert(sizeof(hkVdbCommandWriter) == 32 && alignof(hkVdbCommandWriter) == 4, "hkVdbCommandWriter");
    static_assert(sizeof(TailProbe<hkVdbCommandWriter, 3>) == 32 && sizeof(TailProbe<hkVdbCommandWriter, 4>) == 36, "hkVdbCommandWriter dsize");
    static_assert(offsetof(hkMemoryMeshBody, m_transform) == 0x10, "hkMemoryMeshBody::m_transform");
    static_assert(offsetof(hkMemoryMeshBody, m_transformSet) == 0x50, "hkMemoryMeshBody::m_transformSet");
    static_assert(offsetof(hkMemoryMeshBody, m_name) == 0x64, "hkMemoryMeshBody::m_name");
}
} // namespace


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12a: Havok Core / Serialize / Geom / SceneData / DisplayMesh) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A6350, _ZTV25hkAlignSceneToNodeOptions, 8); // [ZTV_PRIMARY] 0x20a6350
G4_BIND_VTABLE(off_20A8A38, _ZTV10hkDrawUtil, 8); // [ZTV_PRIMARY] 0x20a8a38
G4_BIND_VTABLE(off_20A8D28, _ZTV20hkReplayStreamReader, 8); // [ZTV_PRIMARY] 0x20a8d28
G4_BIND_VTABLE(off_20B11C8, _ZTV18hkVdbCommandWriter, 8); // [ZTV_PRIMARY] 0x20b11c8
G4_BIND_VTABLE(off_20B1828, _ZTV16hkMemoryMeshBody, 8); // [ZTV_PRIMARY] 0x20b1828
G4_BIND_VTABLE(off_20B1898, _ZTV21hkIndexedTransformSet, 8); // [ZTV_PRIMARY] 0x20b1898
// Bound 6 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
