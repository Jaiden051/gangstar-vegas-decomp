#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVdbLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
uint8_t g4r_182dbb0(void *);
void * g4r_18d6b80(void *);
int32_t g4r_18d97c0(void *, int32_t);
void g4r_18d9890(void *);
void * g4r_18d9a60(void *, void *);
void * g4r_18d9c60(int32_t, void *, void *);
int32_t g4r_18da0b0(void *, void *);
void * g4r_18da120(void *, void *, void *);
void * g4r_18da1b0(void *, void *, int32_t);
void g4r_18da350(void *);
void * g4r_18de7f0(void *);
int32_t g4r_18de8a0(void *, void *, void *);
int32_t g4r_18def60(void *);
void * g4r_18df180(void *, int32_t, uint8_t, uint32_t, int32_t);
int32_t g4r_18df1a0(void);
void * g4r_18df1c0(void *, void *, uint32_t, int32_t, int32_t);
void * g4r_18df1e0(void *, void *, void *, uint32_t, int32_t, int32_t);
void * g4r_18df200(void *, void *, void *, void *, uint32_t, int32_t, int32_t);
void * g4r_18df220(void *, void *, void *, float, uint32_t, int32_t, int32_t);
void * g4r_18df240(void *, void *, void *);
void * g4r_18df280(void *, int32_t);
void * g4r_18df2b0(void *, void *, void *, int32_t, int32_t, int8_t);
void * g4r_18df480(void *, int32_t);
void * g4r_18df5f0(void *, uint32_t, uint32_t, int8_t);
void * g4r_18df790(void *, void *, void *, int32_t);
void * g4r_18df940(void *, void *, void *, uint32_t, int8_t);
void * g4r_18dfae0(void *, float, float, uint32_t, int8_t);
void * g4r_18dfca0(void *, uint32_t, int8_t, uint32_t, int8_t);
void * g4r_18dfe60(void *, int32_t, int8_t, uint32_t, int32_t);
void * g4r_18e0020(void *, void *, void *, uint32_t, int8_t);
void * g4r_18e01e0(void *, void *, void *, int8_t, int32_t, int8_t);
void * g4r_18e03b0(void *, uint32_t, void *, void *, uint32_t, int8_t);
void * g4r_18e0590(void *, void *, void *, void *, int8_t, int32_t, int32_t);
void * g4r_18e0770(void *, void *, void *, void *, void *, int8_t, int8_t);
void * g4r_18e0950(void *, void *, void *, int32_t, int8_t);
void * g4r_18e0b60(void *, void *, void *, int8_t, int32_t, int8_t);
void * g4r_18e0d70(void *, void *, void *, void *, void *, float, float, void *, void *);
void * g4r_18e0f90(void *, void *, void *, void *, int8_t, int32_t, int8_t);
void * g4r_18e1210(void *, void *, void *, void *, void *, void *, void *, void *, uint32_t, int8_t);
void * g4r_18e1550(void *, void *, int32_t, void *, void *, void *, void *, int32_t);
void * g4r_18e1810(void *, void *, void *, void *, void *, int8_t, void *, int32_t);
void * g4r_18e1ac0(void *, uint32_t, void *, void *, int32_t);
void g4r_18e1c90(void *);
void * g4r_18e23b0(void *, int32_t, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18e2600(void *, int32_t, void *, void *, int32_t, int32_t, int32_t);
void * g4r_18e2840(void *, int32_t, void *, int32_t, int32_t, int32_t);
void g4r_18e2ef0(void *, uint8_t);
int32_t g4r_18e38c0(void *);
void * g4r_18e3c30(void *, void *, void *, void *, uint32_t, int32_t, uint32_t, int32_t);
void g4r_18e3ce0(void *);
void * g4r_18e86b0(void *, void *, void *, int32_t, int32_t, int32_t);
void * g4r_18e8770(void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18ea140(void *, void *, void *, void *, int32_t, int32_t, int32_t, void *);
void g4r_18ea490(void *);
int32_t g4r_18eaa20(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
void * g4r_18eaa90(void *, uint32_t, void *, uint32_t, int32_t, uint32_t, int32_t);
int32_t g4r_18eaaf0(int32_t, int32_t, int32_t, int32_t, int32_t);
int32_t g4r_18eab40(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
int32_t g4r_18eaba0(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t);
void * g4r_18eac00(void *, int32_t, int32_t, int32_t, int32_t, int32_t);
void * g4r_18eac60(void *, uint32_t, uint32_t, int32_t, int32_t);
void * g4r_18eacb0(void *, float, uint32_t, uint32_t, int32_t);
void * g4r_18ead10(void *, void *, uint32_t, int32_t, int32_t);
void * g4r_18ead60(void *, void *, uint32_t, int32_t, int32_t);
void * g4r_18eadb0(void *, void *, int32_t, void *, int32_t, void *, int32_t, int32_t);
void * g4r_18eae90(void *, void *, void *, void *, int32_t, uint32_t, uint32_t, void *, int32_t);
void * g4r_18eaf10(void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eaf70(void *, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eafd0(void *, void *, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb040(void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb0a0(void *, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb100(void *, void *, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb170(void *, void *, void *, int32_t, uint32_t, uint32_t, int32_t, int32_t);
void * g4r_18eb1e0(void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb240(void *, void *, void *, uint32_t, int32_t, int32_t, int32_t);
void * g4r_18eb2a0(void *, void *, int32_t, int32_t, int32_t);
void g4r_18ed150(void *, int32_t);
void * g4r_18ef040(void *, void *, void *);
void * g4r_18ef400(void *);
void g4r_18efe60(void *);
void * g4r_18f0720(void *);
void * g4r_18f1c20(void *);
void * g4r_18f27c0(void *);
int32_t g4r_18f2f00(int32_t, void *, int32_t);
int32_t g4r_18f5880(void *);
}

namespace {
inline uint32_t g4_f32_to_bits(float f) { uint32_t u = 0; std::memcpy(&u, &f, 4); return u; }
inline float g4_bits_to_f32(uint32_t u) { float f = 0.0f; std::memcpy(&f, &u, 4); return f; }
void hkRouterFree(void *ptr, int32_t size) {
    if (ptr == nullptr) return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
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
void hkRefObjRelease(void *obj) {
    if (obj == nullptr) return;
    auto *const bytes = static_cast<uint8_t *>(obj);
    const uint16_t memSize = *reinterpret_cast<const uint16_t *>(bytes + 6);
    if (memSize == 0) return;
    auto *const wordPtr = reinterpret_cast<uint32_t *>(bytes + 4);
    uint32_t oldWord, newWord;
    do {
        oldWord = __atomic_load_n(wordPtr, __ATOMIC_RELAXED);
        const uint16_t newRef = static_cast<uint16_t>((oldWord & 0xffffu) - 1u);
        newWord = (oldWord & 0xffff0000u) | newRef;
    } while (!__atomic_compare_exchange_n(wordPtr, &oldWord, newWord, false, __ATOMIC_ACQ_REL, __ATOMIC_RELAXED));
    if ((newWord & 0xffffu) == 0u) {
        G4_VCALL<void>(obj, 16); // deleteThisReferencedObject
    }
}
} // namespace

extern "C" {
void * g4_kfn_181b550(void *, int32_t, int32_t, void *, int32_t, int32_t) __asm__("_ZN24hkDisplayGeometryBuilder29buildPartialDisplayGeometriesEPhiiPjii");
int32_t g4_kfn_181b590(void) __asm__("_ZN24hkDisplayGeometryBuilder22getInitialContinueDataEv");
void * g4_kfn_181b750(void) __asm__("_ZN22hkpShapeDisplayBuilder22getInitialContinueDataEv");
void g4_kfn_181b820(void *) __asm__("_ZN26hkpUserShapeDisplayBuilder17Destroy_ea181b820EPNS_4SelfE");
void * g4_kfn_1820940(void *, void *, void *, void *, int32_t, void *) __asm__("_ZN22hkpShapeDisplayBuilder29buildPartialDisplayGeometriesEPhPNS_4SelfEPfPiiPN17hkMemoryAllocator4SelfE");
void * g4_kfn_1821bd0(void *, int32_t, void *) __asm__("_ZN22hkpShapeDisplayBuilder22buildDisplayGeometriesEPNS_4SelfEiPN17hkMemoryAllocator4SelfE");
void g4_kfn_1822c80(void *) __asm__("_ZN21hkpDisplayBindingData9RigidBody7DestroyEPNS0_4SelfE");
void g4_kfn_1822d40(void *) __asm__("_ZN21hkpDisplayBindingData7DestroyEPNS_4SelfE");
void g4_kfn_1823180(void *) __asm__("_ZN21hkpDisplayBindingData13PhysicsSystem7DestroyEPNS0_4SelfE");
int32_t g4_kfn_182daf0(void) __asm__("_ZN9hkProcess7getTypeEv");
void g4_kfn_182db00(void) __asm__("_ZN9hkProcess4initEv");
void g4_kfn_1831250(void *) __asm__("_ZN32hkpSerializedDisplayRbTransforms7DestroyEPNS_4SelfE");
void g4_kfn_1839010(void *) __asm__("_ZN30hkpSerializedDisplayMarkerList7DestroyEPNS_4SelfE");
void * g4_kfn_1846820(void *, void *, void *) __asm__("_ZN9hkProcess21getConsumableCommandsEPNS_4SelfEPPhPi");
void g4_kfn_1846840(void) __asm__("_ZN9hkProcess14consumeCommandEv");
void g4_kfn_1846850(void) __asm__("_ZN9hkProcess4stepEv");
int32_t g4_kfn_18d6c60(void *, void *, void *) __asm__("_ZN15hkDisplaySphere20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
int32_t g4_kfn_18d9560(void) __asm__("_ZN22hkServerProcessHandler13getProcessTagEv");
void * g4_kfn_18d9590(void *, void *, void *) __asm__("_ZN22hkServerProcessHandler21getConsumableCommandsEPNS_4SelfEPPhPi");
int32_t g4_kfn_18d9600(void *, void *) __asm__("_ZN22hkServerProcessHandler12getProcessIdEPNS_4SelfEPc");
int32_t g4_kfn_18d9640(void *, int32_t) __asm__("_ZN22hkServerProcessHandler14getProcessNameEPNS_4SelfEi");
void * g4_kfn_18d9680(void *, int32_t, int32_t) __asm__("_ZN22hkServerProcessHandler13selectProcessEPNS_4SelfEii");
void * g4_kfn_18d9700(void *, void *, void *, int32_t) __asm__("_ZN22hkServerProcessHandler15registerProcessEPNS_4SelfEPPN10hkOArchive4SelfEPN8hkString4SelfEi");
void g4_kfn_18d98d0(void *) __asm__("_ZN22hkServerProcessHandler7DestroyEPNS_4SelfE");
void * g4_kfn_18e8660(void *, void *, int32_t, int32_t) __asm__("_ZN21hkDebugDisplayHandler17displayAnnotationEPNS_4SelfEPKcii");
void * g4_kfn_18e8670(void *, void *, void *, void *, uint32_t, int32_t) __asm__("_ZN21hkDebugDisplayHandler11displayBoneEPNS_4SelfEPKN10hkVector4f4SelfES5_PKN13hkQuaternionf4SelfEji");
void * g4_kfn_18e8680(void *) __asm__("_ZN21hkDebugDisplayHandler17doesSupportHashesEPNS_4SelfE");
void * g4_kfn_18e8690(void *, void *, void *, void *, void *, uint32_t, void *, uint32_t, int32_t) __asm__("_ZN21hkDebugDisplayHandler15addGeometryHashEPNS_4SelfEPKN18hkReferencedObject4SelfEPN24hkDisplayGeometryBuilder4SelfEPKyPKN6hkAabb4SelfEjPKN12hkTransformf4SelfEji");
void * g4_kfn_18e86a0(void *, uint32_t, void *, int32_t) __asm__("_ZN21hkDebugDisplayHandler19updateGeometryVertsEPNS_4SelfEjPK7hkArrayIN10hkVector4f4SelfEN24hkContainerHeapAllocator4SelfEEi");
int32_t g4_kfn_18ea400(void) __asm__("_ZN21hkRemoteObjectProcess13getProcessTagEv");
void g4_kfn_18ea430(void) __asm__("_ZN21hkRemoteObjectProcess4initEv");
void * g4_kfn_18ea450(void *, void *, void *) __asm__("_ZN21hkRemoteObjectProcess21getConsumableCommandsEPNS_4SelfEPPhPi");
void g4_kfn_18ea9c0(void *, int8_t) __asm__("_ZN21hkRemoteObjectProcess14consumeCommandEPNS_4SelfEc");
int32_t g4_kfn_18ea9f0(void) __asm__("_ZN21hkDebugDisplayProcess13getProcessTagEv");
void * g4_kfn_18eae20(void *, uint32_t, int32_t, uint32_t, int32_t) __asm__("_ZN21hkDebugDisplayProcess14removeGeometryEPNS_4SelfEjiji");
void * g4_kfn_18eb2f0(void *, void *, int32_t, int32_t) __asm__("_ZN21hkDebugDisplayProcess16sendMemStatsDumpEPNS_4SelfEPKcii");
void * g4_kfn_18eb340(void *, int32_t) __asm__("_ZN21hkDebugDisplayProcess13holdImmediateEPNS_4SelfEi");
void g4_kfn_18eb380(void *) __asm__("_ZN21hkDebugDisplayProcess7DestroyEPNS_4SelfE");
int32_t g4_kfn_18ebee0(void *) __asm__("_ZN16hkDisplayCapsule13buildGeometryEPNS_4SelfE");
int32_t g4_kfn_18ebfb0(void *, void *, void *) __asm__("_ZN16hkDisplayCapsule20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
void g4_kfn_18ec360(void) __asm__("_ZN15hkDisplayConvex13buildGeometryEv");
int32_t g4_kfn_18ec410(void *, void *, void *) __asm__("_ZN15hkDisplayConvex20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
int32_t g4_kfn_18ec7d0(void) __asm__("_ZN16hkInspectProcess13getProcessTagEv");
void * g4_kfn_18ec800(void *, void *, void *) __asm__("_ZN16hkInspectProcess21getConsumableCommandsEPNS_4SelfEPPhPi");
void * g4_kfn_18ecac0(void *) __asm__("_ZN16hkInspectProcess4initEPNS_4SelfE");
void g4_kfn_18ecdc0(void *) __asm__("_ZN16hkInspectProcess7DestroyEPNS_4SelfE");
void g4_kfn_18ed080(void *) __asm__("_ZN16hkInspectProcess4stepEPNS_4SelfE");
void * g4_kfn_18efe50(void *, void *) __asm__("_ZN16hkProcessContext8setOwnerEPNS_4SelfEPN16hkVisualDebugger4SelfE");
void * g4_kfn_18f01b0(void *, void *, void *) __asm__("_ZN13hkDisplayAABB20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
int32_t g4_kfn_18f1ab0(void *, void *, void *) __asm__("_ZN19hkDisplaySemiCircle20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
int32_t g4_kfn_18f25c0(void *, void *, void *) __asm__("_ZN13hkDisplayCone20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
void g4_kfn_18f2a40(void) __asm__("_ZN13hkDisplayMesh13buildGeometryEv");
void g4_kfn_18f2a50(void) __asm__("_ZN13hkDisplayMesh20getWireframeGeometryEv");
int32_t g4_kfn_18f3890(void) __asm__("_ZN19hkStatisticsProcess13getProcessTagEv");
void g4_kfn_18f38c0(void *) __asm__("_ZN19hkStatisticsProcess7DestroyEPNS_4SelfE");
void * g4_kfn_18f3a40(void *) __asm__("_ZN19hkStatisticsProcess4stepEPNS_4SelfE");
void g4_kfn_18f5400(void) __asm__("_ZN23hkDisplayTaperedCapsule20getWireframeGeometryEv");
int32_t g4_kfn_18f54b0(void *) __asm__("_ZN23hkDisplayTaperedCapsule13buildGeometryEPNS_4SelfE");
int32_t g4_kfn_18f56b0(void) __asm__("_ZN23hkMemorySnapshotProcess13getProcessTagEv");
void g4_kfn_18f5990(void) __asm__("_ZN18hkDisplayWireframe13buildGeometryEv");
void * g4_kfn_18f59a0(void *, void *, void *) __asm__("_ZN18hkDisplayWireframe20getWireframeGeometryEPNS_4SelfEP11hkArrayBaseIN10hkVector4f4SelfEEPN17hkMemoryAllocator4SelfE");
}

void hkProcess::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }
void hkProcessContext::operator delete(void *p, size_t nbytes) { hkRouterFree(p, static_cast<int32_t>(nbytes)); }

// Migrated from havok_missing_init_array.inl:20-34 (was namespace hkDebugDisplay { static void Construct... })
void hkDebugDisplay::Construct(hkDebugDisplay::Self *self) {
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20A8708)); // G4_PTR32
    *(reinterpret_cast<uint32_t *>(self) + 1) = static_cast<uint32_t>(-65535);
    *(reinterpret_cast<uint32_t *>(self) + 2) = 0;
    *(reinterpret_cast<uint32_t *>(self) + 3) = 0;
    *(reinterpret_cast<uint32_t *>(self) + 4) = 0x80000000u;
    void *addr = _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    uint32_t *alloc_obj = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uintptr_t *>(addr) + 44);
    pthread_mutex_t *m = reinterpret_cast<pthread_mutex_t *>(
        (*reinterpret_cast<uintptr_t (**)(uint32_t *, int)>(*alloc_obj + 8))(alloc_obj, 8));
    hkCriticalSection::Construct(m, 1000u);
    *(reinterpret_cast<uintptr_t *>(self) + 5) = reinterpret_cast<uintptr_t>(m);
}

// --- hkDebugDisplay ---
hkDebugDisplay::~hkDebugDisplay() { g4r_18da350(reinterpret_cast<void *>(this)); } // D1 0x18da350

// --- hkDisplayGeometry ---
hkDisplayGeometry::~hkDisplayGeometry() { // x86 0x18de6a0 (own cleanup)
    if (m_geometry != nullptr) {
        G4_VCALL<void>(m_geometry, 4);
        m_geometry = nullptr;
    }
}

// --- hkDisplayAABB ---
hkDisplayAABB::~hkDisplayAABB() = default; // trivial or base-chaining D1 (0x18f0680)
void hkDisplayAABB::vslot_05_buildGeometry() { g4r_18f0720(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18f0720
void hkDisplayAABB::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18f01b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18f01b0

// --- hkDisplayBox ---
hkDisplayBox::~hkDisplayBox() = default; // trivial or base-chaining D1 (0x18ef360)
void hkDisplayBox::vslot_05_buildGeometry() { g4r_18ef400(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18ef400
void hkDisplayBox::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4r_18ef040(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // G4R_RECOVERED 0x18ef040

// --- hkDisplayCapsule ---
hkDisplayCapsule::~hkDisplayCapsule() = default; // trivial or base-chaining D1 (0x18ebe40)
void hkDisplayCapsule::vslot_05_buildGeometry() { g4_kfn_18ebee0(const_cast<void *>(static_cast<const void *>(this))); } // RDI_KFNMAP 0x18ebee0
void hkDisplayCapsule::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18ebfb0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18ebfb0

// --- hkDisplayCone ---
hkDisplayCone::~hkDisplayCone() = default; // trivial or base-chaining D1 (0x18f1f60)
void hkDisplayCone::vslot_05_buildGeometry() { g4r_18f27c0(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18f27c0
void hkDisplayCone::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18f25c0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18f25c0

// --- hkDisplayConvex ---
hkDisplayConvex::~hkDisplayConvex() = default; // trivial or base-chaining D1 (0x18ec370)
void hkDisplayConvex::vslot_05_buildGeometry() { g4_kfn_18ec360(); } // RDI_KFNMAP 0x18ec360
void hkDisplayConvex::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18ec410(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18ec410

// --- hkDisplayCylinder ---
hkDisplayCylinder::~hkDisplayCylinder() = default; // trivial or base-chaining D1 (0x18deec0)
void hkDisplayCylinder::vslot_05_buildGeometry() { g4r_18def60(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18def60
void hkDisplayCylinder::vslot_06_getWireframeGeometry(void *, void *) { /* x86 NOP_RET 0x18deeb0 */ }

// --- hkDisplayGeometryBuilder ---
hkDisplayGeometryBuilder::~hkDisplayGeometryBuilder() = default; // trivial or base-chaining D1 (0x181b5a0)
G4HkSret1 hkDisplayGeometryBuilder::vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3) { G4HkSret1 ret; g4_kfn_181b550(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3))))); return ret; } // RDI_KFNMAP 0x181b550
void * hkDisplayGeometryBuilder::vslot_07_getInitialContinueData(const void *) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_kfn_181b590())); } // RDI_KFNMAP 0x181b590

// --- hkDebugDisplayHandler ---
hkDebugDisplayHandler::~hkDebugDisplayHandler() = default; // trivial or base-chaining D1 (0x18e8640)
G4HkSret4 hkDebugDisplayHandler::vslot_02_addGeometry(void *a0, uint32_t a1, int32_t a2, uint32_t a3) { G4HkSret4 ret; g4r_18e8770(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18e8770
G4HkSret4 hkDebugDisplayHandler::vslot_11_updateGeometries(const void *a0, const uint32_t *a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18e86b0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18e86b0
void hkDebugDisplayHandler::vslot_13_addTextureSearchPath(const char *) { /* x86 NOP_RET 0x18df140 */ }
void hkDebugDisplayHandler::vslot_14_clearTextureSearchPaths() { /* x86 NOP_RET 0x18df150 */ }
G4HkSret4 hkDebugDisplayHandler::vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t) { G4HkSret4 ret; g4_kfn_18e8660(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1)); return ret; } // RDI_KFNMAP 0x18e8660
G4HkSret4 hkDebugDisplayHandler::vslot_27_displayBone(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t) { G4HkSret4 ret; g4_kfn_18e8670(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3)); return ret; } // RDI_KFNMAP 0x18e8670
void hkDebugDisplayHandler::vslot_32_lockForUpdate() { /* x86 NOP_RET 0x18df160 */ }
void hkDebugDisplayHandler::vslot_33_unlockForUpdate() { /* x86 NOP_RET 0x18df170 */ }
G4HkSret4 hkDebugDisplayHandler::vslot_34_addGeometryLazily(const void *a0, void *a1, const void *a2, uint32_t a3, int32_t a4, uint32_t a5) { G4HkSret4 ret; g4r_18ea140(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3), static_cast<int32_t>(a4), reinterpret_cast<void *>(static_cast<uintptr_t>(a5))); return ret; } // G4R_RECOVERED 0x18ea140
G4HkSret1 hkDebugDisplayHandler::vslot_35_doesSupportHashes() const { G4HkSret1 ret; g4_kfn_18e8680(&ret); return ret; } // RDI_KFNMAP 0x18e8680
G4HkSret4 hkDebugDisplayHandler::vslot_36_addGeometryHash(const void *a0, void *a1, const uint64_t *a2, const void *a3, uint32_t a4, const void *a5, uint32_t a6, int32_t) { G4HkSret4 ret; g4_kfn_18e8690(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a3)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a4)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a5)))), static_cast<int32_t>(a6)); return ret; } // RDI_KFNMAP 0x18e8690
G4HkSret4 hkDebugDisplayHandler::vslot_37_updateGeometryVerts(uint32_t a0, const void *a1, int32_t) { G4HkSret4 ret; g4_kfn_18e86a0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))); return ret; } // RDI_KFNMAP 0x18e86a0

// --- hkDisplayMesh ---
hkDisplayMesh::~hkDisplayMesh() { // MUST_SPLIT (0x18f2a80 -> hkDisplayGeometry)
    hkHeapArrayDestroy(&m_serializedMeshData, 1);
    hkRefObjRelease(m_mesh);
    m_mesh = nullptr;
}
void hkDisplayMesh::vslot_05_buildGeometry() { g4_kfn_18f2a40(); } // RDI_KFNMAP 0x18f2a40
void hkDisplayMesh::vslot_06_getWireframeGeometry(void *, void *) { g4_kfn_18f2a50(); } // RDI_KFNMAP 0x18f2a50

// --- hkDisplayPlane ---
hkDisplayPlane::~hkDisplayPlane() = default; // trivial or base-chaining D1 (0x18de750)
void hkDisplayPlane::vslot_05_buildGeometry() { g4r_18de7f0(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18de7f0
void hkDisplayPlane::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4r_18de8a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // G4R_RECOVERED 0x18de8a0

// --- hkDisplaySemiCircle ---
hkDisplaySemiCircle::~hkDisplaySemiCircle() = default; // trivial or base-chaining D1 (0x18f14c0)
void hkDisplaySemiCircle::vslot_05_buildGeometry() { g4r_18f1c20(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18f1c20
void hkDisplaySemiCircle::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18f1ab0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18f1ab0

// --- hkDisplaySerializeIStream ---
hkDisplaySerializeIStream::~hkDisplaySerializeIStream() = default; // trivial or base-chaining D1 (0x18e4860)

// --- hkDisplaySerializeOStream ---
hkDisplaySerializeOStream::~hkDisplaySerializeOStream() = default; // trivial or base-chaining D1 (0x18f31b0)

// --- hkDisplaySphere ---
hkDisplaySphere::~hkDisplaySphere() = default; // trivial or base-chaining D1 (0x18d5ee0)
void hkDisplaySphere::vslot_05_buildGeometry() { g4r_18d6b80(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18d6b80
void hkDisplaySphere::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18d6c60(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18d6c60

// --- hkDisplayTaperedCapsule ---
hkDisplayTaperedCapsule::~hkDisplayTaperedCapsule() = default; // trivial or base-chaining D1 (0x18f5410)
void hkDisplayTaperedCapsule::vslot_05_buildGeometry() { g4_kfn_18f54b0(const_cast<void *>(static_cast<const void *>(this))); } // RDI_KFNMAP 0x18f54b0
void hkDisplayTaperedCapsule::vslot_06_getWireframeGeometry(void *, void *) { g4_kfn_18f5400(); } // RDI_KFNMAP 0x18f5400

// --- hkDisplayWireframe ---
hkDisplayWireframe::~hkDisplayWireframe() { // MUST_SPLIT (0x18f5a70 -> hkDisplayGeometry)
    hkHeapArrayDestroy(&m_lines, 16);
}
void hkDisplayWireframe::vslot_05_buildGeometry() { g4_kfn_18f5990(); } // RDI_KFNMAP 0x18f5990
void hkDisplayWireframe::vslot_06_getWireframeGeometry(void *a0, void *a1) { g4_kfn_18f59a0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18f59a0

// --- hkForwardingDisplayGeometryBuilder ---
hkForwardingDisplayGeometryBuilder::~hkForwardingDisplayGeometryBuilder() = default; // trivial or base-chaining D1 (0x18f2a60)
void hkForwardingDisplayGeometryBuilder::vslot_05_buildDisplayGeometries(const void *a0, void *a1) { g4r_18f2f00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))); } // G4R_RECOVERED 0x18f2f00

// --- hkProcess ---
hkProcess::~hkProcess() = default; // trivial or base-chaining D1 (0x1846800)
int32_t hkProcess::vslot_03_getType() const { return static_cast<int32_t>(g4_kfn_182daf0()); } // RDI_KFNMAP 0x182daf0
void hkProcess::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_1846820(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x1846820
void hkProcess::vslot_05_consumeCommand(uint8_t) { g4_kfn_1846840(); } // RDI_KFNMAP 0x1846840
bool hkProcess::vslot_06_isOk() { return g4r_182dbb0(const_cast<void *>(static_cast<const void *>(this))) != 0; } // G4R_RECOVERED 0x182dbb0
void hkProcess::vslot_07_init() { g4_kfn_182db00(); } // RDI_KFNMAP 0x182db00
void hkProcess::vslot_08_step(float) { g4_kfn_1846850(); } // RDI_KFNMAP 0x1846850

// --- hkCommandRouter ---
hkCommandRouter::~hkCommandRouter() { g4r_18d9890(reinterpret_cast<void *>(this)); } // D1 0x18d9890

// --- hkDebugDisplayProcess ---
hkDebugDisplayProcess::~hkDebugDisplayProcess() { g4_kfn_18eb380(reinterpret_cast<void *>(this)); } // D1 0x18eb380
int32_t hkDebugDisplayProcess::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18ea9f0()); } // RDI_KFNMAP 0x18ea9f0
G4HkSret4 hkDebugDisplayProcess::vslot_03_addGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4, int32_t) { G4HkSret4 ret; g4r_18eaa20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eaa20
G4HkSret4 hkDebugDisplayProcess::vslot_04_addGeometryInstance(uint32_t a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4) { G4HkSret4 ret; g4r_18eaa90(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<uint32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eaa90
G4HkSret4 hkDebugDisplayProcess::vslot_05_setGeometryPickable(uint8_t a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18eaaf0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18eaaf0
G4HkSret4 hkDebugDisplayProcess::vslot_06_setGeometryVisibility(int32_t a0, bool a1, uint32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18eac00(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18eac00
G4HkSret4 hkDebugDisplayProcess::vslot_07_setGeometryColor(uint32_t a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18eac60(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(a0), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18eac60
G4HkSret4 hkDebugDisplayProcess::vslot_08_setGeometryTransparency(float a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18eacb0(&ret, g4_bits_to_f32(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))), static_cast<uint32_t>(g4_f32_to_bits(a0)), static_cast<uint32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18eacb0
G4HkSret4 hkDebugDisplayProcess::vslot_09_updateGeometry(const void *a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18ead10(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18ead10
G4HkSret4 hkDebugDisplayProcess::vslot_10_updateGeometry(const void *a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18ead60(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18ead60
G4HkSret4 hkDebugDisplayProcess::vslot_12_skinGeometry(uint32_t *a0, int32_t a1, const void *a2, int32_t a3, const void *a4, int32_t a5) { G4HkSret4 ret; g4r_18eadb0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a4)))), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18eadb0
G4HkSret4 hkDebugDisplayProcess::vslot_15_removeGeometry(uint32_t a0, int32_t a1, uint32_t a2) { G4HkSret4 ret; g4_kfn_18eae20(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0), static_cast<uint32_t>(a1), static_cast<int32_t>(a2)); return ret; } // RDI_KFNMAP 0x18eae20
G4HkSret4 hkDebugDisplayProcess::vslot_16_updateCamera(const void *a0, const void *a1, const void *a2, float a3, float a4, float a5, const char *a6) { G4HkSret4 ret; g4r_18eae90(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<uint32_t>(g4_f32_to_bits(a3)), static_cast<uint32_t>(g4_f32_to_bits(a4)), reinterpret_cast<void *>(static_cast<uintptr_t>(g4_f32_to_bits(a5))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a6))))); return ret; } // G4R_RECOVERED 0x18eae90
G4HkSret4 hkDebugDisplayProcess::vslot_17_displayPoint(const void *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18eaf10(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18eaf10
G4HkSret4 hkDebugDisplayProcess::vslot_18_displayLine(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18eaf70(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eaf70
G4HkSret4 hkDebugDisplayProcess::vslot_19_displayTriangle(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) { G4HkSret4 ret; g4r_18eafd0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3), static_cast<int32_t>(a4), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18eafd0
G4HkSret4 hkDebugDisplayProcess::vslot_22_displayPoint2d(const void *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18eb040(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18eb040
G4HkSret4 hkDebugDisplayProcess::vslot_23_displayLine2d(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18eb0a0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eb0a0
G4HkSret4 hkDebugDisplayProcess::vslot_24_displayTriangle2d(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) { G4HkSret4 ret; g4r_18eb100(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3), static_cast<int32_t>(a4), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18eb100
G4HkSret4 hkDebugDisplayProcess::vslot_25_displayText2d(const char *a0, const void *a1, float a2, uint32_t a3, int32_t a4, int32_t a5) { G4HkSret4 ret; g4r_18eb170(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<uint32_t>(g4_f32_to_bits(a2)), static_cast<uint32_t>(a3), static_cast<int32_t>(a4), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18eb170
G4HkSret4 hkDebugDisplayProcess::vslot_20_displayText(const char *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18eb1e0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18eb1e0
G4HkSret4 hkDebugDisplayProcess::vslot_21_display3dText(const char *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18eb240(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eb240
G4HkSret4 hkDebugDisplayProcess::vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18eb2a0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18eb2a0
G4HkSret4 hkDebugDisplayProcess::vslot_28_displayGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18eab40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18eab40
G4HkSret4 hkDebugDisplayProcess::vslot_29_displayGeometry(const void *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18eaba0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(&ret)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18eaba0
G4HkSret4 hkDebugDisplayProcess::vslot_30_sendMemStatsDump(const char *a0, int32_t a1) { G4HkSret4 ret; g4_kfn_18eb2f0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1)); return ret; } // RDI_KFNMAP 0x18eb2f0
G4HkSret4 hkDebugDisplayProcess::vslot_31_holdImmediate() { G4HkSret4 ret; g4_kfn_18eb340(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // RDI_KFNMAP 0x18eb340

// --- hkInspectProcess ---
hkInspectProcess::~hkInspectProcess() { g4_kfn_18ecdc0(reinterpret_cast<void *>(this)); } // D1 0x18ecdc0
void hkInspectProcess::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_18ec800(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18ec800
void hkInspectProcess::vslot_05_consumeCommand(uint8_t a0) { g4r_18ed150(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); } // G4R_RECOVERED 0x18ed150
int32_t hkInspectProcess::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18ec7d0()); } // RDI_KFNMAP 0x18ec7d0
void hkInspectProcess::vslot_08_step(float) { g4_kfn_18ed080(const_cast<void *>(static_cast<const void *>(this))); } // RDI_KFNMAP 0x18ed080
void hkInspectProcess::vslot_07_init() { g4_kfn_18ecac0(const_cast<void *>(static_cast<const void *>(this))); } // RDI_KFNMAP 0x18ecac0

// --- hkMemorySnapshotProcess ---
hkMemorySnapshotProcess::~hkMemorySnapshotProcess() = default; // trivial or base-chaining D1 (0x18f56e0)
int32_t hkMemorySnapshotProcess::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18f56b0()); } // RDI_KFNMAP 0x18f56b0
void hkMemorySnapshotProcess::vslot_08_step(float) { g4r_18f5880(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18f5880

// --- hkProcessContext ---
hkProcessContext::~hkProcessContext() { g4r_18efe60(reinterpret_cast<void *>(this)); } // D1 0x18efe60
void hkProcessContext::vslot_03_setOwner(void *a0) { g4_kfn_18efe50(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))); } // RDI_KFNMAP 0x18efe50

// --- hkProcessFactory ---
hkProcessFactory::~hkProcessFactory() { g4r_18e3ce0(reinterpret_cast<void *>(this)); } // D1 0x18e3ce0

// --- hkProcessHandler ---
hkProcessHandler::~hkProcessHandler() = default; // trivial or base-chaining D1 (0x18d9540)

// --- hkRemoteObjectProcess ---
hkRemoteObjectProcess::~hkRemoteObjectProcess() { g4r_18ea490(reinterpret_cast<void *>(this)); } // D1 0x18ea490
void hkRemoteObjectProcess::vslot_07_init() { g4_kfn_18ea430(); } // RDI_KFNMAP 0x18ea430
void hkRemoteObjectProcess::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_18ea450(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18ea450
void hkRemoteObjectProcess::vslot_05_consumeCommand(uint8_t a0) { g4_kfn_18ea9c0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int8_t>(a0)); } // RDI_KFNMAP 0x18ea9c0
int32_t hkRemoteObjectProcess::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18ea400()); } // RDI_KFNMAP 0x18ea400

// --- hkServerDebugDisplayHandler ---
hkServerDebugDisplayHandler::~hkServerDebugDisplayHandler() { g4r_18e1c90(reinterpret_cast<void *>(this)); } // D1 0x18e1c90
G4HkSret4 hkServerDebugDisplayHandler::vslot_03_addGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, uint32_t a4, int32_t a5) { G4HkSret4 ret; g4r_18e23b0(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18e23b0
G4HkSret4 hkServerDebugDisplayHandler::vslot_04_addGeometryInstance(uint32_t a0, const void *a1, uint32_t a2, int32_t a3, uint32_t) { G4HkSret4 ret; g4r_18e03b0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(a2), static_cast<int8_t>(a3)); return ret; } // G4R_RECOVERED 0x18e03b0
G4HkSret4 hkServerDebugDisplayHandler::vslot_05_setGeometryPickable(uint8_t a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18dfe60(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int8_t>(a0), static_cast<uint32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18dfe60
G4HkSret4 hkServerDebugDisplayHandler::vslot_06_setGeometryVisibility(int32_t a0, bool a1, uint32_t a2, int32_t) { G4HkSret4 ret; g4r_18df180(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint8_t>(a0), static_cast<uint32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18df180
G4HkSret4 hkServerDebugDisplayHandler::vslot_07_setGeometryColor(uint32_t a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18dfca0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int8_t>(a0), static_cast<uint32_t>(a1), static_cast<int8_t>(a2)); return ret; } // G4R_RECOVERED 0x18dfca0
G4HkSret4 hkServerDebugDisplayHandler::vslot_08_setGeometryTransparency(float a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18dfae0(&ret, g4_bits_to_f32(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))), a0, static_cast<uint32_t>(a1), static_cast<int8_t>(a2)); return ret; } // G4R_RECOVERED 0x18dfae0
G4HkSret4 hkServerDebugDisplayHandler::vslot_09_updateGeometry(const void *a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18df940(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1), static_cast<int8_t>(a2)); return ret; } // G4R_RECOVERED 0x18df940
G4HkSret4 hkServerDebugDisplayHandler::vslot_10_updateGeometry(const void *a0, uint32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18e0020(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(a1), static_cast<int8_t>(a2)); return ret; } // G4R_RECOVERED 0x18e0020
G4HkSret4 hkServerDebugDisplayHandler::vslot_11_updateGeometries(const void *a0, const uint32_t *a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18df2b0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int8_t>(a3)); return ret; } // G4R_RECOVERED 0x18df2b0
G4HkSret4 hkServerDebugDisplayHandler::vslot_37_updateGeometryVerts(uint32_t a0, const void *a1, int32_t a2) { G4HkSret4 ret; g4r_18e1ac0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18e1ac0
G4HkSret4 hkServerDebugDisplayHandler::vslot_12_skinGeometry(uint32_t *a0, int32_t a1, const void *a2, int32_t a3, const void *a4, int32_t a5) { G4HkSret4 ret; g4r_18e1550(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a1)), const_cast<void *>(static_cast<const void *>(a2)), reinterpret_cast<void *>(static_cast<uintptr_t>(a3)), const_cast<void *>(static_cast<const void *>(a4)), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18e1550
G4HkSret4 hkServerDebugDisplayHandler::vslot_15_removeGeometry(uint32_t a0, int32_t a1, uint32_t) { G4HkSret4 ret; g4r_18df5f0(&ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<uint32_t>(a0), static_cast<int8_t>(a1)); return ret; } // G4R_RECOVERED 0x18df5f0
G4HkSret4 hkServerDebugDisplayHandler::vslot_16_updateCamera(const void *a0, const void *a1, const void *a2, float a3, float a4, float a5, const char *a6) { G4HkSret4 ret; g4r_18e0d70(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), a3, a4, reinterpret_cast<void *>(static_cast<uintptr_t>(g4_f32_to_bits(a5))), const_cast<void *>(static_cast<const void *>(a6))); return ret; } // G4R_RECOVERED 0x18e0d70
G4HkSret4 hkServerDebugDisplayHandler::vslot_17_displayPoint(const void *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18e01e0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int8_t>(a1), static_cast<int32_t>(a2), static_cast<int8_t>(a3)); return ret; } // G4R_RECOVERED 0x18e01e0
G4HkSret4 hkServerDebugDisplayHandler::vslot_18_displayLine(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18e0590(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int8_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18e0590
G4HkSret4 hkServerDebugDisplayHandler::vslot_19_displayTriangle(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t a5) { G4HkSret4 ret; g4r_18e1810(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), static_cast<int8_t>(a3), reinterpret_cast<void *>(static_cast<uintptr_t>(a4)), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18e1810
G4HkSret4 hkServerDebugDisplayHandler::vslot_20_displayText(const char *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18e0b60(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int8_t>(a1), static_cast<int32_t>(a2), static_cast<int8_t>(a3)); return ret; } // G4R_RECOVERED 0x18e0b60
G4HkSret4 hkServerDebugDisplayHandler::vslot_21_display3dText(const char *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18e0f90(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int8_t>(a2), static_cast<int32_t>(a3), static_cast<int8_t>(a4)); return ret; } // G4R_RECOVERED 0x18e0f90
G4HkSret4 hkServerDebugDisplayHandler::vslot_22_displayPoint2d(const void *a0, uint32_t a1, int32_t a2, int32_t) { G4HkSret4 ret; g4r_18df1c0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), static_cast<int32_t>(a1), static_cast<int32_t>(a2)); return ret; } // G4R_RECOVERED 0x18df1c0
G4HkSret4 hkServerDebugDisplayHandler::vslot_23_displayLine2d(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t) { G4HkSret4 ret; g4r_18df1e0(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1)))), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18df1e0
G4HkSret4 hkServerDebugDisplayHandler::vslot_24_displayTriangle2d(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4, int32_t) { G4HkSret4 ret; g4r_18df200(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18df200
G4HkSret4 hkServerDebugDisplayHandler::vslot_25_displayText2d(const char *a0, const void *a1, float a2, uint32_t a3, int32_t a4, int32_t) { G4HkSret4 ret; g4r_18df220(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), g4_bits_to_f32(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a1))))), static_cast<uint32_t>(g4_f32_to_bits(a2)), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18df220
G4HkSret4 hkServerDebugDisplayHandler::vslot_26_displayAnnotation(const char *a0, int32_t a1, int32_t a2) { G4HkSret4 ret; g4r_18e0950(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int8_t>(a2)); return ret; } // G4R_RECOVERED 0x18e0950
G4HkSret4 hkServerDebugDisplayHandler::vslot_27_displayBone(const void *a0, const void *a1, const void *a2, uint32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18e0770(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), static_cast<int8_t>(a3), static_cast<int8_t>(a4)); return ret; } // G4R_RECOVERED 0x18e0770
G4HkSret4 hkServerDebugDisplayHandler::vslot_28_displayGeometry(const void *a0, const void *a1, uint32_t a2, int32_t a3, int32_t a4) { G4HkSret4 ret; g4r_18e2600(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(a2), static_cast<int32_t>(a3), static_cast<int32_t>(a4)); return ret; } // G4R_RECOVERED 0x18e2600
G4HkSret4 hkServerDebugDisplayHandler::vslot_29_displayGeometry(const void *a0, uint32_t a1, int32_t a2, int32_t a3) { G4HkSret4 ret; g4r_18e2840(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3)); return ret; } // G4R_RECOVERED 0x18e2840
G4HkSret4 hkServerDebugDisplayHandler::vslot_30_sendMemStatsDump(const char *a0, int32_t a1) { G4HkSret4 ret; g4r_18df790(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return ret; } // G4R_RECOVERED 0x18df790
G4HkSret4 hkServerDebugDisplayHandler::vslot_31_holdImmediate() { G4HkSret4 ret; g4r_18df480(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18df480
void hkServerDebugDisplayHandler::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4r_18df240(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // G4R_RECOVERED 0x18df240
void hkServerDebugDisplayHandler::vslot_05_consumeCommand(uint8_t a0) { g4r_18e2ef0(const_cast<void *>(static_cast<const void *>(this)), static_cast<uint8_t>(a0)); } // G4R_RECOVERED 0x18e2ef0
int32_t hkServerDebugDisplayHandler::vslot_02_getProcessTag() { return static_cast<int32_t>(g4r_18df1a0()); } // G4R_RECOVERED 0x18df1a0
void hkServerDebugDisplayHandler::vslot_08_step(float) { g4r_18e38c0(const_cast<void *>(static_cast<const void *>(this))); } // G4R_RECOVERED 0x18e38c0
G4HkSret4 hkServerDebugDisplayHandler::vslot_34_addGeometryLazily(const void *a0, void *a1, const void *a2, uint32_t a3, int32_t a4, uint32_t a5) { G4HkSret4 ret; g4r_18e3c30(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), static_cast<int32_t>(a3), static_cast<uint32_t>(a4), static_cast<int32_t>(a5)); return ret; } // G4R_RECOVERED 0x18e3c30
G4HkSret1 hkServerDebugDisplayHandler::vslot_35_doesSupportHashes() const { G4HkSret1 ret; g4r_18df280(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this))))); return ret; } // G4R_RECOVERED 0x18df280
G4HkSret4 hkServerDebugDisplayHandler::vslot_36_addGeometryHash(const void *a0, void *a1, const uint64_t *a2, const void *a3, uint32_t a4, const void *a5, uint32_t a6, int32_t a7) { G4HkSret4 ret; g4r_18e1210(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), const_cast<void *>(static_cast<const void *>(a2)), const_cast<void *>(static_cast<const void *>(a3)), reinterpret_cast<void *>(static_cast<uintptr_t>(a4)), const_cast<void *>(static_cast<const void *>(a5)), static_cast<uint32_t>(a6), static_cast<int8_t>(a7)); return ret; } // G4R_RECOVERED 0x18e1210

// --- hkServerProcessHandler ---
hkServerProcessHandler::~hkServerProcessHandler() { g4_kfn_18d98d0(reinterpret_cast<void *>(this)); } // D1 0x18d98d0
void hkServerProcessHandler::vslot_04_getConsumableCommands(uint8_t **a0, int32_t *a1) { g4_kfn_18d9590(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x18d9590
void hkServerProcessHandler::vslot_05_consumeCommand(uint8_t a0) { g4r_18d9a60(const_cast<void *>(static_cast<const void *>(this)), reinterpret_cast<void *>(static_cast<uintptr_t>(a0))); } // G4R_RECOVERED 0x18d9a60
G4HkSret4 hkServerProcessHandler::vslot_02_registerProcess(const char *a0, int32_t a1) { G4HkSret4 ret; g4_kfn_18d9700(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), static_cast<int32_t>(a1)); return ret; } // RDI_KFNMAP 0x18d9700
G4HkSret4 hkServerProcessHandler::vslot_07_selectProcess(int32_t a0) { G4HkSret4 ret; g4_kfn_18d9680(&ret, static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), static_cast<int32_t>(a0)); return ret; } // RDI_KFNMAP 0x18d9680
G4HkSret4 hkServerProcessHandler::vslot_08_createProcess(int32_t a0) { G4HkSret4 ret; g4r_18da1b0(&ret, const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)); return ret; } // G4R_RECOVERED 0x18da1b0
G4HkSret4 hkServerProcessHandler::vslot_09_deleteProcess(int32_t a0) { G4HkSret4 ret; g4r_18da120(&ret, const_cast<void *>(static_cast<const void *>(this)), reinterpret_cast<void *>(static_cast<uintptr_t>(a0))); return ret; } // G4R_RECOVERED 0x18da120
int32_t hkServerProcessHandler::vslot_03_getProcessId(const char *a0) { return static_cast<int32_t>(g4_kfn_18d9600(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)))); } // RDI_KFNMAP 0x18d9600
const char * hkServerProcessHandler::vslot_04_getProcessName(int32_t a0) { return reinterpret_cast<const char *>(static_cast<uintptr_t>(g4_kfn_18d9640(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(a0)))); } // RDI_KFNMAP 0x18d9640
void * hkServerProcessHandler::vslot_05_getProcessByName(const char *a0) { return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_18da0b0(const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0))))); } // G4R_RECOVERED 0x18da0b0
void hkServerProcessHandler::vslot_06_getProcessesByType(int32_t a0, void *a1) { g4r_18d9c60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(this)))), reinterpret_cast<void *>(static_cast<uintptr_t>(a0)), const_cast<void *>(static_cast<const void *>(a1))); } // G4R_RECOVERED 0x18d9c60
void hkServerProcessHandler::vslot_08_step(float a0) { g4r_18d97c0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(g4_f32_to_bits(a0))); } // G4R_RECOVERED 0x18d97c0
int32_t hkServerProcessHandler::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18d9560()); } // RDI_KFNMAP 0x18d9560

// --- hkStatisticsProcess ---
hkStatisticsProcess::~hkStatisticsProcess() { g4_kfn_18f38c0(reinterpret_cast<void *>(this)); } // D1 0x18f38c0
int32_t hkStatisticsProcess::vslot_02_getProcessTag() { return static_cast<int32_t>(g4_kfn_18f3890()); } // RDI_KFNMAP 0x18f3890
void hkStatisticsProcess::vslot_08_step(float) { g4_kfn_18f3a40(const_cast<void *>(static_cast<const void *>(this))); } // RDI_KFNMAP 0x18f3a40

// --- hkpDisplayBindingData::PhysicsSystem ---
hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem() { g4_kfn_1823180(reinterpret_cast<void *>(this)); } // D1 0x1823180

// --- hkpDisplayBindingData::RigidBody ---
hkpDisplayBindingData::RigidBody::~RigidBody() { g4_kfn_1822c80(reinterpret_cast<void *>(this)); } // D1 0x1822c80

// --- hkpDisplayBindingData ---
hkpDisplayBindingData::~hkpDisplayBindingData() { g4_kfn_1822d40(reinterpret_cast<void *>(this)); } // D1 0x1822d40

// --- hkpSerializedDisplayMarker ---
hkpSerializedDisplayMarker::~hkpSerializedDisplayMarker() = default; // trivial or base-chaining D1 (0x1828740)

// --- hkpSerializedDisplayMarkerList ---
hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList() { g4_kfn_1839010(reinterpret_cast<void *>(this)); } // D1 0x1839010

// --- hkpSerializedDisplayRbTransforms ---
hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms() { g4_kfn_1831250(reinterpret_cast<void *>(this)); } // D1 0x1831250

// --- hkpShapeDisplayBuilder ---
hkpShapeDisplayBuilder::~hkpShapeDisplayBuilder() = default; // trivial or base-chaining D1 (0x181b5c0)
void hkpShapeDisplayBuilder::vslot_05_buildDisplayGeometries(const void *a0, void *a1) { g4_kfn_1821bd0(const_cast<void *>(static_cast<const void *>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a0)))), const_cast<void *>(static_cast<const void *>(a1))); } // RDI_KFNMAP 0x1821bd0
G4HkSret1 hkpShapeDisplayBuilder::vslot_06_buildPartialDisplayGeometries(const void *a0, int32_t *a1, void *a2, void *a3) { G4HkSret1 ret; g4_kfn_1820940(&ret, const_cast<void *>(static_cast<const void *>(this)), const_cast<void *>(static_cast<const void *>(a0)), const_cast<void *>(static_cast<const void *>(a1)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(const_cast<void *>(static_cast<const void *>(a2)))), const_cast<void *>(static_cast<const void *>(a3))); return ret; } // RDI_KFNMAP 0x1820940
void * hkpShapeDisplayBuilder::vslot_07_getInitialContinueData(const void *) { return reinterpret_cast<void *>(g4_kfn_181b750()); } // RDI_KFNMAP 0x181b750

// --- hkpUserShapeDisplayBuilder ---
hkpUserShapeDisplayBuilder::~hkpUserShapeDisplayBuilder() { g4_kfn_181b820(reinterpret_cast<void *>(this)); } // D1 0x181b820

namespace {
template <typename Base, size_t N> struct TailProbe : Base { uint8_t m_probe[N]; };
[[maybe_unused]] void VerifyHavokVdbLayouts() {
    static_assert(sizeof(hkCommandRouter) == 24 && alignof(hkCommandRouter) == 4, "hkCommandRouter");
    static_assert(sizeof(TailProbe<hkCommandRouter, 1>) == 28, "hkCommandRouter no tail pad");
    static_assert(sizeof(hkDebugDisplay) == 24 && alignof(hkDebugDisplay) == 4, "hkDebugDisplay");
    static_assert(sizeof(TailProbe<hkDebugDisplay, 1>) == 28, "hkDebugDisplay no tail pad");
    static_assert(sizeof(hkDebugDisplayHandler) == 4 && alignof(hkDebugDisplayHandler) == 4, "hkDebugDisplayHandler");
    static_assert(sizeof(TailProbe<hkDebugDisplayHandler, 1>) == 8, "hkDebugDisplayHandler no tail pad");
    static_assert(sizeof(hkDebugDisplayProcess) == 36 && alignof(hkDebugDisplayProcess) == 4, "hkDebugDisplayProcess");
    static_assert(sizeof(TailProbe<hkDebugDisplayProcess, 1>) == 40, "hkDebugDisplayProcess no tail pad");
    static_assert(sizeof(hkDisplayAABB) == 128 && alignof(hkDisplayAABB) == 16, "hkDisplayAABB");
    static_assert(sizeof(TailProbe<hkDisplayAABB, 1>) == 144, "hkDisplayAABB no tail pad");
    static_assert(sizeof(hkDisplayBox) == 112 && alignof(hkDisplayBox) == 16, "hkDisplayBox");
    static_assert(sizeof(TailProbe<hkDisplayBox, 1>) == 128, "hkDisplayBox no tail pad");
    static_assert(sizeof(hkDisplayCapsule) == 144 && alignof(hkDisplayCapsule) == 16, "hkDisplayCapsule");
    static_assert(sizeof(TailProbe<hkDisplayCapsule, 4>) == 144 && sizeof(TailProbe<hkDisplayCapsule, 5>) == 160, "hkDisplayCapsule dsize");
    static_assert(sizeof(hkDisplayCone) == 144 && alignof(hkDisplayCone) == 16, "hkDisplayCone");
    static_assert(sizeof(TailProbe<hkDisplayCone, 4>) == 144 && sizeof(TailProbe<hkDisplayCone, 5>) == 160, "hkDisplayCone dsize");
    static_assert(sizeof(hkDisplayConvex) == 96 && alignof(hkDisplayConvex) == 16, "hkDisplayConvex");
    static_assert(sizeof(TailProbe<hkDisplayConvex, 12>) == 96 && sizeof(TailProbe<hkDisplayConvex, 13>) == 112, "hkDisplayConvex dsize");
    static_assert(sizeof(hkDisplayCylinder) == 144 && alignof(hkDisplayCylinder) == 16, "hkDisplayCylinder");
    static_assert(sizeof(TailProbe<hkDisplayCylinder, 4>) == 144 && sizeof(TailProbe<hkDisplayCylinder, 5>) == 160, "hkDisplayCylinder dsize");
    static_assert(sizeof(hkDisplayGeometry) == 96 && alignof(hkDisplayGeometry) == 16, "hkDisplayGeometry");
    static_assert(sizeof(TailProbe<hkDisplayGeometry, 12>) == 96 && sizeof(TailProbe<hkDisplayGeometry, 13>) == 112, "hkDisplayGeometry dsize");
    static_assert(sizeof(hkDisplayGeometryBuilder) == 8 && alignof(hkDisplayGeometryBuilder) == 4, "hkDisplayGeometryBuilder");
    static_assert(sizeof(TailProbe<hkDisplayGeometryBuilder, 1>) == 12, "hkDisplayGeometryBuilder no tail pad");
    static_assert(sizeof(hkDisplayMesh) == 112 && alignof(hkDisplayMesh) == 16, "hkDisplayMesh");
    static_assert(sizeof(TailProbe<hkDisplayMesh, 12>) == 112 && sizeof(TailProbe<hkDisplayMesh, 13>) == 128, "hkDisplayMesh dsize");
    static_assert(sizeof(hkDisplayPlane) == 160 && alignof(hkDisplayPlane) == 16, "hkDisplayPlane");
    static_assert(sizeof(TailProbe<hkDisplayPlane, 1>) == 176, "hkDisplayPlane no tail pad");
    static_assert(sizeof(hkDisplaySemiCircle) == 160 && alignof(hkDisplaySemiCircle) == 16, "hkDisplaySemiCircle");
    static_assert(sizeof(TailProbe<hkDisplaySemiCircle, 1>) == 176, "hkDisplaySemiCircle no tail pad");
    static_assert(sizeof(hkDisplaySerializeIStream) == 16 && alignof(hkDisplaySerializeIStream) == 4, "hkDisplaySerializeIStream");
    static_assert(sizeof(TailProbe<hkDisplaySerializeIStream, 3>) == 16 && sizeof(TailProbe<hkDisplaySerializeIStream, 4>) == 20, "hkDisplaySerializeIStream dsize");
    static_assert(sizeof(hkDisplaySerializeOStream) == 16 && alignof(hkDisplaySerializeOStream) == 4, "hkDisplaySerializeOStream");
    static_assert(sizeof(TailProbe<hkDisplaySerializeOStream, 3>) == 16 && sizeof(TailProbe<hkDisplaySerializeOStream, 4>) == 20, "hkDisplaySerializeOStream dsize");
    static_assert(sizeof(hkDisplaySphere) == 128 && alignof(hkDisplaySphere) == 16, "hkDisplaySphere");
    static_assert(sizeof(TailProbe<hkDisplaySphere, 12>) == 128 && sizeof(TailProbe<hkDisplaySphere, 13>) == 144, "hkDisplaySphere dsize");
    static_assert(sizeof(hkDisplayTaperedCapsule) == 144 && alignof(hkDisplayTaperedCapsule) == 16, "hkDisplayTaperedCapsule");
    static_assert(sizeof(TailProbe<hkDisplayTaperedCapsule, 1>) == 160, "hkDisplayTaperedCapsule no tail pad");
    static_assert(sizeof(hkDisplayWireframe) == 96 && alignof(hkDisplayWireframe) == 16, "hkDisplayWireframe");
    static_assert(sizeof(TailProbe<hkDisplayWireframe, 1>) == 112, "hkDisplayWireframe no tail pad");
    static_assert(sizeof(hkForwardingDisplayGeometryBuilder) == 8 && alignof(hkForwardingDisplayGeometryBuilder) == 4, "hkForwardingDisplayGeometryBuilder");
    static_assert(sizeof(TailProbe<hkForwardingDisplayGeometryBuilder, 1>) == 12, "hkForwardingDisplayGeometryBuilder no tail pad");
    static_assert(sizeof(hkInspectProcess) == 52 && alignof(hkInspectProcess) == 4, "hkInspectProcess");
    static_assert(sizeof(TailProbe<hkInspectProcess, 1>) == 56, "hkInspectProcess no tail pad");
    static_assert(sizeof(hkMemorySnapshotProcess) == 32 && alignof(hkMemorySnapshotProcess) == 4, "hkMemorySnapshotProcess");
    static_assert(sizeof(TailProbe<hkMemorySnapshotProcess, 1>) == 36, "hkMemorySnapshotProcess no tail pad");
    static_assert(sizeof(hkProcess) == 24 && alignof(hkProcess) == 4, "hkProcess");
    static_assert(sizeof(TailProbe<hkProcess, 1>) == 28, "hkProcess no tail pad");
    static_assert(sizeof(hkProcessContext) == 80 && alignof(hkProcessContext) == 4, "hkProcessContext");
    static_assert(sizeof(TailProbe<hkProcessContext, 1>) == 84, "hkProcessContext no tail pad");
    static_assert(sizeof(hkProcessFactory) == 28 && alignof(hkProcessFactory) == 4, "hkProcessFactory");
    static_assert(sizeof(TailProbe<hkProcessFactory, 1>) == 32, "hkProcessFactory no tail pad");
    static_assert(sizeof(hkProcessHandler) == 4 && alignof(hkProcessHandler) == 4, "hkProcessHandler");
    static_assert(sizeof(TailProbe<hkProcessHandler, 1>) == 8, "hkProcessHandler no tail pad");
    static_assert(sizeof(hkRemoteObjectProcess) == 44 && alignof(hkRemoteObjectProcess) == 4, "hkRemoteObjectProcess");
    static_assert(sizeof(TailProbe<hkRemoteObjectProcess, 1>) == 48, "hkRemoteObjectProcess no tail pad");
    static_assert(sizeof(hkServerDebugDisplayHandler) == 92 && alignof(hkServerDebugDisplayHandler) == 4, "hkServerDebugDisplayHandler");
    static_assert(sizeof(TailProbe<hkServerDebugDisplayHandler, 1>) == 96, "hkServerDebugDisplayHandler no tail pad");
    static_assert(sizeof(hkServerProcessHandler) == 84 && alignof(hkServerProcessHandler) == 4, "hkServerProcessHandler");
    static_assert(sizeof(TailProbe<hkServerProcessHandler, 1>) == 88, "hkServerProcessHandler no tail pad");
    static_assert(sizeof(hkStatisticsProcess) == 68 && alignof(hkStatisticsProcess) == 4, "hkStatisticsProcess");
    static_assert(sizeof(TailProbe<hkStatisticsProcess, 1>) == 72, "hkStatisticsProcess no tail pad");
    static_assert(sizeof(hkpDisplayBindingData) == 32 && alignof(hkpDisplayBindingData) == 4, "hkpDisplayBindingData");
    static_assert(sizeof(TailProbe<hkpDisplayBindingData, 1>) == 36, "hkpDisplayBindingData no tail pad");
    static_assert(sizeof(hkpDisplayBindingData::PhysicsSystem) == 24 && alignof(hkpDisplayBindingData::PhysicsSystem) == 4, "hkpDisplayBindingData::PhysicsSystem");
    static_assert(sizeof(TailProbe<hkpDisplayBindingData::PhysicsSystem, 1>) == 28, "hkpDisplayBindingData::PhysicsSystem no tail pad");
    static_assert(sizeof(hkpDisplayBindingData::RigidBody) == 80 && alignof(hkpDisplayBindingData::RigidBody) == 16, "hkpDisplayBindingData::RigidBody");
    static_assert(sizeof(TailProbe<hkpDisplayBindingData::RigidBody, 1>) == 96, "hkpDisplayBindingData::RigidBody no tail pad");
    static_assert(sizeof(hkpSerializedDisplayMarker) == 80 && alignof(hkpSerializedDisplayMarker) == 16, "hkpSerializedDisplayMarker");
    static_assert(sizeof(TailProbe<hkpSerializedDisplayMarker, 1>) == 96, "hkpSerializedDisplayMarker no tail pad");
    static_assert(sizeof(hkpSerializedDisplayMarkerList) == 20 && alignof(hkpSerializedDisplayMarkerList) == 4, "hkpSerializedDisplayMarkerList");
    static_assert(sizeof(TailProbe<hkpSerializedDisplayMarkerList, 1>) == 24, "hkpSerializedDisplayMarkerList no tail pad");
    static_assert(sizeof(hkpSerializedDisplayRbTransforms) == 20 && alignof(hkpSerializedDisplayRbTransforms) == 4, "hkpSerializedDisplayRbTransforms");
    static_assert(sizeof(TailProbe<hkpSerializedDisplayRbTransforms, 1>) == 24, "hkpSerializedDisplayRbTransforms no tail pad");
    static_assert(sizeof(hkpShapeDisplayBuilder) == 16 && alignof(hkpShapeDisplayBuilder) == 4, "hkpShapeDisplayBuilder");
    static_assert(sizeof(TailProbe<hkpShapeDisplayBuilder, 1>) == 20, "hkpShapeDisplayBuilder no tail pad");
    static_assert(sizeof(hkpUserShapeDisplayBuilder) == 20 && alignof(hkpUserShapeDisplayBuilder) == 4, "hkpUserShapeDisplayBuilder");
    static_assert(sizeof(TailProbe<hkpUserShapeDisplayBuilder, 1>) == 24, "hkpUserShapeDisplayBuilder no tail pad");
    static_assert(offsetof(hkDisplayGeometry, m_geometry) == 0x08, "hkDisplayGeometry::m_geometry");
    static_assert(offsetof(hkDisplayGeometry, m_transform) == 0x10, "hkDisplayGeometry::m_transform");
    static_assert(offsetof(hkDisplayGeometry, m_type) == 0x50, "hkDisplayGeometry::m_type");
    static_assert(offsetof(hkDisplayWireframe, m_lines) == 0x54, "hkDisplayWireframe::m_lines tail reuse");
    static_assert(offsetof(hkDisplayMesh, m_mesh) == 0x54, "hkDisplayMesh::m_mesh tail reuse");
    static_assert(offsetof(hkDisplayMesh, m_serializedMeshData) == 0x58, "hkDisplayMesh::m_serializedMeshData");
    static_assert(offsetof(hkDisplayBox, m_halfExtents) == 0x60, "hkDisplayBox::m_halfExtents");
    static_assert(offsetof(hkpDisplayBindingData::RigidBody, m_rigidBodyFromDisplayObjectTransform) == 0x10, "RigidBody::m_transform");
    static_assert(offsetof(hkpSerializedDisplayMarker, m_transform) == 0x10, "Marker::m_transform");
    static_assert(sizeof(hkMonitorStreamColorTable) == 24 && alignof(hkMonitorStreamColorTable) == 4, "hkMonitorStreamColorTable (already in HavokCoreTypes)");
}
} // namespace


// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12c: Havok Dynamics / Constraints / Vehicles / VDB) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20A13D0, _ZTV26hkpUserShapeDisplayBuilder, 8); // [ZTV_PRIMARY] 0x20a13d0
G4_BIND_VTABLE(off_20A1428, _ZTV22hkpShapeDisplayBuilder, 8); // [ZTV_PRIMARY] 0x20a1428
G4_BIND_VTABLE(off_20A1658, _ZTVN21hkpDisplayBindingData9RigidBodyE, 8); // [ZTV_PRIMARY] 0x20a1658
G4_BIND_VTABLE(off_20A1678, _ZTVN21hkpDisplayBindingData13PhysicsSystemE, 8); // [ZTV_PRIMARY] 0x20a1678
G4_BIND_VTABLE(off_20A1698, _ZTV21hkpDisplayBindingData, 8); // [ZTV_PRIMARY] 0x20a1698
G4_BIND_VTABLE(off_20A1840, _ZTV26hkpSerializedDisplayMarker, 8); // [ZTV_PRIMARY] 0x20a1840
G4_BIND_VTABLE(off_20A2168, _ZTV32hkpSerializedDisplayRbTransforms, 8); // [ZTV_PRIMARY] 0x20a2168
G4_BIND_VTABLE(off_20A3018, _ZTV30hkpSerializedDisplayMarkerList, 8); // [ZTV_PRIMARY] 0x20a3018
G4_BIND_VTABLE(off_20A3A48, _ZTV9hkProcess, 8); // [ZTV_PRIMARY] 0x20a3a48
G4_BIND_VTABLE(off_20A8508, _ZTV15hkDisplaySphere, 8); // [ZTV_PRIMARY] 0x20a8508
G4_BIND_VTABLE(off_20A85B0, _ZTV15hkCommandRouter, 8); // [ZTV_PRIMARY] 0x20a85b0
G4_BIND_VTABLE(off_20A85E8, _ZTV16hkProcessHandler, 8); // [ZTV_PRIMARY] 0x20a85e8
G4_BIND_VTABLE(off_20A8628, _ZTV22hkServerProcessHandler, 8); // [ZTV_PRIMARY] 0x20a8628
G4_BIND_VTABLE(off_20A8674, _ZTV22hkServerProcessHandler, 84); // [ZTV_MI_1] 0x20a8674
G4_BIND_VTABLE(off_20A86A4, _ZTV22hkServerProcessHandler, 132); // [ZTV_MI_2] 0x20a86a4
G4_BIND_VTABLE(off_20A8708, _ZTV14hkDebugDisplay, 8); // [ZTV_PRIMARY] 0x20a8708
G4_BIND_VTABLE(off_20A8748, _ZTV17hkDisplayGeometry, 8); // [ZTV_PRIMARY] 0x20a8748
G4_BIND_VTABLE(off_20A8788, _ZTV14hkDisplayPlane, 8); // [ZTV_PRIMARY] 0x20a8788
G4_BIND_VTABLE(off_20A87C8, _ZTV17hkDisplayCylinder, 8); // [ZTV_PRIMARY] 0x20a87c8
G4_BIND_VTABLE(off_20A8848, _ZTV27hkServerDebugDisplayHandler, 8); // [ZTV_PRIMARY] 0x20a8848
G4_BIND_VTABLE(off_20A88F0, _ZTV27hkServerDebugDisplayHandler, 176); // [ZTV_MI_1] 0x20a88f0
G4_BIND_VTABLE(off_20A891C, _ZTV27hkServerDebugDisplayHandler, 220); // [ZTV_MI_2] 0x20a891c
G4_BIND_VTABLE(off_20A89E8, _ZTV16hkProcessFactory, 8); // [ZTV_PRIMARY] 0x20a89e8
G4_BIND_VTABLE(off_20A8A10, _ZTV25hkDisplaySerializeIStream, 8); // [ZTV_PRIMARY] 0x20a8a10
G4_BIND_VTABLE(off_20A8A68, _ZTV21hkDebugDisplayHandler, 8); // [ZTV_PRIMARY] 0x20a8a68
G4_BIND_VTABLE(off_20A8B28, _ZTV21hkRemoteObjectProcess, 8); // [ZTV_PRIMARY] 0x20a8b28
G4_BIND_VTABLE(off_20A8B54, _ZTV21hkRemoteObjectProcess, 52); // [ZTV_MI_1] 0x20a8b54
G4_BIND_VTABLE(off_20A8BC8, _ZTV21hkDebugDisplayProcess, 8); // [ZTV_PRIMARY] 0x20a8bc8
G4_BIND_VTABLE(off_20A8C4C, _ZTV21hkDebugDisplayProcess, 140); // [ZTV_MI_1] 0x20a8c4c
G4_BIND_VTABLE(off_20A8C78, _ZTV21hkDebugDisplayProcess, 184); // [ZTV_MI_2] 0x20a8c78
G4_BIND_VTABLE(off_20A8D68, _ZTV16hkDisplayCapsule, 8); // [ZTV_PRIMARY] 0x20a8d68
G4_BIND_VTABLE(off_20A8DA8, _ZTV15hkDisplayConvex, 8); // [ZTV_PRIMARY] 0x20a8da8
G4_BIND_VTABLE(off_20A8E08, _ZTV16hkInspectProcess, 8); // [ZTV_PRIMARY] 0x20a8e08
G4_BIND_VTABLE(off_20A8E38, _ZTV16hkInspectProcess, 56); // [ZTV_MI_1] 0x20a8e38
G4_BIND_VTABLE(off_20A8E88, _ZTV12hkDisplayBox, 8); // [ZTV_PRIMARY] 0x20a8e88
G4_BIND_VTABLE(off_20A8EB8, _ZTV16hkProcessContext, 8); // [ZTV_PRIMARY] 0x20a8eb8
G4_BIND_VTABLE(off_20A8EE8, _ZTV13hkDisplayAABB, 8); // [ZTV_PRIMARY] 0x20a8ee8
G4_BIND_VTABLE(off_20A8F28, _ZTV19hkDisplaySemiCircle, 8); // [ZTV_PRIMARY] 0x20a8f28
G4_BIND_VTABLE(off_20A8F68, _ZTV13hkDisplayCone, 8); // [ZTV_PRIMARY] 0x20a8f68
G4_BIND_VTABLE(off_20A8FA8, _ZTV13hkDisplayMesh, 8); // [ZTV_PRIMARY] 0x20a8fa8
G4_BIND_VTABLE(off_20A9020, _ZTV25hkDisplaySerializeOStream, 8); // [ZTV_PRIMARY] 0x20a9020
G4_BIND_VTABLE(off_20A9068, _ZTV19hkStatisticsProcess, 8); // [ZTV_PRIMARY] 0x20a9068
G4_BIND_VTABLE(off_20A908C, _ZTV19hkStatisticsProcess, 44); // [ZTV_MI_1] 0x20a908c
G4_BIND_VTABLE(off_20A90C8, _ZTV23hkDisplayTaperedCapsule, 8); // [ZTV_PRIMARY] 0x20a90c8
G4_BIND_VTABLE(off_20A9128, _ZTV23hkMemorySnapshotProcess, 8); // [ZTV_PRIMARY] 0x20a9128
G4_BIND_VTABLE(off_20A914C, _ZTV23hkMemorySnapshotProcess, 44); // [ZTV_MI_1] 0x20a914c
G4_BIND_VTABLE(off_20A9188, _ZTV18hkDisplayWireframe, 8); // [ZTV_PRIMARY] 0x20a9188
// Bound 47 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
