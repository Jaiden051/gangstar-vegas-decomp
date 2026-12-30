#pragma once
// Phase 2 Wave 29A-1..4: Havok Core Polymorphic Classes (78 classes: 75 _ZTV + 3 _ZTI-only).
// 100% ZERO-PCH header (included by havok/HavokCoreLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include <cstddef>
#include <cstdint>

struct alignas(4) G4HkUInt64Raw { uint32_t words[2]; };
static_assert(sizeof(G4HkUInt64Raw) == 8 && alignof(G4HkUInt64Raw) == 4, "G4HkUInt64Raw");

struct alignas(16) G4HkTransformRaw { float m[16]; };
static_assert(sizeof(G4HkTransformRaw) == 64 && alignof(G4HkTransformRaw) == 16, "G4HkTransformRaw");

struct G4HkArrayRaw { void *m_data; int32_t m_size; int32_t m_capacityAndFlags; };
static_assert(sizeof(G4HkArrayRaw) == 12 && alignof(G4HkArrayRaw) == 4, "G4HkArrayRaw");

// Non-trivial sret wrappers forcing r0=sret, r1=this on ARM32 AAPCS (matching x86 retl $4).
struct G4HkSret4 {
    uint32_t m_raw;
    G4HkSret4() : m_raw(0) {}
    G4HkSret4(const G4HkSret4 &o) : m_raw(o.m_raw) {}
    ~G4HkSret4() {}
};
static_assert(sizeof(G4HkSret4) == 4 && alignof(G4HkSret4) == 4, "G4HkSret4");

struct G4HkSret8 {
    uint32_t m_raw[2];
    G4HkSret8() : m_raw{0, 0} {}
    G4HkSret8(const G4HkSret8 &o) : m_raw{o.m_raw[0], o.m_raw[1]} {}
    ~G4HkSret8() {}
};
static_assert(sizeof(G4HkSret8) == 8 && alignof(G4HkSret8) == 4, "G4HkSret8");

template <typename T> struct G4CrcStorage { T m_crc; };
template <> struct G4CrcStorage<unsigned long long> { G4HkUInt64Raw m_crc; };

template <typename T>
struct hkSingleton {
    static uint32_t *s_instance;
};
template <typename T>
uint32_t *hkSingleton<T>::s_instance = nullptr;

// hkBaseObject (29A-1: sizeof=4, dsize=4, align=4; ZTI-only (no _ZTV))
class hkBaseObject {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *) noexcept {} // NONHEAP_NO_FREE_D0 (x86 verified)
    virtual ~hkBaseObject(); // [0..1] D1=0x6b0bf0 D0=0x6b0c10 (NONHEAP_NO_FREE_D0)
    virtual void __first_virtual_table_function__() {}
};

// hkMemoryAllocator (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x2096f00 (60B, 13 slots))
class hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    // hkMemoryAllocator::ExtendedInterface (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x2096ae0 (52B, 11 slots))
    class ExtendedInterface {
    public:
        struct Self { uint8_t opaque[256]; };
        virtual ~ExtendedInterface(); // [0..1] D1=0x1547790 D0=0x15478a0
        virtual int32_t garbageCollect() = 0; // [2] pure
        virtual int32_t incrementalGarbageCollect(int32_t a0) = 0; // [3] pure
        virtual G4HkSret4 setMemorySoftLimit(uint32_t a0) = 0; // [4] pure
        virtual int32_t vslot_05_getMemorySoftLimit() const = 0; // [5] pure
        virtual int32_t canAllocTotal(int32_t a0) = 0; // [6] pure
        virtual G4HkSret4 walkMemory(void (*a0)(void *, size_t, bool, int, void *), void *a1) = 0; // [7] pure
        virtual int32_t getApproxTotalAllocated() const = 0; // [8] pure
        virtual int32_t setScrubValues(uint32_t a0, uint32_t a1) = 0; // [9] pure
        virtual int32_t addToSnapshot(void *a0, int32_t a1) = 0; // [10] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkMemoryAllocator::ExtendedInterface::Self *self);
        static void Destroy_ea15478a0(hkMemoryAllocator::ExtendedInterface::Self *self);
    };
    static void operator delete(void *) noexcept {} // NONHEAP_NO_FREE_D0 (x86 verified)
    virtual ~hkMemoryAllocator(); // [0..1] D1=0x1550a70 D0=0x1550a90
    virtual void * blockAlloc(int32_t a0) = 0; // [2] pure
    virtual int32_t blockFree(void *a0, int32_t a1) = 0; // [3] pure
    virtual void * bufAlloc(int &a0); // [4] 0x1550ac0
    virtual int32_t bufFree(void *a0, int32_t a1); // [5] 0x1550ae0
    virtual void * bufRealloc(void *a0, int32_t a1, int &a2); // [6] 0x1550bb0
    virtual int32_t blockAllocBatch(void **a0, int32_t a1, int32_t a2); // [7] 0x1550b10
    virtual int32_t blockFreeBatch(void **a0, int32_t a1, int32_t a2); // [8] 0x1550b60
    virtual int32_t getMemoryStatistics(void *a0) const = 0; // [9] pure
    virtual int32_t getAllocatedSize(const void *a0, int32_t a1) const = 0; // [10] pure
    virtual int32_t vslot_11_resetPeakMemoryStatistics(); // [11] 0x1550a60
    virtual hkMemoryAllocator::ExtendedInterface * vslot_12_getExtendedInterface(); // [12] 0x154ba70
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getExtendedInterface();
    static void resetPeakMemoryStatistics();
    static void Destroy(hkMemoryAllocator::Self *self);
    static void Destroy_ea1550a90(hkMemoryAllocator::Self *self);
    static int bufAlloc(hkMemoryAllocator::Self *self, int *a2);
    static int bufFree(hkMemoryAllocator::Self *self, void *a2, int a3);
    static void * blockAllocBatch(hkMemoryAllocator::Self *self, void **a2, void *a3, int a4);
    static void blockFreeBatch(hkMemoryAllocator::Self *self, void **a2, int a3, int a4);
    static hkMemUtil::Self * bufRealloc(hkMemoryAllocator::Self *self, void *a2, signed int a3, int *a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkMemoryAllocator::Destroy(g4_arg_cast<hkMemoryAllocator::Self *>(a1)); }
};

struct hkContainerDebugAllocator {
    struct Self { uint8_t opaque[256]; };
    static uintptr_t s_alloc[64];
    // hkContainerDebugAllocator::Allocator (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x20970a0 (60B, 13 slots))
    class Allocator : public hkMemoryAllocator {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
        ~Allocator() override; // [0..1] D1=0x1553bb0 D0=0x1553c40
        void * blockAlloc(int32_t a0) override; // [2] 0x15540c0
        int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1554070
        void * bufAlloc(int &a0) override; // [4] 0x1554030
        int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x1553fe0
        void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x1553f90
        int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1553f50
        int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1553f00
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkContainerDebugAllocator::Allocator::Self *self);
        static void Destroy_ea1553c40(hkContainerDebugAllocator::Allocator::Self *self);
        static int getAllocatedSize(hkContainerDebugAllocator::Allocator::Self *self, const void *a2, int a3);
        static int getMemoryStatistics(int a1, int a2);
        static int bufRealloc(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
        static int bufFree(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3);
        static int bufAlloc(hkContainerDebugAllocator::Allocator::Self *self, int *a2);
        static int blockFree(hkContainerDebugAllocator::Allocator::Self *self, void *a2, int a3);
        static int blockAlloc(hkContainerDebugAllocator::Allocator::Self *self, int a2);
    };
};

struct hkContainerHeapAllocator {
    struct Self { uint8_t opaque[256]; };
    static uintptr_t s_alloc;
    // hkContainerHeapAllocator::Allocator (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x20970e0 (60B, 13 slots))
    class Allocator : public hkMemoryAllocator {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
        ~Allocator() override; // [0..1] D1=0x1553b80 D0=0x1553ca0
        void * blockAlloc(int32_t a0) override; // [2] 0x1553ec0
        int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1553e70
        void * bufAlloc(int &a0) override; // [4] 0x1553e30
        int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x1553de0
        void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x1553d90
        int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1553d50
        int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1553d00
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkContainerHeapAllocator::Allocator::Self *self);
        static void Destroy_ea1553ca0(hkContainerHeapAllocator::Allocator::Self *self);
        static int getAllocatedSize(hkContainerHeapAllocator::Allocator::Self *self, const void *a2, int a3);
        static int getMemoryStatistics(int a1, int a2);
        static int bufRealloc(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
        static int bufFree(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3);
        static int bufAlloc(hkContainerHeapAllocator::Allocator::Self *self, int *a2);
        static int blockFree(hkContainerHeapAllocator::Allocator::Self *self, void *a2, int a3);
        static int blockAlloc(hkContainerHeapAllocator::Allocator::Self *self, int a2);
    };
};

struct hkContainerTempAllocator {
    struct Self { uint8_t opaque[256]; };
    static uintptr_t s_alloc[64];
    // hkContainerTempAllocator::Allocator (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x2097060 (60B, 13 slots))
    class Allocator : public hkMemoryAllocator {
    public:
        struct Self { uint8_t opaque[256]; };
        static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
        ~Allocator() override; // [0..1] D1=0x1553b50 D0=0x1553be0
        void * blockAlloc(int32_t a0) override; // [2] 0x15542c0
        int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1554270
        void * bufAlloc(int &a0) override; // [4] 0x1554230
        int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x15541e0
        void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x1554190
        int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1554150
        int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1554100
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkContainerTempAllocator::Allocator::Self *self);
        static void Destroy_ea1553be0(hkContainerTempAllocator::Allocator::Self *self);
        static int getAllocatedSize(hkContainerTempAllocator::Allocator::Self *self, const void *a2, int a3);
        static int getMemoryStatistics(int a1, int a2);
        static int bufRealloc(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3, int *a4);
        static int bufFree(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3);
        static int bufAlloc(hkContainerTempAllocator::Allocator::Self *self, int *a2);
        static int blockFree(hkContainerTempAllocator::Allocator::Self *self, void *a2, int a3);
        static int blockAlloc(hkContainerTempAllocator::Allocator::Self *self, int a2);
    };
};

// hkFixedSizeAllocator (29A-3: sizeof=60, dsize=60, align=4; _ZTV 0x20976a0 (60B, 13 slots))
class hkFixedSizeAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkFixedSizeAllocator() override; // [0..1] D1=0x157bf70 D0=0x157bfb0
    void * blockAlloc(int32_t a0) override; // [2] 0x157c050
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x157bdb0
    void * bufAlloc(int &a0) override; // [4] 0x157bff0
    int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x157bdd0
    void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x157bdf0
    int32_t blockAllocBatch(void **a0, int32_t a1, int32_t a2) override; // [7] 0x157be50
    int32_t blockFreeBatch(void **a0, int32_t a1, int32_t a2) override; // [8] 0x157be00
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x157bf40
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x157be40
    uint32_t m_words[14];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkFixedSizeAllocator::Self * blockFree(hkFixedSizeAllocator::Self *self, uint32_t *a2);
    static hkFixedSizeAllocator::Self * bufFree(hkFixedSizeAllocator::Self *self, uint32_t *a2);
    static void * bufRealloc(hkFixedSizeAllocator::Self *self, void *a2);
    static void blockFreeBatch(hkFixedSizeAllocator::Self *self, void **a2, int a3);
    static int getAllocatedSize(hkFixedSizeAllocator::Self *self);
    static int blockAllocBatch(hkFixedSizeAllocator::Self *self, void **a2, int a3);
    static int getMemoryStatistics(int a1, int a2);
    static void Destroy(hkFixedSizeAllocator::Self *self);
    static void Destroy_ea157bfb0(hkFixedSizeAllocator::Self *self);
    static uint32_t * bufAlloc(hkFixedSizeAllocator::Self *self);
    static uint32_t * blockAlloc(hkFixedSizeAllocator::Self *self);
    static int init(hkFixedSizeAllocator::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, hkMemoryAllocator::Self *a5);
};

// hkFreeListAllocator (29A-3: sizeof=2736, dsize=2736, align=4; _ZTV 0x2096b20 (152B, 34 slots))
class hkFreeListAllocator : public hkMemoryAllocator, public hkMemoryAllocator::ExtendedInterface {
public:
    struct Self { uint8_t opaque[256]; };
    struct Cinfo {
        struct Self { uint8_t opaque[256]; };
        static int findInfoIndex(hkFreeListAllocator::Cinfo::Self *self, unsigned int a2);
        static uint32_t * add(hkFreeListAllocator::Cinfo::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
        static hkFreeListAllocator::Cinfo::Self * removeAt(hkFreeListAllocator::Cinfo::Self *self, int a2);
    };
    ~hkFreeListAllocator() override; // [0..1] D1=0x1549220 D0=0x1549390
    void * blockAlloc(int32_t a0) override; // [2] 0x1547860
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1547dd0
    void * bufAlloc(int &a0) override; // [4] 0x1547f30
    int32_t blockAllocBatch(void **a0, int32_t a1, int32_t a2) override; // [7] 0x1548640
    int32_t blockFreeBatch(void **a0, int32_t a1, int32_t a2) override; // [8] 0x1548110
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1548410
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1547a70
    int32_t vslot_11_resetPeakMemoryStatistics() override; // [11] 0x1547800
    hkMemoryAllocator::ExtendedInterface * vslot_12_getExtendedInterface() override; // [12] 0x15477b0
    int32_t garbageCollect() override; // [13] MI sec[2] 0x15478d0
    int32_t incrementalGarbageCollect(int32_t a0) override; // [14] MI sec[3] 0x15488f0
    G4HkSret4 setMemorySoftLimit(uint32_t a0) override; // [15] MI sec[4] 0x1547cc0
    int32_t vslot_05_getMemorySoftLimit() const override; // [16] MI sec[5] 0x1547880
    int32_t canAllocTotal(int32_t a0) override; // [17] MI sec[6] 0x1547b70
    G4HkSret4 walkMemory(void (*a0)(void *, size_t, bool, int, void *), void *a1) override; // [18] MI sec[7] 0x1549ff0
    int32_t getApproxTotalAllocated() const override; // [19] MI sec[8] 0x15477c0
    int32_t setScrubValues(uint32_t a0, uint32_t a1) override; // [20] MI sec[9] 0x1547bc0
    int32_t addToSnapshot(void *a0, int32_t a1) override; // [21] MI sec[10] 0x1548ac0
    virtual G4HkSret4 isOk() const; // [22] 0x15482c0
    uint32_t m_words[682];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _deleteFreeList;
    static uintptr_t _newFreeList;
    static uintptr_t s_fillReturnedToUser;
    static char * getExtendedInterface(hkFreeListAllocator::Self *self);
    static int getApproxTotalAllocated(hkFreeListAllocator::Self *self);
    static int resetPeakMemoryStatistics(hkFreeListAllocator::Self *self);
    static int blockAlloc(hkFreeListAllocator::Self *self, ...);
    static int getMemorySoftLimit(hkFreeListAllocator::Self *self);
    static int garbageCollect(hkFreeListAllocator::Self *self);
    static int getAllocatedSize(hkFreeListAllocator::Self *self, const void *a2, int a3);
    static bool canAllocTotal(hkFreeListAllocator::Self *self, int a2);
    static int setScrubValues(hkFreeListAllocator::Self *self, unsigned int a2);
    static hkFreeListAllocator::Self * setMemorySoftLimit(hkFreeListAllocator::Self *self, unsigned int a2, int a3);
    static void blockFree(hkFreeListAllocator::Self *self, uint32_t *a2, int a3);
    static uint32_t * bufAlloc(hkFreeListAllocator::Self *self, int *a2);
    static int blockFreeBatch(hkFreeListAllocator::Self *self, void **a2, int a3, int a4);
    static hkFreeListAllocator::Self * isOk(hkFreeListAllocator::Self *self, int a2);
    static int getMemoryStatistics(int a1, pthread_mutex_t *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13);
    static int blockAllocBatch(hkFreeListAllocator::Self *self, void **a2, int a3, int a4);
    static int incrementalGarbageCollect(hkFreeListAllocator::Self *self, int *a2);
    static int addToSnapshot(hkFreeListAllocator::Self *self, hkMemorySnapshot::Self *a2, int a3);
    static void Construct(hkFreeListAllocator::Self *self);
    static uint32_t * setFixedSizeCinfo(hkFreeListAllocator::Self *self, hkFreeListAllocator::Cinfo::Self *a2);
    static uint32_t * setDefaultCinfo(hkFreeListAllocator::Self *self);
    static char * deleteFreeList(hkFreeListAllocator::Self *self, hkFreeList::Self *a2);
    static void Destroy(hkFreeListAllocator::Self *self);
    static void Destroy_ea1549390(hkFreeListAllocator::Self *self);
    static hkFreeList::Self * newFreeList(hkFreeListAllocator::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
    static void Construct(hkFreeListAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::ExtendedInterface::Self *a3, const hkFreeListAllocator::Cinfo::Self *a4);
    static int init(hkFreeListAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::ExtendedInterface::Self *a3, const hkFreeListAllocator::Cinfo::Self *a4);
    static hkFreeListAllocator::Self * walkMemory(hkFreeListAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(void *, unsigned int, bool, int, void *), void *a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkFreeListAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, hkMemoryAllocator::ExtendedInterface::Self *>::value && g4_can_pass<A4, const hkFreeListAllocator::Cinfo::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4) { hkFreeListAllocator::Construct(g4_arg_cast<hkFreeListAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<hkMemoryAllocator::ExtendedInterface::Self *>(a3), g4_arg_cast<const hkFreeListAllocator::Cinfo::Self *>(a4)); }
    static int _construct(hkFreeListAllocator::Self *self, const hkFreeListAllocator::Cinfo::Self *a2);
};

// hkLargeBlockAllocator (29A-3: sizeof=220, dsize=220, align=4; _ZTV 0x2097540 (148B, 33 slots))
class hkLargeBlockAllocator : public hkMemoryAllocator, public hkMemoryAllocator::ExtendedInterface {
public:
    struct Self { uint8_t opaque[256]; };
    // hkLargeBlockAllocator::FixedMemoryBlockServer (29A-3: sizeof=20, dsize=20, align=4; _ZTV 0x2097500 (60B, 13 slots))
    class FixedMemoryBlockServer : public hkMemoryAllocator {
    public:
        struct Self { uint8_t opaque[256]; };
        ~FixedMemoryBlockServer() override; // [0..1] D1=0x15741f0 D0=0x1574320
        void * blockAlloc(int32_t a0) override; // [2] 0x1574030
        int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1574040
        void * bufAlloc(int &a0) override; // [4] 0x1574070
        int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x15740a0
        int32_t getMemoryStatistics(void *a0) const override; // [9] 0x15740c0
        int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1574050
        uint32_t m_words[4];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static int blockAlloc();
        static void blockFree();
        static int getAllocatedSize(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, const void *a2, int a3);
        static int bufAlloc(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, int *a2);
        static hkLargeBlockAllocator::FixedMemoryBlockServer::Self * bufFree(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, void *a2, int a3);
        static int * getMemoryStatistics(uint32_t *a1, int *a2);
        static void Destroy(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self);
        static void Destroy_ea1574320(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self);
        static hkLargeBlockAllocator::FixedMemoryBlockServer::Self * Construct(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, void *a2, int a3);
        static int resize(hkLargeBlockAllocator::FixedMemoryBlockServer::Self *self, char *a2, int a3, unsigned int a4, unsigned int *a5);
    };
    ~hkLargeBlockAllocator() override; // [0..1] D1=0x1574220 D0=0x15742e0
    void * blockAlloc(int32_t a0) override; // [2] 0x1575280
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x15749c0
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1575900
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x15741e0
    hkMemoryAllocator::ExtendedInterface * vslot_12_getExtendedInterface() override; // [12] 0x1574060
    int32_t garbageCollect() override; // [13] MI sec[2] 0x1575010
    int32_t incrementalGarbageCollect(int32_t a0) override; // [14] MI sec[3] 0x15740f0
    G4HkSret4 setMemorySoftLimit(uint32_t a0) override; // [15] MI sec[4] 0x1574110
    int32_t vslot_05_getMemorySoftLimit() const override; // [16] MI sec[5] 0x1574130
    int32_t canAllocTotal(int32_t a0) override; // [17] MI sec[6] 0x1574190
    G4HkSret4 walkMemory(void (*a0)(void *, size_t, bool, int, void *), void *a1) override; // [18] MI sec[7] 0x1575790
    int32_t addToSnapshot(void *a0, int32_t a1) override; // [19] MI sec[10] 0x1574350
    int32_t getApproxTotalAllocated() const override; // [20] MI sec[8] 0x1574150
    int32_t setScrubValues(uint32_t a0, uint32_t a1) override; // [21] MI sec[9] 0x1574170
    uint32_t m_preFixed[37];
    FixedMemoryBlockServer m_fixedServer;
    uint32_t m_postFixed[11];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _addAlloc;
    static uintptr_t _alloc;
    static uintptr_t _allocFromTop;
    static uintptr_t _allocLarge;
    static uintptr_t _calculateUsed;
    static uintptr_t _checkFreeChunk;
    static uintptr_t _checkUsedAlloc;
    static uintptr_t _findLargestTreeBlockSize;
    static uintptr_t _init;
    static uintptr_t _insertLargeChunk;
    static uintptr_t _makeTopValid;
    static uintptr_t _resizeSingleBlockServerPage;
    static uintptr_t _unlinkLargeChunk;
    static char * getExtendedInterface(hkLargeBlockAllocator::Self *self);
    static void incrementalGarbageCollect();
    static hkLargeBlockAllocator::Self * setMemorySoftLimit(hkLargeBlockAllocator::Self *self, unsigned int a2);
    static int getMemorySoftLimit();
    static int getApproxTotalAllocated(hkLargeBlockAllocator::Self *self);
    static void setScrubValues();
    static int canAllocTotal(hkLargeBlockAllocator::Self *self, int a2);
    static unsigned int getAllocatedSize(hkLargeBlockAllocator::Self *self, uint32_t *a2);
    static void Destroy(hkLargeBlockAllocator::Self *self);
    static void Destroy_ea15742e0(hkLargeBlockAllocator::Self *self);
    static int addToSnapshot(hkLargeBlockAllocator::Self *self, hkMemorySnapshot::Self *a2, int a3);
    static char * init(hkLargeBlockAllocator::Self *self);
    static void Construct(hkLargeBlockAllocator::Self *self, hkMemoryAllocator::Self *a2);
    static void Construct(hkLargeBlockAllocator::Self *self, void *a2, int a3);
    static char * freeAll(hkLargeBlockAllocator::Self *self);
    static int insertLargeChunk(int a1, uint32_t *a2, unsigned int a3);
    static unsigned int unlinkLargeChunk(int a1, uint32_t *a2);
    static int blockFree(hkLargeBlockAllocator::Self *self, uint32_t *a2);
    static uint32_t * allocLarge(hkLargeBlockAllocator::Self *self, unsigned int a2);
    static unsigned int findLargestTreeBlockSize(int a1, uint32_t *a2, unsigned int a3);
    static unsigned int findLargestBlockSize(hkLargeBlockAllocator::Self *self);
    static int makeTopValid(hkLargeBlockAllocator::Self *self);
    static int allocFromTop(hkLargeBlockAllocator::Self *self, unsigned int a2);
    static hkLargeBlockAllocator::Self * resizeSingleBlockServerPage(hkLargeBlockAllocator::Self *self, uint32_t *a2, unsigned int a3);
    static hkLargeBlockAllocator::Self * garbageCollect(hkLargeBlockAllocator::Self *self);
    static uint32_t * alloc(hkLargeBlockAllocator::Self *self, unsigned int a2);
    static int blockAlloc(hkLargeBlockAllocator::Self *self, int a2);
    static hkLargeBlockAllocator::Self * isValidAlloc(hkLargeBlockAllocator::Self *self, uint32_t *a2, unsigned int a3);
    static int forAllAllocs(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, void *), void *a3);
    static hkLargeBlockAllocator::Self * getIterator(hkLargeBlockAllocator::Self *self, uint32_t *a2);
    static uint8_t * nextBlock(uint8_t *a1, int a2, unsigned int *a3);
    static hkLargeBlockAllocator::Self * walkMemory(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(unsigned int, unsigned int, bool, uint32_t, int), int a4);
    static int calculateUsed(hkLargeBlockAllocator::Self *self);
    static int calculateMemoryUsedByThisAllocator(hkLargeBlockAllocator::Self *self);
    static unsigned int getMemoryStatistics(hkLargeBlockAllocator::Self *a1, int *a2);
    static int checkUsedAlloc(hkLargeBlockAllocator::Self *self, uint32_t *a2);
    static bool * checkFreeChunk(bool *a1, int a2, unsigned int a3);
    static hkLargeBlockAllocator::Self * checkAllocations(hkLargeBlockAllocator::Self *self, void **a2, int a3, int a4);
    static int addAlloc(hkLargeBlockAllocator::Self *self, void *a2, hkMemoryAllocator::Self *a3);
    static hkLargeBlockAllocator::Self * thunk_walkMemory(hkLargeBlockAllocator::Self *self, void (*a2)(void *, unsigned int, bool, int, void *), void (*a3)(unsigned int, unsigned int, bool, uint32_t, int), int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLargeBlockAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkLargeBlockAllocator::Construct(g4_arg_cast<hkLargeBlockAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
    template <typename A1> static inline hkLargeBlockAllocator::Self * resizeSingleBlockServerPage(A1 a1) { return hkLargeBlockAllocator::resizeSingleBlockServerPage(g4_arg_cast<hkLargeBlockAllocator::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<unsigned int>(0)); }
};

// hkLifoAllocator (29A-3: sizeof=40, dsize=40, align=4; _ZTV 0x2097360 (60B, 13 slots))
class hkLifoAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkLifoAllocator() override; // [0..1] D1=0x1564bd0 D0=0x1564c00
    void * blockAlloc(int32_t a0) override; // [2] 0x1565000
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x15654b0
    void * bufAlloc(int &a0) override; // [4] 0x1564fa0
    int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x1565450
    void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x1564b20
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1564b00
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1564b10
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void getMemoryStatistics();
    static int getAllocatedSize(hkLifoAllocator::Self *self, const void *a2, int a3);
    static char * bufRealloc(hkLifoAllocator::Self *self, char *a2, int a3, int *a4);
    static void Destroy(hkLifoAllocator::Self *self);
    static void Destroy_ea1564c00(hkLifoAllocator::Self *self);
    static void Construct(hkLifoAllocator::Self *self, int a2);
    static hkMemoryAllocator::Self * init(hkLifoAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, hkMemoryAllocator::Self *a4);
    static hkMemoryAllocator::Self * quit(hkLifoAllocator::Self *self, hkMemoryAllocator::Self **a2);
    static bool isEmpty(hkLifoAllocator::Self *self);
    static int numExternalAllocations(hkLifoAllocator::Self *self);
    static int allocateFromNewSlab(hkLifoAllocator::Self *self, int a2);
    static int bufAlloc(hkLifoAllocator::Self *self, int *a2);
    static int blockAlloc(hkLifoAllocator::Self *self, int a2);
    static uint32_t * popNonLifoFrees(hkLifoAllocator::Self *self);
    static hkLifoAllocator::Self * insertNonLifoFree(hkLifoAllocator::Self *self, char *a2, int a3);
    static hkLifoAllocator::Self * slowBlockFree(hkLifoAllocator::Self *self, char *a2, int a3);
    static hkLifoAllocator::Self * bufFree(hkLifoAllocator::Self *self, char *a2, int a3);
    static hkLifoAllocator::Self * blockFree(hkLifoAllocator::Self *self, char *a2, int a3);
    static int fastBlockAlloc(hkLifoAllocator::Self *self, int a2);
    static hkLifoAllocator::Self * fastBlockFree(hkLifoAllocator::Self *self, char *a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int bufAlloc(A1 a1, A2 a2) { return hkLifoAllocator::bufAlloc(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value)), int>::type = 0> static inline uint32_t * popNonLifoFrees(A1 a1) { return hkLifoAllocator::popNonLifoFrees(g4_arg_cast<hkLifoAllocator::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline hkLifoAllocator::Self * slowBlockFree(A1 a1, A2 a2, A3 a3) { return hkLifoAllocator::slowBlockFree(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkLifoAllocator::Construct(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkLifoAllocator::Self *>::value && g4_can_pass<A2, hkMemoryAllocator::Self **>::value)), int>::type = 0> static inline hkMemoryAllocator::Self * quit(A1 a1, A2 a2) { return hkLifoAllocator::quit(g4_arg_cast<hkLifoAllocator::Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self **>(a2)); }
};

// hkMallocAllocator (29A-3: sizeof=16, dsize=16, align=4; _ZTV 0x2096ce0 (60B, 13 slots))
class hkMallocAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMallocAllocator() override; // [0..1] D1=0x6b1e30 D0=0x6b9e50
    void * blockAlloc(int32_t a0) override; // [2] 0x154bac0
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x154bb10
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x154ba80
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x154bab0
    int32_t vslot_11_resetPeakMemoryStatistics() override; // [11] 0x154baa0
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t m_defaultMallocAllocator[64];
    static uint32_t * getMemoryStatistics(int a1, uint32_t *a2);
    static hkMallocAllocator::Self * resetPeakMemoryStatistics(hkMallocAllocator::Self *self);
    static int getAllocatedSize(hkMallocAllocator::Self *self, const void *a2, int a3);
    static void * blockAlloc(hkMallocAllocator::Self *self, size_t size);
    static void blockFree(hkMallocAllocator::Self *self, void *ptr, int a3);
};

// hkMemorySystem (29A-3: sizeof=4, dsize=4, align=4; _ZTV 0x2096dc0 (96B, 22 slots))
class hkMemorySystem {
public:
    struct Self { uint8_t opaque[256]; };
    struct FrameInfo {
        struct Self { uint8_t opaque[128]; };
        static Self * Construct(Self *self, int a2 = 0);
        template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, Self *>::value && std::is_same<A2, int>::value), int>::type = 0> static inline Self * Construct(A1 a1, A2) { return reinterpret_cast<Self *>(uintptr_t(a1)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline Self * Construct(A1 a1, A2 a2) { return hkMemorySystem::FrameInfo::Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<int>(a2)); }
    };
    static void operator delete(void *) noexcept {} // NONHEAP_NO_FREE_D0 (x86 verified)
    virtual ~hkMemorySystem(); // [0..1] D1=0x154e210 D0=0x154e230
    virtual int32_t mainInit(const void *a0, int32_t a1) = 0; // [2] pure
    virtual G4HkSret4 mainQuit(int32_t a0) = 0; // [3] pure
    virtual int32_t threadInit(void *a0, const char *a1, int32_t a2) = 0; // [4] pure
    virtual int32_t threadQuit(void *a0, int32_t a1) = 0; // [5] pure
    virtual G4HkSret4 setHeapSoftLimit(int32_t a0); // [6] 0x154e280
    virtual int32_t vslot_07_getHeapSoftLimit() const; // [7] 0x154e290
    virtual int32_t solverCanAllocSingleBlock(int32_t a0); // [8] 0x154e2a0
    virtual int32_t heapCanAllocTotal(int32_t a0); // [9] 0x154e2b0
    virtual int32_t printStatistics(void *a0) const = 0; // [10] pure
    virtual int32_t getMemoryStatistics(void *a0) = 0; // [11] pure
    virtual int32_t getUncachedLockedHeapAllocator() = 0; // [12] pure
    virtual int32_t garbageCollectThread(void *a0); // [13] 0x154e260
    virtual int32_t vslot_14_garbageCollectShared(); // [14] 0x154e270
    virtual int32_t garbageCollect(); // [15] 0x154e2c0
    virtual int32_t vslot_16_advanceFrame(); // [16] 0x154e1b0
    virtual int32_t vslot_17_getDebugInterface(); // [17] 0x154e1c0
    virtual G4HkSret4 getMemorySnapshot(void *a0) const; // [18] 0x154e1d0
    virtual G4HkSret4 getAllocationCallStack(const void *a0, void *a1, int &a2, unsigned int &a3); // [19] 0x154e1e0
    virtual int32_t setHeapScrubValues(uint32_t a0, uint32_t a1); // [20] 0x154e1f0
    virtual int32_t vslot_21_isOk() const; // [21] 0x154e200
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_instance[64];
    static void advanceFrame();
    static int getDebugInterface();
    static hkMemorySystem::Self * getMemorySnapshot(hkMemorySystem::Self *self, hkMemorySnapshot::Self *a2);
    static hkMemorySystem::Self * getAllocationCallStack(hkMemorySystem::Self *self, const void *a2, unsigned int *a3, int *a4, unsigned int *a5);
    static void setHeapScrubValues();
    static int isOk();
    static void Destroy(hkMemorySystem::Self *self);
    static void Destroy_ea154e230(hkMemorySystem::Self *self);
    static void garbageCollectThread();
    static void garbageCollectShared();
    static hkMemorySystem::Self * setHeapSoftLimit(hkMemorySystem::Self *self, int a2);
    static int getHeapSoftLimit();
    static int solverCanAllocSingleBlock();
    static int heapCanAllocTotal();
    static int garbageCollect(hkMemorySystem::Self *self);
    static uint32_t * replaceInstance(hkMemorySystem::Self *self);
    static int getInstance();
    static int getInstancePtr();
    template <typename A1, typename A2> static inline uint32_t * replaceInstance(A1 a1, A2) { return hkMemorySystem::replaceInstance(g4_arg_cast<hkMemorySystem::Self *>(a1)); }
    template <typename A1> static inline int getInstance(A1) { return hkMemorySystem::getInstance(); }
};

// hkFreeListMemorySystem (29A-3: sizeof=20152, dsize=20152, align=4; _ZTV 0x2097220 (96B, 22 slots))
class hkFreeListMemorySystem : public hkMemorySystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkFreeListMemorySystem() override; // [0..1] D1=0x1556190 D0=0x15562e0
    int32_t mainInit(const void *a0, int32_t a1) override; // [2] 0x1555560
    G4HkSret4 mainQuit(int32_t a0) override; // [3] 0x1555610
    int32_t threadInit(void *a0, const char *a1, int32_t a2) override; // [4] 0x1556310
    int32_t threadQuit(void *a0, int32_t a1) override; // [5] 0x15556d0
    G4HkSret4 setHeapSoftLimit(int32_t a0) override; // [6] 0x1555480
    int32_t vslot_07_getHeapSoftLimit() const override; // [7] 0x15554d0
    int32_t solverCanAllocSingleBlock(int32_t a0) override; // [8] 0x1555770
    int32_t heapCanAllocTotal(int32_t a0) override; // [9] 0x15554f0
    int32_t printStatistics(void *a0) const override; // [10] 0x15557d0
    int32_t getMemoryStatistics(void *a0) override; // [11] 0x15565e0
    int32_t getUncachedLockedHeapAllocator() override; // [12] 0x1555520
    int32_t garbageCollectThread(void *a0) override; // [13] 0x15557a0
    int32_t vslot_14_garbageCollectShared() override; // [14] 0x1555460
    G4HkSret4 getMemorySnapshot(void *a0) const override; // [18] 0x1555d40
    int32_t setHeapScrubValues(uint32_t a0, uint32_t a1) override; // [20] 0x1555530
    uint32_t m_words[5037];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int garbageCollectShared(hkFreeListMemorySystem::Self *self);
    static hkFreeListMemorySystem::Self * setHeapSoftLimit(hkFreeListMemorySystem::Self *self, int a2, int a3);
    static int getHeapSoftLimit(hkFreeListMemorySystem::Self *self);
    static int heapCanAllocTotal(hkFreeListMemorySystem::Self *self, int a2);
    static int getUncachedLockedHeapAllocator(hkFreeListMemorySystem::Self *self);
    static int setHeapScrubValues(hkFreeListMemorySystem::Self *self, unsigned int a2, unsigned int a3);
    static int mainInit(int a1, int *a2, int a3);
    static uint32_t * mainQuit(uint32_t *a1, int a2, int a3);
    static char * threadQuit(int a1, hkMemUtil::Self *a2, char a3);
    static int solverCanAllocSingleBlock(hkFreeListMemorySystem::Self *self, int a2);
    static hkFreeListMemorySystem::Self * garbageCollectThread(hkFreeListMemorySystem::Self *self, hkMemoryRouter::Self *a2);
    static int printStatistics(hkFreeListMemorySystem::Self *self, int64_t a2, pthread_mutex_t *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34);
    static hkFreeListMemorySystem::Self * getMemorySnapshot(hkFreeListMemorySystem::Self *self, hkMemorySnapshot::Self *a2, hkMemorySnapshot::Self *a3);
    static int Construct(uint32_t *a1, hkMemoryAllocator::Self *a2, int a3, int a4, int a5);
    static void Destroy(hkFreeListMemorySystem::Self *self);
    static void Destroy_ea15562e0(hkFreeListMemorySystem::Self *self);
    static void threadInit(int a1, hkLifoAllocator::Self *a2, int a3, char a4);
    static int getMemoryStatistics(int a1, hkMemoryAllocator::Self *a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkFreeListMemorySystem::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// hkMemoryTracker (29A-4: sizeof=4, dsize=4, align=4; _ZTV 0x20b1220 (60B, 13 slots))
class hkMemoryTracker {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *) noexcept {} // NONHEAP_NO_FREE_D0 (x86 verified)
    virtual int32_t onNewReferencedObject(const char *a0, uint32_t a1, void *a2) = 0; // [0] pure
    virtual int32_t onDeleteReferencedObject(void *a0) = 0; // [1] pure
    virtual int32_t onNewObject(const char *a0, uint32_t a1, void *a2) = 0; // [2] pure
    virtual int32_t onDeleteObject(void *a0) = 0; // [3] pure
    virtual int32_t onNewRaw(const char *a0, uint32_t a1, void *a2) = 0; // [4] pure
    virtual int32_t onDeleteRaw(void *a0) = 0; // [5] pure
    virtual int32_t addTypeDefinition(const void *a0) = 0; // [6] pure
    virtual int32_t vslot_07_clearTypeDefinitions() = 0; // [7] pure
    virtual int32_t findTypeDefinition(const char *a0) = 0; // [8] pure
    virtual int32_t vslot_09_getClassType() const; // [9] 0x1a92290
    virtual int32_t getTypeDefinitions(const void *a0) = 0; // [10] pure
    virtual ~hkMemoryTracker(); // [11..12] D1=0x1a922a0 D0=0x1a922c0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_singleton[64];
    static int getClassType();
    static void Destroy(hkMemoryTracker::Self *self);
    static void Destroy_ea1a922c0(hkMemoryTracker::Self *self);
    static int * getInstance();
    static uint32_t * setInstance(hkMemoryTracker::Self *self);
    static int findTypeDefinition(hkMemoryTracker::Self *self, const hkSubString::Self *a2);
    static hkMemoryTracker::Self * isBasicType(hkMemoryTracker::Self *self, const hkSubString::Self *a2, hkSubString::Self *a3);
    static int findClassDefinition(hkMemoryTracker::Self *self, const hkSubString::Self *a2);
    static int findClassDefinition(hkMemoryTracker::Self *self, const char *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value)), int>::type = 0> static inline int findClassDefinition(A1 a1, A2 a2) { return hkMemoryTracker::findClassDefinition(g4_arg_cast<hkMemoryTracker::Self *>(a1), g4_arg_cast<const char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkMemoryTracker::Self *>::value && g4_can_pass<A2, const hkSubString::Self *>::value)), int>::type = 0> static inline int findTypeDefinition(A1 a1, A2 a2) { return hkMemoryTracker::findTypeDefinition(g4_arg_cast<hkMemoryTracker::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(a2)); }
    template <typename A1> static inline int * getInstance(A1) { return hkMemoryTracker::getInstance(); }
};

// hkDefaultMemoryTracker (29A-4: sizeof=128, dsize=128, align=4; _ZTV 0x20b1260 (60B, 13 slots))
class hkDefaultMemoryTracker : public hkMemoryTracker {
public:
    struct Self { uint8_t opaque[256]; };
    struct ClassAlloc {
        struct Self { uint8_t opaque[256]; };
        static hkDefaultMemoryTracker::ClassAlloc::Self * opEq(hkDefaultMemoryTracker::ClassAlloc::Self *self, hkString::Self **a2, int a3);
    };
    int32_t onNewReferencedObject(const char *a0, uint32_t a1, void *a2) override; // [0] 0x1a92550
    int32_t onDeleteReferencedObject(void *a0) override; // [1] 0x1a92800
    int32_t onNewObject(const char *a0, uint32_t a1, void *a2) override; // [2] 0x1a925a0
    int32_t onDeleteObject(void *a0) override; // [3] 0x1a92830
    int32_t onNewRaw(const char *a0, uint32_t a1, void *a2) override; // [4] 0x1a925f0
    int32_t onDeleteRaw(void *a0) override; // [5] 0x1a92860
    int32_t addTypeDefinition(const void *a0) override; // [6] 0x1a93950
    int32_t vslot_07_clearTypeDefinitions() override; // [7] 0x1a93610
    int32_t findTypeDefinition(const char *a0) override; // [8] 0x1a931c0
    int32_t vslot_09_getClassType() const override; // [9] 0x1a922e0
    int32_t getTypeDefinitions(const void *a0) override; // [10] 0x1a92f10
    ~hkDefaultMemoryTracker() override; // [11..12] D1=0x1a92c20 D0=0x1a92d10
    uint32_t m_words[31];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _addClassAlloc;
    static uintptr_t _removeClassAlloc;
    static void * getClassType();
    static uint32_t * addClassAlloc(pthread_mutex_t *self, const char *a2, unsigned int a3, void *a4, int a5);
    static uint32_t * onNewReferencedObject(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
    static uint32_t * onNewObject(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
    static uint32_t * onNewRaw(hkDefaultMemoryTracker::Self *self, char *a2, unsigned int a3, void *a4);
    static void removeClassAlloc(pthread_mutex_t *self, void *a2);
    static void onDeleteReferencedObject(hkDefaultMemoryTracker::Self *self, void *a2);
    static void onDeleteObject(hkDefaultMemoryTracker::Self *self, void *a2);
    static void onDeleteRaw(hkDefaultMemoryTracker::Self *self, void *a2);
    static int clearTrackingHistory(hkDefaultMemoryTracker::Self *self);
    static unsigned int findClassAlloc(hkDefaultMemoryTracker::Self *self, void *a2);
    static int setAssertRemoveAlloc(hkDefaultMemoryTracker::Self *self, const hkDefaultMemoryTracker::ClassAlloc::Self *a2);
    static void Destroy(pthread_mutex_t *self);
    static void Destroy_ea1a92d10(pthread_mutex_t *self);
    static int getTypeDefinitions(int a1, int *a2);
    static int findTypeDefinition(hkDefaultMemoryTracker::Self *self, hkString::Self *a2);
    static int clearTypeDefinitions(hkDefaultMemoryTracker::Self *self);
    static int addTypeDefinition(pthread_mutex_t *a1, hkString::Self **a2);
    static void Construct(hkDefaultMemoryTracker::Self *self, hkMemoryAllocator::Self *a2);
};

// hkDummyMemoryTrackerImpl (29A-4: sizeof=4, dsize=4, align=4; _ZTV 0x20b1380 (60B, 13 slots))
class hkDummyMemoryTrackerImpl : public hkMemoryTracker {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t onNewReferencedObject(const char *a0, uint32_t a1, void *a2) override; // [0] 0x1a98a40
    int32_t onDeleteReferencedObject(void *a0) override; // [1] 0x1a98a50
    int32_t onNewObject(const char *a0, uint32_t a1, void *a2) override; // [2] 0x1a98a60
    int32_t onDeleteObject(void *a0) override; // [3] 0x1a98a70
    int32_t onNewRaw(const char *a0, uint32_t a1, void *a2) override; // [4] 0x1a98a80
    int32_t onDeleteRaw(void *a0) override; // [5] 0x1a98a90
    int32_t addTypeDefinition(const void *a0) override; // [6] 0x1a98aa0
    int32_t vslot_07_clearTypeDefinitions() override; // [7] 0x1a98ad0
    int32_t findTypeDefinition(const char *a0) override; // [8] 0x1a98ab0
    int32_t getTypeDefinitions(const void *a0) override; // [10] 0x1a98ac0
    ~hkDummyMemoryTrackerImpl() override; // [11..12] D1=0x1a98ae0 D0=0x1a98b00
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void onNewReferencedObject();
    static void onDeleteReferencedObject();
    static void onNewObject();
    static void onDeleteObject();
    static void onNewRaw();
    static void onDeleteRaw();
    static void addTypeDefinition();
    static int findTypeDefinition();
    static int getTypeDefinitions();
    static void clearTypeDefinitions();
    static void Destroy(hkDummyMemoryTrackerImpl::Self *self);
    static void Destroy_ea1a98b00(hkDummyMemoryTrackerImpl::Self *self);
};

// hkRecallAllocator (29A-3: sizeof=44, dsize=44, align=4; _ZTV 0x2097980 (60B, 13 slots))
class hkRecallAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkRecallAllocator() override; // [0..1] D1=0x15885e0 D0=0x1588560
    void * blockAlloc(int32_t a0) override; // [2] 0x15888f0
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1588660
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x15887e0
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1588550
    int32_t vslot_11_resetPeakMemoryStatistics() override; // [11] 0x1588540
    uint32_t m_words[10];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkRecallAllocator::Self * resetPeakMemoryStatistics(hkRecallAllocator::Self *self);
    static int getAllocatedSize(hkRecallAllocator::Self *self, const void *a2, int a3);
    static void Destroy(hkRecallAllocator::Self *self);
    static void Destroy_ea15885e0(hkRecallAllocator::Self *self);
    static uint32_t * blockFree(hkRecallAllocator::Self *self, uint32_t *a2, int a3);
    static int getMemoryStatistics(uint32_t *a1, uint32_t *a2);
    static uint32_t * blockAlloc(hkRecallAllocator::Self *self, int a2);
    static void Construct(hkRecallAllocator::Self *self, hkMemoryAllocator::Self *a2);
    static hkRecallAllocator::Self * init(hkRecallAllocator::Self *self, hkMemoryAllocator::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int getMemoryStatistics(A1 a1, A2 a2) { return hkRecallAllocator::getMemoryStatistics(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// hkReferencedObject (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x2096d60 (28B, 5 slots))
class hkReferencedObject : public hkBaseObject {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    ~hkReferencedObject() override; // [0..1] D1=0x154be50 D0=0x154bec0
    virtual int32_t vslot_03_getClassType() const; // [3] 0x154be90
    virtual int32_t deleteThisReferencedObject() const; // [4] 0x154bea0
    int16_t m_referenceCount;
    uint16_t m_memSizeAndFlags;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void Destroy(hkReferencedObject::Self *self);
    static int getClassType();
    static hkReferencedObject::Self * deleteThisReferencedObject(hkReferencedObject::Self *self);
    static void Destroy_ea154bec0(hkReferencedObject::Self *self);
    static int initializeLock();
    static int deinitializeLock();
    static int setLockMode(int a1);
    static uint32_t * lockInit(int a1);
    static int getLockMode();
    static int lockAll();
    static int unlockAll();
    static const hkReferencedObject::Self *const * addReferences(hkReferencedObject::Self *self, const hkReferencedObject::Self *const *a2, int a3);
    static int removeReferences(hkReferencedObject::Self *self, const hkReferencedObject::Self *const *a2, int a3);
    static int getLockCriticalSection();
    static void * staticClass();
    template <typename A1, typename A2, typename A3, typename A4> static inline int removeReferences(A1 a1, A2 a2, A3 a3, A4) { return hkReferencedObject::removeReferences(g4_arg_cast<hkReferencedObject::Self *>(a1), g4_arg_cast<const hkReferencedObject::Self *const *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1> static inline int lockAll(A1) { return hkReferencedObject::lockAll(); }
    template <typename A1> static inline void * staticClass(A1) { return hkReferencedObject::staticClass(); }
    template <typename A1> static inline int unlockAll(A1) { return hkReferencedObject::unlockAll(); }
};

// hkDummySingleton (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x2096fc0 (32B, 6 slots))
class hkDummySingleton : public hkReferencedObject, public hkSingleton<hkDummySingleton> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDummySingleton() override; // [0..1] D1=0x1551530 D0=0x1551550
    virtual int32_t vslot_05_forceLinkage(); // [5] 0x1551520
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void forceLinkage();
    static void Destroy(hkDummySingleton::Self *self);
    static void Destroy_ea1551550(hkDummySingleton::Self *self);
};

// hkError (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x2097180 (60B, 13 slots))
class hkError : public hkReferencedObject, public hkSingleton<hkError> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkError() override; // [0..1] D1=0x1554400 D0=0x1554790
    virtual int32_t message(int32_t a0, int32_t a1, const char *a2, const char *a3, int32_t a4) = 0; // [5] pure
    virtual int32_t setEnabled(int32_t a0, int32_t a1) = 0; // [6] pure
    virtual G4HkSret4 isEnabled(int32_t a0) = 0; // [7] pure
    virtual int32_t setMinimumMessageLevel(int32_t a0); // [8] 0x15543c0
    virtual int32_t vslot_09_getMinimumMessageLevel(); // [9] 0x15543d0
    virtual int32_t enableAll() = 0; // [10] pure
    virtual int32_t vslot_11_sectionBegin(int32_t a0, const char *a1); // [11] 0x15543e0
    virtual int32_t vslot_12_sectionEnd(); // [12] 0x15543f0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int messageReport(hkError::Self *self, int a2, const char *a3, const char *a4);
    static int messageWarning(hkError::Self *self, int a2, const char *a3, const char *a4);
    static int messageAssert(hkError::Self *self, int a2, const char *a3, const char *a4);
    static int messageError(hkError::Self *self, int a2, const char *a3, const char *a4);
    static void setMinimumMessageLevel();
    static int getMinimumMessageLevel();
    static void sectionBegin();
    static void sectionEnd();
    static void Destroy(hkError::Self *self);
    static void Destroy_ea1554790(hkError::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int messageWarning(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageWarning(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int messageReport(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageReport(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkError::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> static inline int messageReport(A1 a1, A2 a2, A3 a3, A4 a4) { return hkError::messageReport(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkError::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> static inline int messageWarning(A1 a1, A2 a2, A3 a3, A4 a4) { return hkError::messageWarning(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int messageError(A1 a1, A2 a2, A3 a3, A4 a4, A5) { return hkError::messageError(g4_arg_cast<hkError::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<const char *>(a4)); }
};

// hkDefaultError (29A-1: sizeof=44, dsize=44, align=4; _ZTV 0x20971c0 (64B, 14 slots))
class hkDefaultError : public hkError {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDefaultError() override; // [0..1] D1=0x1554690 D0=0x15547f0
    int32_t message(int32_t a0, int32_t a1, const char *a2, const char *a3, int32_t a4) override; // [5] 0x1554440
    int32_t setEnabled(int32_t a0, int32_t a1) override; // [6] 0x1554720
    G4HkSret4 isEnabled(int32_t a0) override; // [7] 0x15545a0
    int32_t setMinimumMessageLevel(int32_t a0) override; // [8] 0x1554420
    int32_t vslot_09_getMinimumMessageLevel() override; // [9] 0x1554430
    int32_t enableAll() override; // [10] 0x15545f0
    int32_t vslot_11_sectionBegin(int32_t a0, const char *a1) override; // [11] 0x1554620
    int32_t vslot_12_sectionEnd() override; // [12] 0x1554590
    virtual int32_t showMessage(const char *a0, int32_t a1, const char *a2, const char *a3, int32_t a4, int32_t a5); // [13] 0x1554930
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int setMinimumMessageLevel(int a1, int a2);
    static int getMinimumMessageLevel(hkDefaultError::Self *self);
    static bool message(int *a1, int a2, int a3, int a4, int a5, int a6);
    static hkDefaultError::Self * sectionEnd(hkDefaultError::Self *self);
    static hkDefaultError::Self * isEnabled(hkDefaultError::Self *self, int a2, unsigned int a3);
    static int enableAll(hkDefaultError::Self *self);
    static int sectionBegin(hkDefaultError::Self *self, int a2);
    static void Destroy(hkDefaultError::Self *self);
    static int setEnabled(int a1, unsigned int a2, char a3);
    static void Destroy_ea15547f0(hkDefaultError::Self *self);
    static void Construct(hkDefaultError::Self *self, void (*a2)(const char *, void *), void *a3);
};

// hkHardwareInfo (29A-1: sizeof=16, dsize=16, align=4; _ZTV 0x20b0e60 (28B, 5 slots))
class hkHardwareInfo : public hkReferencedObject, public hkSingleton<hkHardwareInfo> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkHardwareInfo() override; // [0..1] D1=0x1a76dc0 D0=0x1a76de0
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkHardwareInfo::Self *self);
    static void Destroy_ea1a76de0(hkHardwareInfo::Self *self);
    static int calcNumHardwareThreads();
    static void Construct(hkHardwareInfo::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkHardwareInfo::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkHardwareInfo::Destroy(g4_arg_cast<hkHardwareInfo::Self *>(a1)); }
};

// hkLocalFrame (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x2097b60 (76B, 17 slots))
class hkLocalFrame : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkLocalFrame() override; // [0..1] D1=0x1590500 D0=0x1590890
    virtual int32_t getLocalTransform(void *a0) const = 0; // [5] pure
    virtual int32_t setLocalTransform(const void *a0) = 0; // [6] pure
    virtual int32_t getLocalPosition(void *a0) const; // [7] 0x1590560
    virtual int32_t vslot_08_getNearbyFrames(const void *a0, float a1, void *a2) const = 0; // [8] pure
    virtual int32_t getName() const = 0; // [9] pure
    virtual int32_t getParentFrame() const = 0; // [10] pure
    virtual int32_t setParentFrame(const void *a0) = 0; // [11] pure
    virtual int32_t getNumChildFrames() const = 0; // [12] pure
    virtual int32_t getChildFrame(int32_t a0) const = 0; // [13] pure
    virtual int32_t getGroup() const = 0; // [14] pure
    virtual int32_t setGroup(const void *a0) = 0; // [15] pure
    virtual int32_t getDescendants(const void *a0, void *a1) const; // [16] 0x15907e0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkLocalFrame::Self *self);
    static int getLocalPosition(hkLocalFrame::Self *self, hkVector4f::Self *a2);
    static int getDescendants(int a1, hkMemoryAllocator::Self *a2, hkArrayUtil::Self *a3);
    static void Destroy_ea1590890(hkLocalFrame::Self *self);
    static hkTransformf::Self * getTransformToRoot(hkLocalFrame::Self *self, hkTransformf::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, ...);
    static int getPositionInRoot(hkLocalFrame::Self *self, hkVector4f::Self *a2);
    template <typename A1, typename A2> static inline hkTransformf::Self * getTransformToRoot(A1 a1, A2 a2) { return hkLocalFrame::getTransformToRoot(g4_arg_cast<hkLocalFrame::Self *>(a1), g4_arg_cast<hkTransformf::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkLocalFrameGroup (29A-1: sizeof=12, dsize=12, align=4; _ZTV 0x2097848 (28B, 5 slots))
class hkLocalFrameGroup : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkLocalFrameGroup() override; // [0..1] D1=0x15872a0 D0=0x1587360
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void Destroy(hkLocalFrameGroup::Self *self);
    static void Destroy_ea1587360(hkLocalFrameGroup::Self *self);
    static void * staticClass();
};

// hkMonitorStreamColorTable (29A-1: sizeof=24, dsize=24, align=4; _ZTV 0x20968a8 (28B, 5 slots))
class hkMonitorStreamColorTable : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct ColorPair {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkMonitorStreamColorTable() override; // [0..1] D1=0x1545a80 D0=0x15459a0
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkMonitorStreamColorTable::Self *self);
    static void Destroy_ea1545a80(hkMonitorStreamColorTable::Self *self);
    static void * staticClass();
    static int findColor(hkMonitorStreamColorTable::Self *self, char *a2);
    static void addColor(hkMonitorStreamColorTable::Self *self, hkString::Self *a2, unsigned int a3);
    static void setupDefaultColorTable(hkMonitorStreamColorTable::Self *self);
    template <typename A1, typename A2> static inline void * staticClass(A1, A2) { return hkMonitorStreamColorTable::staticClass(); }
};

// hkReferencedObjectLock (29A-1: sizeof=36, dsize=36, align=4; _ZTV 0x2096d80 (28B, 5 slots))
class hkReferencedObjectLock : public hkReferencedObject, public hkSingleton<hkReferencedObjectLock> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkReferencedObjectLock() override; // [0..1] D1=0x154bf20 D0=0x154bfa0
    uint32_t m_words[7];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkReferencedObjectLock::Self *self);
    static void Destroy_ea154bfa0(hkReferencedObjectLock::Self *self);
};

// hkSimpleLocalFrame (29A-1: sizeof=112, dsize=104, align=16; _ZTV 0x2097bc0 (76B, 17 slots))
class hkSimpleLocalFrame : public hkLocalFrame {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkSimpleLocalFrame() override; // [0..1] D1=0x1590960 D0=0x1590a70
    int32_t getLocalTransform(void *a0) const override; // [5] 0x15905b0
    int32_t setLocalTransform(const void *a0) override; // [6] 0x15908f0
    int32_t getLocalPosition(void *a0) const override; // [7] 0x1590620
    int32_t vslot_08_getNearbyFrames(const void *a0, float a1, void *a2) const override; // [8] 0x1590660
    int32_t getName() const override; // [9] 0x1590520
    int32_t getParentFrame() const override; // [10] 0x1590530
    int32_t setParentFrame(const void *a0) override; // [11] 0x1590540
    int32_t getNumChildFrames() const override; // [12] 0x1590640
    int32_t getChildFrame(int32_t a0) const override; // [13] 0x1590650
    int32_t getGroup() const override; // [14] 0x1590550
    int32_t setGroup(const void *a0) override; // [15] 0x1590ad0
    G4HkTransformRaw m_transform;
    G4HkArrayRaw m_children;
    void *m_parentFrame;
    void *m_group;
    const char *m_name;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static unsigned int getName(hkSimpleLocalFrame::Self *self);
    static int getParentFrame(hkSimpleLocalFrame::Self *self);
    static hkSimpleLocalFrame::Self * setParentFrame(hkSimpleLocalFrame::Self *self, const hkLocalFrame::Self *a2);
    static int getGroup(hkSimpleLocalFrame::Self *self);
    static hkTransformf::Self * getLocalTransform(hkSimpleLocalFrame::Self *self, hkTransformf::Self *a2);
    static hkVector4f::Self * getLocalPosition(hkSimpleLocalFrame::Self *self, hkVector4f::Self *a2);
    static int getNumChildFrames(hkSimpleLocalFrame::Self *self);
    static int getChildFrame(hkSimpleLocalFrame::Self *self, int a2);
    static int getNearbyFrames(int a1, hkVector4f::Self *a2, int64_t a3);
    static hkSimpleLocalFrame::Self * setLocalTransform(hkSimpleLocalFrame::Self *self, const hkTransformf::Self *a2);
    static void Destroy(hkSimpleLocalFrame::Self *self);
    static void Destroy_ea1590a70(hkSimpleLocalFrame::Self *self);
    static int setGroup(hkSimpleLocalFrame::Self *self, const hkLocalFrameGroup::Self *a2);
};

// hkSolverAllocator (29A-3: sizeof=556, dsize=556, align=4; _ZTV 0x20979e0 (60B, 13 slots))
class hkSolverAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkSolverAllocator() override; // [0..1] D1=0x1589030 D0=0x15890b0
    void * blockAlloc(int32_t a0) override; // [2] 0x1589630
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x1588c30
    void * bufAlloc(int &a0) override; // [4] 0x1589680
    int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x1588c80
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1588bf0
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1588be0
    int32_t vslot_11_resetPeakMemoryStatistics() override; // [11] 0x1588c20
    uint32_t m_words[138];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getAllocatedSize(hkSolverAllocator::Self *self, const void *a2, int a3);
    static int getMemoryStatistics(uint32_t *a1, uint32_t *a2);
    static hkSolverAllocator::Self * resetPeakMemoryStatistics(hkSolverAllocator::Self *self);
    static void * blockFree(hkSolverAllocator::Self *self, void *a2, int a3);
    static int bufFree(char **self, char *a2, int a3);
    static void Destroy(hkSolverAllocator::Self *self);
    static void Destroy_ea15890b0(hkSolverAllocator::Self *self);
    static void Construct(hkSolverAllocator::Self *self);
    static int setBuffer(hkSolverAllocator::Self *self, char *a2, int a3);
    static pthread_mutex_t * allocate(hkSolverAllocator::Self *self, int *a2, bool a3);
    static pthread_mutex_t * blockAlloc(hkSolverAllocator::Self *self, int a2);
    static pthread_mutex_t * bufAlloc(hkSolverAllocator::Self *self, int *a2);
    static bool canAllocSingleBlock(hkSolverAllocator::Self *self, int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value)), int>::type = 0> static inline hkSolverAllocator::Self * resetPeakMemoryStatistics(A1 a1) { return hkSolverAllocator::resetPeakMemoryStatistics(g4_arg_cast<hkSolverAllocator::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkSolverAllocator::Destroy(g4_arg_cast<hkSolverAllocator::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool canAllocSingleBlock(A1 a1, A2 a2) { return hkSolverAllocator::canAllocSingleBlock(g4_arg_cast<hkSolverAllocator::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int getMemoryStatistics(A1 a1, A2 a2) { return hkSolverAllocator::getMemoryStatistics(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkSolverAllocator::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int setBuffer(A1 a1, A2 a2, A3 a3) { return hkSolverAllocator::setBuffer(g4_arg_cast<hkSolverAllocator::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
};

// hkStreamReader (29A-2: sizeof=8, dsize=8, align=4; _ZTV 0x2096be0 (48B, 10 slots))
class hkStreamReader : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkStreamReader() override; // [0..1] D1=0x154a4f0 D0=0x154a510
    virtual G4HkSret4 isOk() const = 0; // [5] pure
    virtual int32_t read(void *a0, int32_t a1) = 0; // [6] pure
    virtual int32_t skip(int32_t a0); // [7] 0x154a470
    virtual int32_t peek(void *a0, int32_t a1); // [8] 0x154a4e0
    virtual int32_t vslot_09_isSeekTellSupported(); // [9] 0x154a460
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int isSeekTellSupported();
    static int skip(hkStreamReader::Self *self, int a2);
    static int peek();
    static void Destroy(hkStreamReader::Self *self);
    static void Destroy_ea154a510(hkStreamReader::Self *self);
};

// hkIArchive (29A-2: sizeof=16, dsize=13, align=4; _ZTV 0x20b10a0 (28B, 5 slots))
class hkIArchive : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkIArchive() override; // [0..1] D1=0x1a858d0 D0=0x1a85950
    void *m_stream;
    bool m_byteSwap;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkIArchive::Self *self);
    static void Destroy_ea1a85950(hkIArchive::Self *self);
    static int Construct(int a1, int a2, uint8_t a3);
    static int Construct(int a1, int a2, char a3);
    static int Construct(int a1, void *a2, size_t a3, char a4);
    static __m128i * readArrayGeneric(hkIArchive::Self *self, __m128i *a2, int a3, int a4);
    static double * readArrayFloat32(hkIArchive::Self *self, double *a2, double *a3);
    static int readRaw(hkIArchive::Self *self, void *a2, int a3);
    static hkIArchive::Self * isOk(hkIArchive::Self *self, int a2);
    static int getStreamReader(hkIArchive::Self *self);
    static int setStreamReader(hkIArchive::Self *self, hkStreamReader::Self *a2);
    template <typename A1> static inline hkIArchive::Self * isOk(A1 a1) { return hkIArchive::isOk(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return hkIArchive::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkIArchive::Destroy(g4_arg_cast<hkIArchive::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value && g4_can_pass<A2, __m128i *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline __m128i * readArrayGeneric(A1 a1, A2 a2, A3 a3, A4 a4) { return hkIArchive::readArrayGeneric(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<__m128i *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkIArchive::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int readRaw(A1 a1, A2 a2, A3 a3) { return hkIArchive::readRaw(g4_arg_cast<hkIArchive::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3)); }
};

// hkIstream (29A-2: sizeof=12, dsize=12, align=4; _ZTV 0x20b1128 (28B, 5 slots))
class hkIstream : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkIstream() override; // [0..1] D1=0x1a86a50 D0=0x1a86ad0
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkIstream::Self *self);
    static void Destroy_ea1a86ad0(hkIstream::Self *self);
    static void Construct(hkIstream::Self *self, hkStreamReader::Self *a2);
    static void Construct(hkIstream::Self *self, const char *a2);
    static void Construct(hkIstream::Self *self, void *a2, size_t a3);
    static void Construct(hkIstream::Self *self, const hkMemoryTrack::Self *a2);
    static hkIstream::Self * isOk(hkIstream::Self *self, int a2);
    static int opShr(int a1, uint8_t *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, char *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, int16_t *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, uint16_t *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, int *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, unsigned int *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, int64_t *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, uint64_t *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, hkStringBuf::Self *a2);
    static hkIstream::Self * opShr(hkIstream::Self *self, hkStringPtr::Self *a2);
    static int getline(hkIstream::Self *self, char *a2, int a3, char a4);
    static int read(hkIstream::Self *self, void *a2, int a3);
    static int setStreamReader(hkIstream::Self *self, hkStreamReader::Self *a2);
    template <typename A1> static inline hkIstream::Self * isOk(A1 a1) { return hkIstream::isOk(g4_arg_cast<hkIstream::Self *>(a1), g4_arg_cast<int>(0)); }
};

// hkMemoryTrackStreamReader (29A-2: sizeof=24, dsize=21, align=4; _ZTV 0x2097ac0 (48B, 10 slots))
class hkMemoryTrackStreamReader : public hkStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMemoryTrackStreamReader() override; // [0..1] D1=0x1589d80 D0=0x1589e00
    G4HkSret4 isOk() const override; // [5] 0x1589730
    int32_t read(void *a0, int32_t a1) override; // [6] 0x158a3a0
    int32_t skip(int32_t a0) override; // [7] 0x15897b0
    uint32_t m_words[3];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkMemoryTrackStreamReader::Self * isOk(hkMemoryTrackStreamReader::Self *self, int a2);
    static int skip();
    static void Destroy(hkMemoryTrackStreamReader::Self *self);
    static void Destroy_ea1589e00(hkMemoryTrackStreamReader::Self *self);
    static signed int read(hkMemoryTrackStreamReader::Self *self, hkString::Self *a2, signed int a3);
    static int Construct(int a1, int a2, int a3, char a4);
};

// hkSeekableStreamReader (29A-2: sizeof=8, dsize=8, align=4; ZTI-only (no _ZTV))
class hkSeekableStreamReader : public hkStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkSeekableStreamReader() override; // [0..1] D1=0x6b1460 D0=0x6b2480
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x6b1450 (returns this)
    virtual G4HkSret4 seek(int32_t a0, int32_t a1) = 0; // [10]
    virtual int32_t tell() const = 0; // [11]
};

// hkBufferedStreamReader (29A-2: sizeof=32, dsize=32, align=4; _ZTV 0x2097740 (56B, 12 slots))
class hkBufferedStreamReader : public hkSeekableStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    struct Buffer {
        struct Self { uint8_t opaque[256]; };
        static void Destroy(hkMemoryAllocator::Self **self);
        static Self *Construct( Self *self, hkMemoryAllocator::Self *a2);
        template <typename A1> static inline Self * Construct(A1 a1) { return hkBufferedStreamReader::Buffer::Construct(g4_arg_cast<Self *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
    };
    ~hkBufferedStreamReader() override; // [0..1] D1=0x1581610 D0=0x1581690
    G4HkSret4 isOk() const override; // [5] 0x1581100
    int32_t read(void *a0, int32_t a1) override; // [6] 0x15812e0
    int32_t skip(int32_t a0) override; // [7] 0x15811e0
    int32_t peek(void *a0, int32_t a1) override; // [8] 0x1581410
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x1581150
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [10] 0x1581160
    int32_t tell() const override; // [11] 0x15811b0
    uint32_t m_words[6];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkBufferedStreamReader::Self * isOk(hkBufferedStreamReader::Self *self, int a2);
    static hkBufferedStreamReader::Self * isSeekTellSupported(hkBufferedStreamReader::Self *self);
    static int seek(int a1, uint32_t *a2, int a3, int a4);
    static int tell(hkBufferedStreamReader::Self *self);
    static int skip(hkBufferedStreamReader::Self *self, int a2);
    static int read(hkBufferedStreamReader::Self *self, char *a2, signed int a3);
    static int peek(hkBufferedStreamReader::Self *self, hkMemUtil::Self *a2, signed int a3);
    static void Destroy(hkBufferedStreamReader::Self *self);
    static void Destroy_ea1581690(hkBufferedStreamReader::Self *self);
    static void Construct(hkBufferedStreamReader::Self *self, hkStreamReader::Self *a2, hkMemoryAllocator::Self *a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamReader::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int skip(A1 a1, A2 a2) { return hkBufferedStreamReader::skip(g4_arg_cast<hkBufferedStreamReader::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamReader::Self *>::value && g4_can_pass<A2, hkMemUtil::Self *>::value && g4_can_pass<A3, signed int>::value)), int>::type = 0> static inline int peek(A1 a1, A2 a2, A3 a3) { return hkBufferedStreamReader::peek(g4_arg_cast<hkBufferedStreamReader::Self *>(a1), g4_arg_cast<hkMemUtil::Self *>(a2), g4_arg_cast<signed int>(a3)); }
};

// hkMemoryStreamReader (29A-2: sizeof=28, dsize=25, align=4; _ZTV 0x20b1160 (56B, 12 slots))
class hkMemoryStreamReader : public hkSeekableStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMemoryStreamReader() override; // [0..1] D1=0x1a88ea0 D0=0x1a88f00
    G4HkSret4 isOk() const override; // [5] 0x1a88d50
    int32_t read(void *a0, int32_t a1) override; // [6] 0x1a88df0
    int32_t skip(int32_t a0) override; // [7] 0x1a88d20
    int32_t peek(void *a0, int32_t a1) override; // [8] 0x1a88e50
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x6b1450
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [10] 0x1a88d70
    int32_t tell() const override; // [11] 0x1a88de0
    uint32_t m_words[4];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int skip(hkMemoryStreamReader::Self *self, int a2);
    static hkMemoryStreamReader::Self * isOk(hkMemoryStreamReader::Self *self, int a2);
    static uint32_t * seek(uint32_t *a1, int a2, int a3, int a4);
    static int tell(hkMemoryStreamReader::Self *self);
    static signed int read(hkMemoryStreamReader::Self *self, hkString::Self *a2, signed int a3);
    static size_t peek(hkMemoryStreamReader::Self *self, hkMemUtil::Self *a2, int a3);
    static void Destroy(hkMemoryStreamReader::Self *self);
    static void Destroy_ea1a88f00(hkMemoryStreamReader::Self *self);
    static void * Construct(int a1, void *a2, hkMemoryAllocator::Self *a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, hkMemoryAllocator::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline void * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkMemoryStreamReader::Construct(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<hkMemoryAllocator::Self *>(a3), g4_arg_cast<int>(a4)); }
};

// hkStreamWriter (29A-2: sizeof=8, dsize=8, align=4; _ZTV 0x2097b00 (56B, 12 slots))
class hkStreamWriter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkStreamWriter() override; // [0..1] D1=0x158a590 D0=0x158a5b0
    virtual G4HkSret4 isOk() const = 0; // [5] pure
    virtual int32_t write(const void *a0, int32_t a1) = 0; // [6] pure
    virtual int32_t vslot_07_flush(); // [7] 0x154a7b0
    virtual G4HkSret4 seekTellSupported() const; // [8] 0x158a550
    virtual G4HkSret4 seek(int32_t a0, int32_t a1); // [9] 0x158a560
    virtual int32_t vslot_10_tell() const; // [10] 0x158a570
    virtual G4HkSret4 isBuffered() const; // [11] 0x158a580
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void flush();
    static hkStreamWriter::Self * seekTellSupported(hkStreamWriter::Self *self);
    static uint32_t * seek(uint32_t *a1);
    static int tell();
    static hkStreamWriter::Self * isBuffered(hkStreamWriter::Self *self);
    static void Destroy(hkStreamWriter::Self *self);
    static void Destroy_ea158a5b0(hkStreamWriter::Self *self);
    template <typename A1, typename A2> static inline hkStreamWriter::Self * isBuffered(A1 a1, A2) { return hkStreamWriter::isBuffered(g4_arg_cast<hkStreamWriter::Self *>(a1)); }
};

// hkArrayStreamWriter (29A-2: sizeof=24, dsize=24, align=4; _ZTV 0x2097a80 (60B, 13 slots))
class hkArrayStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkArrayStreamWriter() override; // [0..1] D1=0x15898a0 D0=0x1589b00
    int32_t vslot_03_getClassType() const override; // [3] 0x1589790
    G4HkSret4 isOk() const override; // [5] 0x1589760
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x15897c0
    G4HkSret4 seekTellSupported() const override; // [8] 0x1589770
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [9] 0x15899b0
    int32_t vslot_10_tell() const override; // [10] 0x1589780
    virtual int32_t clear(); // [12] 0x1589910
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkArrayStreamWriter::Self * isOk(hkArrayStreamWriter::Self *self);
    static hkArrayStreamWriter::Self * seekTellSupported(hkArrayStreamWriter::Self *self);
    static int tell(hkArrayStreamWriter::Self *self);
    static void * getClassType();
    static int write(hkArrayStreamWriter::Self *self, void *a2, int a3);
    static void Destroy(hkArrayStreamWriter::Self *self);
    static int clear(hkArrayStreamWriter::Self *self);
    static uint32_t * seek(uint32_t *a1, int a2, int a3, int a4);
    static void Destroy_ea1589b00(hkArrayStreamWriter::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkArrayStreamWriter::Self *>::value)), int>::type = 0> static inline void Destroy_ea1589b00(A1 a1) { hkArrayStreamWriter::Destroy_ea1589b00(g4_arg_cast<hkArrayStreamWriter::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkArrayStreamWriter::Self *>::value)), int>::type = 0> static inline int clear(A1 a1) { return hkArrayStreamWriter::clear(g4_arg_cast<hkArrayStreamWriter::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline uint32_t * seek(A1 a1, A2 a2, A3 a3) { return hkArrayStreamWriter::seek(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint32_t * seek(A1 a1, A2 a2, A3 a3, A4 a4) { return hkArrayStreamWriter::seek(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// hkBufferedStreamWriter (29A-2: sizeof=28, dsize=25, align=4; _ZTV 0x2096f60 (56B, 12 slots))
class hkBufferedStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBufferedStreamWriter() override; // [0..1] D1=0x1550fc0 D0=0x1551070
    int32_t vslot_03_getClassType() const override; // [3] 0x1550c30
    G4HkSret4 isOk() const override; // [5] 0x1550ce0
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x1550ed0
    int32_t vslot_07_flush() override; // [7] 0x1550f80
    G4HkSret4 seekTellSupported() const override; // [8] 0x1550c50
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [9] 0x15510d0
    int32_t vslot_10_tell() const override; // [10] 0x1550c90
    G4HkSret4 isBuffered() const override; // [11] 0x1550cd0
    uint32_t m_words[4];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * getClassType();
    static hkBufferedStreamWriter::Self * seekTellSupported(hkBufferedStreamWriter::Self *self, int a2);
    static int tell(hkBufferedStreamWriter::Self *self);
    static hkBufferedStreamWriter::Self * isBuffered(hkBufferedStreamWriter::Self *self);
    static hkBufferedStreamWriter::Self * isOk(hkBufferedStreamWriter::Self *self, uint32_t *a2);
    static void Construct(hkBufferedStreamWriter::Self *self, hkStreamWriter::Self *a2, hkMemoryAllocator::Self *a3);
    static int Construct(int a1, hkString::Self *a2, size_t a3, char a4);
    static int flushBuffer(hkBufferedStreamWriter::Self *self);
    static signed int write(hkBufferedStreamWriter::Self *self, char *a2, signed int a3);
    static int flush(hkBufferedStreamWriter::Self *self);
    static void Destroy(hkMemoryAllocator::Self **self);
    static void Destroy_ea1551070(hkMemoryAllocator::Self **self);
    static int * seek(int *a1, hkBufferedStreamWriter::Self *a2, int a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkBufferedStreamWriter::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline hkBufferedStreamWriter::Self * isOk(A1 a1, A2 a2) { return hkBufferedStreamWriter::isOk(g4_arg_cast<hkBufferedStreamWriter::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

template <typename T, T Poly>
class hkCrcStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkCrcStreamWriter() override; // [0..1] D1=0x154a7c0 D0=0x154a960
    G4HkSret4 isOk() const override; // [5] 0x154a800
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x154a810
    G4CrcStorage<T> m_crc;
};

// hkCrc32StreamWriter (29A-2: sizeof=12, dsize=12, align=4; _ZTV 0x2096c80 (56B, 12 slots))
class hkCrc32StreamWriter : public hkCrcStreamWriter<unsigned int, 3988292384u> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkCrc32StreamWriter() override; // [0..1] D1=0x154a7e0 D0=0x154a900
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkCrc32StreamWriter::Self *self);
    static void Destroy_ea154a900(hkCrc32StreamWriter::Self *self);
};

// hkCrc64StreamWriter (29A-2: sizeof=16, dsize=16, align=4; _ZTV 0x20a32e0 (56B, 12 slots))
class hkCrc64StreamWriter : public hkCrcStreamWriter<unsigned long long, 14514072000185962306ull> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkCrc64StreamWriter() override; // [0..1] D1=0x183bd80 D0=0x183bdb0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static const uint64_t g_crc64lookupTable[256];
    static void Destroy(hkCrc64StreamWriter::Self *self);
    static void Destroy_ea183bdb0(hkCrc64StreamWriter::Self *self);
};

// hkFileSystem (29A-1: sizeof=8, dsize=8, align=4; ZTI-only (no _ZTV))
class hkFileSystem : public hkReferencedObject, public hkSingleton<hkFileSystem> {
public:
    struct Self { uint8_t opaque[256]; };
    struct Entry {
        struct Self { uint8_t opaque[256]; };
        static int openReader(int a1, uint32_t *a2, int a3);
        static int openWriter(int a1, uint32_t *a2, int a3);
        static hkStringPtr::Self * setPath(uint32_t *a1, int a2, hkString::Self *a3);
        static char * getName(hkFileSystem::Entry::Self *self);
        static int setAll(uint32_t *a1, int a2, hkString::Self *a3, int a4, int a5, int a6, int a7, int a8);
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkString::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline int setAll(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return hkFileSystem::Entry::setAll(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkString::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    };
    struct TimeStamp {
        struct Self { uint8_t opaque[256]; };
        static uint64_t set(hkFileSystem::TimeStamp::Self *self, uint64_t a2);
        static int64_t get(hkFileSystem::TimeStamp::Self *self);
        static hkFileSystem::TimeStamp::Self * isValid(hkFileSystem::TimeStamp::Self *self, uint64_t *a2);
    };
    struct Iterator {
        struct Self { uint8_t opaque[256]; };
        static void Construct(uint32_t *a1, int a2, hkString::Self *a3, int a4);
        static int advance(hkFileSystem::Iterator::Self *self);
        static bool nameAcceptable(hkFileSystem::Iterator::Self *self, const char *a2);
        template <typename A1, typename A2, typename A3> static inline bool nameAcceptable(A1 a1, A2 a2, A3) { return hkFileSystem::Iterator::nameAcceptable(g4_arg_cast<hkFileSystem::Iterator::Self *>(a1), g4_arg_cast<const char *>(a2)); }
        // hkFileSystem::Iterator::Impl (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x20969e0 (32B, 6 slots))
        class Impl : public hkReferencedObject {
        public:
            struct Self { uint8_t opaque[256]; };
            ~Impl() override; // [0..1] D1=0x1546300 D0=0x1546850
            virtual int32_t vslot_05_advance(void *a0) = 0; // [5] pure
            // Legacy decompiled static members & shims (zero-mangling-churn)
            static void Destroy(hkFileSystem::Iterator::Impl::Self *self);
            static void Destroy_ea1546850(hkFileSystem::Iterator::Impl::Self *self);
        };
    };
    ~hkFileSystem() override; // [0..1] D1=0x6b1430 D0=0x6b24f0
    virtual G4HkSret4 openReader(const char *a0, int32_t a1) = 0; // [5]
    virtual G4HkSret4 openWriter(const char *a0, int32_t a1) = 0; // [6]
    virtual int32_t vslot_07() { return 2; } // [7]
    virtual int32_t vslot_08() { return 2; } // [8]
    virtual int32_t stat(const char *a0, void *a1) = 0; // [9]
    virtual G4HkSret4 createIterator(const char *a0, const char *a1) = 0; // [10]
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _handleFlags;
    static uint32_t * listDirectory(uint32_t *a1, int a2, hkString::Self *a3, hkMemoryAllocator::Self *a4);
    static hkBufferedStreamReader::Self * handleFlags(int a1, hkStreamReader::Self *a2, char a3);
    static hkBufferedStreamWriter::Self * handleFlags(int a1, hkStreamWriter::Self *a2, char a3);
};

// hkAndroidAssetManagerFileSystem (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x2096a00 (52B, 11 slots))
class hkAndroidAssetManagerFileSystem : public hkFileSystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkAndroidAssetManagerFileSystem() override; // [0..1] D1=0x1546320 D0=0x15466d0
    G4HkSret4 openReader(const char *a0, int32_t a1) override; // [5] 0x1546910
    G4HkSret4 openWriter(const char *a0, int32_t a1) override; // [6] 0x15462f0
    int32_t stat(const char *a0, void *a1) override; // [9] 0x1546ae0
    G4HkSret4 createIterator(const char *a0, const char *a1) override; // [10] 0x1546790
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t s_manager;
    static uint32_t * openWriter(uint32_t *a1);
    static void Destroy(hkAndroidAssetManagerFileSystem::Self *self);
    static void Destroy_ea15466d0(hkAndroidAssetManagerFileSystem::Self *self);
    static hkAndroidAssetManagerFileSystem::Self * createIterator(hkAndroidAssetManagerFileSystem::Self *self, const char *a2, hkString::Self *a3, hkString::Self *a4);
    static uint32_t * openReader(uint32_t *a1, int a2, int a3, char a4);
    static int stat(hkAndroidAssetManagerFileSystem::Self *self, hkString::Self *a2, hkFileSystem::Entry::Self *a3);
};

// hkMemoryTrackStreamWriter (29A-2: sizeof=16, dsize=16, align=4; _ZTV 0x2097a40 (60B, 13 slots))
class hkMemoryTrackStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMemoryTrackStreamWriter() override; // [0..1] D1=0x1589d00 D0=0x1589e60
    G4HkSret4 isOk() const override; // [5] 0x15896e0
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x158a0a0
    G4HkSret4 seekTellSupported() const override; // [8] 0x15896f0
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [9] 0x1589700
    int32_t vslot_10_tell() const override; // [10] 0x1589710
    virtual int32_t clear(); // [12] 0x1589f20
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkMemoryTrackStreamWriter::Self * isOk(hkMemoryTrackStreamWriter::Self *self);
    static hkMemoryTrackStreamWriter::Self * seekTellSupported(hkMemoryTrackStreamWriter::Self *self);
    static uint32_t * seek(uint32_t *a1);
    static int tell(hkMemoryTrackStreamWriter::Self *self);
    static void Destroy(hkMemoryTrackStreamWriter::Self *self);
    static void Destroy_ea1589e60(hkMemoryTrackStreamWriter::Self *self);
    static int clear(hkMemoryTrack::Self **self);
    static size_t write(hkMemoryTrack::Self **self, char *a2, size_t a3);
};

// hkOArchive (29A-2: sizeof=16, dsize=13, align=4; _ZTV 0x2097020 (28B, 5 slots))
class hkOArchive : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkOArchive() override; // [0..1] D1=0x15524d0 D0=0x1552550
    void *m_stream;
    bool m_byteSwap;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkOArchive::Self *self);
    static void Destroy_ea1552550(hkOArchive::Self *self);
    static int Construct(int a1, int a2, uint8_t a3);
    static int Construct(int a1, int a2, char a3);
    static inline int Construct(int a1, int a2, int a3) { return Construct(a1, a2, static_cast<char>(a3)); }
    static inline int Construct(int a1, int a2, bool a3) { return Construct(a1, a2, static_cast<uint8_t>(a3)); }
    static int Construct(int a1, hkString::Self *a2, size_t a3, char a4);
    static int write8(hkOArchive::Self *self, char a2);
    static int write8u(hkOArchive::Self *self, uint8_t a2);
    static uint8_t * writeArrayGeneric(hkOArchive::Self *self, char *a2, int a3, int a4);
    static uint8_t * write16(hkOArchive::Self *self, int16_t a2);
    static uint8_t * write16u(hkOArchive::Self *self, uint16_t a2);
    static uint8_t * write32(hkOArchive::Self *self, ...);
    static uint8_t * write32u(hkOArchive::Self *self, ...);
    static uint8_t * write64(hkOArchive::Self *self, int64_t a2);
    static uint8_t * write64u(hkOArchive::Self *self, uint64_t a2);
    static uint8_t * writeFloat32(hkOArchive::Self *self, float a2);
    static uint8_t * writeArrayFloat32(hkOArchive::Self *self, const double *a2, uint8_t *a3);
    static uint8_t * writeDouble64(hkOArchive::Self *self, double a2);
    static uint8_t * writeArray8(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray8u(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray16(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray16u(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray32(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray32u(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray64(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArray64u(hkOArchive::Self *self, char *a2, int a3);
    static uint8_t * writeArrayFloat32(hkOArchive::Self *self, float *a2, int a3);
    static uint8_t * writeArrayDouble64(hkOArchive::Self *self, double *a2, int a3);
    static int writeRaw(hkOArchive::Self *self, const void *a2, int a3);
    static int setByteSwap(int a1, uint8_t a2);
    static hkOArchive::Self * getByteSwap(hkOArchive::Self *self, int a2);
    static hkOArchive::Self * isOk(hkOArchive::Self *self, int a2);
    static int getStreamWriter(hkOArchive::Self *self);
    static int setStreamWriter(hkOArchive::Self *self, hkStreamWriter::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return hkOArchive::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkOArchive::Destroy(g4_arg_cast<hkOArchive::Self *>(a1)); }
    template <typename A1, typename... Rest, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value)), int>::type = 0> static inline uint8_t * write32(A1 a1, Rest... rest) { return hkOArchive::write32(g4_arg_cast<hkOArchive::Self *>(a1), rest...); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, uint64_t>::value)), int>::type = 0> static inline uint8_t * write64u(A1 a1, A2 a2) { return hkOArchive::write64u(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<uint64_t>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, const double *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> static inline uint8_t * writeArrayFloat32(A1 a1, A2 a2, A3 a3) { return hkOArchive::writeArrayFloat32(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint8_t * writeArrayGeneric(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOArchive::writeArrayGeneric(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline uint8_t * writeFloat32(A1 a1, A2 a2) { return hkOArchive::writeFloat32(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<float>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int writeRaw(A1 a1, A2 a2, A3 a3) { return hkOArchive::writeRaw(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOArchive::Self *>::value && g4_can_pass<A2, char>::value)), int>::type = 0> static inline int write8(A1 a1, A2 a2) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int write8(A1 a1, A2 a2, A3) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int write8(A1 a1, A2 a2, A3, A4) { return hkOArchive::write8(g4_arg_cast<hkOArchive::Self *>(a1), g4_arg_cast<char>(a2)); }
};

// hkOffsetOnlyStreamWriter (29A-2: sizeof=16, dsize=16, align=4; _ZTV 0x20b10e0 (56B, 12 slots))
class hkOffsetOnlyStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkOffsetOnlyStreamWriter() override; // [0..1] D1=0x1a868d0 D0=0x1a868f0
    G4HkSret4 isOk() const override; // [5] 0x1a86810
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x1a86820
    G4HkSret4 seekTellSupported() const override; // [8] 0x1a86840
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [9] 0x1a86850
    int32_t vslot_10_tell() const override; // [10] 0x1a868c0
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkOffsetOnlyStreamWriter::Self * isOk(hkOffsetOnlyStreamWriter::Self *self);
    static int write(hkOffsetOnlyStreamWriter::Self *self, const void *a2, int a3);
    static hkOffsetOnlyStreamWriter::Self * seekTellSupported(hkOffsetOnlyStreamWriter::Self *self);
    static int64_t seek_edx_eax_89c24a(int64_t a1, int a2, int a3);
    static int tell(hkOffsetOnlyStreamWriter::Self *self);
    static void Destroy(hkOffsetOnlyStreamWriter::Self *self);
    static void Destroy_ea1a868f0(hkOffsetOnlyStreamWriter::Self *self);
    static void Construct(hkOffsetOnlyStreamWriter::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOffsetOnlyStreamWriter::Self *>::value)), int>::type = 0> static inline hkOffsetOnlyStreamWriter::Self * seekTellSupported(A1 a1) { return hkOffsetOnlyStreamWriter::seekTellSupported(g4_arg_cast<hkOffsetOnlyStreamWriter::Self *>(a1)); }
    template <typename A1, typename A2> static inline int tell(A1 a1, A2) { return hkOffsetOnlyStreamWriter::tell(g4_arg_cast<hkOffsetOnlyStreamWriter::Self *>(a1)); }
};

// hkOstream (29A-2: sizeof=12, dsize=12, align=4; _ZTV 0x2096ea8 (28B, 5 slots))
class hkOstream : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkOstream() override; // [0..1] D1=0x154f5d0 D0=0x154f650
    int32_t vslot_03_getClassType() const override; // [3] 0x154f5b0
    void *m_writer;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * getClassType();
    static void Destroy(hkOstream::Self *self);
    static void Destroy_ea154f650(hkOstream::Self *self);
    static void Construct(hkOstream::Self *self, hkStreamWriter::Self *a2);
    static void Construct(hkOstream::Self *self, const char *a2);
    static int Construct(uint32_t *a1, hkString::Self *a2, size_t a3, char a4);
    static void Construct(hkOstream::Self *self, hkMemoryTrack::Self *a2);
    static hkOstream::Self * isOk(hkOstream::Self *self, int a2);
    static int opShl(int a1, char *a2);
    static int opShl(int a1, char a2);
    static inline int opShl(int a1, unsigned int a2) { return opShl(a1, static_cast<char>(a2)); }
    static int opShl_ea154fc10(int a1, char a2);
    static int opShl(int a1, hkString::Self *a2);
    static int opShl(int a1, int16_t a2);
    static int opShl(int a1, uint16_t a2);
    static int opShl_ea154fdd0(int a1, char *a2);
    static int opShl_ea154fe50(int a1, char *a2);
    static int opShl(int a1, float *a2);
    static int opShl(int a1, const char **a2);
    static int opShl(int a1, float a2);
    static inline int opShl(int a1, double a2) { return opShl(a1, static_cast<float>(a2)); }
    static int opShl_ea1550050(int a1, int64_t a2);
    static int opShl_ea15500e0(int a1, uint64_t a2);
    static int printf(hkOstream::Self *self, char *a2, ...);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!g4_can_pass<A1, hkOstream::Self *>::value, int>::type = 0> static inline int printf(A1 a1, A2 a2, A3 a3) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2), a3); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!g4_can_pass<A1, hkOstream::Self *>::value, int>::type = 0> static inline int printf(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2), a3, a4); }
    static hkOstream::Self * opShl(hkOstream::Self *a1, float *a2);
    static hkOstream::Self * opShl(hkOstream::Self *a1, double *a2);
    static hkOstream::Self * opShl_ea15502a0(hkOstream::Self *a1, float *a2);
    static hkOstream::Self * opShl_ea1550300(hkOstream::Self *a1, double *a2);
    static hkOstream::Self * opShl(hkOstream::Self *a1, int a2);
    static hkOstream::Self * opShl_ea15503f0(hkOstream::Self *a1, int a2);
    static hkOstream::Self * opShl_ea1550430(hkOstream::Self *a1, int a2);
    static hkOstream::Self * opShl_ea15504c0(hkOstream::Self *a1, int a2);
    static int opShl(int a1, hkStringPtr::Self *a2);
    static int opShl(int a1, uint32_t *a2);
    static int flush(hkOstream::Self *self);
    static int write(hkOstream::Self *self, const char *a2, int a3);
    static int setStreamWriter(hkOstream::Self *self, hkStreamWriter::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int write(A1 a1, A2 a2, A3 a3) { return hkOstream::write(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, hkStreamWriter::Self *>::value) || (g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, hkMemoryTrack::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkOstream::Construct(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<hkStreamWriter::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkOstream::Destroy(g4_arg_cast<hkOstream::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkString::Self *>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkOstream::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, hkString::Self *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, float>::value)), int>::type = 0> static inline int opShl(A1 a1, A2 a2) { return hkOstream::opShl(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1> static inline int printf(A1 a1) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkOstream::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int printf(A1 a1, A2 a2) { return hkOstream::printf(g4_arg_cast<hkOstream::Self *>(a1), g4_arg_cast<char *>(a2)); }
    static inline hkOstream::Self * opShl(int a1, int a2) { return hkOstream::opShl(reinterpret_cast<hkOstream::Self *>(uintptr_t(a1)), a2); }
};

// hkErrStream (29A-2: sizeof=12, dsize=12, align=4; _ZTV 0x2096a40 (28B, 5 slots))
class hkErrStream : public hkOstream {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkErrStream() override; // [0..1] D1=0x1546b80 D0=0x1546bc0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkErrStream::Self *self);
    static void Destroy_ea1546bc0(hkErrStream::Self *self);
    static void Construct(hkErrStream::Self *self, hkString::Self *a2, int a3);
};

// hkLeakDetectAllocator (29A-3: sizeof=64, dsize=64, align=4; _ZTV 0x2097640 (60B, 13 slots))
class hkLeakDetectAllocator : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkLeakDetectAllocator() override; // [0..1] D1=0x1570bc0 D0=0x1570c50
    void * blockAlloc(int32_t a0) override; // [2] 0x157ad50
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x157a330
    void * bufAlloc(int &a0) override; // [4] 0x157ad90
    int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x157a370
    void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x157add0
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x1579a70
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1579a90
    uint32_t m_words[15];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    struct AllocInfo;
    static void Destroy(hkLeakDetectAllocator::Self *self);
    static void Destroy_ea1570c50(hkLeakDetectAllocator::Self *self);
    static int getMemoryStatistics(int a1, int a2);
    static int getAllocatedSize(hkLeakDetectAllocator::Self *self, const void *a2, int a3);
    static uint32_t * init(hkLeakDetectAllocator::Self *self, hkMemoryAllocator::Self *a2, hkMemoryAllocator::Self *a3, void (*a4)(const char *, void *), void *a5);
    static int danger(int a1, int a2, char *a3, int a4);
    static int checkedFree(hkLeakDetectAllocator::Self *self, unsigned int a2, char *a3, int a4);
    static int blockFree(hkLeakDetectAllocator::Self *self, char *a2, int a3);
    static int bufFree(hkLeakDetectAllocator::Self *self, char *a2, int a3);
    static unsigned int checkedAlloc(hkLeakDetectAllocator::Self *self, unsigned int a2, int a3);
    static unsigned int blockAlloc(hkLeakDetectAllocator::Self *self, int a2);
    static unsigned int bufAlloc(hkLeakDetectAllocator::Self *self, int *a2);
    static hkMemUtil::Self * bufRealloc(hkLeakDetectAllocator::Self *self, char *a2, signed int a3, int *a4);
    static int quit(hkLeakDetectAllocator::Self *self);
    static int printAllocationsByCallTree(hkLeakDetectAllocator::Self *self, hkOstream::Self *a2);
};

// hkStackTracer (29A-1: sizeof=4, dsize=4, align=4; _ZTV 0x20972e8 (16B, 2 slots))
class hkStackTracer {
public:
    struct Self { uint8_t opaque[256]; };
    struct CallTree {
        struct Self { uint8_t opaque[256]; };
        static int quit(hkStackTracer::CallTree::Self *self);
        static void Destroy(hkStackTracer::CallTree::Self *self);
        static int getTraces(hkStackTracer::CallTree::Self *self, hkArray<unsigned long, hkContainerHeapAllocator::Self> *a2, hkArray<int, hkContainerHeapAllocator::Self> *a3);
        static hkStackTracer::CallTree::Self * swap(hkStackTracer::CallTree::Self *self, hkStackTracer::CallTree::Self *a2);
        static hkStackTracer::CallTree::Self * Construct(hkStackTracer::CallTree::Self *self, const hkStackTracer::CallTree::Self *a2);
        static int opAssign(hkStackTracer::CallTree::Self *self, const hkStackTracer::CallTree::Self *a2);
        static int getCallStack(hkStackTracer::CallTree::Self *self, int a2, unsigned int *a3, int a4);
        static int getCallStackSize(hkStackTracer::CallTree::Self *self, int a2);
        static int removeNodeIfUnused(hkStackTracer::CallTree::Self *self, int a2);
        static int releaseCallStack(hkStackTracer::CallTree::Self *self, int a2);
        static int getFreeNode(hkStackTracer::CallTree::Self *self);
        static int insertCallStack(hkStackTracer::CallTree::Self *self, const unsigned int *a2, int a3);
        static hkStackTracer::CallTree::Self * isEmpty(hkStackTracer::CallTree::Self *self, int a2);
        static void dumpTrace(hkStackTracer::CallTree::Self *self, int a2, hkOstream::Self *a3);
        static int insertCallStack(hkStackTracer::CallTree::Self *self);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, const hkStackTracer::CallTree::Self *>::value)), int>::type = 0> static inline hkStackTracer::CallTree::Self * Construct(A1 a1, A2 a2) { return hkStackTracer::CallTree::Construct(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<const hkStackTracer::CallTree::Self *>(a2)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkStackTracer::CallTree::Destroy(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1)); }
        template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, const unsigned int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int insertCallStack(A1 a1, A2 a2, A3 a3) { return hkStackTracer::CallTree::insertCallStack(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<const unsigned int *>(a2), g4_arg_cast<int>(a3)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> static inline hkStackTracer::CallTree::Self * swap(A1 a1, A2 a2) { return hkStackTracer::CallTree::swap(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<hkStackTracer::CallTree::Self *>(a2)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value)), int>::type = 0> static inline int quit(A1 a1) { return hkStackTracer::CallTree::quit(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::CallTree::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int releaseCallStack(A1 a1, A2 a2) { return hkStackTracer::CallTree::releaseCallStack(g4_arg_cast<hkStackTracer::CallTree::Self *>(a1), g4_arg_cast<int>(a2)); }
    };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual ~hkStackTracer(); // [0..1] D1=0x1561760 D0=0x15617b0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkStackTracer::Self *self);
    static void Destroy_ea15617b0(hkStackTracer::Self *self);
    static void Construct(hkStackTracer::Self *self);
    static int dumpStackTrace(hkStackTracer::Self *self, const unsigned int *a2, int a3, void (*a4)(const char *, void *), void *a5);
    static int getStackTrace();
    static void refreshSymbols();
    static void getModuleInfo();
    static int getImplementation();
    static void replaceImplementation();
    static void setNeedsSymInitialize();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkStackTracer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkStackTracer::Destroy(g4_arg_cast<hkStackTracer::Self *>(a1)); }
};

// hkStringObject (29A-1: sizeof=12, dsize=12, align=4; _ZTV 0x20974a0 (28B, 5 slots))
class hkStringObject : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkStringObject() override; // [0..1] D1=0x1566820 D0=0x15668a0
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkStringObject::Self *self);
    static void Destroy_ea15668a0(hkStringObject::Self *self);
    static void * staticClass();
};

// hkSubStreamWriter (29A-2: sizeof=16, dsize=16, align=4; _ZTV 0x20a6a60 (56B, 12 slots))
class hkSubStreamWriter : public hkStreamWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkSubStreamWriter() override; // [0..1] D1=0x18a0950 D0=0x18a09a0
    G4HkSret4 isOk() const override; // [5] 0x18a0830
    int32_t write(const void *a0, int32_t a1) override; // [6] 0x18a0860
    int32_t vslot_07_flush() override; // [7] 0x18a0890
    G4HkSret4 seekTellSupported() const override; // [8] 0x18a08b0
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [9] 0x18a08e0
    int32_t vslot_10_tell() const override; // [10] 0x18a0930
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkSubStreamWriter::Self * isOk(hkSubStreamWriter::Self *self, int a2);
    static int write(hkSubStreamWriter::Self *self, const void *a2, int a3);
    static int flush(hkSubStreamWriter::Self *self);
    static hkSubStreamWriter::Self * seekTellSupported(hkSubStreamWriter::Self *self, int a2);
    static int seek(int a1, int a2, int a3, int a4);
    static int tell(hkSubStreamWriter::Self *self);
    static void Destroy(hkSubStreamWriter::Self *self);
    static void Destroy_ea18a09a0(hkSubStreamWriter::Self *self);
    template <typename A1, typename A2, typename A3, typename A4> static inline int tell(A1 a1, A2, A3, A4) { return hkSubStreamWriter::tell(g4_arg_cast<hkSubStreamWriter::Self *>(a1)); }
};

// hkThreadMemory (29A-3: sizeof=296, dsize=296, align=4; _ZTV 0x20975e0 (64B, 14 slots))
class hkThreadMemory : public hkMemoryAllocator {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkThreadMemory() override; // [0..1] D1=0x15799f0 D0=0x1579a30
    void * blockAlloc(int32_t a0) override; // [2] 0x1579290
    int32_t blockFree(void *a0, int32_t a1) override; // [3] 0x15794e0
    void * bufAlloc(int &a0) override; // [4] 0x15789a0
    int32_t bufFree(void *a0, int32_t a1) override; // [5] 0x15789c0
    void * bufRealloc(void *a0, int32_t a1, int &a2) override; // [6] 0x1579590
    int32_t blockAllocBatch(void **a0, int32_t a1, int32_t a2) override; // [7] 0x1578bb0
    int32_t blockFreeBatch(void **a0, int32_t a1, int32_t a2) override; // [8] 0x1578c30
    int32_t getMemoryStatistics(void *a0) const override; // [9] 0x15789f0
    int32_t getAllocatedSize(const void *a0, int32_t a1) const override; // [10] 0x1578b50
    virtual int32_t releaseCachedMemory(); // [13] 0x1579740
    uint32_t m_words[73];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int bufAlloc(hkThreadMemory::Self *self, int *a2);
    static int bufFree(hkThreadMemory::Self *self, void *a2, int a3);
    static int getMemoryStatistics(int a1, uint32_t *a2);
    static int getAllocatedSize(hkThreadMemory::Self *self, const void *a2, int a3);
    static void * blockAllocBatch(hkThreadMemory::Self *self, void **a2, void *a3, int a4);
    static int blockFreeBatch(hkThreadMemory::Self *self, void **a2, int a3, int a4);
    static char initLookupTables(hkThreadMemory::Self *self);
    static int getCachedSizeUnchecked(hkThreadMemory::Self *self);
    static hkMemoryAllocator::Self * setMemory(hkThreadMemory::Self *self, hkMemoryAllocator::Self *a2, int a3);
    static void Construct(hkThreadMemory::Self *self);
    static void Construct(hkThreadMemory::Self *self, hkMemoryAllocator::Self *a2);
    static int onRowEmpty(hkThreadMemory::Self *self, int a2);
    static uint32_t * blockAlloc(hkThreadMemory::Self *self, int a2);
    static char * onRowFull(hkThreadMemory::Self *self, int a2, uint32_t *a3);
    static char * blockFree(hkThreadMemory::Self *self, uint32_t *a2, int a3);
    static hkMemUtil::Self * bufRealloc(hkThreadMemory::Self *self, uint32_t *a2, signed int a3, int *a4);
    static uint32_t * clearRow(hkThreadMemory::Self *self, int a2);
    static uint32_t * releaseCachedMemory(hkThreadMemory::Self *self);
    static void Destroy(hkThreadMemory::Self *self);
    static void Destroy_ea1579a30(hkThreadMemory::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int getMemoryStatistics(A1 a1, A2 a2) { return hkThreadMemory::getMemoryStatistics(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// hkTrackerLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b12e0 (36B, 7 slots))
class hkTrackerLayoutHandler : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerLayoutHandler() override; // [0..1] D1=0x1a96260 D0=0x1a96280
    virtual int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) = 0; // [5] pure
    virtual int32_t vslot_06_getSize(const void *a0, void *a1) = 0; // [6] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTrackerLayoutHandler::Self *self);
    static void Destroy_ea1a96280(hkTrackerLayoutHandler::Self *self);
};

// hkTrackerRefPtrLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1420 (36B, 7 slots))
class hkTrackerRefPtrLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerRefPtrLayoutHandler() override; // [0..1] D1=0x1a994f0 D0=0x1a99580
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a99510
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a994e0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerRefPtrLayoutHandler::Self *self);
    static uint32_t * getReferences(int a1, uint32_t *a2, uint32_t *a3);
    static void Destroy_ea1a99580(hkTrackerRefPtrLayoutHandler::Self *self);
};

// hkTrackerStringMapLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1600 (36B, 7 slots))
class hkTrackerStringMapLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerStringMapLayoutHandler() override; // [0..1] D1=0x1a9c720 D0=0x1a9c740
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9c7a0
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9c710
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerStringMapLayoutHandler::Self *self);
    static void Destroy_ea1a9c740(hkTrackerStringMapLayoutHandler::Self *self);
    static bool * getReferences(int a1, uint32_t *a2, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a3, int a4, int a5, hkMemoryAllocator::Self *a6);
};

// hkTrackerTypeLayout (29A-4: sizeof=44, dsize=44, align=4; _ZTV 0x20b12c0 (28B, 5 slots))
class hkTrackerTypeLayout : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerTypeLayout() override; // [0..1] D1=0x1a964c0 D0=0x1a962e0
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTrackerTypeLayout::Self *self);
    static void Destroy_ea1a964c0(hkTrackerTypeLayout::Self *self);
};

// hkTrackerTypeTreeCache (29A-4: sizeof=196, dsize=196, align=4; _ZTV 0x20b1450 (28B, 5 slots))
class hkTrackerTypeTreeCache : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerTypeTreeCache() override; // [0..1] D1=0x1a99700 D0=0x1a995e0
    uint32_t m_words[47];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTrackerTypeTreeCache::Self *self);
    static void Destroy_ea1a99700(hkTrackerTypeTreeCache::Self *self);
    static hkTrackerTypeTreeCache::Self * getTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, const char *a2, const hkTrackerTypeTreeNode::Self **a3, int *a4);
    static int getTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
    static int setTypeExpressionTree(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2, const hkTrackerTypeTreeNode::Self *a3);
    static uint32_t * newNode(uint32_t *a1, int a2);
    static void Construct(hkTrackerTypeTreeCache::Self *self);
    static int getNamedNode(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
    static int newText(hkTrackerTypeTreeCache::Self *self, hkString::Self *a2);
    static uint32_t * newNamedNode(hkTrackerTypeTreeCache::Self *a1, int a2, hkString::Self *a3, char a4);
    static uint32_t * newNamedNode(hkTrackerTypeTreeCache::Self *a1, int a2, int a3);
    static int clear(hkTrackerTypeTreeCache::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline uint32_t * newNode(A1 a1, A2 a2) { return hkTrackerTypeTreeCache::newNode(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTrackerTypeTreeCache::Self *>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> static inline int newText(A1 a1, A2 a2) { return hkTrackerTypeTreeCache::newText(g4_arg_cast<hkTrackerTypeTreeCache::Self *>(a1), g4_arg_cast<hkString::Self *>(a2)); }
};

// hkTrackerLayoutCalculator (29A-4: sizeof=64, dsize=64, align=4; _ZTV 0x20b1308 (28B, 5 slots))
class hkTrackerLayoutCalculator : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerLayoutCalculator() override; // [0..1] D1=0x1a967d0 D0=0x1a96940
    uint32_t m_words[14];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _calcMemberNames;
    static uintptr_t _calcTypeSizeFromMember;
    static uintptr_t _createClassLayout;
    static hkTrackerLayoutCalculator::Self * isDerived(hkTrackerLayoutCalculator::Self *self, const hkSubString::Self *a2, const hkSubString::Self *a3, char *a4);
    static int clear(hkTrackerLayoutCalculator::Self *self);
    static void Destroy(hkTrackerLayoutCalculator::Self *self);
    static void Destroy_ea1a96940(hkTrackerLayoutCalculator::Self *self);
    static int addHandler(hkTrackerLayoutCalculator::Self *self, hkString::Self *a2, hkTrackerLayoutHandler::Self *a3);
    static void Construct(hkTrackerLayoutCalculator::Self *self, hkTrackerTypeTreeCache::Self *a2);
    static int getHandler(hkTrackerLayoutCalculator::Self *self, const hkSubString::Self *a2);
    static int setLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, const hkTrackerTypeLayout::Self *a3);
    static int calcBasicSize(int a1);
    static int calcBasicAlignment(int a1);
    static int calcTypeSizeFromMember(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
    static int setTypeSize(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, unsigned int a3);
    static int createClassLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2, int a3, int a4, int a5, int a6);
    static unsigned int getLayout(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
    static uint32_t * calcTypeInfo(uint32_t *a1, int a2, int *a3, int *a4);
    static int calcTypeSize(hkTrackerLayoutCalculator::Self *self, const hkTrackerTypeTreeNode::Self *a2);
    static int getReferencesRecursive(hkTrackerLayoutCalculator::Self *a1, uint32_t *a2, uint32_t *a3, int *a4, int *a5);
    static int getReferences(hkTrackerLayoutCalculator::Self *a1, int a2, int *a3);
    static unsigned int calcMembers(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, int16_t a3, int *a4, int a5, int a6);
    static void calcMemberNames(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, hkStringBuf::Self *a3, int *a4, hkMemoryAllocator::Self *a5);
    static int calcMemberNames(hkTrackerLayoutCalculator::Self *a1, hkTrackerTypeTreeNode::Self *a2, int *a3, hkMemoryAllocator::Self *a4);
    static int flattenTypes(hkTrackerLayoutCalculator::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, hkTrackerTypeTreeNode::Self *>::value && g4_can_pass<A3, hkStringBuf::Self *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline void calcMemberNames(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { hkTrackerLayoutCalculator::calcMemberNames(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<hkTrackerTypeTreeNode::Self *>(a2), g4_arg_cast<hkStringBuf::Self *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<hkMemoryAllocator::Self *>(a5)); }
    template <typename A1> static inline unsigned int calcMembers(A1 a1) { return hkTrackerLayoutCalculator::calcMembers(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<hkTrackerTypeTreeNode::Self *>(0), g4_arg_cast<int16_t>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline uint32_t * calcTypeInfo(A1 a1) { return hkTrackerLayoutCalculator::calcTypeInfo(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1> static inline int getHandler(A1 a1) { return hkTrackerLayoutCalculator::getHandler(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<const hkSubString::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int getReferences(A1 a1, A2 a2, A3 a3) { return hkTrackerLayoutCalculator::getReferences(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1> static inline int getReferencesRecursive(A1 a1) { return hkTrackerLayoutCalculator::getReferencesRecursive(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int *>(0), g4_arg_cast<int *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, hkTrackerLayoutCalculator::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int *>::value)), int>::type = 0> static inline int getReferencesRecursive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkTrackerLayoutCalculator::getReferencesRecursive(g4_arg_cast<hkTrackerLayoutCalculator::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int *>(a5)); }
};

// hkTrackerArrayLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1540 (36B, 7 slots))
class hkTrackerArrayLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerArrayLayoutHandler() override; // [0..1] D1=0x1a9a380 D0=0x1a9a440
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9a4a0
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9a3a0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTrackerArrayLayoutHandler::Self *self);
    static int getSize(hkTrackerArrayLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
    static void Destroy_ea1a9a440(hkTrackerArrayLayoutHandler::Self *self);
    static int getReferences(int a1, hkTrackerTypeTreeCache::Self **a2, int a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
};

// hkTrackerEnumLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1480 (36B, 7 slots))
class hkTrackerEnumLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerEnumLayoutHandler() override; // [0..1] D1=0x1a99e50 D0=0x1a99ea0
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a99e40
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a99e70
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void getReferences();
    static void Destroy(hkTrackerEnumLayoutHandler::Self *self);
    static int getSize(hkTrackerEnumLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
    static void Destroy_ea1a99ea0(hkTrackerEnumLayoutHandler::Self *self);
};

// hkTrackerFlagsLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b15c0 (36B, 7 slots))
class hkTrackerFlagsLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerFlagsLayoutHandler() override; // [0..1] D1=0x1a9c660 D0=0x1a9c6b0
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9c650
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9c680
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void getReferences();
    static void Destroy(hkTrackerFlagsLayoutHandler::Self *self);
    static int getSize(hkTrackerFlagsLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2, hkTrackerLayoutCalculator::Self *a3);
    static void Destroy_ea1a9c6b0(hkTrackerFlagsLayoutHandler::Self *self);
};

// hkTrackerJobQueueDynamicDataLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1680 (36B, 7 slots))
class hkTrackerJobQueueDynamicDataLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerJobQueueDynamicDataLayoutHandler() override; // [0..1] D1=0x1a9cb90 D0=0x1a9ce70
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9cd10
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9cb80
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerJobQueueDynamicDataLayoutHandler::Self *self);
    static const char * getReferences(int a1, uint32_t *a2, int a3, hkTrackerTypeTreeNode::Self *a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
    static void Destroy_ea1a9ce70(hkTrackerJobQueueDynamicDataLayoutHandler::Self *self);
};

// hkTrackerJobQueueLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1640 (36B, 7 slots))
class hkTrackerJobQueueLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerJobQueueLayoutHandler() override; // [0..1] D1=0x1a9cbb0 D0=0x1a9ce10
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9cbd0
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9cb70
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerJobQueueLayoutHandler::Self *self);
    static int getReferences(int a1, uint32_t *a2, int a3, hkTrackerTypeTreeNode::Self *a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
    static void Destroy_ea1a9ce10(hkTrackerJobQueueLayoutHandler::Self *self);
};

// hkTrackerPadSpuLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1340 (36B, 7 slots))
class hkTrackerPadSpuLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerPadSpuLayoutHandler() override; // [0..1] D1=0x1a98970 D0=0x1a989e0
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a98990
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a98960
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerPadSpuLayoutHandler::Self *self);
    static int getReferences(int a1, uint32_t *a2, uint32_t *a3, int a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
    static void Destroy_ea1a989e0(hkTrackerPadSpuLayoutHandler::Self *self);
};

// hkTrackerPointerMapLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1580 (36B, 7 slots))
class hkTrackerPointerMapLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerPointerMapLayoutHandler() override; // [0..1] D1=0x1a9a810 D0=0x1a9a880
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9a8e0
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9a830
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTrackerPointerMapLayoutHandler::Self *self);
    static int getSize(hkTrackerPointerMapLayoutHandler::Self *self, const hkTrackerTypeTreeNode::Self *a2);
    static void Destroy_ea1a9a880(hkTrackerPointerMapLayoutHandler::Self *self);
    static hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> * getReferences(int a1, uint32_t *a2, hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>> *a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
};

// hkTrackerQueueLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b1500 (36B, 7 slots))
class hkTrackerQueueLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerQueueLayoutHandler() override; // [0..1] D1=0x1a9a110 D0=0x1a9a130
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a9a190
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a9a100
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerQueueLayoutHandler::Self *self);
    static void Destroy_ea1a9a130(hkTrackerQueueLayoutHandler::Self *self);
    static int getReferences(int a1, uint32_t *a2, int *a3, int a4, hkTrackerLayoutCalculator::Self *a5, hkMemoryAllocator::Self *a6);
};

// hkTrackerScanSnapshot (29A-4: sizeof=224, dsize=224, align=4; _ZTV 0x20b1078 (28B, 5 slots))
class hkTrackerScanSnapshot : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Block {
        struct Self { uint8_t opaque[256]; };
        template <typename... A> static inline void Destroy(A...) {}
    };
    ~hkTrackerScanSnapshot() override; // [0..1] D1=0x1a849f0 D0=0x1a84c10
    uint32_t m_words[54];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Construct(hkTrackerScanSnapshot::Self *self, const hkTrackerSnapshot::Self *a2, hkTrackerLayoutCalculator::Self *a3);
    static void Construct(hkTrackerScanSnapshot::Self *self);
    static int getTraceText(hkTrackerScanSnapshot::Self *self, unsigned int a2);
    static signed int setTraceText(hkTrackerScanSnapshot::Self *self, unsigned int a2, hkString::Self *a3);
    static int clear(hkTrackerScanSnapshot::Self *self);
    static void Destroy(hkTrackerScanSnapshot::Self *self);
    static void Destroy_ea1a84c10(hkTrackerScanSnapshot::Self *self);
    static uint32_t * addBlock(hkTrackerScanSnapshot::Self *self, const hkTrackerTypeTreeNode::Self *a2, const void *a3, unsigned int a4);
    static unsigned int findBlock(hkTrackerScanSnapshot::Self *self, const void *a2);
    static int getMemorySystemStatistics(hkTrackerScanSnapshot::Self *self);
    static int calcOrderedTotalUsed(int a1, int a2);
    static int calcTotalUsed(hkTrackerScanSnapshot::Self *self);
    static hkMemoryAllocator::Self * findBlocksByType(int a1, int a2, hkMemoryAllocator::Self *a3);
    static int findReferenceIndex(int a1, int a2, int a3);
    static int orderBlocks(hkTrackerScanSnapshot::Self *self);
    static int orderBlocks(int a1, int a2);
    static int calcTotalUsed(void *a1, int a2);
    template <typename A1> static inline uint32_t * addBlock(A1 a1) { return hkTrackerScanSnapshot::addBlock(g4_arg_cast<hkTrackerScanSnapshot::Self *>(a1), g4_arg_cast<const hkTrackerTypeTreeNode::Self *>(0), g4_arg_cast<const void *>(0), g4_arg_cast<unsigned int>(0)); }
};

// hkTrackerSetLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b13e0 (36B, 7 slots))
class hkTrackerSetLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerSetLayoutHandler() override; // [0..1] D1=0x1a98da0 D0=0x1a98e50
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a98dc0
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a98d90
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerSetLayoutHandler::Self *self);
    static int getReferences(int a1, uint32_t *a2, uint32_t *a3, int a4, hkTrackerLayoutCalculator::Self *a5, int *a6);
    static void Destroy_ea1a98e50(hkTrackerSetLayoutHandler::Self *self);
};

// hkTrackerStringPtrLayoutHandler (29A-4: sizeof=8, dsize=8, align=4; _ZTV 0x20b14c0 (36B, 7 slots))
class hkTrackerStringPtrLayoutHandler : public hkTrackerLayoutHandler {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTrackerStringPtrLayoutHandler() override; // [0..1] D1=0x1a99f10 D0=0x1a99f30
    int32_t getReferences(void *a0, const void *a1, const void *a2, void *a3, const void *a4) override; // [5] 0x1a99f90
    int32_t vslot_06_getSize(const void *a0, void *a1) override; // [6] 0x1a99f00
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getSize();
    static void Destroy(hkTrackerStringPtrLayoutHandler::Self *self);
    static void Destroy_ea1a99f30(hkTrackerStringPtrLayoutHandler::Self *self);
    static hkTrackerTypeTreeCache::Self * getReferences(int a1, uint32_t *a2, hkStringPtr::Self *a3, int a4, int a5, hkMemoryAllocator::Self *a6);
};

// hkUuidPseudoRandomGenerator (29A-1: sizeof=16, dsize=16, align=4; _ZTV 0x2097320 (28B, 5 slots))
class hkUuidPseudoRandomGenerator : public hkReferencedObject, public hkSingleton<hkUuidPseudoRandomGenerator> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkUuidPseudoRandomGenerator() override; // [0..1] D1=0x1562270 D0=0x15622b0
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkUuidPseudoRandomGenerator::Self *self);
    static void Destroy_ea15622b0(hkUuidPseudoRandomGenerator::Self *self);
};

// hkWorldMemoryAvailableWatchDog (29A-1: sizeof=8, dsize=8, align=4; _ZTV 0x209e960 (40B, 8 slots))
class hkWorldMemoryAvailableWatchDog : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkWorldMemoryAvailableWatchDog() override; // [0..1] D1=0x172ce00 D0=0x172ce60
    virtual int32_t vslot_05_getMemoryThreshold() const = 0; // [5] pure
    virtual void vslot_06_freeMemoryRequired(void *a0, int32_t a1) = 0; // [6] pure
    virtual void vslot_07_freeMemoryRequired(void *a0, int32_t a1) = 0; // [7] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkWorldMemoryAvailableWatchDog::Self *self);
    static void Destroy_ea172ce60(hkWorldMemoryAvailableWatchDog::Self *self);
    static void * staticClass();
};

