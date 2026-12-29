#pragma once
// Phase 2 Wave 29A-5..6: Havok Serialize & hkData* Reflection Classes (77 classes: 77 _ZTV).
// 100% ZERO-PCH header (included by havok/HavokSerializeLegacyDecls.h).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "havok/HavokCoreTypes.h"

// hkBuiltinTypeRegistry (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6720 (48B, 10 slots))
class hkBuiltinTypeRegistry : public hkReferencedObject, public hkSingleton<hkBuiltinTypeRegistry> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBuiltinTypeRegistry() override; // [0..1] D1=0x1884650 D0=0x1884b30
    virtual int32_t vslot_05_getTypeInfoRegistry() = 0; // [5] pure
    virtual int32_t vslot_06_getClassNameRegistry() = 0; // [6] pure
    virtual int32_t vslot_07_getVtableClassRegistry() = 0; // [7] pure
    virtual int32_t addType(const void *a0, const void *a1); // [8] 0x1884960
    virtual int32_t vslot_09_reinitialize() = 0; // [9] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkBuiltinTypeRegistry::Self *self);
    static int addType(hkBuiltinTypeRegistry::Self *self, const hkTypeInfo *a2, const hkClass::Self *a3);
    static void Destroy_ea1884b30(hkBuiltinTypeRegistry::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkBuiltinTypeRegistry::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkBuiltinTypeRegistry::Destroy(g4_arg_cast<hkBuiltinTypeRegistry::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkBuiltinTypeRegistry::Self *>::value && g4_can_pass<A2, const hkTypeInfo *>::value && g4_can_pass<A3, const hkClass::Self *>::value)), int>::type = 0> static inline int addType(A1 a1, A2 a2, A3 a3) { return hkBuiltinTypeRegistry::addType(g4_arg_cast<hkBuiltinTypeRegistry::Self *>(a1), g4_arg_cast<const hkTypeInfo *>(a2), g4_arg_cast<const hkClass::Self *>(a3)); }
};

// hkClassNameRegistry (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6660 (40B, 8 slots))
class hkClassNameRegistry : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkClassNameRegistry() override; // [0..1] D1=0x18845c0 D0=0x1884c10
    virtual int32_t getName() const = 0; // [5] pure
    virtual int32_t getClassByName(const char *a0) const = 0; // [6] pure
    virtual int32_t getClasses(const void *a0) const = 0; // [7] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkClassNameRegistry::Self *self);
    static void Destroy_ea1884c10(hkClassNameRegistry::Self *self);
};

// hkDataRefCounted (29A-6: sizeof=12, dsize=12, align=4; _ZTV 0x20a6b38 (16B, 2 slots))
class hkDataRefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_REFERENCED_OBJECT_ROUTER_DELETE (+6)
    virtual ~hkDataRefCounted(); // [0..1] D1=0x18a2590 D0=0x18a4720
    uint16_t m_externalCount;
    uint16_t m_memSizeAndFlags;
    int32_t m_count;
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkDataRefCounted::Self * removeExternalReference(hkDataRefCounted::Self *self);
    static void Destroy(hkDataRefCounted::Self *self);
    static void Destroy_ea18a4720(hkDataRefCounted::Self *self);
};

// hkDataArrayImpl (29A-6: sizeof=12, dsize=12, align=4; _ZTV 0x20a6b60 (168B, 40 slots))
class hkDataArrayImpl : public hkDataRefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataArrayImpl() override; // [0..1] D1=0x18a27d0 D0=0x18a4660
    virtual int32_t getType() const = 0; // [2] pure
    virtual int32_t clear() = 0; // [3] pure
    virtual int32_t reserve(int32_t a0) = 0; // [4] pure
    virtual int32_t setSize(int32_t a0) = 0; // [5] pure
    virtual int32_t getSize() const = 0; // [6] pure
    virtual int32_t vslot_07_getClass() const = 0; // [7] pure
    virtual int32_t getWorld() const = 0; // [8] pure
    virtual G4HkSret4 vslot_09_asStridedBasicArray(void *a0) = 0; // [9] pure
    virtual int32_t vslot_10_getUnderlyingIntegerSize() const; // [10] 0x18a25b0
    virtual int32_t swizzleObjectMember(const char *a0) const; // [11] 0x18a25c0
    virtual int32_t asVec(int32_t a0) const; // [12] 0x18a25d0
    virtual int32_t setVec(int32_t a0, const void *a1); // [13] 0x18a25e0
    virtual int32_t asString(int32_t a0) const; // [14] 0x18a25f0
    virtual int32_t setString(int32_t a0, const char *a1); // [15] 0x18a2600
    virtual double asReal(int32_t a0) const; // [16] 0x18a2610
    virtual int32_t setReal(int32_t a0, float a1); // [17] 0x18a2620
    virtual int32_t asInt(int32_t a0) const; // [18] 0x18a2630
    virtual int32_t setInt(int32_t a0, int32_t a1); // [19] 0x18a2640
    virtual int64_t asInt64(int32_t a0) const; // [20] 0x18a2650
    virtual int32_t setInt64(int32_t a0, int64_t a1); // [21] 0x18a2660
    virtual int32_t asObject(int32_t a0) const; // [22] 0x18a2670
    virtual int32_t setObject(int32_t a0, void *a1); // [23] 0x18a2680
    virtual int32_t asArray(int32_t a0) const; // [24] 0x18a2690
    virtual int32_t setArray(int32_t a0, void *a1); // [25] 0x18a26a0
    virtual G4HkSret4 asHalf(int32_t a0) const; // [26] 0x18a26b0
    virtual int32_t setHalf(int32_t a0, int32_t a1); // [27] 0x18a26c0
    virtual int32_t setAll(const void *a0, int32_t a1); // [28] 0x18a26d0
    virtual int32_t vslot_29_setAll(const char *a0, int32_t a1); // [29] 0x18a26e0
    virtual int32_t vslot_30_setAll(const void *a0, int32_t a1); // [30] 0x18a26f0
    virtual int32_t vslot_31_setAll(const void *a0, int32_t a1); // [31] 0x18a2700
    virtual int32_t vslot_32_setAll(const void *a0, int32_t a1); // [32] 0x18a2710
    virtual int32_t vslot_33_setAll(const void *a0, int32_t a1); // [33] 0x18a2720
    virtual int32_t vslot_34_setAll(const void *a0, int32_t a1); // [34] 0x18a2730
    virtual int32_t vslot_35_setAll(const void *a0, int32_t a1); // [35] 0x18a2740
    virtual int32_t vslot_36_setAll(const void *a0, int32_t a1); // [36] 0x18a2750
    virtual int32_t vslot_37_setAll(const void *a0, int32_t a1); // [37] 0x18a2760
    virtual int32_t vslot_38_setAll(const void *a0, int32_t a1); // [38] 0x18a2770
    virtual int32_t vslot_39_setAll(const void *a0, int32_t a1); // [39] 0x18a2780
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getUnderlyingIntegerSize();
    static int swizzleObjectMember();
    static int asVec();
    static void setVec();
    static int asString();
    static void setString();
    static long double asReal();
    static void setReal();
    static int asInt();
    static void setInt();
    static int64_t asInt64();
    static void setInt64();
    static int asObject();
    static void setObject();
    static int asArray();
    static void setArray();
    static hkDataArrayImpl::Self * asHalf(hkDataArrayImpl::Self *self, int a2);
    static void setHalf();
    static void setAll();
    static void setAll_ea18a26e0();
    static void setAll_ea18a26f0();
    static void setAll_ea18a2700();
    static void setAll_ea18a2710();
    static void setAll_ea18a2720();
    static void setAll_ea18a2730();
    static void setAll_ea18a2740();
    static void setAll_ea18a2750();
    static void setAll_ea18a2760();
    static void setAll_ea18a2770();
    static void setAll_ea18a2780();
    static void Destroy(hkDataArrayImpl::Self *self);
    static void Destroy_ea18a4660(hkDataArrayImpl::Self *self);
    static int * set(hkDataArrayImpl::Self *self, int a2, const hkDataObject_Value::Self *a3);
};

// ArrayOfTuplesImplementation (29A-6: sizeof=28, dsize=28, align=4; _ZTV 0x20a7420 (168B, 40 slots))
class ArrayOfTuplesImplementation : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    // ArrayOfTuplesImplementation::View (29A-6: sizeof=20, dsize=20, align=4; _ZTV 0x20a7360 (168B, 40 slots))
    class View : public hkDataArrayImpl {
    public:
        struct Self { uint8_t opaque[256]; };
        ~View() override; // [0..1] D1=0x18a7770 D0=0x18a84b0
        int32_t getType() const override; // [2] 0x18a6410
        int32_t clear() override; // [3] 0x18a6450
        int32_t reserve(int32_t a0) override; // [4] 0x18a6470
        int32_t setSize(int32_t a0) override; // [5] 0x18a6480
        int32_t getSize() const override; // [6] 0x18a79e0
        int32_t vslot_07_getClass() const override; // [7] 0x18a7b70
        int32_t getWorld() const override; // [8] 0x18a6430
        G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6590
        int32_t swizzleObjectMember(const char *a0) const override; // [11] 0x18a8730
        int32_t asVec(int32_t a0) const override; // [12] 0x18a65a0
        int32_t setVec(int32_t a0, const void *a1) override; // [13] 0x18a65d0
        int32_t asString(int32_t a0) const override; // [14] 0x18a6610
        int32_t setString(int32_t a0, const char *a1) override; // [15] 0x18a6640
        double asReal(int32_t a0) const override; // [16] 0x18a6680
        int32_t setReal(int32_t a0, float a1) override; // [17] 0x18a66b0
        int32_t asInt(int32_t a0) const override; // [18] 0x18a66f0
        int32_t setInt(int32_t a0, int32_t a1) override; // [19] 0x18a6720
        int64_t asInt64(int32_t a0) const override; // [20] 0x18a6760
        int32_t setInt64(int32_t a0, int64_t a1) override; // [21] 0x18a6790
        int32_t asObject(int32_t a0) const override; // [22] 0x18a67d0
        int32_t setObject(int32_t a0, void *a1) override; // [23] 0x18a6800
        int32_t asArray(int32_t a0) const override; // [24] 0x18a6840
        int32_t setArray(int32_t a0, void *a1) override; // [25] 0x18a6870
        int32_t vslot_31_setAll(const void *a0, int32_t a1) override; // [31] 0x18a6490
        int32_t vslot_34_setAll(const void *a0, int32_t a1) override; // [34] 0x18a6540
        int32_t vslot_38_setAll(const void *a0, int32_t a1) override; // [38] 0x18a64e0
        uint32_t m_words[2];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(ArrayOfTuplesImplementation::View::Self *self);
        static int getSize(ArrayOfTuplesImplementation::View::Self *self);
        static int getClass(ArrayOfTuplesImplementation::View::Self *self);
        static void Destroy_ea18a84b0(ArrayOfTuplesImplementation::View::Self *self);
        static uint32_t * swizzleObjectMember(ArrayOfTuplesImplementation::View::Self *self, const char *a2);
    };
    ~ArrayOfTuplesImplementation() override; // [0..1] D1=0x18a9bc0 D0=0x18aaa20
    int32_t getType() const override; // [2] 0x18a7f80
    int32_t clear() override; // [3] 0x18a68c0
    int32_t reserve(int32_t a0) override; // [4] 0x18a68e0
    int32_t setSize(int32_t a0) override; // [5] 0x18a6910
    int32_t getSize() const override; // [6] 0x18a6940
    int32_t vslot_07_getClass() const override; // [7] 0x18a7bd0
    int32_t getWorld() const override; // [8] 0x18a68b0
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6be0
    int32_t swizzleObjectMember(const char *a0) const override; // [11] 0x18aa240
    int32_t asArray(int32_t a0) const override; // [24] 0x18a86c0
    int32_t setArray(int32_t a0, void *a1) override; // [25] 0x18a6970
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getClass(ArrayOfTuplesImplementation::Self *self);
    static uint32_t * getType(ArrayOfTuplesImplementation::Self *self);
    static uint32_t * asArray(ArrayOfTuplesImplementation::Self *self, int a2);
    static void Destroy(ArrayOfTuplesImplementation::Self *self);
    static int swizzleObjectMember(ArrayOfTuplesImplementation::Self *self, const char *a2);
    static void Destroy_ea18aaa20(ArrayOfTuplesImplementation::Self *self);
};

// RealArrayView (29A-6: sizeof=24, dsize=24, align=4; _ZTV 0x20a7660 (168B, 40 slots))
class RealArrayView : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~RealArrayView() override; // [0..1] D1=0x18a7750 D0=0x18a8510
    int32_t getType() const override; // [2] 0x18a6cd0
    int32_t clear() override; // [3] 0x18a6d40
    int32_t reserve(int32_t a0) override; // [4] 0x18a6d20
    int32_t setSize(int32_t a0) override; // [5] 0x18a6d30
    int32_t getSize() const override; // [6] 0x18a6d00
    int32_t vslot_07_getClass() const override; // [7] 0x18a6d10
    int32_t getWorld() const override; // [8] 0x18a6cf0
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6d50
    double asReal(int32_t a0) const override; // [16] 0x18a6c80
    int32_t setReal(int32_t a0, float a1) override; // [17] 0x18a6cb0
    int32_t vslot_38_setAll(const void *a0, int32_t a1) override; // [38] 0x18a7c20
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(RealArrayView::Self *self);
    static void * setAll(hkString::Self **self, float *a2, int a3);
    static void Destroy_ea18a8510(RealArrayView::Self *self);
};

// VariableIntArrayImplementation (29A-6: sizeof=48, dsize=45, align=4; _ZTV 0x20a7120 (172B, 41 slots))
class VariableIntArrayImplementation : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~VariableIntArrayImplementation() override; // [0..1] D1=0x18a6000 D0=0x18a9ae0
    int32_t getType() const override; // [2] 0x18a60b0
    int32_t clear() override; // [3] 0x18a60e0
    int32_t reserve(int32_t a0) override; // [4] 0x18a8dc0
    int32_t setSize(int32_t a0) override; // [5] 0x18a9c30
    int32_t getSize() const override; // [6] 0x18a61b0
    int32_t vslot_07_getClass() const override; // [7] 0x18a6340
    int32_t getWorld() const override; // [8] 0x18a6140
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6150
    int32_t vslot_10_getUnderlyingIntegerSize() const override; // [10] 0x18a60c0
    int32_t asInt(int32_t a0) const override; // [18] 0x18a8350
    int32_t setInt(int32_t a0, int32_t a1) override; // [19] 0x18a6220
    int64_t asInt64(int32_t a0) const override; // [20] 0x18a8390
    int32_t setInt64(int32_t a0, int64_t a1) override; // [21] 0x18b1870
    G4HkSret4 asHalf(int32_t a0) const override; // [26] 0x18a6200
    int32_t setHalf(int32_t a0, int32_t a1) override; // [27] 0x18a61e0
    int32_t vslot_32_setAll(const void *a0, int32_t a1) override; // [32] 0x18aa3d0
    int32_t vslot_33_setAll(const void *a0, int32_t a1) override; // [33] 0x18a7c60
    int32_t vslot_34_setAll(const void *a0, int32_t a1) override; // [34] 0x18a96a0
    int32_t vslot_35_setAll(const void *a0, int32_t a1) override; // [35] 0x18a6310
    int32_t vslot_36_setAll(const void *a0, int32_t a1) override; // [36] 0x18a6280
    int32_t vslot_37_setAll(const void *a0, int32_t a1) override; // [37] 0x18a62e0
    virtual int32_t getIntType(); // [40] 0x18a6350
    uint32_t m_words[8];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _reallocateArray;
    static int setAll(VariableIntArrayImplementation::Self *self, const uint16_t *a2, int a3);
    static int asInt(VariableIntArrayImplementation::Self *self, int a2);
    static int64_t asInt64(VariableIntArrayImplementation::Self *self, int a2);
    static VariableIntArrayImplementation::Self * reserve(VariableIntArrayImplementation::Self *self, int a2);
    static void * setAll(VariableIntArrayImplementation::Self *self, int *a2, int a3);
    static void Destroy(VariableIntArrayImplementation::Self *self);
    static void * setSize(VariableIntArrayImplementation::Self *self, int a2);
    static int setAll(VariableIntArrayImplementation::Self *self, const int16_t *a2, int a3);
    static int reallocateArray(VariableIntArrayImplementation::Self *self);
    static int setInt64(VariableIntArrayImplementation::Self *self, int a2, int64_t a3);
};

// hkDataClassImpl (29A-6: sizeof=12, dsize=12, align=4; _ZTV 0x20a6c20 (64B, 14 slots))
class hkDataClassImpl : public hkDataRefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataClassImpl() override; // [0..1] D1=0x18a27a0 D0=0x18a46c0
    virtual int32_t getWorld() const = 0; // [2] pure
    virtual int32_t getName() const = 0; // [3] pure
    virtual int32_t getVersion() const = 0; // [4] pure
    virtual int32_t getParent() const = 0; // [5] pure
    virtual G4HkSret4 isSuperClass(const void *a0) const = 0; // [6] pure
    virtual int32_t getNumDeclaredMembers() const = 0; // [7] pure
    virtual int32_t getDeclaredMemberInfo(int32_t a0, void *a1) const = 0; // [8] pure
    virtual int32_t getDeclaredMemberIndexByName(const char *a0) const = 0; // [9] pure
    virtual int32_t getNumMembers() const = 0; // [10] pure
    virtual int32_t getMemberInfo(int32_t a0, void *a1) const = 0; // [11] pure
    virtual int32_t getMemberIndexByName(const char *a0) const = 0; // [12] pure
    virtual int32_t getAllMemberInfo(void *a0) const = 0; // [13] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDataClassImpl::Self *self);
    static void Destroy_ea18a46c0(hkDataClassImpl::Self *self);
};

// hkDataClassDict (29A-6: sizeof=64, dsize=64, align=4; _ZTV 0x20a7040 (64B, 14 slots))
class hkDataClassDict : public hkDataClassImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataClassDict() override; // [0..1] D1=0x18ad1c0 D0=0x18ad3e0
    int32_t getWorld() const override; // [2] 0x18a5db0
    int32_t getName() const override; // [3] 0x18a5dc0
    int32_t getVersion() const override; // [4] 0x18a5dd0
    int32_t getParent() const override; // [5] 0x18a5de0
    G4HkSret4 isSuperClass(const void *a0) const override; // [6] 0x18aaad0
    int32_t getNumDeclaredMembers() const override; // [7] 0x18a5df0
    int32_t getDeclaredMemberInfo(int32_t a0, void *a1) const override; // [8] 0x18a5e00
    int32_t getDeclaredMemberIndexByName(const char *a0) const override; // [9] 0x18aaf50
    int32_t getNumMembers() const override; // [10] 0x18a5e30
    int32_t getMemberInfo(int32_t a0, void *a1) const override; // [11] 0x18a5e50
    int32_t getMemberIndexByName(const char *a0) const override; // [12] 0x18ab740
    int32_t getAllMemberInfo(void *a0) const override; // [13] 0x18a5eb0
    uint32_t m_words[13];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getWorld(hkDataClassDict::Self *self);
    static int getName(hkDataClassDict::Self *self);
    static int getVersion(hkDataClassDict::Self *self);
    static int getParent(hkDataClassDict::Self *self);
    static int getNumDeclaredMembers(hkDataClassDict::Self *self);
    static uint32_t * getDeclaredMemberInfo(int a1, int a2, uint32_t *a3);
    static int getNumMembers(hkDataClassDict::Self *self);
    static uint32_t * getMemberInfo(uint32_t *a1, int a2, uint32_t *a3);
    static int * getAllMemberInfo(uint32_t *a1, int *a2);
    static hkDataClassDict::Self * isSuperClass(hkDataClassDict::Self *self, const hkDataClassImpl::Self *a2, int a3);
    static int getDeclaredMemberIndexByName(hkDataClassDict::Self *self, hkString::Self *a2);
    static int getMemberIndexByName(hkDataClassDict::Self *self, hkString::Self *a2);
    static void Destroy(hkDataClassDict::Self *self);
    static void Destroy_ea18ad3e0(hkDataClassDict::Self *self);
    static int * selfDestruct(hkDataClassDict::Self *self);
};

// hkDataClassNative (29A-6: sizeof=20, dsize=20, align=4; _ZTV 0x20a6d00 (64B, 14 slots))
class hkDataClassNative : public hkDataClassImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataClassNative() override; // [0..1] D1=0x18a29c0 D0=0x18a3e50
    int32_t getWorld() const override; // [2] 0x18a27c0
    int32_t getName() const override; // [3] 0x18a29e0
    int32_t getVersion() const override; // [4] 0x18a2ab0
    int32_t getParent() const override; // [5] 0x18a2ae0
    G4HkSret4 isSuperClass(const void *a0) const override; // [6] 0x18a2b40
    int32_t getNumDeclaredMembers() const override; // [7] 0x18a2bd0
    int32_t getDeclaredMemberInfo(int32_t a0, void *a1) const override; // [8] 0x18a4f10
    int32_t getDeclaredMemberIndexByName(const char *a0) const override; // [9] 0x18a2c00
    int32_t getNumMembers() const override; // [10] 0x18a2c30
    int32_t getMemberInfo(int32_t a0, void *a1) const override; // [11] 0x18a50b0
    int32_t getMemberIndexByName(const char *a0) const override; // [12] 0x18a2c90
    int32_t getAllMemberInfo(void *a0) const override; // [13] 0x18a3a50
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getWorld(hkDataClassNative::Self *self);
    static void Destroy(hkDataClassNative::Self *self);
    static int getName(hkClass::Self **self);
    static int getVersion(hkClass::Self **self);
    static int getParent(hkClass::Self **self);
    static hkDataClassNative::Self * isSuperClass(hkDataClassNative::Self *self, const hkDataClassImpl::Self *a2, int a3);
    static int getNumDeclaredMembers(hkClass::Self **self);
    static int getDeclaredMemberIndexByName(hkClass::Self **self, char *a2);
    static int getNumMembers(hkClass::Self **self);
    static int getMemberIndexByName(hkClass::Self **self, char *a2);
    static hkClass::Self * getAllMemberInfo(int a1, uint32_t *a2);
    static void Destroy_ea18a3e50(hkDataClassNative::Self *self);
    static char * getDeclaredMemberInfo(int a1, int a2, uint32_t *a3);
    static const hkClassMember::Self * getMemberInfo(int a1, const void **a2, uint32_t *a3);
};

// hkDefaultBuiltinTypeRegistry (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6760 (48B, 10 slots))
class hkDefaultBuiltinTypeRegistry : public hkBuiltinTypeRegistry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDefaultBuiltinTypeRegistry() override; // [0..1] D1=0x1884780 D0=0x1884ad0
    int32_t vslot_05_getTypeInfoRegistry() override; // [5] 0x1884670
    int32_t vslot_06_getClassNameRegistry() override; // [6] 0x1884690
    int32_t vslot_07_getVtableClassRegistry() override; // [7] 0x18846b0
    int32_t vslot_09_reinitialize() override; // [9] 0x1884e50
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getTypeInfoRegistry();
    static int getClassNameRegistry();
    static int getVtableClassRegistry();
    static void Destroy(hkDefaultBuiltinTypeRegistry::Self *self);
    static void Destroy_ea1884ad0(hkDefaultBuiltinTypeRegistry::Self *self);
    static int reinitialize();
};

// hkDynamicClassNameRegistry (29A-5: sizeof=28, dsize=28, align=4; _ZTV 0x20a66a0 (60B, 13 slots))
class hkDynamicClassNameRegistry : public hkClassNameRegistry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDynamicClassNameRegistry() override; // [0..1] D1=0x18848e0 D0=0x1884b90
    int32_t getName() const override; // [5] 0x18845e0
    int32_t getClassByName(const char *a0) const override; // [6] 0x18847c0
    int32_t getClasses(const void *a0) const override; // [7] 0x1884c70
    virtual int32_t setName(const char *a0); // [8] 0x18845f0
    virtual int32_t registerClass(const void *a0, const char *a1); // [9] 0x1884890
    virtual int32_t registerList(const void *a0); // [10] 0x1884600
    virtual int32_t merge(const void *a0); // [11] 0x1884800
    virtual int32_t vslot_12_merge(const void *a0); // [12] 0x18846d0
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getName(hkDynamicClassNameRegistry::Self *self);
    static hkDynamicClassNameRegistry::Self * setName(hkDynamicClassNameRegistry::Self *self, const char *a2);
    static const hkClass::Self * registerList(hkDynamicClassNameRegistry::Self *self, const hkClass::Self *const *a2);
    static const hkClassNameRegistry::Self * merge(hkDynamicClassNameRegistry::Self *self, const hkClassNameRegistry::Self *a2);
    static int getClassByName(hkDynamicClassNameRegistry::Self *self, hkString::Self *a2);
    static bool * merge(int a1, hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *a2);
    static int registerClass(hkDynamicClassNameRegistry::Self *self, const hkClass::Self *a2, hkString::Self *a3);
    static void Destroy(hkDynamicClassNameRegistry::Self *self);
    static void Destroy_ea1884b90(hkDynamicClassNameRegistry::Self *self);
    static bool * getClasses(int a1, hkMemoryAllocator::Self *a2);
    template <typename A1, typename A2, typename A3, typename A4> static inline void Destroy(A1 a1, A2, A3, A4) { hkDynamicClassNameRegistry::Destroy(g4_arg_cast<hkDynamicClassNameRegistry::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int registerClass(A1 a1, A2 a2, A3 a3, A4) { return hkDynamicClassNameRegistry::registerClass(g4_arg_cast<hkDynamicClassNameRegistry::Self *>(a1), g4_arg_cast<const hkClass::Self *>(a2), g4_arg_cast<hkString::Self *>(a3)); }
};

// hkDefaultClassNameRegistry (29A-5: sizeof=28, dsize=28, align=4; _ZTV 0x20a66e0 (60B, 13 slots))
class hkDefaultClassNameRegistry : public hkDynamicClassNameRegistry, public hkSingleton<hkDefaultClassNameRegistry> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDefaultClassNameRegistry() override; // [0..1] D1=0x1884920 D0=0x1884a50
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDefaultClassNameRegistry::Self *self);
    static void Destroy_ea1884a50(hkDefaultClassNameRegistry::Self *self);
};

// hkObjectCopier (29A-5: sizeof=24, dsize=21, align=4; _ZTV 0x20a84c0 (40B, 8 slots))
class hkObjectCopier : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkObjectCopier() override; // [0..1] D1=0x18d1520 D0=0x18d1580
    virtual G4HkSret4 copyObject(const void *a0, const void *a1, void *a2, const void *a3, void *a4); // [5] 0x18d52a0
    virtual int32_t areMembersCompatible(const void *a0, const void *a1); // [6] 0x18d1540
    virtual int32_t lookupClass(const void *a0); // [7] 0x18d1510
    uint32_t m_words[3];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t ObjectCopierFlagBits;
    static const hkClass::Self * lookupClass(hkObjectCopier::Self *self, const hkClass::Self *a2);
    static void Destroy(hkObjectCopier::Self *self);
    static int areMembersCompatible(hkObjectCopier::Self *self, const hkClassMember::Self *a2, const hkClassMember::Self *a3);
    static void Destroy_ea18d1580(hkObjectCopier::Self *self);
    static int Construct(int a1, uint32_t *a2, int *a3, int a4);
    static int writeZero(int a1, hkOArchive::Self *a2, hkClassMember::Self *a3, const void **a4);
    static int saveBody(int a1, hkString::Self *a2, hkClass::Self *a3, hkOArchive::Self *a4, hkClass::Self *a5, const void **a6);
    static int saveExtras(uint8_t *a1, int a2, hkClass::Self *a3, hkOArchive::Self *a4, hkClass::Self *a5, int a6, int a7, uint32_t *a8, const void **a9, int a10);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkObjectCopier::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkObjectCopier::Destroy(g4_arg_cast<hkObjectCopier::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return hkObjectCopier::Construct(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
    template <typename... Args> static inline int copyObject(Args...) { return 0; }
    template <typename A1, typename A2, typename A3> static inline int saveBody(A1 a1, A2 a2, A3 a3) { return hkObjectCopier::saveBody(g4_arg_cast<int>(a1), g4_arg_cast<hkString::Self *>(a2), g4_arg_cast<hkClass::Self *>(a3), g4_arg_cast<hkOArchive::Self *>(0), g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<const void **>(0)); }
    template <typename A1> static inline int saveExtras(A1 a1) { return hkObjectCopier::saveExtras(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<hkOArchive::Self *>(0), g4_arg_cast<hkClass::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkClass::Self *>::value && g4_can_pass<A4, hkOArchive::Self *>::value && g4_can_pass<A5, hkClass::Self *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, const void **>::value && g4_can_pass<A10, int>::value)), int>::type = 0> static inline int saveExtras(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return hkObjectCopier::saveExtras(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkClass::Self *>(a3), g4_arg_cast<hkOArchive::Self *>(a4), g4_arg_cast<hkClass::Self *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<const void **>(a9), g4_arg_cast<int>(a10)); }
};

// hkObjectWriter (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a7f80 (36B, 7 slots))
class hkObjectWriter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkObjectWriter() override; // [0..1] D1=0x18bb550 D0=0x18bb6a0
    virtual G4HkSret4 writeObject(void *a0, const void *a1, const void *a2, void *a3) = 0; // [5] pure
    virtual G4HkSret4 writeRaw(void *a0, const void *a1, int32_t a2) = 0; // [6] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkObjectWriter::Self *self);
    static void Destroy_ea18bb6a0(hkObjectWriter::Self *self);
};

// hkParserBuffer (29A-5: sizeof=44, dsize=44, align=4; _ZTV 0x20a7f40 (28B, 5 slots))
class hkParserBuffer : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkParserBuffer() override; // [0..1] D1=0x18bb010 D0=0x18bb0c0
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkParserBuffer::Self *self);
    static void Destroy_ea18bb0c0(hkParserBuffer::Self *self);
    static void Construct(hkParserBuffer::Self *self, hkStreamReader::Self *a2);
    static int read(hkParserBuffer::Self *self, int a2);
    static uint8_t * lexemeCommit(hkParserBuffer::Self *self);
    static int bufferCommit(hkParserBuffer::Self *self);
    static int setLexemePosition(hkParserBuffer::Self *self, int a2);
    static hkParserBuffer::Self * match(hkParserBuffer::Self *self, hkParserBuffer::Self *a2, char *a3, int a4);
    static hkParserBuffer::Self * match(hkParserBuffer::Self *self, char *a2, hkString::Self *a3);
    static hkParserBuffer::Self * matchAndConsume(hkParserBuffer::Self *self, char *a2, hkString::Self *a3);
    template <typename A1> static inline void Construct(A1 a1) { hkParserBuffer::Construct(g4_arg_cast<hkParserBuffer::Self *>(a1), g4_arg_cast<hkStreamReader::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkParserBuffer::Destroy(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> static inline int bufferCommit(A1 a1) { return hkParserBuffer::bufferCommit(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkParserBuffer::Self *>::value)), int>::type = 0> static inline uint8_t * lexemeCommit(A1 a1) { return hkParserBuffer::lexemeCommit(g4_arg_cast<hkParserBuffer::Self *>(a1)); }
    template <typename A1> static inline int read(A1 a1) { return hkParserBuffer::read(g4_arg_cast<hkParserBuffer::Self *>(a1), g4_arg_cast<int>(0)); }
};

// hkPlatformObjectWriter (29A-5: sizeof=16, dsize=16, align=4; _ZTV 0x20a7fe0 (36B, 7 slots))
class hkPlatformObjectWriter : public hkObjectWriter {
public:
    struct Self { uint8_t opaque[256]; };
    // hkPlatformObjectWriter::Cache (29A-5: sizeof=44, dsize=44, align=4; _ZTV 0x20a7fa8 (28B, 5 slots))
    class Cache : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~Cache() override; // [0..1] D1=0x18bb5b0 D0=0x18bb700
        uint32_t m_words[9];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkPlatformObjectWriter::Cache::Self *self);
        static void Destroy_ea18bb700(hkPlatformObjectWriter::Cache::Self *self);
        static unsigned int get(hkPlatformObjectWriter::Cache::Self *self, const hkClass::Self *a2, const hkStructureLayout::Self *a3);
        static hkPlatformObjectWriter::Cache::Self *Construct(hkPlatformObjectWriter::Cache::Self *self);
    };
    ~hkPlatformObjectWriter() override; // [0..1] D1=0x18bb760 D0=0x18bb810
    G4HkSret4 writeObject(void *a0, const void *a1, const void *a2, void *a3) override; // [5] 0x18bbb50
    G4HkSret4 writeRaw(void *a0, const void *a1, int32_t a2) override; // [6] 0x18bb570
    uint32_t m_words[2];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkPlatformObjectWriter::Self * writeRaw(hkPlatformObjectWriter::Self *self, hkStreamWriter::Self *a2, const void *a3, int a4, int a5);
    static void Destroy(hkPlatformObjectWriter::Self *self);
    static void Destroy_ea18bb810(hkPlatformObjectWriter::Self *self);
    static int getLayout(hkPlatformObjectWriter::Self *self);
    static hkPlatformObjectWriter::Self * writeObject(hkPlatformObjectWriter::Self *self, hkPlatformObjectWriter::Cache::Self **a2, uint8_t *a3, const hkClass::Self *a4, hkRelocationInfo::Self *a5, int a6);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkPlatformObjectWriter::Self *>::value)), int>::type = 0> static inline int getLayout(A1 a1) { return hkPlatformObjectWriter::getLayout(g4_arg_cast<hkPlatformObjectWriter::Self *>(a1)); }
    static hkPlatformObjectWriter::Cache::Self *Construct( hkPlatformObjectWriter::Self *a1, int a2, int a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline hkPlatformObjectWriter::Self * writeObject(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return hkPlatformObjectWriter::writeObject(g4_arg_cast<hkPlatformObjectWriter::Self *>(a1), g4_arg_cast<hkPlatformObjectWriter::Cache::Self **>(a2), g4_arg_cast<uint8_t *>(a3), g4_arg_cast<const hkClass::Self *>(a4), g4_arg_cast<hkRelocationInfo::Self *>(a5), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, hkPlatformObjectWriter::Self *>::value && g4_can_pass<A2, hkPlatformObjectWriter::Cache::Self **>::value && g4_can_pass<A3, uint8_t *>::value && g4_can_pass<A4, const hkClass::Self *>::value && g4_can_pass<A5, hkRelocationInfo::Self *>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline hkPlatformObjectWriter::Self * writeObject(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return hkPlatformObjectWriter::writeObject(g4_arg_cast<hkPlatformObjectWriter::Self *>(a1), g4_arg_cast<hkPlatformObjectWriter::Cache::Self **>(a2), g4_arg_cast<uint8_t *>(a3), g4_arg_cast<const hkClass::Self *>(a4), g4_arg_cast<hkRelocationInfo::Self *>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3> static inline int getLayout(A1 a1, A2, A3) { return hkPlatformObjectWriter::getLayout(g4_arg_cast<hkPlatformObjectWriter::Self *>(a1)); }
};

// hkResource (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6560 (48B, 10 slots))
class hkResource : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkResource() override; // [0..1] D1=0x1882bb0 D0=0x1882cb0
    virtual int32_t vslot_05_getName() const = 0; // [5] pure
    virtual int32_t vslot_06_callDestructors(); // [6] 0x1882bd0
    virtual int32_t getImportsExports(void *a0, void *a1) const = 0; // [7] pure
    virtual int32_t vslot_08_getContentsPointer(const char *a0, const void *a1) const = 0; // [8] pure
    virtual int32_t getContentsTypeName() const = 0; // [9] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkResource::Self *self);
    static void callDestructors();
    static void Destroy_ea1882cb0(hkResource::Self *self);
};

namespace LOCALNAMESPACE {
    struct Self { uint8_t opaque[256]; };
    // LOCALNAMESPACE::hkNativeResource (29A-5: sizeof=28, dsize=28, align=4; _ZTV 0x20a65a0 (48B, 10 slots))
    class hkNativeResource : public hkResource {
    public:
        struct Self { uint8_t opaque[256]; };
        ~hkNativeResource() override; // [0..1] D1=0x1884030 D0=0x18840d0
        int32_t vslot_05_getName() const override; // [5] 0x1882be0
        int32_t vslot_06_callDestructors() override; // [6] 0x1883fe0
        int32_t getImportsExports(void *a0, void *a1) const override; // [7] 0x1884300
        int32_t vslot_08_getContentsPointer(const char *a0, const void *a1) const override; // [8] 0x1882c10
        int32_t getContentsTypeName() const override; // [9] 0x1882c00
        uint32_t m_words[5];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static int getImportsExports(int a1, int a2, int a3);
    };
} // namespace LOCALNAMESPACE

// hkResourceBase (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a8200 (36B, 7 slots))
class hkResourceBase : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkResourceBase() override; // [0..1] D1=0x18c5020 D0=0x18c54d0
    virtual int32_t vslot_05_getType() const = 0; // [5] pure
    virtual int32_t vslot_06_getName(void *a0) const = 0; // [6] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static void Destroy(hkResourceBase::Self *self);
    static void Destroy_ea18c54d0(hkResourceBase::Self *self);
};

// hkResourceMap (29A-5: sizeof=4, dsize=4, align=4; _ZTV 0x20a8228 (20B, 3 slots))
class hkResourceMap {
public:
    struct Self { uint8_t opaque[256]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE
    virtual void * findObjectByName(const char *a0, const void *a1) const = 0; // [0] pure
    virtual ~hkResourceMap(); // [1..2] D1=0x18c5090 D0=0x18c53c0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkResourceMap::Self *self);
    static void Destroy_ea18c53c0(hkResourceMap::Self *self);
};

// hkResourceContainer (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a8300 (80B, 18 slots))
class hkResourceContainer : public hkResourceBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkResourceContainer() override; // [0..1] D1=0x18c5070 D0=0x18c5410
    int32_t vslot_05_getType() const override; // [5] 0x18c5060
    virtual int32_t createResource(const char *a0, void *a1, const void *a2) = 0; // [7] pure
    virtual int32_t destroyResource(void *a0) = 0; // [8] pure
    virtual int32_t getNumResources() = 0; // [9] pure
    virtual int32_t findResourceByName(const char *a0, const void *a1, const void *a2) const = 0; // [10] pure
    virtual int32_t getParent() = 0; // [11] pure
    virtual int32_t createContainer(const char *a0) = 0; // [12] pure
    virtual int32_t destroyContainer(void *a0) = 0; // [13] pure
    virtual int32_t getNumContainers() = 0; // [14] pure
    virtual int32_t findContainerByName(const char *a0, const void *a1) const = 0; // [15] pure
    virtual G4HkSret4 parentTo(void *a0) = 0; // [16] pure
    virtual int32_t tryToResolveLinks(void *a0); // [17] 0x18c6110
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getType();
    static void Destroy(hkResourceContainer::Self *self);
    static void Destroy_ea18c5410(hkResourceContainer::Self *self);
    static int getPath(hkResourceContainer::Self *self, hkStringBuf::Self *a2, char a3);
    static int findAllResourceRecursively(int a1, hkMemoryAllocator::Self *a2);
    static int tryToResolveLinks(hkResourceContainer::Self *self, hkResourceMap::Self *a2);
    static int findAllContainersRecursively(int a1, hkMemoryAllocator::Self *a2);
    template <typename A1, typename A2> static inline int getPath(A1 a1, A2 a2) { return hkResourceContainer::getPath(g4_arg_cast<hkResourceContainer::Self *>(a1), g4_arg_cast<hkStringBuf::Self *>(a2), g4_arg_cast<char>(0)); }
};

// hkContainerResourceMap (29A-5: sizeof=20, dsize=20, align=4; _ZTV 0x20a83b0 (20B, 3 slots))
class hkContainerResourceMap : public hkResourceMap {
public:
    struct Self { uint8_t opaque[256]; };
    void * findObjectByName(const char *a0, const void *a1) const override; // [0] 0x18c5280
    ~hkContainerResourceMap() override; // [1..2] D1=0x18c5310 D0=0x18c5350
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int findObjectByName(hkContainerResourceMap::Self *self, hkString::Self *a2, const hkClass::Self **a3);
    static void Destroy(hkContainerResourceMap::Self *self);
    static void Destroy_ea18c5350(hkContainerResourceMap::Self *self);
    static void Construct(hkContainerResourceMap::Self *self, hkResourceContainer::Self *a2);
};

// hkResourceHandle (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a82a0 (72B, 16 slots))
class hkResourceHandle : public hkResourceBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkResourceHandle() override; // [0..1] D1=0x18c5040 D0=0x18c5470
    int32_t vslot_05_getType() const override; // [5] 0x18c5010
    virtual int32_t setName(const char *a0) = 0; // [7] pure
    virtual int32_t getObject() const = 0; // [8] pure
    virtual int32_t getClass() const = 0; // [9] pure
    virtual int32_t setObject(void *a0, const void *a1) = 0; // [10] pure
    virtual int32_t addExternalLink(const char *a0, const char *a1) = 0; // [11] pure
    virtual int32_t removeExternalLink(const char *a0) = 0; // [12] pure
    virtual int32_t getExternalLinks(void *a0) = 0; // [13] pure
    virtual int32_t clearExternalLinks() = 0; // [14] pure
    virtual int32_t tryToResolveLinks(void *a0); // [15] 0x18c69f0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * staticClass();
    static int getType();
    static void Destroy(hkResourceHandle::Self *self);
    static void Destroy_ea18c5470(hkResourceHandle::Self *self);
    static int tryToResolveLinks(hkResourceHandle::Self *self, hkResourceMap::Self *a2);
};

// hkMemoryResourceContainer (29A-5: sizeof=40, dsize=40, align=4; _ZTV 0x20a8360 (80B, 18 slots))
class hkMemoryResourceContainer : public hkResourceContainer {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkMemoryResourceContainer() override; // [0..1] D1=0x18c56f0 D0=0x18c5880
    int32_t vslot_06_getName(void *a0) const override; // [6] 0x18c5100
    int32_t createResource(const char *a0, void *a1, const void *a2) override; // [7] 0x18c5d90
    int32_t destroyResource(void *a0) override; // [8] 0x18c5ba0
    int32_t getNumResources() override; // [9] 0x18c50b0
    int32_t findResourceByName(const char *a0, const void *a1, const void *a2) const override; // [10] 0x18c6c90
    int32_t getParent() override; // [11] 0x18c50c0
    int32_t createContainer(const char *a0) override; // [12] 0x18c62d0
    int32_t destroyContainer(void *a0) override; // [13] 0x18c5a40
    int32_t getNumContainers() override; // [14] 0x18c5110
    int32_t findContainerByName(const char *a0, const void *a1) const override; // [15] 0x18c51c0
    G4HkSret4 parentTo(void *a0) override; // [16] 0x18c6f70
    uint32_t m_words[8];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static int getNumResources(hkMemoryResourceContainer::Self *self);
    static int getParent(hkMemoryResourceContainer::Self *self);
    static unsigned int getName(hkMemoryResourceContainer::Self *self);
    static int getNumContainers(hkMemoryResourceContainer::Self *self);
    static int findContainerByName(hkMemoryResourceContainer::Self *self, hkString::Self *a2, const hkResourceContainer::Self *a3);
    static void Destroy(hkMemoryResourceContainer::Self *self);
    static void Destroy_ea18c5880(hkMemoryResourceContainer::Self *self);
    static void destroyContainer(hkMemoryResourceContainer::Self *self, hkResourceContainer::Self *a2);
    static void destroyResource(hkMemoryResourceContainer::Self *self, hkResourceHandle::Self *a2);
    static int createResource(hkMemoryResourceContainer::Self *self, const char *a2, void *a3, const hkClass::Self *a4);
    static void Construct(hkMemoryResourceContainer::Self *self, hkString::Self *a2);
    static int createContainer(hkMemoryResourceContainer::Self *self, hkString::Self *a2);
    static void Construct(uint32_t *a1, int a2);
    static int findResourceByName(hkMemoryResourceContainer::Self *self, hkClass::Self *a2, const hkClass::Self *a3, const hkResourceHandle::Self *a4);
    static hkMemoryResourceContainer::Self * parentTo(hkMemoryResourceContainer::Self *self, hkResourceContainer::Self *a2, hkResourceContainer::Self *a3);
};

// hkMemoryResourceHandle (29A-5: sizeof=28, dsize=28, align=4; _ZTV 0x20a8240 (72B, 16 slots))
class hkMemoryResourceHandle : public hkResourceHandle {
public:
    struct Self { uint8_t opaque[256]; };
    struct ExternalLink {
        struct Self { uint8_t opaque[256]; };
        static void * staticClass();
    };
    ~hkMemoryResourceHandle() override; // [0..1] D1=0x18c58e0 D0=0x18c59e0
    int32_t vslot_06_getName(void *a0) const override; // [6] 0x18c50d0
    int32_t setName(const char *a0) override; // [7] 0x18c5120
    int32_t getObject() const override; // [8] 0x18c50f0
    int32_t getClass() const override; // [9] 0x18c5150
    int32_t setObject(void *a0, const void *a1) override; // [10] 0x18c5180
    int32_t addExternalLink(const char *a0, const char *a1) override; // [11] 0x18c55d0
    int32_t removeExternalLink(const char *a0) override; // [12] 0x18c5530
    int32_t getExternalLinks(void *a0) override; // [13] 0x18c6670
    int32_t clearExternalLinks() override; // [14] 0x18c5680
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t Members;
    static void * staticClass();
    static const char * getName(hkMemoryResourceHandle::Self *self);
    static int getObject(hkMemoryResourceHandle::Self *self);
    static hkStringPtr::Self * setName(hkMemoryResourceHandle::Self *self, hkString::Self *a2);
    static int getClass(hkMemoryResourceHandle::Self *self);
    static int setObject(hkMemoryResourceHandle::Self *self, void *a2, const hkClass::Self *a3);
    static void removeExternalLink(hkMemoryResourceHandle::Self *self, char *a2);
    static hkStringPtr::Self * addExternalLink(hkMemoryResourceHandle::Self *self, hkString::Self *a2, hkString::Self *a3);
    static void clearExternalLinks(hkMemoryResourceHandle::Self *self);
    static void Destroy(hkMemoryResourceHandle::Self *self);
    static void Destroy_ea18c59e0(hkMemoryResourceHandle::Self *self);
    static void Construct(hkMemoryResourceHandle::Self *self);
    static void Construct(uint32_t *a1);
    static int getExternalLinks(uint32_t *a1, uint32_t *a2);
};

// hkSerializeDeprecated (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a7f00 (52B, 11 slots))
class hkSerializeDeprecated : public hkReferencedObject, public hkSingleton<hkSerializeDeprecated> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkSerializeDeprecated() override; // [0..1] D1=0x18bac50 D0=0x18bae20
    virtual int32_t vslot_05_isEnabled() const; // [5] 0x18bac40
    virtual G4HkSret4 saveXmlPackfile(const void *a0, const void *a1, void *a2, const void *a3, void *a4, void *a5); // [6] 0x18bac70
    virtual int32_t isLoadable(const void *a0); // [7] 0x18bac30
    virtual int32_t loadOldPackfile(void *a0, const void *a1, void *a2); // [8] 0x18bad80
    virtual int32_t loadOldPackfileOnHeap(void *a0, const void *a1, void *a2); // [9] 0x18badd0
    virtual G4HkSret4 readXmlPackfileHeader(void *a0, void *a1, void *a2); // [10] 0x18baed0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int isLoadable();
    static int isEnabled();
    static void Destroy(hkSerializeDeprecated::Self *self);
    static uint32_t * saveXmlPackfile(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, int a7, uint32_t *a8);
    static int loadOldPackfile(int a1, int a2, int a3, uint32_t *a4);
    static int loadOldPackfileOnHeap(int a1, int a2, int a3, uint32_t *a4);
    static void Destroy_ea18bae20(hkSerializeDeprecated::Self *self);
    static uint32_t * readXmlPackfileHeader(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5);
};

// hkStaticClassNameRegistry (29A-5: sizeof=24, dsize=24, align=4; _ZTV 0x20a6a20 (40B, 8 slots))
class hkStaticClassNameRegistry : public hkClassNameRegistry {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkStaticClassNameRegistry() override; // [0..1] D1=0x18847a0 D0=0x18849f0
    int32_t getName() const override; // [5] 0x18a05f0
    int32_t getClassByName(const char *a0) const override; // [6] 0x18a06c0
    int32_t getClasses(const void *a0) const override; // [7] 0x18a0750
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkStaticClassNameRegistry::Self *self);
    static void Destroy_ea18849f0(hkStaticClassNameRegistry::Self *self);
    static int getName(hkStaticClassNameRegistry::Self *self);
    static void Construct(hkStaticClassNameRegistry::Self *self, hkClass::Self *const *a2, int a3, const char *a4);
    static void Construct(hkStaticClassNameRegistry::Self *self, const hkClass::Self *const *a2, int a3, const char *a4);
    static int checkIfReady(hkStaticClassNameRegistry::Self *self);
    static int getClassByName(hkClass::Self ***self, hkString::Self *a2);
    static int getClasses(hkStaticClassNameRegistry::Self *a1, int *a2);
};

// hkTagfileReader (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6500 (32B, 6 slots))
class hkTagfileReader : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTagfileReader() override; // [0..1] D1=0x187e820 D0=0x187f030
    virtual G4HkSret4 load(void *a0, void *a1) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTagfileReader::Self *self);
    static void Destroy_ea187f030(hkTagfileReader::Self *self);
    static hkTagfileReader::Self * detectFormat(hkTagfileReader::Self *self, hkStreamReader::Self *a2);
};

// hkTagfileWriter (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a64a0 (32B, 6 slots))
class hkTagfileWriter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkTagfileWriter::AddDataObjectListener (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6480 (32B, 6 slots))
    class AddDataObjectListener : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~AddDataObjectListener() override; // [0..1] D1=0x187e840 D0=0x187efd0
        virtual G4HkSret4 vslot_05_addDataObjectCallback(void *a0) = 0; // [5] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkTagfileWriter::AddDataObjectListener::Self *self);
        static void Destroy_ea187efd0(hkTagfileWriter::AddDataObjectListener::Self *self);
    };
    ~hkTagfileWriter() override; // [0..1] D1=0x187e860 D0=0x187ef70
    virtual G4HkSret4 save(const void *a0, void *a1, void *a2, const void *a3) = 0; // [5] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkTagfileWriter::Self *self);
    static void Destroy_ea187ef70(hkTagfileWriter::Self *self);
};

// hkBinaryTagfileWriter (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a67a0 (32B, 6 slots))
class hkBinaryTagfileWriter : public hkTagfileWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBinaryTagfileWriter() override; // [0..1] D1=0x1885160 D0=0x1885400
    G4HkSret4 save(const void *a0, void *a1, void *a2, const void *a3) override; // [5] 0x188e790
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkBinaryTagfileWriter::Self *self);
    static void Destroy_ea1885400(hkBinaryTagfileWriter::Self *self);
    static uint32_t * save(int a1, int a2, uint32_t *a3, int a4, int a5, int a6);
    template <typename A1> static inline uint32_t * save(A1 a1) { return hkBinaryTagfileWriter::save(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkTypeInfoRegistry (29A-5: sizeof=32, dsize=32, align=4; _ZTV 0x20a64c0 (48B, 10 slots))
class hkTypeInfoRegistry : public hkReferencedObject, public hkSingleton<hkTypeInfoRegistry> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkTypeInfoRegistry() override; // [0..1] D1=0x187ec90 D0=0x187ee90
    virtual int32_t registerTypeInfo(const void *a0); // [5] 0x187e950
    virtual int32_t finishLoadedObject(void *a0, const char *a1) const; // [6] 0x187e990
    virtual int32_t cleanupLoadedObject(void *a0, const char *a1) const; // [7] 0x187ea30
    virtual int32_t merge(const void *a0); // [8] 0x187ea80
    virtual int32_t getTypeInfo(const char *a0) const; // [9] 0x187e9f0
    uint32_t m_words[6];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int registerTypeInfo(hkTypeInfoRegistry::Self *self, hkString::Self **a2);
    static hkTypeInfo * finishLoadedObject(hkTypeInfoRegistry::Self *self, void *a2, hkString::Self *a3);
    static int getTypeInfo(hkTypeInfoRegistry::Self *self, hkString::Self *a2);
    static hkTypeInfo * cleanupLoadedObject(hkTypeInfoRegistry::Self *self, void *a2, hkString::Self *a3);
    static bool * merge(hkTypeInfoRegistry::Self *self, const hkTypeInfoRegistry::Self *a2);
    static void Destroy(hkTypeInfoRegistry::Self *self);
    static void Destroy_ea187ee90(hkTypeInfoRegistry::Self *self);
};

// hkObjectResource (29A-5: sizeof=24, dsize=24, align=4; _ZTV 0x20a8020 (52B, 11 slots))
class hkObjectResource : public hkResource {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkObjectResource() override; // [0..1] D1=0x18bbe80 D0=0x18bc030
    int32_t vslot_05_getName() const override; // [5] 0x18bbd60
    int32_t getImportsExports(void *a0, void *a1) const override; // [7] 0x18bbd70
    int32_t vslot_08_getContentsPointer(const char *a0, const void *a1) const override; // [8] 0x18bbdf0
    int32_t getContentsTypeName() const override; // [9] 0x18bbdc0
    virtual int32_t stealContentsPointer(const char *a0, const void *a1); // [10] 0x18bbd80
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getName();
    static void getImportsExports();
    static int stealContentsPointer(hkObjectResource::Self *self, const char *a2, const hkTypeInfoRegistry::Self *a3);
    static int getContentsTypeName(hkClass::Self **self);
    static int getContentsPointer(hkObjectResource::Self *self, const char *a2);
    static void Destroy(hkClass::Self **self);
    static void Destroy_ea18bc030(hkClass::Self **self);
    static int Construct(uint32_t *a1, uint32_t *a2);
    static int setClassNameRegistry(hkObjectResource::Self *self, const hkClassNameRegistry::Self *a2);
    static int setTypeInfoRegistry(hkObjectResource::Self *self, const hkTypeInfoRegistry::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkObjectResource::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2)); }
};

// hkPackfileData (29A-5: sizeof=112, dsize=112, align=4; _ZTV 0x20a8100 (48B, 10 slots))
class hkPackfileData : public hkResource {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkPackfileData() override; // [0..1] D1=0x18c37f0 D0=0x18c3a60
    int32_t vslot_05_getName() const override; // [5] 0x18c34a0
    int32_t vslot_06_callDestructors() override; // [6] 0x18c34b0
    int32_t getImportsExports(void *a0, void *a1) const override; // [7] 0x18c35b0
    int32_t vslot_08_getContentsPointer(const char *a0, const void *a1) const override; // [8] 0x18c3ec0
    int32_t getContentsTypeName() const override; // [9] 0x18c37b0
    uint32_t m_words[26];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getName(hkPackfileData::Self *self);
    static int callDestructors(hkPackfileData::Self *self);
    static int * getImportsExports(uint32_t *a1, int *a2, int *a3);
    static unsigned int getContentsTypeName(hkPackfileData::Self *self);
    static void Destroy(hkMemoryAllocator::Self **self);
    static void Destroy_ea18c3a60(hkMemoryAllocator::Self **self);
    static void Construct(hkPackfileData::Self *self, const hkClassNameRegistry::Self *a2);
    static hkString::Self * setName(hkMemoryAllocator::Self **self, hkString::Self *a2);
    static uint32_t * addExport(hkPackfileData::Self *self, const char *a2, void *a3);
    static int removeExport(hkPackfileData::Self *self, void *a2);
    static uint32_t * addImport(hkPackfileData::Self *self, const char *a2, void **a3);
    static hkPackfileData::Self * removeImport(hkPackfileData::Self *self, void **a2);
    static bool finishedObjects(hkPackfileData::Self *self);
    static int getContentsPointer(hkPackfileData::Self *self, const char *a2, const hkTypeInfoRegistry::Self *a3);
    static hkPackfileData::Self * setContentsWithName(hkPackfileData::Self *self, void *a2);
    static int setPackfileClassNameRegistry(hkPackfileData::Self *self, const hkClassNameRegistry::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkPackfileData::Self *>::value && g4_can_pass<A2, const hkClassNameRegistry::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkPackfileData::Construct(g4_arg_cast<hkPackfileData::Self *>(a1), g4_arg_cast<const hkClassNameRegistry::Self *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline hkPackfileData::Self * setContentsWithName(A1 a1, A2 a2, A3) { return hkPackfileData::setContentsWithName(g4_arg_cast<hkPackfileData::Self *>(a1), g4_arg_cast<void *>(a2)); }
};

// hkTypeManager (29A-5: sizeof=136, dsize=136, align=4; _ZTV 0x20a67d0 (28B, 5 slots))
class hkTypeManager : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    struct Type {
        struct Self { uint8_t opaque[256]; };
        static uintptr_t _calcHash;
        static uintptr_t _equals;
        static uintptr_t _isEqual;
        static int getTupleSize(hkTypeManager::Type::Self *self);
        static int getTypeName(hkTypeManager::Type::Self *self);
        static int calcHash(hkTypeManager::Type::Self *self);
        static int calcHash_ea188f4f0(hkTypeManager::Type::Self *self);
        static hkTypeManager::Type::Self * equals(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, uint32_t *a3);
        static hkTypeManager::Type::Self * findTerminal(hkTypeManager::Type::Self *self);
        static int asText(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2);
        static int asText(hkTypeManager::Type::Self *self, hkOstream::Self *a2);
        static int getTypePath(int a1, hkMemoryAllocator::Self *a2);
        static hkTypeManager::Type::Self * isEqual(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, const hkTypeManager::Type::Self *a3);
        static hkTypeManager::Type::Self * isEqual(hkTypeManager::Type::Self *self, const hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
        static hkTypeManager::Type::Self * asString(hkTypeManager::Type::Self *self, hkTypeManager::Type::Self *a2);
    };
    ~hkTypeManager() override; // [0..1] D1=0x188f2d0 D0=0x188f3a0
    uint32_t m_words[32];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _addBuiltIn;
    static uintptr_t _addType;
    static uintptr_t _isValidClassName;
    static void Destroy(hkTypeManager::Self *self);
    static void Destroy_ea188f3a0(hkTypeManager::Self *self);
    static uint32_t * addType(hkTypeManager::Self *self, const hkTypeManager::Type::Self *a2);
    static uint32_t * addBuiltIn(hkTypeManager::Self *a1, int a2);
    static void Construct(hkTypeManager::Self *self);
    static uint32_t * findTypesUsingClass(int a1, hkTypeManager::Type::Self *a2, hkMemoryAllocator::Self *a3);
    static int removeClass(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
    static int garbageCollect(hkTypeManager::Self *self);
    static uint32_t * makePointer(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
    static uint32_t * makeArray(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
    static uint32_t * makeTuple(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, int a3);
    static hkTypeManager::Self * isValidClassName(hkTypeManager::Self *self, const char *a2);
    static int getClass(hkTypeManager::Self *self, hkString::Self *a2);
    static int renameClass(hkTypeManager::Self *self, hkString::Self *a2, hkString::Self *a3);
    static int addClass(hkTypeManager::Type::Self **self, hkString::Self *a2);
    static hkTypeManager::Type::Self * replaceParent(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
    static hkTypeManager::Type::Self * replaceTerminal(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
    static uint32_t * makeArray(hkTypeManager::Self *a1, int a2);
    static uint32_t * getClassPointer(hkTypeManager::Type::Self **self, hkString::Self *a2);
    static hkTypeManager::Self * isOwned(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2, hkTypeManager::Type::Self *a3);
    static hkTypeManager::Type::Self * copyType(hkTypeManager::Self *self, hkTypeManager::Type::Self *a2);
    static int appendTypeExpression(hkTypeManager::Self *self, const hkTypeManager::Type::Self *a2);
    static uint32_t * parseTypeExpression(hkTypeManager::Self *self, const char *a2);
    static hkTypeManager::Type::Self * getType(hkTypeManager::Self *a1, char a2, hkString::Self *a3, int a4);
    static char getTerminalLegacyType(hkTypeManager::Type::Self **self, hkTypeManager::Type::Self *a2);
    static int getLegacyType(hkTypeManager::Type::Self ***self, hkTypeManager::Type::Self *a2, const char **a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Type::Self **>::value && g4_can_pass<A2, hkString::Self *>::value)), int>::type = 0> static inline int addClass(A1 a1, A2 a2) { return hkTypeManager::addClass(g4_arg_cast<hkTypeManager::Type::Self **>(a1), g4_arg_cast<hkString::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1) { hkTypeManager::Construct(g4_arg_cast<hkTypeManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkTypeManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkTypeManager::Destroy(g4_arg_cast<hkTypeManager::Self *>(a1)); }
    template <typename A1> static inline int getClass(A1 a1) { return hkTypeManager::getClass(g4_arg_cast<hkTypeManager::Self *>(a1), g4_arg_cast<hkString::Self *>(0)); }
    template <typename A1> static inline int renameClass(A1 a1) { return hkTypeManager::renameClass(g4_arg_cast<hkTypeManager::Self *>(a1), g4_arg_cast<hkString::Self *>(0), g4_arg_cast<hkString::Self *>(0)); }
};

// VecArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a7720 (168B, 40 slots))
class VecArrayImplementation : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~VecArrayImplementation() override; // [0..1] D1=0x18a6d90 D0=0x18a9250
    int32_t getType() const override; // [2] 0x18a6e00
    int32_t clear() override; // [3] 0x18a6e30
    int32_t reserve(int32_t a0) override; // [4] 0x18a8e70
    int32_t setSize(int32_t a0) override; // [5] 0x18a90d0
    int32_t getSize() const override; // [6] 0x18a7ab0
    int32_t vslot_07_getClass() const override; // [7] 0x18a6e20
    int32_t getWorld() const override; // [8] 0x18a6e10
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a7af0
    int32_t asVec(int32_t a0) const override; // [12] 0x18a7a10
    int32_t setVec(int32_t a0, const void *a1) override; // [13] 0x18a7a50
    int32_t asArray(int32_t a0) const override; // [24] 0x18a8630
    int32_t setAll(const void *a0, int32_t a1) override; // [28] 0x18a6e40
    int32_t vslot_29_setAll(const char *a0, int32_t a1) override; // [29] 0x18a6e50
    int32_t vslot_30_setAll(const void *a0, int32_t a1) override; // [30] 0x18a6e60
    int32_t vslot_31_setAll(const void *a0, int32_t a1) override; // [31] 0x18a6e70
    int32_t vslot_32_setAll(const void *a0, int32_t a1) override; // [32] 0x18a6e80
    int32_t vslot_33_setAll(const void *a0, int32_t a1) override; // [33] 0x18a6e90
    int32_t vslot_34_setAll(const void *a0, int32_t a1) override; // [34] 0x18a6ea0
    int32_t vslot_35_setAll(const void *a0, int32_t a1) override; // [35] 0x18a6eb0
    int32_t vslot_36_setAll(const void *a0, int32_t a1) override; // [36] 0x18a6ec0
    int32_t vslot_37_setAll(const void *a0, int32_t a1) override; // [37] 0x18a6ed0
    int32_t vslot_38_setAll(const void *a0, int32_t a1) override; // [38] 0x18a9180
    int32_t vslot_39_setAll(const void *a0, int32_t a1) override; // [39] 0x18a6ee0
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(VecArrayImplementation::Self *self);
    static int getType(VecArrayImplementation::Self *self);
    static int getWorld(VecArrayImplementation::Self *self);
    static int getClass();
    static VecArrayImplementation::Self * clear(VecArrayImplementation::Self *self);
    static void setAll();
    static void setAll_ea18a6e50();
    static void setAll_ea18a6e60();
    static void setAll_ea18a6e70();
    static void setAll_ea18a6e80();
    static void setAll_ea18a6e90();
    static void setAll_ea18a6ea0();
    static void setAll_ea18a6eb0();
    static void setAll_ea18a6ec0();
    static void setAll_ea18a6ed0();
    static void setAll_ea18a6ee0();
    static int asVec(VecArrayImplementation::Self *self, int a2);
    static int setVec(hkTypeManager::Type::Self **self, int a2, const float *a3);
    static int getSize(VecArrayImplementation::Self *self);
    static uint32_t * asStridedBasicArray(uint32_t *a1, int a2, uint32_t *a3);
    static uint32_t * asArray(hkTypeManager::Type::Self **self, int a2);
    static int reserve(hkTypeManager::Type::Self **self, int a2);
    static int setSize(hkTypeManager::Type::Self **self, int a2);
    static void * setAll(hkTypeManager::Type::Self **self, float *a2, int a3);
    static void Destroy_ea18a9250(VecArrayImplementation::Self *self);
};

// hkDataObjectImpl (29A-6: sizeof=12, dsize=12, align=4; _ZTV 0x20a6c60 (136B, 32 slots))
class hkDataObjectImpl : public hkDataRefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataObjectImpl() override; // [0..1] D1=0x18a28f0 D0=0x18a4300
    virtual G4HkSret8 getHandle() const = 0; // [2] pure
    virtual int32_t getClass() const = 0; // [3] pure
    virtual G4HkSret8 accessByName(const char *a0) = 0; // [4] pure
    virtual int32_t hasMember(const char *a0) const = 0; // [5] pure
    virtual int32_t vslot_06_getMemberIterator() const = 0; // [6] pure
    virtual int32_t isValid(int32_t a0) const = 0; // [7] pure
    virtual int32_t getNextMember(int32_t a0) const = 0; // [8] pure
    virtual int32_t getMemberName(int32_t a0) const = 0; // [9] pure
    virtual G4HkSret8 getMemberValue(int32_t a0) const = 0; // [10] pure
    virtual int32_t asArray(const void *a0) = 0; // [11] pure
    virtual int32_t asString(const void *a0) = 0; // [12] pure
    virtual int64_t asInt(const void *a0) = 0; // [13] pure
    virtual int32_t asObject(const void *a0) = 0; // [14] pure
    virtual int32_t vslot_15_asVec(const void *a0, int32_t a1) = 0; // [15] pure
    virtual double asReal(const void *a0) = 0; // [16] pure
    virtual int32_t assign(const void *a0, const void *a1) = 0; // [17] pure
    virtual int32_t vslot_18_assign(const void *a0, void *a1) = 0; // [18] pure
    virtual int32_t vslot_19_assign(const void *a0, void *a1) = 0; // [19] pure
    virtual int32_t vslot_20_assign(const void *a0, const char *a1) = 0; // [20] pure
    virtual int32_t vslot_21_assign(const void *a0, float a1) = 0; // [21] pure
    virtual int32_t vslot_22_assign(const void *a0, int32_t a1) = 0; // [22] pure
    virtual int32_t vslot_23_assign(const void *a0, const void *a1, int32_t a2) = 0; // [23] pure
    virtual int32_t vslot_24_assign(const void *a0, int32_t a1) = 0; // [24] pure
    virtual int32_t vslot_25_assign(const void *a0, int64_t a1) = 0; // [25] pure
    virtual int32_t getMemberInfo(const void *a0, void *a1) = 0; // [26] pure
    virtual int32_t isSet(const void *a0) = 0; // [27] pure
    virtual int32_t vslot_28_createdDuringPatching() const = 0; // [28] pure
    virtual int32_t vslot_29_destroy() = 0; // [29] pure
    virtual int32_t destroyMember(const char *a0) = 0; // [30] pure
    virtual int32_t getAllMemberHandles(const void *a0) const = 0; // [31] pure
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkDataObjectImpl::Self *self);
    static void Destroy_ea18a4300(hkDataObjectImpl::Self *self);
    static hkTypeManager::Type::Self * assignValueImpl(int a1, int a2, hkDataObject_Value::Self *a3);
};

template <typename T>
class BasicArrayImplementation : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~BasicArrayImplementation() override; // [0..1] D1=0x18a7650 D0=0x18a9490
    int32_t getType() const override; // [2] 0x18a7800
    int32_t clear() override; // [3] 0x18a7810
    int32_t reserve(int32_t a0) override; // [4] 0x18a8820
    int32_t setSize(int32_t a0) override; // [5] 0x18a7e40
    int32_t getSize() const override; // [6] 0x18a7820
    int32_t vslot_07_getClass() const override; // [7] 0x18a7830
    int32_t getWorld() const override; // [8] 0x18a7840
    T *m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
    void *m_world;
    void *m_type;
};

// ArrayArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a7ba0 (168B, 40 slots))
class ArrayArrayImplementation : public BasicArrayImplementation<hkDataArrayImpl*> {
public:
    struct Self { uint8_t opaque[256]; };
    ~ArrayArrayImplementation() override; // [0..1] D1=0x18aa310 D0=0x18aa930
    int32_t clear() override; // [3] 0x18a99c0
    int32_t setSize(int32_t a0) override; // [5] 0x18a9e30
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6f30
    int32_t asArray(int32_t a0) const override; // [24] 0x18af800
    int32_t setArray(int32_t a0, void *a1) override; // [25] 0x18a9a80
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uint32_t * asStridedBasicArray(uint32_t *a1);
    static void clear(ArrayArrayImplementation::Self *self);
    static uint32_t * setArray(ArrayArrayImplementation::Self *self, int a2, hkDataArrayImpl::Self *a3);
    static int setSize(ArrayArrayImplementation::Self *self, int a2);
    static void Destroy(ArrayArrayImplementation::Self *self);
    static void Destroy_ea18aa930(ArrayArrayImplementation::Self *self);
    static int asArray(ArrayArrayImplementation::Self *self, int a2);
};

// ByteArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a72a0 (168B, 40 slots))
class ByteArrayImplementation : public BasicArrayImplementation<unsigned char> {
public:
    struct Self { uint8_t opaque[256]; };
    ~ByteArrayImplementation() override; // [0..1] D1=0x18a9300 D0=0x18a95f0
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a63d0
    int32_t asInt(int32_t a0) const override; // [18] 0x18a6360
    int32_t setInt(int32_t a0, int32_t a1) override; // [19] 0x18a6390
    int64_t asInt64(int32_t a0) const override; // [20] 0x18a6370
    int32_t setInt64(int32_t a0, int64_t a1) override; // [21] 0x18a63b0
    int32_t vslot_31_setAll(const void *a0, int32_t a1) override; // [31] 0x18a8970
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * setAll(ByteArrayImplementation::Self *self, uint8_t *a2, int a3);
    static void Destroy(ByteArrayImplementation::Self *self);
    static void Destroy_ea18a95f0(ByteArrayImplementation::Self *self);
};

// CstringArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a7a20 (168B, 40 slots))
class CstringArrayImplementation : public BasicArrayImplementation<char*> {
public:
    struct Self { uint8_t opaque[256]; };
    ~CstringArrayImplementation() override; // [0..1] D1=0x18a9f30 D0=0x18aa160
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6f20
    int32_t asString(int32_t a0) const override; // [14] 0x18a6f10
    int32_t setString(int32_t a0, const char *a1) override; // [15] 0x18a7990
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int asString(CstringArrayImplementation::Self *self, int a2);
    static uint32_t * asStridedBasicArray(uint32_t *a1);
    static hkString::Self * setString(CstringArrayImplementation::Self *self, int a2, hkString::Self *a3);
    static void Destroy(CstringArrayImplementation::Self *self);
    static void Destroy_ea18aa160(CstringArrayImplementation::Self *self);
};

// PointerArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a78a0 (168B, 40 slots))
class PointerArrayImplementation : public BasicArrayImplementation<hkDataObjectImpl*> {
public:
    struct Self { uint8_t opaque[256]; };
    ~PointerArrayImplementation() override; // [0..1] D1=0x18a9d70 D0=0x18aa070
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6f00
    int32_t asObject(int32_t a0) const override; // [22] 0x18a6ef0
    int32_t setObject(int32_t a0, void *a1) override; // [23] 0x18a9a20
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int asObject(PointerArrayImplementation::Self *self, int a2);
    static uint32_t * asStridedBasicArray(uint32_t *a1);
    static uint32_t * setObject(PointerArrayImplementation::Self *self, int a2, hkDataObjectImpl::Self *a3);
    static void Destroy(PointerArrayImplementation::Self *self);
    static void Destroy_ea18aa070(PointerArrayImplementation::Self *self);
};

// RealArrayImplementation (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a75a0 (168B, 40 slots))
class RealArrayImplementation : public BasicArrayImplementation<float> {
public:
    struct Self { uint8_t opaque[256]; };
    ~RealArrayImplementation() override; // [0..1] D1=0x18a9370 D0=0x18a9910
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6c40
    double asReal(int32_t a0) const override; // [16] 0x18a6bf0
    int32_t setReal(int32_t a0, float a1) override; // [17] 0x18a6c20
    int32_t vslot_38_setAll(const void *a0, int32_t a1) override; // [38] 0x18a8ef0
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void * setAll(RealArrayImplementation::Self *self, float *a2, int a3);
    static void Destroy(RealArrayImplementation::Self *self);
    static void Destroy_ea18a9910(RealArrayImplementation::Self *self);
};

// hkDataArrayNative (29A-6: sizeof=52, dsize=52, align=4; _ZTV 0x20a6de0 (168B, 40 slots))
class hkDataArrayNative : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataArrayNative() override; // [0..1] D1=0x18a29a0 D0=0x18a3eb0
    int32_t getType() const override; // [2] 0x18a27f0
    int32_t clear() override; // [3] 0x18a2d30
    int32_t reserve(int32_t a0) override; // [4] 0x18a2d70
    int32_t setSize(int32_t a0) override; // [5] 0x18a3d10
    int32_t getSize() const override; // [6] 0x18a2db0
    int32_t vslot_07_getClass() const override; // [7] 0x18a2a10
    int32_t getWorld() const override; // [8] 0x18a2800
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a2830
    int32_t vslot_10_getUnderlyingIntegerSize() const override; // [10] 0x18a2810
    int32_t swizzleObjectMember(const char *a0) const override; // [11] 0x18a4360
    int32_t asVec(int32_t a0) const override; // [12] 0x18a2df0
    int32_t setVec(int32_t a0, const void *a1) override; // [13] 0x18a2fd0
    int32_t asString(int32_t a0) const override; // [14] 0x18a2e40
    int32_t setString(int32_t a0, const char *a1) override; // [15] 0x18a3020
    double asReal(int32_t a0) const override; // [16] 0x18a2e80
    int32_t setReal(int32_t a0, float a1) override; // [17] 0x18a3060
    int32_t asInt(int32_t a0) const override; // [18] 0x18a2ec0
    int32_t setInt(int32_t a0, int32_t a1) override; // [19] 0x18a30e0
    int64_t asInt64(int32_t a0) const override; // [20] 0x18a2f00
    int32_t setInt64(int32_t a0, int64_t a1) override; // [21] 0x18a3130
    int32_t asObject(int32_t a0) const override; // [22] 0x18a5ad0
    int32_t setObject(int32_t a0, void *a1) override; // [23] 0x18a3790
    int32_t asArray(int32_t a0) const override; // [24] 0x18a4470
    int32_t setArray(int32_t a0, void *a1) override; // [25] 0x18a28e0
    int32_t setHalf(int32_t a0, int32_t a1) override; // [27] 0x18a30a0
    int32_t setAll(const void *a0, int32_t a1) override; // [28] 0x18a4b50
    int32_t vslot_29_setAll(const char *a0, int32_t a1) override; // [29] 0x18a4bc0
    int32_t vslot_30_setAll(const void *a0, int32_t a1) override; // [30] 0x18a4a00
    int32_t vslot_31_setAll(const void *a0, int32_t a1) override; // [31] 0x18a2f40
    int32_t vslot_32_setAll(const void *a0, int32_t a1) override; // [32] 0x18a4a70
    int32_t vslot_33_setAll(const void *a0, int32_t a1) override; // [33] 0x18a4ae0
    int32_t vslot_34_setAll(const void *a0, int32_t a1) override; // [34] 0x18a4840
    int32_t vslot_35_setAll(const void *a0, int32_t a1) override; // [35] 0x18a4990
    int32_t vslot_36_setAll(const void *a0, int32_t a1) override; // [36] 0x18a48b0
    int32_t vslot_37_setAll(const void *a0, int32_t a1) override; // [37] 0x18a4920
    int32_t vslot_38_setAll(const void *a0, int32_t a1) override; // [38] 0x18a4c30
    int32_t vslot_39_setAll(const void *a0, int32_t a1) override; // [39] 0x18a4ca0
    uint32_t m_words[10];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getType(hkDataArrayNative::Self *self);
    static int getWorld(hkDataArrayNative::Self *self);
    static int getUnderlyingIntegerSize(hkDataArrayNative::Self *self);
    static uint32_t * asStridedBasicArray(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static void setArray();
    static void Destroy(hkDataArrayNative::Self *self);
    static int getClass(hkDataArrayNative::Self *self);
    static void clear(hkDataArrayNative::Self *self);
    static int reserve(hkDataArrayNative::Self *self, int a2);
    static int getSize(hkVariantDataUtil::Self **self);
    static unsigned int asVec(hkDataArrayNative::Self *self, int a2);
    static unsigned int asString(hkDataArrayNative::Self *self, int a2);
    static double asReal(hkDataArrayNative::Self *self, int a2);
    static int64_t asInt(hkDataArrayNative::Self *self, int a2);
    static int64_t asInt64(hkDataArrayNative::Self *self, int a2);
    static char * setAll(hkDataArrayNative::Self *self, uint8_t *a2, int a3);
    static int setVec(hkDataArrayNative::Self *self, int a2, const float *a3);
    static hkStringPtr::Self * setString(hkStringPtr::Self **self, int a2, hkString::Self *a3);
    static int setReal(hkDataArrayNative::Self *self, int a2, int a3);
    static int * setHalf(int a1, int a2, int16_t a3);
    static char * setInt(char **self, int a2, int a3);
    static char * setInt64(char **self, int a2, int64_t a3);
    static int * setObject(hkDataArrayNative::Self *self, int a2, hkDataObjectImpl::Self *a3);
    static int setSize(hkDataArrayNative::Self *self, int a2);
    static void Destroy_ea18a3eb0(hkDataArrayNative::Self *self);
    static uint32_t * swizzleObjectMember(hkClass::Self **self, char *a2);
    static uint32_t * asArray(hkDataArrayNative::Self *self, int a2);
    static void setAll(hkString::Self **self, void *a2, int a3);
    static void setAll(hkString::Self **self, int64_t *a2, int a3);
    static void setAll(hkString::Self **self, uint64_t *a2, int a3);
    static void setAll_ea18a4990(hkString::Self **self, void *a2, int a3);
    static void setAll(hkString::Self **self, char *a2, int a3);
    static void setAll(hkString::Self **self, int16_t *a2, int a3);
    static void setAll(hkString::Self **self, uint16_t *a2, int a3);
    static void setAll(int a1, void *a2, int a3);
    static void setAll_ea18a4bc0(hkString::Self **self, char *a2, int a3);
    static void setAll(hkString::Self **self, float *a2, int a3);
    static void setAll_ea18a4ca0(int a1, void *a2, int a3);
    static int asObject(hkDataArrayNative::Self *self, int a2);
};

// hkDataObjectDict (29A-6: sizeof=32, dsize=32, align=4; _ZTV 0x20a7080 (136B, 32 slots))
class hkDataObjectDict : public hkDataObjectImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataObjectDict() override; // [0..1] D1=0x18add40 D0=0x18adda0
    G4HkSret8 getHandle() const override; // [2] 0x18a5f30
    int32_t getClass() const override; // [3] 0x18a5f50
    G4HkSret8 accessByName(const char *a0) override; // [4] 0x18ab310
    int32_t hasMember(const char *a0) const override; // [5] 0x18ab800
    int32_t vslot_06_getMemberIterator() const override; // [6] 0x18a5f60
    int32_t isValid(int32_t a0) const override; // [7] 0x18a5f70
    int32_t getNextMember(int32_t a0) const override; // [8] 0x18a5f90
    int32_t getMemberName(int32_t a0) const override; // [9] 0x18a5fa0
    G4HkSret8 getMemberValue(int32_t a0) const override; // [10] 0x18a5fc0
    int32_t asArray(const void *a0) override; // [11] 0x18af0b0
    int32_t asString(const void *a0) override; // [12] 0x18af100
    int64_t asInt(const void *a0) override; // [13] 0x18af150
    int32_t asObject(const void *a0) override; // [14] 0x18af1e0
    int32_t vslot_15_asVec(const void *a0, int32_t a1) override; // [15] 0x18af230
    double asReal(const void *a0) override; // [16] 0x18af2b0
    int32_t assign(const void *a0, const void *a1) override; // [17] 0x18af310
    int32_t vslot_18_assign(const void *a0, void *a1) override; // [18] 0x18ac020
    int32_t vslot_19_assign(const void *a0, void *a1) override; // [19] 0x18ac800
    int32_t vslot_20_assign(const void *a0, const char *a1) override; // [20] 0x18ac640
    int32_t vslot_21_assign(const void *a0, float a1) override; // [21] 0x18abcb0
    int32_t vslot_22_assign(const void *a0, int32_t a1) override; // [22] 0x18abe60
    int32_t vslot_23_assign(const void *a0, const void *a1, int32_t a2) override; // [23] 0x18af5a0
    int32_t vslot_24_assign(const void *a0, int32_t a1) override; // [24] 0x18ac410
    int32_t vslot_25_assign(const void *a0, int64_t a1) override; // [25] 0x18ac1e0
    int32_t getMemberInfo(const void *a0, void *a1) override; // [26] 0x18a5fe0
    int32_t isSet(const void *a0) override; // [27] 0x18a82f0
    int32_t vslot_28_createdDuringPatching() const override; // [28] 0x18a5f20
    int32_t vslot_29_destroy() override; // [29] 0x18aca30
    int32_t destroyMember(const char *a0) override; // [30] 0x18ab900
    int32_t getAllMemberHandles(const void *a0) const override; // [31] 0x18aa700
    uint32_t m_words[5];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _readAccess;
    static int createdDuringPatching(hkDataObjectDict::Self *self);
    static hkDataObjectDict::Self * getHandle(hkDataObjectDict::Self *self, int a2);
    static int getClass(hkDataObjectDict::Self *self);
    static int getMemberIterator();
    static bool isValid(hkDataObjectDict::Self *self, int a2);
    static int getNextMember(hkDataObjectDict::Self *self, int a2);
    static int getMemberName(hkDataObjectDict::Self *self, int a2);
    static hkDataObjectDict::Self * getMemberValue(hkDataObjectDict::Self *self, int a2, int a3);
    static uint32_t * getMemberInfo(int a1, int *a2, uint32_t *a3);
    static int isSet(int a1, uint32_t *a2);
    static int getAllMemberHandles(int a1, int *a2);
    static hkDataObjectDict::Self * accessByName(hkDataObjectDict::Self *self, const char *a2, hkString::Self *a3);
    static bool hasMember(hkDataObjectDict::Self *self, hkString::Self *a2);
    static int destroyMember(hkDataObjectDict::Self *self, hkString::Self *a2);
    static int assign(uint32_t *a1, int *a2, int a3);
    static int assign(uint32_t *a1, int *a2, int16_t a3);
    static int assign_ea18ac020(uint32_t *a1, int *a2, int a3);
    static int assign(uint32_t *a1, int *a2, int64_t a3);
    static int assign_ea18ac410(uint32_t *a1, int *a2, int a3);
    static hkString::Self * assign(uint32_t *a1, int *a2, hkString::Self *a3);
    static int assign(uint32_t *a1, int *a2, uint32_t *a3);
    static hkDataObjectDict::Self * destroy(hkDataObjectDict::Self *self);
    static hkDataObjectDict::Self * selfDestruct(hkDataObjectDict::Self *self);
    static void Destroy(hkDataObjectDict::Self *self);
    static void Destroy_ea18adda0(hkDataObjectDict::Self *self);
    static uint32_t * readAccess(uint32_t *a1, uint32_t *a2, int a3);
    static int asArray(uint32_t *a1, int a2);
    static int asString(uint32_t *a1, int a2);
    static int64_t asInt(uint32_t *a1, int a2);
    static int asObject(uint32_t *a1, int a2);
    static int asVec(uint32_t *a1, int a2, int a3);
    static long double asReal(uint32_t *a1, int a2);
    static int assign(uint32_t *a1, int *a2, int *a3);
    static char * assign(uint32_t *a1, int *a2, void *a3, int a4);
};

// hkDataObjectNative (29A-6: sizeof=28, dsize=25, align=4; _ZTV 0x20a6d40 (136B, 32 slots))
class hkDataObjectNative : public hkDataObjectImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataObjectNative() override; // [0..1] D1=0x18a4d10 D0=0x18a5250
    G4HkSret8 getHandle() const override; // [2] 0x18a3180
    int32_t getClass() const override; // [3] 0x18a2a60
    G4HkSret8 accessByName(const char *a0) override; // [4] 0x18a3240
    int32_t hasMember(const char *a0) const override; // [5] 0x18a31e0
    int32_t vslot_06_getMemberIterator() const override; // [6] 0x18a2910
    int32_t isValid(int32_t a0) const override; // [7] 0x18a2c60
    int32_t getNextMember(int32_t a0) const override; // [8] 0x18a2920
    int32_t getMemberName(int32_t a0) const override; // [9] 0x18a2cc0
    G4HkSret8 getMemberValue(int32_t a0) const override; // [10] 0x18a2cf0
    int32_t asArray(const void *a0) override; // [11] 0x18a3fb0
    int32_t asString(const void *a0) override; // [12] 0x18a3340
    int64_t asInt(const void *a0) override; // [13] 0x18a33a0
    int32_t asObject(const void *a0) override; // [14] 0x18a5a00
    int32_t vslot_15_asVec(const void *a0, int32_t a1) override; // [15] 0x18a3400
    double asReal(const void *a0) override; // [16] 0x18a3470
    int32_t assign(const void *a0, const void *a1) override; // [17] 0x18a3680
    int32_t vslot_18_assign(const void *a0, void *a1) override; // [18] 0x18a36c0
    int32_t vslot_19_assign(const void *a0, void *a1) override; // [19] 0x18a2940
    int32_t vslot_20_assign(const void *a0, const char *a1) override; // [20] 0x18a34d0
    int32_t vslot_21_assign(const void *a0, float a1) override; // [21] 0x18a3530
    int32_t vslot_22_assign(const void *a0, int32_t a1) override; // [22] 0x18a3590
    int32_t vslot_23_assign(const void *a0, const void *a1, int32_t a2) override; // [23] 0x18a3610
    int32_t vslot_24_assign(const void *a0, int32_t a1) override; // [24] 0x18a3870
    int32_t vslot_25_assign(const void *a0, int64_t a1) override; // [25] 0x18a37f0
    int32_t getMemberInfo(const void *a0, void *a1) override; // [26] 0x18a4d90
    int32_t isSet(const void *a0) override; // [27] 0x18a32e0
    int32_t vslot_28_createdDuringPatching() const override; // [28] 0x18a2950
    int32_t vslot_29_destroy() override; // [29] 0x18a2930
    int32_t destroyMember(const char *a0) override; // [30] 0x18a2960
    int32_t getAllMemberHandles(const void *a0) const override; // [31] 0x18a3c80
    uint32_t m_words[3];
    uint8_t m_tailBytes[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static int getMemberIterator();
    static int getNextMember(hkDataObjectNative::Self *self, int a2);
    static void destroy();
    static void assign();
    static int createdDuringPatching();
    static void destroyMember();
    static int getClass(hkDataObjectNative::Self *self);
    static bool isValid(hkClass::Self **self, int a2);
    static int getMemberName(hkClass::Self **self, int a2);
    static hkDataObjectNative::Self * getMemberValue(hkDataObjectNative::Self *self, int a2, int a3);
    static hkDataObjectNative::Self * getHandle(hkDataObjectNative::Self *self, int a2);
    static bool hasMember(hkDataObjectNative::Self *self, char *a2);
    static hkDataObjectNative::Self * accessByName(hkDataObjectNative::Self *self, const char *a2, char *a3);
    static bool isSet(int a1, hkClassMember::Self *a2);
    static unsigned int asString(int a1, hkClassMember::Self *a2);
    static int64_t asInt(int a1, hkClassMember::Self *a2);
    static unsigned int asVec(int a1, hkClassMember::Self *a2);
    static double asReal(int a1, hkClassMember::Self *a2);
    static hkStringPtr::Self * assign(int a1, hkClassMember::Self *a2, hkString::Self *a3);
    static int assign(int a1, hkClassMember::Self *a2, int a3);
    static int assign(int a1, hkClassMember::Self *a2, int16_t a3);
    static int assign(int a1, hkClassMember::Self *a2, unsigned int a3, int a4);
    static int assign(int a1, int a2, hkDataObject_Value::Self *a3);
    static int * assign_ea18a36c0(int a1, hkClassMember::Self *a2, int a3);
    static char * assign(int a1, hkClassMember::Self *a2, int64_t a3);
    static char * assign_ea18a3870(int a1, hkClassMember::Self *a2, int a3);
    static int getAllMemberHandles(int a1, int *a2);
    static uint32_t * asArray(int a1, hkClassMember::Self *a2, int a3, int a4, int a5, int a6, int a7);
    static void Destroy(hkDataObjectNative::Self *self);
    static int getMemberInfo(int a1, hkClassMember::Self *a2, uint32_t *a3);
    static void Destroy_ea18a5250(hkDataObjectNative::Self *self);
    static int asObject(int a1, const hkClassMember::Self *a2);
};

// hkDataWorld (29A-6: sizeof=8, dsize=8, align=4; _ZTV 0x20a8140 (112B, 26 slots))
class hkDataWorld : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataWorld() override; // [0..1] D1=0x18c4c30 D0=0x18c4c50
    virtual int32_t newClass(const void *a0) = 0; // [5] pure
    virtual int32_t vslot_06_newObject(const void *a0, bool a1) const = 0; // [6] pure
    virtual int32_t newArray(void *a0, const void *a1, const void *a2) const = 0; // [7] pure
    virtual G4HkSret4 getType() const = 0; // [8] pure
    virtual G4HkSret4 getContents() const = 0; // [9] pure
    virtual int32_t findAllClasses(void *a0) const = 0; // [10] pure
    virtual int32_t findClass(const char *a0) const = 0; // [11] pure
    virtual G4HkSret4 findObject(const void *a0) const = 0; // [12] pure
    virtual int32_t getTypeManager() = 0; // [13] pure
    virtual int32_t renameClass(void *a0, const char *a1); // [14] 0x18c4b70
    virtual int32_t removeClass(void *a0); // [15] 0x18c4b80
    virtual int32_t setClassVersion(void *a0, int32_t a1); // [16] 0x18c4b90
    virtual int32_t setClassParent(void *a0, void *a1); // [17] 0x18c4ba0
    virtual int32_t addClassMember(void *a0, const char *a1, void *a2, const void *a3); // [18] 0x18c4c20
    virtual int32_t setClassMemberDefault(void *a0, const char *a1, const void *a2); // [19] 0x18c4c00
    virtual int32_t renameClassMember(void *a0, const char *a1, const char *a2); // [20] 0x18c4bb0
    virtual int32_t removeClassMember(void *a0, const char *a1); // [21] 0x18c4bc0
    virtual int32_t findObjectsByBaseClass(const char *a0, void *a1) const; // [22] 0x18c4bd0
    virtual int32_t findObjectsByExactClass(const char *a0, void *a1) const; // [23] 0x18c4be0
    virtual int32_t castObject(void *a0, const void *a1); // [24] 0x18c4bf0
    virtual int32_t copyClassFromWorld(const char *a0, const void *a1); // [25] 0x18c4c10
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void renameClass();
    static void removeClass();
    static void setClassVersion();
    static void setClassParent();
    static void renameClassMember();
    static void removeClassMember();
    static void findObjectsByBaseClass();
    static void findObjectsByExactClass();
    static void castObject();
    static void setClassMemberDefault();
    static int copyClassFromWorld();
    static void addClassMember();
    static void Destroy(hkDataWorld::Self *self);
    static void Destroy_ea18c4c50(hkDataWorld::Self *self);
    static uint32_t * addClassMemberTypeExpression(hkDataWorld::Self *self, hkDataClass::Self *a2, hkTypeManager::Self *a3, hkString::Self *a4, hkString::Self *a5, int a6, char a7);
};

// hkBinaryTagfileReader (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a8060 (32B, 6 slots))
class hkBinaryTagfileReader : public hkTagfileReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBinaryTagfileReader() override; // [0..1] D1=0x18bc670 D0=0x18bc690
    G4HkSret4 load(void *a0, void *a1) override; // [5] 0x18c1500
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkBinaryTagfileReader::Self *self);
    static void Destroy_ea18bc690(hkBinaryTagfileReader::Self *self);
    static void Construct(hkBinaryTagfileReader::Self *self);
    static uint32_t * readHeader(uint32_t *a1, int a2, int a3, int a4);
    static hkBinaryTagfileReader::Self * load(hkBinaryTagfileReader::Self *self, hkStreamReader::Self *a2, hkDataWorld::Self *a3, int a4);
    template <typename A1> static inline uint32_t * readHeader(A1 a1) { return hkBinaryTagfileReader::readHeader(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

// hkDataWorldDict (29A-6: sizeof=152, dsize=152, align=4; _ZTV 0x20a7dc0 (112B, 26 slots))
class hkDataWorldDict : public hkDataWorld {
public:
    struct Self { uint8_t opaque[256]; };
    struct ObjectTracker {
        struct Self { uint8_t opaque[256]; };
        static hkDataWorldDict::ObjectTracker::Self * Construct(hkString::Self **self, hkMemoryAllocator::Self *a2);
        static unsigned int getTrackedStructArrays(uint32_t *a1, unsigned int a2, int a3, int *a4);
        static bool * trackClass(hkDataWorldDict::ObjectTracker::Self *self, hkDataClassDict::Self *a2);
        static unsigned int findTrackedObjectsByBase(uint32_t *a1, hkString::Self *a2, int a3, int a4, hkMemoryAllocator::Self *a5);
        static void Destroy(hkDataWorldDict::ObjectTracker::Self *self);
        static unsigned int removeClassContent(hkDataWorldDict::ObjectTracker::Self *self, hkDataClassDict::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, char a9, int a10, int a11, char *a12, int a13, int a14, char *a15, int a16, int a17, int a18, int a19, char a20);
        template <typename... Args> static inline int untrackClass(Args...) { return 0; }
    };
    ~hkDataWorldDict() override; // [0..1] D1=0x18b2b10 D0=0x18b2b90
    int32_t newClass(const void *a0) override; // [5] 0x18acc70
    int32_t vslot_06_newObject(const void *a0, bool a1) const override; // [6] 0x18ab5a0
    int32_t newArray(void *a0, const void *a1, const void *a2) const override; // [7] 0x18af840
    G4HkSret4 getType() const override; // [8] 0x18a74b0
    G4HkSret4 getContents() const override; // [9] 0x18a7480
    int32_t findAllClasses(void *a0) const override; // [10] 0x18a8210
    int32_t findClass(const char *a0) const override; // [11] 0x18a7940
    G4HkSret4 findObject(const void *a0) const override; // [12] 0x18a74c0
    int32_t getTypeManager() override; // [13] 0x18a5da0
    int32_t renameClass(void *a0, const char *a1) override; // [14] 0x18ab000
    int32_t removeClass(void *a0) override; // [15] 0x18b2a90
    int32_t setClassVersion(void *a0, int32_t a1) override; // [16] 0x18a74f0
    int32_t setClassParent(void *a0, void *a1) override; // [17] 0x18ad670
    int32_t addClassMember(void *a0, const char *a1, void *a2, const void *a3) override; // [18] 0x18abaa0
    int32_t setClassMemberDefault(void *a0, const char *a1, const void *a2) override; // [19] 0x18aae90
    int32_t renameClassMember(void *a0, const char *a1, const char *a2) override; // [20] 0x18b07d0
    int32_t removeClassMember(void *a0, const char *a1) override; // [21] 0x18b0b20
    int32_t findObjectsByBaseClass(const char *a0, void *a1) const override; // [22] 0x18b0510
    int32_t findObjectsByExactClass(const char *a0, void *a1) const override; // [23] 0x18aa6e0
    int32_t castObject(void *a0, const void *a1) override; // [24] 0x18a7fd0
    int32_t copyClassFromWorld(const char *a0, const void *a1) override; // [25] 0x18a8a00
    uint32_t m_words[36];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static char * getTypeManager(hkDataWorldDict::Self *self);
    static hkDataWorldDict::Self * getContents(hkDataWorldDict::Self *self, int a2);
    static hkDataWorldDict::Self * getType(hkDataWorldDict::Self *self);
    static int * findObject(int *a1, int a2, int *a3);
    static int setClassVersion(hkDataWorldDict::Self *self, hkDataClass::Self *a2, int a3);
    static int findClass(hkDataWorldDict::Self *self, hkString::Self *a2);
    static unsigned int castObject(hkDataWorldDict::Self *self, hkDataObject::Self *a2, const hkDataClass::Self *a3);
    static bool * findAllClasses(int a1, int *a2);
    static int copyClassFromWorld(hkDataWorldDict::Self *self, const char *a2, const hkDataWorld::Self *a3);
    static uint32_t * findObjectsByExactClass(int a1, hkString::Self *a2, hkMemoryAllocator::Self *a3);
    static const void * setClassMemberDefault(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkString::Self *a3, const void *a4);
    static int renameClass(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkString::Self *a3);
    static hkString::Self * addClassMember(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkString::Self *a3, hkTypeManager::Type::Self *a4, hkString::Self *a5);
    static hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * newClass(int a1, hkString::Self **a2);
    static unsigned int setClassParent(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkDataClass::Self *a3);
    static int newArray(hkDataWorldDict::Self *a1, int *a2, int a3, int a4);
    static unsigned int findObjectsByBaseClass(int a1, hkString::Self *a2, hkMemoryAllocator::Self *a3);
    static int renameClassMember(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkString::Self *a3, hkString::Self *a4, hkDataClass::Self *a5, int a6, int a7, int a8, hkDataClass::Self *a9, int a10);
    static int removeClassMember(hkDataWorldDict::Self *self, hkDataClass::Self *a2, hkString::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
    static void Construct(hkDataWorldDict::Self *self);
    static void Construct(hkDataWorldDict::Self *self, hkMemoryAllocator::Self *a2);
    static hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * wrapClass(hkDataWorldDict::Self *self, const hkClass::Self *a2);
    static int removeClass(hkDataWorldDict::ObjectTracker::Self **self, hkDataClassDict::Self **a2);
    static void Destroy(hkDataWorldDict::Self *self);
    static void Destroy_ea18b2b90(hkDataWorldDict::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, hkDataWorldDict::Self *>::value && std::is_same<A2, const hkClass::Self *>::value), int>::type = 0> static inline hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * wrapClass(A1 a1, A2 a2) { return hkDataWorldDict::wrapClass(g4_arg_cast<hkDataWorldDict::Self *>(a1), g4_arg_cast<const hkClass::Self *>(a2)); }
    template <typename A1> static inline hkDataWorldDict::Self * getContents(A1 a1) { return hkDataWorldDict::getContents(g4_arg_cast<hkDataWorldDict::Self *>(a1), g4_arg_cast<int>(0)); }
    static void (***newObject( Self *self, const hkDataClass::Self *a2, bool a3))(hkDataObjectDict::Self * self);
};

// StructArrayImplementation (29A-6: sizeof=40, dsize=40, align=4; _ZTV 0x20a7d00 (168B, 40 slots))
class StructArrayImplementation : public hkDataArrayImpl {
public:
    struct Self { uint8_t opaque[256]; };
    // StructArrayImplementation::Object (29A-6: sizeof=20, dsize=20, align=4; _ZTV 0x20a7c60 (156B, 37 slots))
    class Object : public hkDataObjectImpl {
    public:
        struct Self { uint8_t opaque[256]; };
        ~Object() override; // [0..1] D1=0x18a7730 D0=0x18a8570
        G4HkSret8 getHandle() const override; // [2] 0x18a7020
        int32_t getClass() const override; // [3] 0x18a6f50
        G4HkSret8 accessByName(const char *a0) override; // [4] 0x18ab4b0
        int32_t hasMember(const char *a0) const override; // [5] 0x18a6f70
        int32_t vslot_06_getMemberIterator() const override; // [6] 0x18a7040
        int32_t isValid(int32_t a0) const override; // [7] 0x18a7050
        int32_t getNextMember(int32_t a0) const override; // [8] 0x18a7070
        int32_t getMemberName(int32_t a0) const override; // [9] 0x18a7080
        G4HkSret8 getMemberValue(int32_t a0) const override; // [10] 0x18a70a0
        int32_t asArray(const void *a0) override; // [11] 0x18ae850
        int32_t asString(const void *a0) override; // [12] 0x18ae800
        int64_t asInt(const void *a0) override; // [13] 0x18ae8a0
        int32_t asObject(const void *a0) override; // [14] 0x18ae9a0
        int32_t vslot_15_asVec(const void *a0, int32_t a1) override; // [15] 0x18ae7b0
        double asReal(const void *a0) override; // [16] 0x18ae8f0
        int32_t assign(const void *a0, const void *a1) override; // [17] 0x18ae9f0
        int32_t vslot_18_assign(const void *a0, void *a1) override; // [18] 0x18aea40
        int32_t vslot_19_assign(const void *a0, void *a1) override; // [19] 0x18aea90
        int32_t vslot_20_assign(const void *a0, const char *a1) override; // [20] 0x18aeae0
        int32_t vslot_21_assign(const void *a0, float a1) override; // [21] 0x18aeb30
        int32_t vslot_22_assign(const void *a0, int32_t a1) override; // [22] 0x18aeb90
        int32_t vslot_23_assign(const void *a0, const void *a1, int32_t a2) override; // [23] 0x18aebf0
        int32_t vslot_24_assign(const void *a0, int32_t a1) override; // [24] 0x18aed00
        int32_t vslot_25_assign(const void *a0, int64_t a1) override; // [25] 0x18aed50
        int32_t getMemberInfo(const void *a0, void *a1) override; // [26] 0x18a7310
        int32_t isSet(const void *a0) override; // [27] 0x18a6fe0
        int32_t vslot_28_createdDuringPatching() const override; // [28] 0x18a7330
        int32_t vslot_29_destroy() override; // [29] 0x18a7300
        int32_t destroyMember(const char *a0) override; // [30] 0x18a7340
        int32_t getAllMemberHandles(const void *a0) const override; // [31] 0x18a70c0
        virtual G4HkSret4 vslot_32_lookupMember(const char *a0); // [32] 0x18a9fd0
        virtual int32_t vslot_33_selfDestruct(); // [33] 0x18a72f0
        virtual G4HkSret4 asHalf(const void *a0); // [34] 0x18ae940
        virtual int32_t assign(const void *a0, signed char a1); // [35] 0x18aec40
        virtual int32_t vslot_36_assign(const void *a0, short a1); // [36] 0x18aeca0
        uint32_t m_words[2];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static int getClass(StructArrayImplementation::Object::Self *self);
        static int hasMember(StructArrayImplementation::Object::Self *self, const char *a2);
        static int isSet(int a1, uint32_t *a2);
        static StructArrayImplementation::Object::Self * getHandle(StructArrayImplementation::Object::Self *self, int a2);
        static int getMemberIterator();
        static bool isValid(StructArrayImplementation::Object::Self *self, int a2);
        static int getNextMember(StructArrayImplementation::Object::Self *self, int a2);
        static int getMemberName(StructArrayImplementation::Object::Self *self, int a2);
        static StructArrayImplementation::Object::Self * getMemberValue(StructArrayImplementation::Object::Self *self, int a2, int a3);
        static int getAllMemberHandles(int a1, int *a2);
        static void selfDestruct();
        static void destroy();
        static uint32_t * getMemberInfo(int a1, int *a2, uint32_t *a3);
        static int createdDuringPatching();
        static void destroyMember();
        static void Destroy(StructArrayImplementation::Object::Self *self);
        static void Destroy_ea18a8570(StructArrayImplementation::Object::Self *self);
        static StructArrayImplementation::Object::Self * accessByName(StructArrayImplementation::Object::Self *self, const char *a2, hkString::Self *a3);
        static int asVec(int a1, uint32_t *a2);
        static int asString(int a1, uint32_t *a2);
        static int asArray(int a1, uint32_t *a2);
        static int64_t asInt(int a1, uint32_t *a2);
        static double asReal(int a1, uint32_t *a2);
        static int asHalf(int a1, int a2, uint32_t *a3);
        static int asObject(int a1, uint32_t *a2);
        static int assign(int a1, uint32_t *a2, hkDataObject_Value::Self *a3);
        static int assign(int a1, uint32_t *a2, int a3);
        static int assign_ea18aea90(int a1, uint32_t *a2, int a3);
        static int assign_ea18aeae0(int a1, uint32_t *a2, int a3);
        static int assign_ea18aeb30(int a1, uint32_t *a2, int a3);
        static int assign(int a1, uint32_t *a2, int16_t a3);
        static int assign_ea18aebf0(int a1, uint32_t *a2, int a3);
        static int assign(int a1, uint32_t *a2, char a3);
        static int assign_ea18aeca0(int a1, uint32_t *a2, int16_t a3);
        static int assign_ea18aed00(int a1, uint32_t *a2, int a3);
        static int assign(int a1, uint32_t *a2, int a3, int a4);
    };
    ~StructArrayImplementation() override; // [0..1] D1=0x18ab210 D0=0x18aabb0
    int32_t getType() const override; // [2] 0x18a7360
    int32_t clear() override; // [3] 0x18a7380
    int32_t reserve(int32_t a0) override; // [4] 0x18a73d0
    int32_t setSize(int32_t a0) override; // [5] 0x18a7420
    int32_t getSize() const override; // [6] 0x18a7470
    int32_t vslot_07_getClass() const override; // [7] 0x18a7350
    int32_t getWorld() const override; // [8] 0x18a7370
    G4HkSret4 vslot_09_asStridedBasicArray(void *a0) override; // [9] 0x18a6f40
    int32_t swizzleObjectMember(const char *a0) const override; // [11] 0x18aade0
    int32_t asObject(int32_t a0) const override; // [22] 0x18a85d0
    int32_t setObject(int32_t a0, void *a1) override; // [23] 0x18ab400
    uint32_t m_words[7];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _addMember;
    static uintptr_t _findOrAdd;
    static uint32_t * asStridedBasicArray(uint32_t *a1);
    static int getClass(StructArrayImplementation::Self *self);
    static int getType(StructArrayImplementation::Self *self);
    static int getWorld(StructArrayImplementation::Self *self);
    static int clear(StructArrayImplementation::Self *self);
    static int reserve(StructArrayImplementation::Self *self, int a2);
    static int setSize(StructArrayImplementation::Self *self, int a2);
    static int getSize(StructArrayImplementation::Self *self);
    static uint32_t * asObject(StructArrayImplementation::Self *self, int a2);
    static void Destroy(StructArrayImplementation::Self *self);
    static int swizzleObjectMember(StructArrayImplementation::Self *self, hkString::Self *a2);
    static void Destroy_ea18ab210(StructArrayImplementation::Self *self);
    static hkDataObjectImpl::Self * setObject(StructArrayImplementation::Self *self, int a2, hkDataObjectImpl::Self *a3);
    static void Construct(StructArrayImplementation::Self *self, hkDataWorldDict::Self *a2, hkTypeManager::Type::Self *a3, const hkDataClassDict::Self *a4, int a5);
    static int addMember(int a1, int a2, int a3);
    static int findOrAdd(uint32_t *a1, uint32_t *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> static inline int addMember(A1 a1, A2 a2, A3 a3) { return StructArrayImplementation::addMember(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// hkVersionPatchManager (29A-5: sizeof=44, dsize=44, align=4; _ZTV 0x20a7ea0 (28B, 5 slots))
class hkVersionPatchManager : public hkReferencedObject, public hkSingleton<hkVersionPatchManager> {
public:
    struct Self { uint8_t opaque[256]; };
    struct UidFromClassVersion {
        struct Self { uint8_t opaque[256]; };
        static void Destroy(hkVersionPatchManager::UidFromClassVersion::Self *self);
        static int getName(hkVersionPatchManager::UidFromClassVersion::Self *self, uint64_t a2);
        static int getVersion(hkVersionPatchManager::UidFromClassVersion::Self *self, uint64_t a2);
        static int cache(hkVersionPatchManager::UidFromClassVersion::Self *self, hkString::Self *a2);
        static uint64_t get(hkVersionPatchManager::UidFromClassVersion::Self *self, hkString::Self *a2, int a3);
    };
    // hkVersionPatchManager::ClassWrapper (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6520 (32B, 6 slots))
    class ClassWrapper : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~ClassWrapper() override; // [0..1] D1=0x187e930 D0=0x187ee30
        virtual int32_t wrapClass(void *a0, const char *a1) = 0; // [5] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkVersionPatchManager::ClassWrapper::Self *self);
        static void Destroy_ea187ee30(hkVersionPatchManager::ClassWrapper::Self *self);
    };
    ~hkVersionPatchManager() override; // [0..1] D1=0x18b77f0 D0=0x18b7900
    uint32_t m_words[9];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkVersionPatchManager::Self *self);
    static void Destroy_ea18b7900(hkVersionPatchManager::Self *self);
    static void Construct(hkVersionPatchManager::Self *self);
    static int clearPatches(hkVersionPatchManager::Self *self);
    static int clearProductPatches(hkVersionPatchManager::Self *self, hkString::Self *a2);
    static char * getPatches(hkVersionPatchManager::Self *self);
    static uint64_t getUid(hkVersionPatchManager::UidFromClassVersion::Self **self, hkString::Self *a2, int a3);
    static int getClassName(hkVersionPatchManager::UidFromClassVersion::Self **self, uint64_t a2);
    static int getClassVersion(hkVersionPatchManager::UidFromClassVersion::Self **self, uint64_t a2);
    static int findLastPatchIndexForUid(hkVersionPatchManager::Self *self, uint64_t a2, unsigned int a3);
    static hkVersionPatchManager::Self * recomputePatchDependencies(hkVersionPatchManager::Self *self, uint32_t *a2);
    static hkVersionPatchManager::Self * applyPatchesDebug(hkVersionPatchManager::Self *self, hkDataWorld::Self *a2, int *a3);
    static int addPatch(uint32_t *a1, uint32_t *a2);
    static hkVersionPatchManager::Self * applyPatches(hkVersionPatchManager::Self *self, hkDataWorld::Self *a2, hkVersionPatchManager::ClassWrapper::Self *a3, uint32_t *a4);
    template <typename... Args> static inline int preparePatches(Args...) { return 0; }
};

// hkDefaultClassWrapper (29A-5: sizeof=12, dsize=12, align=4; _ZTV 0x20a7e80 (32B, 6 slots))
class hkDefaultClassWrapper : public hkVersionPatchManager::ClassWrapper {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDefaultClassWrapper() override; // [0..1] D1=0x18b6740 D0=0x18b67c0
    int32_t wrapClass(void *a0, const char *a1) override; // [5] 0x18b6500
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> * wrapClass(hkDefaultClassWrapper::Self *self, hkDataWorld::Self *a2, const char *a3);
    static void Destroy(hkDefaultClassWrapper::Self *self);
    static void Destroy_ea18b67c0(hkDefaultClassWrapper::Self *self);
    static void Construct(hkDefaultClassWrapper::Self *self, const hkClassNameRegistry::Self *a2);
};

// hkVtableClassRegistry (29A-5: sizeof=20, dsize=20, align=4; _ZTV 0x20b0ec0 (44B, 9 slots))
class hkVtableClassRegistry : public hkReferencedObject, public hkSingleton<hkVtableClassRegistry> {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkVtableClassRegistry() override; // [0..1] D1=0x1a7f980 D0=0x1a7fa40
    virtual int32_t registerVtable(const void *a0, const void *a1); // [5] 0x1a7f940
    virtual int32_t getClassFromVtable(const void *a0); // [6] 0x1a7f7e0
    virtual int32_t getClassFromVirtualInstance(const void *a0) const; // [7] 0x1a7f820
    virtual int32_t getClasses(const void *a0) const; // [8] 0x1a7f860
    uint32_t m_words[3];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static unsigned int getClassFromVtable(hkVtableClassRegistry::Self *self, const void *a2);
    static unsigned int getClassFromVirtualInstance(hkVtableClassRegistry::Self *self, unsigned int *a2);
    static uint32_t * getClasses(int a1, hkMemoryAllocator::Self *a2);
    static int registerVtable(hkVtableClassRegistry::Self *self, const void *a2, const hkClass::Self *a3);
    static void Destroy(hkVtableClassRegistry::Self *self);
    static void Destroy_ea1a7fa40(hkVtableClassRegistry::Self *self);
    static const hkTypeInfo * registerList(hkVtableClassRegistry::Self *self, const hkTypeInfo *const *a2, const hkClass::Self *const *a3);
    static uint32_t * merge(hkVtableClassRegistry::Self *self, const hkVtableClassRegistry::Self *a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkVtableClassRegistry::Self *>::value && g4_can_pass<A2, const hkTypeInfo *const *>::value && g4_can_pass<A3, const hkClass::Self *const *>::value)), int>::type = 0> static inline const hkTypeInfo * registerList(A1 a1, A2 a2, A3 a3) { return hkVtableClassRegistry::registerList(g4_arg_cast<hkVtableClassRegistry::Self *>(a1), g4_arg_cast<const hkTypeInfo *const *>(a2), g4_arg_cast<const hkClass::Self *const *>(a3)); }
};

// hkDataWorldNative (29A-6: sizeof=196, dsize=196, align=4; _ZTV 0x20a6ea0 (116B, 27 slots))
class hkDataWorldNative : public hkDataWorld {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkDataWorldNative() override; // [0..1] D1=0x18a5b60 D0=0x18a5d40
    int32_t newClass(const void *a0) override; // [5] 0x18a2980
    int32_t vslot_06_newObject(const void *a0, bool a1) const override; // [6] 0x18a58d0
    int32_t newArray(void *a0, const void *a1, const void *a2) const override; // [7] 0x18a2990
    G4HkSret4 getType() const override; // [8] 0x18a2970
    G4HkSret4 getContents() const override; // [9] 0x18a3f10
    int32_t findAllClasses(void *a0) const override; // [10] 0x18a3930
    int32_t findClass(const char *a0) const override; // [11] 0x18a3d70
    G4HkSret4 findObject(const void *a0) const override; // [12] 0x18a4780
    int32_t getTypeManager() override; // [13] 0x18a2790
    virtual int32_t getTypeFromMemberType(int32_t a0, int32_t a1, const void *a2, int32_t a3); // [26] 0x18a38e0
    uint32_t m_words[47];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static char * getTypeManager(hkDataWorldNative::Self *self);
    static hkDataWorldNative::Self * getType(hkDataWorldNative::Self *self);
    static int newClass();
    static int newArray();
    static int getTypeFromMemberType(int a1, int a2, int a3, hkClass::Self *a4, int a5);
    static int findAllClasses(uint32_t *a1, hkMemoryAllocator::Self *a2);
    static int findClass(hkDataWorldNative::Self *self, hkString::Self *a2);
    static hkDataWorldNative::Self * getContents(hkDataWorldNative::Self *self, int a2);
    static int * findObject(int *a1, int a2, void **a3);
    static int Construct(int a1, char a2);
    static int setClassRegistry(hkDataWorldNative::Self *self, const hkClassNameRegistry::Self *a2);
    static int setVtableRegistry(hkDataWorldNative::Self *self, const hkVtableClassRegistry::Self *a2);
    static hkClass::Self * setContents(hkDataWorldNative::Self *self, hkVariantDataUtil::Self *a2, const hkClass::Self *a3);
    static int newObject(hkDataWorldNative::Self *self, const hkDataClass::Self *a2);
    static int wrapObject(hkDataWorldNative::Self *self, void *a2, const hkClass::Self *a3);
    static void Destroy(hkDataWorldNative::Self *self);
    static void Destroy_ea18a5d40(hkDataWorldNative::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkDataWorldNative::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, hkDataWorldNative::Self *>::value && g4_can_pass<A2, hkVariantDataUtil::Self *>::value && g4_can_pass<A3, const hkClass::Self *>::value)), int>::type = 0> static inline hkClass::Self * setContents(A1 a1, A2 a2, A3 a3) { return hkDataWorldNative::setContents(g4_arg_cast<hkDataWorldNative::Self *>(a1), g4_arg_cast<hkVariantDataUtil::Self *>(a2), g4_arg_cast<const hkClass::Self *>(a3)); }
    template <typename A1> static inline hkDataWorldNative::Self * getContents(A1 a1) { return hkDataWorldNative::getContents(g4_arg_cast<hkDataWorldNative::Self *>(a1), g4_arg_cast<int>(0)); }
};

// hkPackfileWriter (29A-5: sizeof=224, dsize=224, align=4; _ZTV 0x20a80a0 (60B, 13 slots))
class hkPackfileWriter : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkPackfileWriter::AddObjectListener (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a21c0 (32B, 6 slots))
    class AddObjectListener : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~AddObjectListener() override; // [0..1] D1=0x1831530 D0=0x1831650
        virtual void vslot_05_addObjectCallback(void *a0, const void *a1) = 0; // [5] pure
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkPackfileWriter::AddObjectListener::Self *self);
        static void Destroy_ea1831650(hkPackfileWriter::AddObjectListener::Self *self);
    };
    ~hkPackfileWriter() override; // [0..1] D1=0x18c1f50 D0=0x18c21a0
    virtual int32_t setContentsWithRegistry(const void *a0, const void *a1, const void *a2, void *a3); // [5] 0x18c3390
    virtual int32_t setContents(const void *a0, const void *a1, void *a2); // [6] 0x18c1e20
    virtual int32_t addImport(const void *a0, const char *a1); // [7] 0x18c1e80
    virtual int32_t addExport(const void *a0, const char *a1); // [8] 0x18c1f10
    virtual G4HkSret4 save(void *a0, const void *a1) = 0; // [9] pure
    virtual int32_t addSection(const char *a0); // [10] 0x18c2700
    virtual int32_t setSectionForPointer(const void *a0, const char *a1); // [11] 0x18c2790
    virtual int32_t setSectionForClass(const void *a0, const char *a1); // [12] 0x18c2730
    uint32_t m_words[54];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t SECTION_TAG_DATA;
    static uintptr_t SECTION_TAG_TYPES;
    static int setContents(hkPackfileWriter::Self *self, const void *a2, const hkClass::Self *a3, hkPackfileWriter::AddObjectListener::Self *a4);
    static int addImport(hkPackfileWriter::Self *self, const void *a2, const char *a3);
    static int addExport(hkPackfileWriter::Self *self, const void *a2, const char *a3);
    static void Destroy(hkPackfileWriter::Self *self);
    static void Destroy_ea18c21a0(hkPackfileWriter::Self *self);
    static int Construct(uint32_t *a1, hkMemoryAllocator::Self *a2);
    static int sectionTagToIndex(hkPackfileWriter::Self *self, hkString::Self *a2);
    static int addSection(hkPackfileWriter::Self *self, char *a2);
    static int setSectionForClass(hkPackfileWriter::Self *self, const hkClass::Self *a2, char *a3);
    static int setSectionForPointer(hkPackfileWriter::Self *self, const void *a2, char *a3);
    static int findSectionFor(hkPackfileWriter::Self *self, const void *a2, const hkClass::Self *Parent, char *a4);
    static int addPendingWrite(hkPackfileWriter::Self *self, const void *a2, const hkClass::Self *a3, void *a4, const hkClass::Self *a5, char *a6);
    static int getCurrentVersion(hkPackfileWriter::Self *self, size_t a2);
    static int notDuplicateMetaData(hkPackfileWriter::Self *self, hkClass::Self *a2, const hkClass::Self *a3);
    static void addObject(hkPackfileWriter::Self *self, unsigned int a2, const hkClass::Self *a3, const hkVtableClassRegistry::Self *a4, hkPackfileWriter::AddObjectListener::Self *a5, char *a6);
    static unsigned int setContentsWithRegistry(hkPackfileWriter::Self *self, const void *a2, const hkClass::Self *a3, const hkVtableClassRegistry::Self *a4, hkPackfileWriter::AddObjectListener::Self *a5);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, hkMemoryAllocator::Self *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkPackfileWriter::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<hkMemoryAllocator::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkPackfileWriter::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { hkPackfileWriter::Destroy(g4_arg_cast<hkPackfileWriter::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkPackfileWriter::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int addSection(A1 a1, A2 a2) { return hkPackfileWriter::addSection(g4_arg_cast<hkPackfileWriter::Self *>(a1), g4_arg_cast<char *>(a2)); }
};

// hkBinaryPackfileWriter (29A-5: sizeof=228, dsize=228, align=4; _ZTV 0x20a6aa0 (60B, 13 slots))
class hkBinaryPackfileWriter : public hkPackfileWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkBinaryPackfileWriter() override; // [0..1] D1=0x18a0970 D0=0x18a0a00
    G4HkSret4 save(void *a0, const void *a1) override; // [9] 0x18a2010
    uint32_t m_words[1];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t CURRENT_FILE_VERSION;
    static uintptr_t SECTION_TAG_CLASSNAMES;
    static void Destroy(hkBinaryPackfileWriter::Self *self);
    static void Destroy_ea18a0a00(hkBinaryPackfileWriter::Self *self);
    static int Construct(hkPackfileWriter::Self *a1, int a2);
    static char * fillSectionTags(int a1, int a2);
    static int writeClassName(int a1, int a2, hkClass::Self *a3, int a4);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkPackfileWriter::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return hkBinaryPackfileWriter::Construct(g4_arg_cast<hkPackfileWriter::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename... Args> static inline int save(Args...) { return 0; }
};

// hkXmlLexAnalyzer (29A-5: sizeof=56, dsize=56, align=4; _ZTV 0x20a6810 (28B, 5 slots))
class hkXmlLexAnalyzer : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkXmlLexAnalyzer() override; // [0..1] D1=0x1894ad0 D0=0x1894b10
    uint32_t m_words[12];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _handleError;
    static uintptr_t _lexComment;
    static uintptr_t _lexIdentifier;
    static uintptr_t _lexQuotedString;
    static uintptr_t _lexText;
    static uintptr_t _lexWhiteSpace;
    static uintptr_t _matchInBrackets;
    static uintptr_t _matchOutsideBrackets;
    static uintptr_t tokenNames;
    static void Destroy(hkXmlLexAnalyzer::Self *self);
    static void Destroy_ea1894b10(hkXmlLexAnalyzer::Self *self);
    static void Construct(hkXmlLexAnalyzer::Self *self, hkStreamReader::Self *a2);
    static int lexIdentifier(hkXmlLexAnalyzer::Self *self);
    static int lexWhiteSpace(hkXmlLexAnalyzer::Self *self);
    static int lexText(hkXmlLexAnalyzer::Self *self);
    static int handleError();
    static int lexComment(hkXmlLexAnalyzer::Self *self);
    static int matchOutsideBrackets(hkXmlLexAnalyzer::Self *self);
    static int lexQuotedString(hkXmlLexAnalyzer::Self *self);
    static int matchInBrackets(hkXmlLexAnalyzer::Self *self);
    static int advance(hkXmlLexAnalyzer::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, hkXmlLexAnalyzer::Self *>::value && g4_can_pass<A2, hkStreamReader::Self *>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2) { hkXmlLexAnalyzer::Construct(g4_arg_cast<hkXmlLexAnalyzer::Self *>(a1), g4_arg_cast<hkStreamReader::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, hkXmlLexAnalyzer::Self *>::value)), int>::type = 0> static inline int advance(A1 a1) { return hkXmlLexAnalyzer::advance(g4_arg_cast<hkXmlLexAnalyzer::Self *>(a1)); }
};

// hkXmlParser (29A-5: sizeof=24, dsize=24, align=4; _ZTV 0x20a8480 (40B, 8 slots))
class hkXmlParser : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    // hkXmlParser::Node (29A-5: sizeof=12, dsize=12, align=4; _ZTV 0x20a8400 (28B, 5 slots))
    class Node : public hkReferencedObject {
    public:
        struct Self { uint8_t opaque[256]; };
        ~Node() override; // [0..1] D1=0x18cc990 D0=0x18cccb0
        uint32_t m_words[1];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkXmlParser::Node::Self *self);
        static void Destroy_ea18cccb0(hkXmlParser::Node::Self *self);
    };
    // hkXmlParser::Characters (29A-5: sizeof=16, dsize=16, align=4; _ZTV 0x20a8460 (28B, 5 slots))
    class Characters : public hkXmlParser::Node {
    public:
        struct Self { uint8_t opaque[256]; };
        ~Characters() override; // [0..1] D1=0x18cc9f0 D0=0x18ccbd0
        uint32_t m_words[1];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkXmlParser::Characters::Self *self);
        static void Destroy_ea18ccbd0(hkXmlParser::Characters::Self *self);
        static hkXmlParser::Characters::Self * canonicalize(hkXmlParser::Characters::Self *self, const char *a2, char *a3);
    };
    // hkXmlParser::EndElement (29A-5: sizeof=16, dsize=16, align=4; _ZTV 0x20a8440 (28B, 5 slots))
    class EndElement : public hkXmlParser::Node {
    public:
        struct Self { uint8_t opaque[256]; };
        ~EndElement() override; // [0..1] D1=0x18cc9b0 D0=0x18ccb50
        uint32_t m_words[1];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkXmlParser::EndElement::Self *self);
        static void Destroy_ea18ccb50(hkXmlParser::EndElement::Self *self);
    };
    // hkXmlParser::StartElement (29A-5: sizeof=28, dsize=28, align=4; _ZTV 0x20a8420 (28B, 5 slots))
    class StartElement : public hkXmlParser::Node {
    public:
        struct Self { uint8_t opaque[256]; };
        ~StartElement() override; // [0..1] D1=0x18ccd10 D0=0x18ccdd0
        uint32_t m_words[4];
        // Legacy decompiled static members & shims (zero-mangling-churn)
        static void Destroy(hkXmlParser::StartElement::Self *self);
        static void Destroy_ea18ccdd0(hkXmlParser::StartElement::Self *self);
        static const char * getAttribute(hkXmlParser::StartElement::Self *self, char *a2, const char *a3);
    };
    ~hkXmlParser() override; // [0..1] D1=0x18cca30 D0=0x18ccc50
    virtual G4HkSret4 nextNode(void *a0, void *a1); // [5] 0x18cd430
    virtual int32_t putBack(void *a0); // [6] 0x18ccae0
    virtual G4HkSret4 expandNode(void *a0, void *a1, void *a2); // [7] 0x18ce5f0
    uint32_t m_words[4];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkXmlParser::Self *self);
    static int putBack(hkXmlParser::Self *self, hkXmlParser::Node::Self *a2);
    static void Destroy_ea18ccc50(hkXmlParser::Self *self);
    static int translateEntities(hkXmlParser::Self *self, char *a2);
    static int canonicalize(hkXmlParser::Self *self, char *a2, const char *a3);
    static void Construct(hkXmlParser::Self *self);
    static uint32_t * parse(uint32_t *a1, int a2, int a3, int a4);
    static unsigned int getLastError(hkXmlParser::Self *self);
    static hkXmlParser::Self * nextNode(hkXmlParser::Self *self, hkXmlParser::Node::Self **a2, hkStreamReader::Self *a3, hkStreamReader::Self *a4);
    static uint32_t * expandNode(int a1, int a2, int a3, char **a4, hkStreamReader::Self *a5);
    template <typename A1, typename A2, typename A3> static inline hkXmlParser::Self * nextNode(A1 a1, A2 a2, A3 a3) { return hkXmlParser::nextNode(g4_arg_cast<hkXmlParser::Self *>(a1), g4_arg_cast<hkXmlParser::Node::Self **>(a2), g4_arg_cast<hkStreamReader::Self *>(a3), g4_arg_cast<hkStreamReader::Self *>(0)); }
};

// hkXmlStreamParser (29A-5: sizeof=120, dsize=120, align=4; _ZTV 0x20a6830 (28B, 5 slots))
class hkXmlStreamParser : public hkReferencedObject {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkXmlStreamParser() override; // [0..1] D1=0x1894b90 D0=0x1894ca0
    uint32_t m_words[28];
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static uintptr_t _advance;
    static uintptr_t _extractAttributes;
    static uintptr_t _parseBlock;
    static uintptr_t _parseQBlock;
    static uintptr_t _pushLexeme;
    static uintptr_t getIntListAttribute;
    static uint32_t * getIntListAttribute_unsigned_short_782e20(uint32_t *a1, const char *a2, hkSubString::Self *a3, hkMemoryAllocator::Self *a4);
    static void Destroy(hkXmlStreamParser::Self *self);
    static void Destroy_ea1894ca0(hkXmlStreamParser::Self *self);
    static void Construct(hkXmlStreamParser::Self *self, hkStreamReader::Self *a2);
    static int pushLexeme(hkXmlStreamParser::Self *self);
    static hkArrayUtil::Self * extractAttributes(hkXmlStreamParser::Self *self);
    static int parseBlock(hkXmlStreamParser::Self *self);
    static int parseQBlock(hkXmlStreamParser::Self *self);
    static int advance(hkXmlStreamParser::Self *self);
    static int advance_ea18c7a30(hkXmlStreamParser::Self *self);
    static hkXmlStreamParser::Self * getValue(hkXmlStreamParser::Self *self, const char *a2, hkSubString::Self *a3, uint32_t *a4);
    static hkXmlStreamParser::Self * getBlockName(hkXmlStreamParser::Self *self, uint32_t *a2);
    static hkXmlStreamParser::Self * getLexeme(hkXmlStreamParser::Self *self, uint32_t *a2);
    static char * dumpParse(hkXmlStreamParser::Self *self, hkOstream::Self *a2);
    static hkXmlStreamParser::Self * parseInt(hkXmlStreamParser::Self *self, const hkSubString::Self *a2, int64_t *a3);
    static hkXmlStreamParser::Self * parseInt(hkXmlStreamParser::Self *self, const hkSubString::Self *a2, int *a3, uint64_t *a4);
    static hkXmlStreamParser::Self * getIntAttribute(hkXmlStreamParser::Self *self, const char *a2, hkSubString::Self *a3, uint32_t *a4);
    static hkXmlStreamParser::Self * hasAttribute(hkXmlStreamParser::Self *self, const char *a2, hkSubString::Self *a3);
    static hkXmlStreamParser::Self * parseReal(hkXmlStreamParser::Self *self, const hkSubString::Self *a2, float *a3);
    static hkXmlStreamParser::Self * getRealAttribute(hkXmlStreamParser::Self *self, const char *a2, hkSubString::Self *a3, float *a4);
    static hkXmlStreamParser::Self * needsDecode(hkXmlStreamParser::Self *self, const hkSubString::Self *a2);
    static hkXmlStreamParser::Self * decodeString(hkXmlStreamParser::Self *self, const hkSubString::Self *a2, hkStringBuf::Self *a3);
    template <typename A1> static inline hkXmlStreamParser::Self * getBlockName(A1 a1) { return hkXmlStreamParser::getBlockName(g4_arg_cast<hkXmlStreamParser::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3> static inline hkXmlStreamParser::Self * getIntAttribute(A1 a1, A2 a2, A3 a3) { return hkXmlStreamParser::getIntAttribute(g4_arg_cast<hkXmlStreamParser::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<hkSubString::Self *>(a3), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1> static inline uint32_t * getIntListAttribute_unsigned_short_782e20(A1 a1) { return hkXmlStreamParser::getIntListAttribute_unsigned_short_782e20(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<const char *>(0), g4_arg_cast<hkSubString::Self *>(0), g4_arg_cast<hkMemoryAllocator::Self *>(0)); }
    template <typename A1, typename A2, typename A3> static inline hkXmlStreamParser::Self * getValue(A1 a1, A2 a2, A3 a3) { return hkXmlStreamParser::getValue(g4_arg_cast<hkXmlStreamParser::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<hkSubString::Self *>(a3), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, hkXmlStreamParser::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, hkSubString::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline hkXmlStreamParser::Self * getValue(A1 a1, A2 a2, A3 a3, A4 a4) { return hkXmlStreamParser::getValue(g4_arg_cast<hkXmlStreamParser::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<hkSubString::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
};

// hkXmlTagfileReader (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a6860 (32B, 6 slots))
class hkXmlTagfileReader : public hkTagfileReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkXmlTagfileReader() override; // [0..1] D1=0x1891b30 D0=0x1891b50
    G4HkSret4 load(void *a0, void *a1) override; // [5] 0x1895220
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkXmlTagfileReader::Self *self);
    static void Destroy_ea1891b50(hkXmlTagfileReader::Self *self);
    static hkXmlTagfileReader::Self * load(hkXmlTagfileReader::Self *self, hkStreamReader::Self *a2, hkDataWorld::Self *a3, int a4);
    static uint32_t * readHeader(uint32_t *a1, int a2, hkStreamReader::Self *a3, char **a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, hkStreamReader::Self *>::value && g4_can_pass<A4, char **>::value)), int>::type = 0> static inline uint32_t * readHeader(A1 a1, A2 a2, A3 a3, A4 a4) { return hkXmlTagfileReader::readHeader(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<hkStreamReader::Self *>(a3), g4_arg_cast<char **>(a4)); }
};

// hkXmlTagfileWriter (29A-5: sizeof=8, dsize=8, align=4; _ZTV 0x20a69e0 (32B, 6 slots))
class hkXmlTagfileWriter : public hkTagfileWriter {
public:
    struct Self { uint8_t opaque[256]; };
    ~hkXmlTagfileWriter() override; // [0..1] D1=0x1896f40 D0=0x1897110
    G4HkSret4 save(const void *a0, void *a1, void *a2, const void *a3) override; // [5] 0x189f230
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static void Destroy(hkXmlTagfileWriter::Self *self);
    static void Destroy_ea1897110(hkXmlTagfileWriter::Self *self);
    template <typename... Args> static inline int save(Args...) { return 0; }
};

