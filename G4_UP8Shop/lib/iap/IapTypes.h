#pragma once
// ============================================================================
// Phase 2 Wave 27E: iap (33) + online::inapp::InAppStoreItemComparator (1) = 34 polymorphic classes
// Zero-PCH In-Place Zero-Mangling-Churn Class Pattern.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

#include <cstddef>
#include <cstdint>

#ifndef G4_MW_ABI_HELPERS_DEFINED
#define G4_MW_ABI_HELPERS_DEFINED
namespace g4_mw_abi {

// 4-byte-aligned split 64-bit layout guards (ARM32 AAPCS aligns raw uint64_t/double to 8 B).
struct UInt64Raw {
    uint32_t m_lo;
    uint32_t m_hi;
};
struct DoubleRaw {
    uint32_t m_lo;
    uint32_t m_hi;
};

// Raw GNU libstdc++ 32-bit container & middleware payload layouts (align == 4).
struct CowStringSlot {
    char *m_data;
};
struct VectorRaw {
    void *m_start;
    void *m_finish;
    void *m_endOfStorage;
};
struct ListRaw {
    void *m_next;
    void *m_prev;
};
struct RbTreeRaw {
    uint32_t m_keyComparePad;
    uint32_t m_headerColor;
    void    *m_parent;
    void    *m_left;
    void    *m_right;
    uint32_t m_nodeCount;
};
struct SharedPtrRaw {
    void *m_px;
    void *m_pn;
};
struct BoostFunctionRaw {
    void    *m_vtable;
    uint32_t m_functor[3];
};
struct ArionUserRaw {
    uint32_t m_raw[4];
};

// glwebtools::JsonField<T> layouts verified from x86 Clear()/read()/write()
struct JsonFieldStr {
    CowStringSlot m_val;   // +0x00
    uint8_t       m_pad04; // +0x04
    uint8_t       m_pad05; // +0x05
    uint8_t       m_isSet; // +0x06
    uint8_t       m_pad07; // +0x07
};
struct JsonFieldInt {
    int32_t m_val;   // +0x00
    uint8_t m_pad04; // +0x04
    uint8_t m_pad05; // +0x05
    uint8_t m_isSet; // +0x06
    uint8_t m_pad07; // +0x07
};
struct JsonFieldDouble {
    DoubleRaw m_val;   // +0x00..+0x07 (4-byte aligned!)
    uint8_t   m_pad08; // +0x08
    uint8_t   m_pad09; // +0x09
    uint8_t   m_isSet; // +0x0a
    uint8_t   m_pad0b; // +0x0b
};

struct GlWebToolsRaw {
    uint32_t m_raw;
};
struct UrlConnectionRaw {
    uint32_t m_raw[2];
};
struct MutexRaw {
    uint32_t m_raw;
};
struct JsonObjectRaw {
    uint32_t m_raw[3];
};
struct JsonValueRaw {
    uint32_t m_raw[4];
};

// Non-trivial ABI carriers for ARM32 AAPCS / Itanium ABI compatibility:
//   - Returned by value -> hidden sret pointer in r0 (shifting `this` to r1), matching x86 retl $0x4.
//   - Passed by value   -> invisible reference (1 pointer register), matching x86 GNU libstdc++/boost.
struct CowStringAbi {
    char *m_data;
    CowStringAbi() = default;
    CowStringAbi(const CowStringAbi &o) : m_data(o.m_data) {}
    ~CowStringAbi() {}
};
struct SharedPtrAbi {
    void *m_px;
    void *m_pn;
    SharedPtrAbi() = default;
    SharedPtrAbi(const SharedPtrAbi &o) : m_px(o.m_px), m_pn(o.m_pn) {}
    ~SharedPtrAbi() {}
};
struct BoostFunctionAbi {
    BoostFunctionRaw m_raw;
    BoostFunctionAbi() = default;
    BoostFunctionAbi(const BoostFunctionAbi &o) : m_raw(o.m_raw) {}
    ~BoostFunctionAbi() {}
};
struct ResolverIterAbi {
    void    *m_val;
    uint32_t m_idx;
    ResolverIterAbi() = default;
    ResolverIterAbi(const ResolverIterAbi &o) : m_val(o.m_val), m_idx(o.m_idx) {}
    ~ResolverIterAbi() {}
};

} // namespace g4_mw_abi
#endif // G4_MW_ABI_HELPERS_DEFINED


namespace iap {

namespace Event {
    struct Self;
} // namespace Event

// 1. iap::BillingMethod (off_2095F88, 6 slots, sizeof == 108 [0x6c], align == 4)
//    DOUBLE ARM32 GUARD: +0x24 (4-mod-8) AND +0x38 (0-mod-8) use g4_mw_abi::JsonFieldDouble
//    to preserve alignof == 4 and prevent sizeof 108 -> 112 bloat.
class BillingMethod {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x14fd6a0 [g4r_14fd6a0]
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [1] 0x14fea10 [g4r_14fea10]
    virtual void Clear();                                          // [2] 0x14fd400
    virtual bool ToJsonString(g4_mw_abi::CowStringSlot &out) const;// [3] 0x14fd350
    virtual ~BillingMethod();                                      // [4..5] D1: 0x14ffdb0, D0: 0x14fff70

    g4_mw_abi::JsonFieldStr    m_str04;  // +0x04..+0x0b
    g4_mw_abi::JsonFieldStr    m_str0C;  // +0x0c..+0x13
    g4_mw_abi::JsonFieldStr    m_str14;  // +0x14..+0x1b
    g4_mw_abi::JsonFieldStr    m_str1C;  // +0x1c..+0x23
    g4_mw_abi::JsonFieldDouble m_price;  // +0x24..+0x2f (4-mod-8 guard!)
    g4_mw_abi::JsonFieldStr    m_str30;  // +0x30..+0x37
    g4_mw_abi::JsonFieldDouble m_promo;  // +0x38..+0x43 (0-mod-8 tail-pad guard!)
    g4_mw_abi::JsonFieldStr    m_str44;  // +0x44..+0x4b
    g4_mw_abi::CowStringSlot   m_str4C;  // +0x4c..+0x4f
    g4_mw_abi::CowStringSlot   m_str50;  // +0x50..+0x53
    g4_mw_abi::RbTreeRaw       m_attrs;  // +0x54..+0x6b (24 B)

    static int ToJsonString(int a1, int a2);
    static int Clear(iap::BillingMethod::Self *self);
    static int read(long double a1, iap::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22);
    static int write(iap::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2);
    static glwebtools::CustomAttributeList::Self * Print(iap::BillingMethod::Self *self);
    static int GetType(iap::BillingMethod::Self *self);
    static int GetName(iap::BillingMethod::Self *self);
    static int GetCurrency(iap::BillingMethod::Self *self);
    static int GetCurrencySymbol(iap::BillingMethod::Self *self);
    static long double GetPrice(iap::BillingMethod::Self *self);
    static int GetDisplayPrice(iap::BillingMethod::Self *self);
    static int GetDisplayPriceISO(iap::BillingMethod::Self *self);
    static long double GetReplacedPrice(iap::BillingMethod::Self *self);
    static int GetReplacedDisplayPrice(iap::BillingMethod::Self *self);
    static int GetReplacedDisplayPriceISO(iap::BillingMethod::Self *self);
    static bool HasPricePromotion(iap::BillingMethod::Self *self);
    static long double GetReductionPercent(iap::BillingMethod::Self *self);
    static iap::BillingMethod::Self * GetExtendedField(iap::BillingMethod::Self *self, const char *a2, char *a3);
    static void Destroy(iap::BillingMethod::Self *self);
    static void Destroy_ea14fff70(iap::BillingMethod::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::BillingMethod::Destroy(g4_arg_cast<iap::BillingMethod::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> static inline int write(A1 a1, A2 a2) { return iap::BillingMethod::write(g4_arg_cast<iap::BillingMethod::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
    template <typename A1, typename A2> static inline iap::BillingMethod::Self * GetExtendedField(A1 a1, A2 a2) { return iap::BillingMethod::GetExtendedField(g4_arg_cast<iap::BillingMethod::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value)), int>::type = 0> static inline int Clear(A1 a1) { return iap::BillingMethod::Clear(g4_arg_cast<iap::BillingMethod::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int ToJsonString(A1 a1, A2 a2) { return iap::BillingMethod::ToJsonString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// 2. iap::BillingMethodAndroid (off_20966C8, 6 slots, sizeof == 136 [0x88], align == 4)
class BillingMethodAndroid : public BillingMethod {
public:
    struct Self { uint8_t opaque[256]; };

    bool read(const glwebtools::JsonReader::Self &reader) override; // [0] 0x153a1d0 [g4r_153a1d0]
    bool write(glwebtools::JsonWriter::Self &writer) const override;// [1] 0x1539df0
    void Clear() override;                                          // [2] 0x1539b90
    ~BillingMethodAndroid() override;                               // [4..5] D1: 0x1539c70 (SPLIT derived-only), D0: 0x1539db0

    g4_mw_abi::JsonFieldStr  m_str6C; // +0x6c..+0x73
    g4_mw_abi::JsonFieldStr  m_str74; // +0x74..+0x7b
    g4_mw_abi::JsonObjectRaw m_json;  // +0x7c..+0x87 (12 B)

    static iap::BillingMethodAndroid::Self * Construct(iap::BillingMethodAndroid::Self *self, const iap::BillingMethodAndroid::Self *a2);
    static glwebtools::JSONObject::Self * Clear(glwebtools::JSONObject::Self ***self);
    static void Destroy(iap::BillingMethodAndroid::Self *self);
    static void Destroy_ea1539db0(iap::BillingMethodAndroid::Self *self);
    static int write(iap::BillingMethodAndroid::Self *self, glwebtools::JsonWriter::Self *a2);
    static int read(long double a1, iap::BillingMethodAndroid::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7);
    template <typename A1, typename A2, typename A3> static inline int read(A1 a1, A2 a2, A3 a3) { return iap::BillingMethodAndroid::read(0.0L, g4_arg_cast<iap::BillingMethodAndroid::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JSONObject::Self ***>::value)), int>::type = 0> static inline glwebtools::JSONObject::Self * Clear(A1 a1) { return iap::BillingMethodAndroid::Clear(g4_arg_cast<glwebtools::JSONObject::Self ***>(a1)); }
};

// 3. iap::BillingMethodArray (off_2095FA8, 5 slots, sizeof == 16, align == 4)
class BillingMethodArray {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x14fffb0 [RDI_WRAPPED phantom 0.0L]
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x14fd2c0
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [2] 0x14fd160
    virtual ~BillingMethodArray();                                 // [3..4] D1: 0x14fd0c0, D0: 0x14fd120

    g4_mw_abi::VectorRaw m_items; // +0x04..+0x0f (vector<iap::BillingMethod>, stride 0x6c)

    static void Destroy(iap::BillingMethodArray::Self *self);
    static void Destroy_ea14fd120(iap::BillingMethodArray::Self *self);
    static int write(iap::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2);
    static glwebtools::Self * read(int a1, int a2);
    static int Size(iap::BillingMethodArray::Self *self);
    static int GetBillingMethod(iap::BillingMethodArray::Self *self, unsigned int a2);
    static int GetBillingMethod(iap::BillingMethodArray::Self *self, char *s2, char *a3);
    static int opIndex(iap::BillingMethodArray::Self *self, unsigned int a2);
    static uint32_t * Clear(iap::BillingMethodArray::Self *self);
    static int read(long double a1, iap::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> static inline uint32_t * Clear(A1 a1) { return iap::BillingMethodArray::Clear(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> static inline int Size(A1 a1) { return iap::BillingMethodArray::Size(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int opIndex(A1 a1, A2 a2) { return iap::BillingMethodArray::opIndex(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::BillingMethodArray::Destroy(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int GetBillingMethod(A1 a1, A2 a2) { return iap::BillingMethodArray::GetBillingMethod(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline int GetBillingMethod(A1 a1, A2 a2, A3 a3) { return iap::BillingMethodArray::GetBillingMethod(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
};

// 4. iap::EventData (off_20962E8, 4 slots, pure=[2,3], sizeof == 4, align == 4)
class EventData {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~EventData();                    // [0..1] D1: 0x1514e00 (= default), D0: 0x1514e20
    virtual EventData *Clone() const = 0;    // [2] pure
    virtual const char *vGetType() const = 0;// [3] pure (avoids 0-arg static GetType() collision in subclasses)

    static int Destruct(iap::EventData::Self *self);
    static iap::EventData::Self * Construct(iap::EventData::Self *self);
    static void Destroy(iap::EventData::Self *self);
    static void Destroy_ea1514e20(iap::EventData::Self *self);
};

// 7. iap::EventRequestResultData (off_2096288, 4 slots, sizeof == 24, align == 4)
class EventRequestResultData : public EventData {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventRequestResultData() override;      // [0..1] D1: 0x1514670, D0: 0x1514740
    EventData *Clone() const override;       // [2] 0x1514b70
    const char *vGetType() const override;   // [3] 0x15144f0

    uint32_t                 m_reqId;       // +0x04
    uint32_t                 m_requesterId; // +0x08
    g4_mw_abi::CowStringSlot m_str0C;       // +0x0c
    g4_mw_abi::CowStringSlot m_str10;       // +0x10
    g4_mw_abi::CowStringSlot m_str14;       // +0x14

    static const char * GetType();
    static void Destroy(iap::EventRequestResultData::Self *self);
    static void Destroy_ea1514740(iap::EventRequestResultData::Self *self);
    static iap::EventRequestResultData::Self * Construct(iap::EventRequestResultData::Self *self);
    static iap::EventRequestResultData::Self * Clone(iap::EventRequestResultData::Self *self);
};

// 5. iap::EventCommandData (off_2096268, 4 slots, sizeof == 20, align == 4)
class EventCommandData : public EventData {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventCommandData() override;            // [0..1] D1: 0x1514530, D0: 0x1514630
    EventData *Clone() const override;       // [2] 0x1514ae0
    const char *vGetType() const override;   // [3] 0x1514510

    g4_mw_abi::CowStringSlot m_str04; // +0x04
    g4_mw_abi::CowStringSlot m_str08; // +0x08
    g4_mw_abi::CowStringSlot m_str0C; // +0x0c
    g4_mw_abi::CowStringSlot m_str10; // +0x10

    static const char * GetType();
    static void Destroy(iap::EventCommandData::Self *self);
    static void Destroy_ea1514630(iap::EventCommandData::Self *self);
    static iap::EventCommandData::Self * Construct(iap::EventCommandData::Self *self);
    static iap::EventRequestResultData::Self * Clone(iap::EventCommandData::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventCommandData::Self *>::value)), int>::type = 0> static inline iap::EventCommandData::Self * Construct(A1 a1) { return iap::EventCommandData::Construct(g4_arg_cast<iap::EventCommandData::Self *>(a1)); }
};

// 6. iap::EventCommandResultData (off_20962A8, 4 slots, sizeof == 24, align == 4)
class EventCommandResultData : public EventData {
public:
    struct Self { uint8_t opaque[256]; };

    ~EventCommandResultData() override;      // [0..1] D1: 0x1514780, D0: 0x1514870
    EventData *Clone() const override;       // [2] 0x1514c00
    const char *vGetType() const override;   // [3] 0x15144d0

    uint32_t                 m_field04; // +0x04
    g4_mw_abi::CowStringSlot m_str08;   // +0x08
    g4_mw_abi::CowStringSlot m_str0C;   // +0x0c
    g4_mw_abi::CowStringSlot m_str10;   // +0x10
    g4_mw_abi::CowStringSlot m_str14;   // +0x14

    static const char * GetType();
    static void Destroy(iap::EventCommandResultData::Self *self);
    static void Destroy_ea1514880(iap::EventCommandResultData::Self *self);
    static iap::EventCommandResultData::Self * Construct(iap::EventCommandResultData::Self *self);
    static iap::EventRequestResultData::Self * Clone(iap::EventCommandResultData::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventCommandResultData::Self *>::value)), int>::type = 0> static inline iap::EventCommandResultData::Self * Construct(A1 a1) { return iap::EventCommandResultData::Construct(g4_arg_cast<iap::EventCommandResultData::Self *>(a1)); }
};

// 8. iap::PromotionLegacy (off_2096128, 4 slots, sizeof == 72 [0x48], align == 4)
class PromotionLegacy {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x1506320
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x1505ac0
    virtual ~PromotionLegacy();                                    // [2..3] D1: 0x1505f30, D0: 0x1506030

    g4_mw_abi::JsonFieldInt m_id;    // +0x04..+0x0b
    g4_mw_abi::JsonFieldStr m_str0C; // +0x0c..+0x13
    g4_mw_abi::JsonFieldStr m_str14; // +0x14..+0x1b
    g4_mw_abi::JsonFieldStr m_str1C; // +0x1c..+0x23
    g4_mw_abi::VectorRaw    m_vec24; // +0x24..+0x2f (12 B)
    g4_mw_abi::RbTreeRaw    m_map30; // +0x30..+0x47 (24 B)

    static int read(int (***a1)(uint32_t, uint8_t *), int a2);
    static int GetId(iap::PromotionLegacy::Self *self);
    static int GetStartTime(iap::PromotionLegacy::Self *self);
    static int GetEndTime(iap::PromotionLegacy::Self *self);
    static int GetReduction(iap::PromotionLegacy::Self *self);
    static int GetItemId(iap::PromotionLegacy::Self *self, unsigned int a2);
    static int GetItemCount(iap::PromotionLegacy::Self *self);
    static int GetDescription(iap::PromotionLegacy::Self *self, char *a2);
    static iap::PromotionLegacy::Self * Print(iap::PromotionLegacy::Self *self);
    static void Destroy(iap::PromotionLegacy::Self *self);
    static void Destroy_ea1506030(iap::PromotionLegacy::Self *self);
    static int Clear(iap::PromotionLegacy::Self *self);
    static int read(iap::PromotionLegacy::Self *self, const glwebtools::JsonReader::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int (***)(uint32_t, uint8_t *)>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, iap::PromotionLegacy::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2) { return iap::PromotionLegacy::read(g4_arg_cast<int (***)(uint32_t, uint8_t *)>(a1), g4_arg_cast<int>(a2)); }
};

// 9. iap::PromotionLegacyArray (off_2096108, 4 slots, sizeof == 24, align == 4)
class PromotionLegacyArray {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x15074c0 [g4r_15074c0]
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x1505a50
    virtual ~PromotionLegacyArray();                               // [2..3] D1: 0x1505b20, D0: 0x1505bb0

    g4_mw_abi::JsonFieldStr m_str04; // +0x04..+0x0b
    g4_mw_abi::VectorRaw    m_items; // +0x0c..+0x17

    static int read(int (***a1)(uint32_t, uint8_t *), int a2);
    static void Destroy(iap::PromotionLegacyArray::Self *self);
    static void Destroy_ea1505bb0(iap::PromotionLegacyArray::Self *self);
    static int * Clear(iap::PromotionLegacyArray::Self *self);
    static int Size(iap::PromotionLegacyArray::Self *self);
    static int opIndex(iap::PromotionLegacyArray::Self *self, unsigned int a2);
    static int GetRequestServerTime(iap::PromotionLegacyArray::Self *self);
    static int read(iap::PromotionLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::PromotionLegacyArray::Self *>::value)), int>::type = 0> static inline void Destroy_ea1505bb0(A1 a1) { iap::PromotionLegacyArray::Destroy_ea1505bb0(g4_arg_cast<iap::PromotionLegacyArray::Self *>(a1)); }
};

// 10. iap::Request (off_2096328, 10 slots, pure=[4..9], sizeof == 12, align == 4)
class Request {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Request();                      // [0..1] D1: 0x1514ea0 (= default), D0: 0x1514ee0
    virtual uint32_t GetId() const;          // [2]    0x1514ec0
    virtual uint32_t GetRequesterId() const; // [3]    0x1514ed0
    virtual bool vIsRunning() const = 0;     // [4]    pure
    virtual bool vIsResultReady() const = 0; // [5]    pure
    virtual bool vIsCancelled() const = 0;   // [6]    pure
    virtual void vUpdate() = 0;              // [7]    pure
    virtual void vCancel() = 0;              // [8]    pure
    virtual const char *vGetType() const = 0;// [9]    pure

    uint32_t m_id;          // +0x04
    uint32_t m_requesterId; // +0x08

    static void Destroy(iap::Request::Self *self);
    static int GetId(iap::Request::Self *self);
    static int GetRequesterId(iap::Request::Self *self);
    static void Destroy_ea1514ee0(iap::Request::Self *self);
    static iap::Request::Self * Construct(iap::Request::Self *self);
    static iap::Request::Self * Construct(iap::Request::Self *self, unsigned int a2, unsigned int a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::Request::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline iap::Request::Self * Construct(A1 a1, A2 a2, A3 a3) { return iap::Request::Construct(g4_arg_cast<iap::Request::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
};

// 11. iap::Result (off_2096358, 4 slots, sizeof == 40 [0x28], align == 4)
class Result {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Result();                                              // [0..1] D1: 0x1514f20, D0: 0x1514fe0
    virtual bool read(const glwebtools::JsonReader::Self &reader);  // [2]    0x1515020
    virtual bool write(glwebtools::JsonWriter::Self &writer) const; // [3]    0x1515370 [g4r_1515370]

    uint8_t                 m_boolField04[4]; // +0x04..+0x07
    g4_mw_abi::JsonFieldInt m_field08;        // +0x08..+0x0f
    g4_mw_abi::JsonFieldStr m_field10;        // +0x10..+0x17
    g4_mw_abi::JsonFieldStr m_field18;        // +0x18..+0x1f
    g4_mw_abi::JsonFieldStr m_field20;        // +0x20..+0x27

    static void Destroy(iap::Result::Self *self);
    static void Destroy_ea1514fe0(iap::Result::Self *self);
    static int read(iap::Result::Self *self, const glwebtools::JsonReader::Self *a2);
    static glwebtools::Self * write(iap::Result::Self *self, glwebtools::JsonWriter::Self *a2);
    static struct iap::Result::Self *Construct(iap::Result::Self *self) __asm__("_ZN3iap6Result6ResultEPNS0_4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, iap::Result::Self *>::value && std::is_same<A2, glwebtools::JsonWriter::Self *>::value), int>::type = 0> static inline glwebtools::Self * write(A1 a1, A2 a2) { return iap::Result::write(g4_arg_cast<iap::Result::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, iap::Result::Self *>::value && std::is_same<A2, const glwebtools::JsonReader::Self *>::value), int>::type = 0> static inline int read(A1 a1, A2 a2) { return iap::Result::read(g4_arg_cast<iap::Result::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Result::Self *>::value)), int>::type = 0> static inline void Destroy_ea1514fe0(A1 a1) { iap::Result::Destroy_ea1514fe0(g4_arg_cast<iap::Result::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Result::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::Result::Destroy(g4_arg_cast<iap::Result::Self *>(a1)); }
};

// 12. iap::Service (off_2096608, 14 slots, pure=[2..13], sizeof == 8, dsize == 8, align == 4)
//     x86 0x151e0e0 & 0x15168af PROVE m_name (+0x04) belongs to iap::Service!
class Service {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Service();                                                                   // [0..1] D1: 0x151e0e0, D0: 0x151e140
    virtual bool Initialize(const char *, const char *) = 0;                              // [2] pure
    virtual bool Shutdown(const char *) = 0;                                              // [3] pure
    virtual bool IsInitialized() const = 0;                                               // [4] pure
    virtual bool UpdateSettings(const glwebtools::CustomAttribute::Self &) = 0;           // [5] pure
    virtual bool RunRequest(const char *, const char *, uint32_t, uint32_t &) = 0;        // [6] pure
    virtual bool CancelRequest(uint32_t) = 0;                                             // [7] pure
    virtual bool RespondToRequest(const char *) const = 0;                                // [8] pure
    virtual bool IsRunning(uint32_t) const = 0;                                           // [9] pure
    virtual void Update() = 0;                                                            // [10] pure
    virtual bool HasEvent() const = 0;                                                    // [11] pure
    virtual bool PopEvent(Event::Self &) = 0;                                             // [12] pure
    virtual bool PushEvent(Event::Self &) = 0;                                            // [13] pure

    g4_mw_abi::CowStringSlot m_name; // +0x04 (x86-verified: destroyed by Service::~Service 0x151e0e0!)

    static void Destroy(iap::Service::Self *self);
    static void Destroy_ea151e140(iap::Service::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Service::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::Service::Destroy(g4_arg_cast<iap::Service::Self *>(a1)); }
};

// 13. iap::ServiceFactoryBase (off_2095F38, 4 slots, pure=[0,1], sizeof == 4, align == 4)
class ServiceFactoryBase {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool vConstruct(Service *&) const = 0; // [0] pure (avoids legacy static Construct/Destroy collisions)
    virtual bool vDestroy(Service *&) const = 0;   // [1] pure
    virtual ~ServiceFactoryBase();                 // [2..3] D1: 0x14fac90 (= default), D0: 0x14facb0

    static void Destroy(iap::ServiceFactoryBase::Self *self);
    static void Destroy_ea14facb0(iap::ServiceFactoryBase::Self *self);
};

// 14. iap::AndroidBillingFactory (off_2096658, 4 slots, sizeof == 4, align == 4)
class AndroidBillingFactory : public ServiceFactoryBase {
public:
    struct Self { uint8_t opaque[256]; };

    bool vConstruct(Service *&) const override; // [0] 0x1517f50
    bool vDestroy(Service *&) const override;   // [1] 0x1515ad0
    ~AndroidBillingFactory() override;          // [2..3] D1: 0x151df00 (= default), D0: 0x151df20

    static int Destroy(iap::AndroidBillingFactory::Self *self, iap::Service::Self **a2);
    static unsigned int Construct(iap::AndroidBillingFactory::Self *self, iap::Service::Self **a2);
    static void Destroy(iap::AndroidBillingFactory::Self *self);
    static void Destroy_ea151df20(iap::AndroidBillingFactory::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value)), int>::type = 0> static inline void Destroy_ea151df20(A1 a1) { iap::AndroidBillingFactory::Destroy_ea151df20(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value && g4_can_pass<A2, iap::Service::Self **>::value)), int>::type = 0> static inline unsigned int Construct(A1 a1, A2 a2) { return iap::AndroidBillingFactory::Construct(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1), g4_arg_cast<iap::Service::Self **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::AndroidBillingFactory::Destroy(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value && g4_can_pass<A2, iap::Service::Self **>::value)), int>::type = 0> static inline int Destroy(A1 a1, A2 a2) { return iap::AndroidBillingFactory::Destroy(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1), g4_arg_cast<iap::Service::Self **>(a2)); }
};

// 15..25. iap::AndroidBilling (off_20963A8, 14 slots, sizeof == 80, dsize == 77 [tail-pad], align == 4)
//         + 10 nested polymorphic classes
class AndroidBilling : public Service {
public:
    struct Self { uint8_t opaque[256]; };

    // 16. CreationSettings (off_2096378, 5 slots, sizeof == 44 [0x2c], align == 4)
    class CreationSettings {
    public:
        struct Self { uint8_t opaque[256]; };

        virtual ~CreationSettings();                                             // [0..1] D1: 0x151df50, D0: 0x151e1b0
        virtual bool read(const glwebtools::JsonReader::Self &reader);           // [2]    0x1517070 [g4r_1517070]
        virtual void Clear();                                                    // [3]    0x1516270
        virtual bool Update(const glwebtools::CustomAttribute::Self &attr);      // [4]    0x1515d30

        g4_mw_abi::CowStringSlot m_str04;   // +0x04
        g4_mw_abi::CowStringSlot m_str08;   // +0x08
        g4_mw_abi::CowStringSlot m_str0C;   // +0x0c
        g4_mw_abi::JsonFieldStr  m_field10; // +0x10..+0x17
        g4_mw_abi::JsonFieldStr  m_field18; // +0x18..+0x1f
        g4_mw_abi::JsonFieldStr  m_field20; // +0x20..+0x27
        g4_mw_abi::CowStringSlot m_str28;   // +0x28..+0x2b

    static int Update(iap::AndroidBilling::CreationSettings::Self *self, const glwebtools::CustomAttribute::Self *a2);
    static int Clear(iap::AndroidBilling::CreationSettings::Self *self);
    static int read(iap::AndroidBilling::CreationSettings::Self *self, const glwebtools::JsonReader::Self *a2, int a3);
    static void Destroy(iap::AndroidBilling::CreationSettings::Self *self);
    static void Destroy_ea151e1b0(iap::AndroidBilling::CreationSettings::Self *self);
    };

    // 17. ResultABilling (off_2096598, 4 slots, sizeof == 56 [0x38], align == 4)
    class ResultABilling : public Result {
    public:
        struct Self { uint8_t opaque[256]; };

        ~ResultABilling() override;                                              // [0..1] D1: 0x15161c0 (SPLIT derived-only), D0: 0x1516230
        bool read(const glwebtools::JsonReader::Self &reader) override;          // [2]    0x1517970
        bool write(glwebtools::JsonWriter::Self &writer) const override;         // [3]    0x1516c60 [g4r_1516c60]

        g4_mw_abi::JsonFieldStr m_field28; // +0x28..+0x2f
        g4_mw_abi::JsonFieldStr m_field30; // +0x30..+0x37

    static void Destroy(iap::AndroidBilling::ResultABilling::Self *self);
    static void Destroy_ea1516230(iap::AndroidBilling::ResultABilling::Self *self);
    static glwebtools::Self * write(iap::AndroidBilling::ResultABilling::Self *self, glwebtools::JsonWriter::Self *a2);
    static glwebtools::Self * read(iap::AndroidBilling::ResultABilling::Self *self, const glwebtools::JsonReader::Self *a2);
    static iap::AndroidBilling::ResultABilling::Self *Construct( iap::AndroidBilling::ResultABilling::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value)), int>::type = 0> static inline iap::AndroidBilling::ResultABilling::Self * Construct(A1 a1) { return iap::AndroidBilling::ResultABilling::Construct(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::AndroidBilling::ResultABilling::Destroy(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> static inline glwebtools::Self * write(A1 a1, A2 a2) { return iap::AndroidBilling::ResultABilling::write(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
    };

    // 18. RequestAndroidBillingBase (off_20965B8, 10 slots, pure=[4..9], sizeof == 88 [0x58], align == 4)
    //     Embedded ResultABilling stored as raw bytes (destroyed by RequestAndroidBillingBase::Destroy).
    class RequestAndroidBillingBase : public Request {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestAndroidBillingBase() override; // [0..1] D1: 0x15163a0, D0: 0x1516770

        g4_mw_abi::CowStringSlot    m_str0C;      // +0x0c
        alignas(4) uint8_t          m_result[56]; // +0x10..+0x47 (ResultABilling raw storage)
        g4_mw_abi::CowStringSlot    m_str48;      // +0x48
        g4_mw_abi::GlWebToolsRaw    m_glwt;       // +0x4c..+0x4f
        g4_mw_abi::UrlConnectionRaw m_conn;       // +0x50..+0x57

    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516770(glwebtools::GlWebToolsCore::Self **self);
    static iap::AndroidBilling::RequestAndroidBillingBase::Self *Construct( iap::AndroidBilling::RequestAndroidBillingBase::Self *self, unsigned int a2, unsigned int a3);
    template <typename A1, typename A2> static inline iap::AndroidBilling::RequestAndroidBillingBase::Self * Construct(A1 a1, A2 a2) { return iap::AndroidBilling::RequestAndroidBillingBase::Construct(g4_arg_cast<iap::AndroidBilling::RequestAndroidBillingBase::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0)); }
    };

    // 19. RequestBuyProduct (off_2096448, 10 slots, sizeof == 92, dsize == 89 [tail-pad], align == 4)
    class RequestBuyProduct : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestBuyProduct() override;          // [0..1] D1: 0x1516540 (= default!), D0: 0x1516570
        bool vIsRunning() const override;       // [4] 0x15159a0
        bool vIsResultReady() const override;   // [5] 0x15159b0
        bool vIsCancelled() const override;     // [6] 0x15159c0
        void vUpdate() override;                // [7] 0x1519ed0
        void vCancel() override;                // [8] 0x15159d0
        const char *vGetType() const override;  // [9] 0x15159e0

        bool m_flag58; // +0x58 (dsize == 89)

    static int IsRunning(iap::AndroidBilling::RequestBuyProduct::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestBuyProduct::Self *self);
    static int IsCancelled();
    static int Cancel();
    static const char * GetType();
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516570(glwebtools::GlWebToolsCore::Self **self);
    static void Update(iap::AndroidBilling::RequestBuyProduct::Self *self);
    static void (**Construct(::iap::AndroidBilling::RequestBuyProduct::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestBuyProduct::Self *);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::AndroidBilling::RequestBuyProduct::Destroy(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
    };

    // 20. RequestConfirmProductV1 (off_2096538, 10 slots, sizeof == 92, align == 4)
    class RequestConfirmProductV1 : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestConfirmProductV1() override;    // [0..1] D1: 0x1516700 (= default!), D0: 0x1516730
        bool vIsRunning() const override;       // [4] 0x1515800
        bool vIsResultReady() const override;   // [5] 0x1515810
        bool vIsCancelled() const override;     // [6] 0x1515830
        void vUpdate() override;                // [7] 0x15182a0
        void vCancel() override;                // [8] 0x1515840
        const char *vGetType() const override;  // [9] 0x1515850

        int32_t m_state58; // +0x58

    static bool IsRunning(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static bool IsCancelled(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static int Cancel(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static const char * GetType();
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516730(glwebtools::GlWebToolsCore::Self **self);
    static int StartRequest();
    static glwebtools::Self * ProcessResponse(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static glwebtools::Self * Update(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    static void (**Construct(::iap::AndroidBilling::RequestConfirmProductV1::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestConfirmProductV1::Self *);
    };

    // 21. RequestFinishTransaction (off_2096478, 10 slots, sizeof == 92, dsize == 89 [tail-pad], align == 4)
    class RequestFinishTransaction : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestFinishTransaction() override;   // [0..1] D1: 0x15165b0 (= default!), D0: 0x15165e0
        bool vIsRunning() const override;       // [4] 0x1515940
        bool vIsResultReady() const override;   // [5] 0x1515950
        bool vIsCancelled() const override;     // [6] 0x1515960
        void vUpdate() override;                // [7] 0x1516a40 [g4r_1516a40]
        void vCancel() override;                // [8] 0x1515970
        const char *vGetType() const override;  // [9] 0x1515980

        bool m_flag58; // +0x58 (dsize == 89)

    static int IsRunning(iap::AndroidBilling::RequestFinishTransaction::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestFinishTransaction::Self *self);
    static int IsCancelled();
    static int Cancel();
    static const char * GetType();
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea15165e0(glwebtools::GlWebToolsCore::Self **self);
    static void Update(iap::AndroidBilling::RequestFinishTransaction::Self *self);
    static void (**Construct(::iap::AndroidBilling::RequestFinishTransaction::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestFinishTransaction::Self *);
    };

    // 22. RequestGetTransaction (off_20964A8, 10 slots, sizeof == 88, align == 4)
    class RequestGetTransaction : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestGetTransaction() override;      // [0..1] D1: 0x1516620 (= default!), D0: 0x1516650
        bool vIsRunning() const override;       // [4] 0x15158d0
        bool vIsResultReady() const override;   // [5] 0x15158e0
        bool vIsCancelled() const override;     // [6] 0x15158f0
        void vUpdate() override;                // [7] 0x1515900
        void vCancel() override;                // [8] 0x1515910
        const char *vGetType() const override;  // [9] 0x1515920

    static int IsRunning();
    static int IsResultReady();
    static int IsCancelled();
    static void Update();
    static int Cancel();
    static const char * GetType();
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516650(glwebtools::GlWebToolsCore::Self **self);
    static void Construct(iap::AndroidBilling::RequestGetTransaction::Self *self, unsigned int a2, unsigned int a3);
    };

    // 23. RequestLimitsValidation (off_20963E8, 10 slots, sizeof == 96, align == 4)
    class RequestLimitsValidation : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestLimitsValidation() override;    // [0..1] D1: 0x1516460 (= default!), D0: 0x1516490
        bool vIsRunning() const override;       // [4] 0x1515a60
        bool vIsResultReady() const override;   // [5] 0x1515a70
        bool vIsCancelled() const override;     // [6] 0x1515a90
        void vUpdate() override;                // [7] 0x151cbd0
        void vCancel() override;                // [8] 0x1515aa0
        const char *vGetType() const override;  // [9] 0x1515ab0

        uint32_t m_field58; // +0x58
        int32_t  m_state5C; // +0x5c

    static bool IsRunning(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static bool IsCancelled(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static int Cancel();
    static const char * GetType();
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516490(glwebtools::GlWebToolsCore::Self **self);
    static unsigned int ProcessLimitsReached(int a1, int a2);
    static unsigned int ProcessResponse(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static int ProcessConnectionError(int a1, int a2, int a3);
    static unsigned int PrepareRequest(iap::AndroidBilling::RequestLimitsValidation::Self *self, glwebtools::UrlRequest::Self *a2);
    static unsigned int StartRequest(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static int Update(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    static void (**Construct(::iap::AndroidBilling::RequestLimitsValidation::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestLimitsValidation::Self *);
    };

    // 24. RequestReprocessTransaction (off_2096418, 10 slots, sizeof == 92, dsize == 89 [tail-pad], align == 4)
    class RequestReprocessTransaction : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestReprocessTransaction() override;// [0..1] D1: 0x15164d0 (= default!), D0: 0x1516500
        bool vIsRunning() const override;       // [4] 0x1515a00
        bool vIsResultReady() const override;   // [5] 0x1515a10
        bool vIsCancelled() const override;     // [6] 0x1515a20
        void vUpdate() override;                // [7] 0x1515cd0
        void vCancel() override;                // [8] 0x1515a30
        const char *vGetType() const override;  // [9] 0x1515a40

        bool m_flag58; // +0x58 (dsize == 89)

    static int IsRunning(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
    static int IsCancelled();
    static int Cancel();
    static const char * GetType();
    static void Update(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516500(glwebtools::GlWebToolsCore::Self **self);
    static void (**Construct(::iap::AndroidBilling::RequestReprocessTransaction::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestReprocessTransaction::Self *);
    };

    // 25. RequestRestorePurchase (off_20964D8, 10 slots, sizeof == 96, dsize == 93 [tail-pad], align == 4)
    class RequestRestorePurchase : public RequestAndroidBillingBase {
    public:
        struct Self { uint8_t opaque[256]; };

        ~RequestRestorePurchase() override;     // [0..1] D1: 0x1516690 (= default!), D0: 0x15166c0
        bool vIsRunning() const override;       // [4] 0x1515870
        bool vIsResultReady() const override;   // [5] 0x1515880
        bool vIsCancelled() const override;     // [6] 0x1515890
        void vUpdate() override;                // [7] 0x1515b90 [g4r_1515b90]
        void vCancel() override;                // [8] 0x15158a0
        const char *vGetType() const override;  // [9] 0x15158b0

        uint32_t m_field58; // +0x58
        bool     m_flag5C;  // +0x5c (dsize == 93)

    static int IsRunning(iap::AndroidBilling::RequestRestorePurchase::Self *self);
    static int IsResultReady(iap::AndroidBilling::RequestRestorePurchase::Self *self);
    static int IsCancelled();
    static int Cancel();
    static const char * GetType();
    static void Update(iap::AndroidBilling::RequestRestorePurchase::Self *self);
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea15166c0(glwebtools::GlWebToolsCore::Self **self);
    static void (**Construct(::iap::AndroidBilling::RequestRestorePurchase::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestRestorePurchase::Self *);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::RequestRestorePurchase::Self *>::value)), int>::type = 0> static inline int IsResultReady(A1 a1) { return iap::AndroidBilling::RequestRestorePurchase::IsResultReady(g4_arg_cast<iap::AndroidBilling::RequestRestorePurchase::Self *>(a1)); }
    };

    ~AndroidBilling() override;                                                     // [0..1] D1: 0x15167b0 (Category D SPLIT), D0: 0x1516a00
    bool Initialize(const char *, const char *) override;                           // [2]    0x15176e0
    bool Shutdown(const char *) override;                                           // [3]    0x1515e60
    bool IsInitialized() const override;                                            // [4]    0x15157b0
    bool UpdateSettings(const glwebtools::CustomAttribute::Self &) override;        // [5]    0x1515e10 [g4r_1515e10]
    bool RunRequest(const char *, const char *, uint32_t, uint32_t &) override;     // [6]    0x15188a0
    bool CancelRequest(uint32_t) override;                                          // [7]    0x1518020
    bool RespondToRequest(const char *) const override;                             // [8]    0x1515c00 [RDI_WRAPPED phantom 0]
    bool IsRunning(uint32_t) const override;                                        // [9]    0x15180d0
    void Update() override;                                                         // [10]   0x1515f50
    bool HasEvent() const override;                                                 // [11]   0x15157c0
    bool PopEvent(Event::Self &) override;                                          // [12]   0x1515b20
    bool PushEvent(Event::Self &) override;                                         // [13]   0x15157f0

    // Base Service::m_name occupies +0x04..+0x07
    g4_mw_abi::GlWebToolsRaw m_glwt08;      // +0x08..+0x0b
    alignas(4) uint8_t       m_settings[44];// +0x0c..+0x37 (CreationSettings raw storage)
    g4_mw_abi::ListRaw       m_list38;      // +0x38..+0x3f
    g4_mw_abi::ListRaw       m_list40;      // +0x40..+0x47
    uint32_t                 m_nextReqId;   // +0x48..+0x4b
    bool                     m_isInit;      // +0x4c (dsize == 77, sizeof == 80)

    static int IsInitialized(iap::AndroidBilling::Self *self);
    static int HasEvent(iap::AndroidBilling::Self *self);
    static int PushEvent();
    static int PopEvent(iap::AndroidBilling::Self *self, iap::EventData::Self **a2);
    static int RespondToRequest(int a1, iap::AndroidBilling::Self *self, const char *a3);
    static int UpdateSettings(iap::AndroidBilling::Self *self, const glwebtools::CustomAttribute::Self *a2);
    static int Shutdown(iap::AndroidBilling::Self *self);
    static void Update(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy(glwebtools::GlWebToolsCore::Self **self);
    static void Destroy_ea1516a00(glwebtools::GlWebToolsCore::Self **self);
    static int Initialize(iap::AndroidBilling::Self *self, char *s, char *a3);
    static iap::AndroidBilling::Self * Construct(iap::AndroidBilling::Self *self);
    static int HasDetectableHack();
    static int GetRequest(iap::AndroidBilling::Self *self, unsigned int a2);
    static int CancelRequest(iap::AndroidBilling::Self *self, unsigned int a2);
    static int GetRequest_ea1518080(iap::AndroidBilling::Self *self, unsigned int a2);
    static int IsRunning(iap::AndroidBilling::Self *self, unsigned int a2);
    static int RunRequest(iap::AndroidBilling::Self *self, const char *a2, char *s, unsigned int a4, unsigned int *a5);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int GetRequest(A1 a1, A2 a2) { return iap::AndroidBilling::GetRequest(g4_arg_cast<iap::AndroidBilling::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> static inline void Update(A1 a1) { iap::AndroidBilling::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
};

// 26. iap::StoreItemLegacy (off_2096148, 4 slots, sizeof == 144 [0x90], align == 4)
//     Embedded BillingMethodArray stored as raw bytes (destroyed by StoreItemLegacy::Destroy).
class StoreItemLegacy {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x150bd60 [RDI_WRAPPED phantom 0.0L]
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [1] 0x150a180 [g4r_150a180]
    virtual ~StoreItemLegacy();                                    // [2..3] D1: 0x150e450, D0: 0x150e650

    uint8_t            m_fields04[0x60]; // +0x04..+0x63
    alignas(4) uint8_t m_methods[16];    // +0x64..+0x73 (BillingMethodArray raw storage)
    uint8_t            m_tail74[0x1c];   // +0x74..+0x8f

    static int write(iap::StoreItemLegacy::Self *self, glwebtools::JsonWriter::Self *a2, void *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int a62, int a63, int a64);
    static int Clear(iap::StoreItemLegacy::Self *self);
    static int read(long double a1, iap::StoreItemLegacy::Self *self, const glwebtools::JsonReader::Self *a3);
    static int opEq(iap::StoreItemLegacy::Self *self, char *a2);
    static unsigned int Print(iap::StoreItemLegacy::Self *self);
    static int ToJsonString(int a1, int a2);
    static int GetName(iap::StoreItemLegacy::Self *self);
    static int GetUid(iap::StoreItemLegacy::Self *self);
    static int GetDescription(iap::StoreItemLegacy::Self *self);
    static int GetPreviewPath(iap::StoreItemLegacy::Self *self);
    static int GetTrackingUID(iap::StoreItemLegacy::Self *self);
    static int GetOfflineItemsBonus(iap::StoreItemLegacy::Self *self);
    static int GetPrice(iap::StoreItemLegacy::Self *self);
    static int GetRegularPrice(iap::StoreItemLegacy::Self *self);
    static bool HasPricePromotion(iap::StoreItemLegacy::Self *self);
    static long double GetReductionPercent(iap::StoreItemLegacy::Self *self);
    static int GetAmount(iap::StoreItemLegacy::Self *self);
    static bool HasAmountPromotion(iap::StoreItemLegacy::Self *self);
    static long double GetBonusAmountPercent(iap::StoreItemLegacy::Self *self);
    static int GetBonusAmount(iap::StoreItemLegacy::Self *self);
    static int GetType(iap::StoreItemLegacy::Self *self);
    static int GetSubType(iap::StoreItemLegacy::Self *self);
    static int GetLocale(iap::StoreItemLegacy::Self *self);
    static int GetBillingMethodCount(iap::StoreItemLegacy::Self *self);
    static int GetBillingMethod(iap::StoreItemLegacy::Self *self, unsigned int a2);
    static int GetBillingMethod(iap::StoreItemLegacy::Self *self, char *a2, char *a3);
    static char opLt(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
    static iap::StoreItemLegacy::Self * GetExtendedField(iap::StoreItemLegacy::Self *self, const char *a2, char *a3);
    static int setIconSavePath(int a1, int a2);
    static int getIconSavePath(iap::StoreItemLegacy::Self *self);
    static void Destroy(iap::StoreItemLegacy::Self *self);
    static void Destroy_ea150e650(iap::StoreItemLegacy::Self *self);
    static iap::StoreItemLegacy::Self * Construct(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
    static iap::StoreItemLegacy::Self * opAssign(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int ToJsonString(A1 a1, A2 a2) { return iap::StoreItemLegacy::ToJsonString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    static inline Self *opAssign(const Self *self, const Self *a2) { return opAssign(const_cast<Self *>(self), a2); }
};

// 27. iap::StoreItemLegacyArray (off_2096168, 5 slots, sizeof == 20, align == 4)
// 28. iap::StoreItemLegacyArray::Comparator (off_2096188, 3 slots, sizeof == 4, align == 4)
class StoreItemLegacyArray {
public:
    struct Self { uint8_t opaque[256]; };

    class Comparator {
    public:
        struct Self { uint8_t opaque[256]; };

        virtual ~Comparator();                                                             // [0..1] D1: 0x1509fd0 (= default), D0: 0x1509ff0
        virtual bool operator()(const StoreItemLegacy &a, const StoreItemLegacy &b) const; // [2] 0x150e0c0

    static void Destroy(iap::StoreItemLegacyArray::Comparator::Self *self);
    static void Destroy_ea1509ff0(iap::StoreItemLegacyArray::Comparator::Self *self);
    static char opCall(int a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3);
    };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x150e690
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x150a030
    virtual ~StoreItemLegacyArray();                               // [2..3] D1: 0x150a0b0 [g4r_150a0b0], D0: 0x150a140
    virtual bool KeepItem(StoreItemLegacy &item);                  // [4] 0x1509fc0

    g4_mw_abi::VectorRaw     m_items; // +0x04..+0x0f
    g4_mw_abi::CowStringSlot m_str10; // +0x10..+0x13

    static int KeepItem();
    static glwebtools::Self * read(int (***a1)(uint32_t, uint8_t *), int a2);
    static void Destroy(iap::StoreItemLegacyArray::Self *self);
    static void Destroy_ea150a140(iap::StoreItemLegacyArray::Self *self);
    static iap::StoreItemLegacyArray::Self * Construct(iap::StoreItemLegacyArray::Self *self);
    static int GetItemCount(iap::StoreItemLegacyArray::Self *self);
    static int GetItem(iap::StoreItemLegacyArray::Self *self, unsigned int a2);
    static int GetItem(iap::StoreItemLegacyArray::Self *self, char *s2);
    static int opIndex(iap::StoreItemLegacyArray::Self *self, unsigned int a2);
    static int opIndex(iap::StoreItemLegacyArray::Self *self, char *a2);
    static uint32_t * Clear(iap::StoreItemLegacyArray::Self *self);
    static unsigned int Print(iap::StoreItemLegacyArray::Self *self);
    static int setIconSavePath(int a1, int a2);
    static int getIconSavePath(iap::StoreItemLegacyArray::Self *self);
    static unsigned int read(iap::StoreItemLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2);
    static void Sort(iap::StoreItemLegacyArray::Self *self, const iap::StoreItemLegacyArray::Comparator::Self *a2);
    static void Sort(iap::StoreItemLegacyArray::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value)), int>::type = 0> static inline iap::StoreItemLegacyArray::Self * Construct(A1 a1) { return iap::StoreItemLegacyArray::Construct(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int GetItem(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::GetItem(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<char *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int opIndex(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::opIndex(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int (***)(uint32_t, uint8_t *)>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> static inline glwebtools::Self * read(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::read(g4_arg_cast<int (***)(uint32_t, uint8_t *)>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline iap::StoreItemLegacyArray::Self * Construct(A1 a1, A2, A3, A4) { return iap::StoreItemLegacyArray::Construct(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1)); }
    template <typename A1> static inline int opIndex(A1 a1) { return iap::StoreItemLegacyArray::opIndex(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
};

// 29. iap::TransactionInfo (off_20960E8, 6 slots, sizeof == 64 [0x40], align == 4)
class TransactionInfo {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~TransactionInfo();                                     // [0..1] D1: 0x15023c0, D0: 0x1502580
    virtual bool read(const glwebtools::JsonReader::Self &reader);  // [2]    0x15029e0
    virtual bool write(glwebtools::JsonWriter::Self &writer) const; // [3]    0x1503d10 [g4r_1503d10]
    virtual void UpdateTimeStamp();                                 // [4]    0x1505430
    virtual int32_t GetSecondSinceTimeStamp() const;                // [5]    0x15026d0

    uint8_t m_body04[0x3c]; // +0x04..+0x3f

    static uintptr_t s_fields;
    static void Destroy(iap::TransactionInfo::Self *self);
    static void Destroy_ea1502580(iap::TransactionInfo::Self *self);
    static int GetSecondSinceTimeStamp(void **self);
    static int read(iap::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a2);
    static int write(iap::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2);
    static int UpdateTimeStamp(iap::TransactionInfo::Self *self);
    static /* Self already defined */ void * Construct(void *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { iap::TransactionInfo::Destroy(g4_arg_cast<iap::TransactionInfo::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2) { return iap::TransactionInfo::read(g4_arg_cast<iap::TransactionInfo::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> static inline int write(A1 a1, A2 a2) { return iap::TransactionInfo::write(g4_arg_cast<iap::TransactionInfo::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
    static iap::TransactionInfo::Self *Construct(iap::TransactionInfo::Self *self);
};

// 30. iap::TransactionInfoExtended (off_20960C8, 7 slots, sizeof == 76 [0x4c], align == 4)
class TransactionInfoExtended : public TransactionInfo {
public:
    struct Self { uint8_t opaque[256]; };

    ~TransactionInfoExtended() override;                            // [0..1] D1: 0x15025c0 (SPLIT derived-only), D0: 0x1502690
    bool read(const glwebtools::JsonReader::Self &reader) override; // [2]    0x1503ca0
    bool write(glwebtools::JsonWriter::Self &writer) const override;// [3]    0x15053d0 [g4r_15053d0]
    virtual g4_mw_abi::CowStringAbi ToString() const;               // [6]    0x1502340 (sret!)

    g4_mw_abi::VectorRaw m_extraPairs; // +0x40..+0x4b

    static iap::TransactionInfoExtended::Self * ToString(iap::TransactionInfoExtended::Self *self, int a2);
    static void Destroy(iap::TransactionInfoExtended::Self *self);
    static void Destroy_ea1502690(iap::TransactionInfoExtended::Self *self);
    static int read(iap::TransactionInfoExtended::Self *self, const glwebtools::JsonReader::Self *a2);
    static int write(iap::TransactionInfoExtended::Self *self, glwebtools::JsonWriter::Self *a2);
    template <typename A1> static inline iap::TransactionInfoExtended::Self * ToString(A1 a1) { return iap::TransactionInfoExtended::ToString(g4_arg_cast<iap::TransactionInfoExtended::Self *>(a1), g4_arg_cast<int>(0)); }
};

// 31. iap::TransactionInfoLegacy (off_20961C8, 7 slots, sizeof == 140 [0x8c], align == 4)
//     x86 VMI RTTI 0x209618c proves PRIVATE inheritance from iap::TransactionInfo.
class TransactionInfoLegacy : private TransactionInfo {
public:
    struct Self { uint8_t opaque[256]; };

    ~TransactionInfoLegacy() override;                              // [0..1] D1: 0x1512fc0 (SPLIT derived-only), D0: 0x15131b0
    bool read(const glwebtools::JsonReader::Self &reader) override; // [2]    0x1512180 [RDI_WRAPPED phantom 0.0L]
    bool write(glwebtools::JsonWriter::Self &writer) const override;// [3]    0x1511540 [g4r_1511540]
    int32_t GetSecondSinceTimeStamp() const override;               // [5]    0x15114a0
    virtual bool ToString(g4_mw_abi::CowStringSlot &out) const;     // [6]    0x15114d0

    uint8_t              m_legacyBody[0x40]; // +0x40..+0x7f
    g4_mw_abi::VectorRaw m_legacyPairs;      // +0x80..+0x8b

    static int GetSecondSinceTimeStamp(void **self);
    static int ToString(int a1, int a2);
    static int write(iap::TransactionInfoLegacy::Self *self, glwebtools::JsonWriter::Self *a2);
    static int Clear(iap::TransactionInfoLegacy::Self *self);
    static char * read(long double a1, iap::TransactionInfoLegacy::Self *self, const glwebtools::JsonReader::Self *a3);
    static glwebtools::CustomAttributeList::Self * Print(iap::TransactionInfoLegacy::Self *self);
    static int GetItemId(iap::TransactionInfoLegacy::Self *self);
    static int GetItemType(iap::TransactionInfoLegacy::Self *self);
    static int GetItemSubtype(iap::TransactionInfoLegacy::Self *self);
    static int GetItemAmount(iap::TransactionInfoLegacy::Self *self);
    static int GetContentId(iap::TransactionInfoLegacy::Self *self);
    static iap::TransactionInfoLegacy::Self * GetExtendedField(iap::TransactionInfoLegacy::Self *self, const char *a2, char *a3);
    static int GetPaymentState(iap::TransactionInfoLegacy::Self *self);
    static int GetTransactionState(iap::TransactionInfoLegacy::Self *self);
    static int GetBillingType(iap::TransactionInfoLegacy::Self *self);
    static int GetBillingName(iap::TransactionInfoLegacy::Self *self);
    static int GetProcessCount(iap::TransactionInfoLegacy::Self *self);
    static int GetError(iap::TransactionInfoLegacy::Self *self);
    static int GetEcommTransaction(iap::TransactionInfoLegacy::Self *self);
    static int IsTransactionRestore(iap::TransactionInfoLegacy::Self *self);
    static int GetErrorString(iap::TransactionInfoLegacy::Self *self);
    static int GetErrorMessage(iap::TransactionInfoLegacy::Self *self);
    static int GetNextTransactionTime(iap::TransactionInfoLegacy::Self *self);
    static int GetSecondsBeforeNextTransaction(iap::TransactionInfoLegacy::Self *self);
    static void Destroy(iap::TransactionInfoLegacy::Self *self);
    static void Destroy_ea15131b0(iap::TransactionInfoLegacy::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfoLegacy::Self *>::value)), int>::type = 0> static inline int GetErrorMessage(A1 a1) { return iap::TransactionInfoLegacy::GetErrorMessage(g4_arg_cast<iap::TransactionInfoLegacy::Self *>(a1)); }
    template <typename A1, typename A2> static inline iap::TransactionInfoLegacy::Self * GetExtendedField(A1 a1, A2 a2) { return iap::TransactionInfoLegacy::GetExtendedField(g4_arg_cast<iap::TransactionInfoLegacy::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline int GetSecondSinceTimeStamp(A1 a1) { return iap::TransactionInfoLegacy::GetSecondSinceTimeStamp(g4_arg_cast<void **>(a1)); }
};

namespace android_billing {

// 32. iap::android_billing::TransactionInfo (off_2096688, 6 slots, sizeof == 92 [0x5c], align == 4)
class TransactionInfo : public ::iap::TransactionInfo {
public:
    struct Self { uint8_t opaque[256]; };

    ~TransactionInfo() override;                                    // [0..1] D1: 0x152ba50 (SPLIT derived-only), D0: 0x152bbb0
    bool read(const glwebtools::JsonReader::Self &reader) override; // [2]    0x152c740 [g4r_152c740]
    bool write(glwebtools::JsonWriter::Self &writer) const override;// [3]    0x152d520 [g4r_152d520]

    g4_mw_abi::CowStringSlot m_str40;   // +0x40
    uint32_t                 m_field44; // +0x44
    g4_mw_abi::CowStringSlot m_str48;   // +0x48
    g4_mw_abi::CowStringSlot m_str4C;   // +0x4c
    g4_mw_abi::CowStringSlot m_str50;   // +0x50
    g4_mw_abi::CowStringSlot m_str54;   // +0x54
    g4_mw_abi::CowStringSlot m_str58;   // +0x58..+0x5b

    static void Destroy(iap::android_billing::TransactionInfo::Self *self);
    static void Destroy_ea152bbb0(iap::android_billing::TransactionInfo::Self *self);
    static int read(int a1, iap::android_billing::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a3);
    static int write(iap::android_billing::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2);
};

} // namespace android_billing

// 33. iap::iABAndroidItemV1 (off_2096668, 1 slot [NO virtual dtor], sizeof == 128 [0x80], align == 4)
class iABAndroidItemV1 {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x151edc0

    uint8_t m_body04[0x7c]; // +0x04..+0x7f

    static int read(iap::iABAndroidItemV1::Self *self, const glwebtools::JsonReader::Self *a2);
    static void Destroy(iap::iABAndroidItemV1::Self *self);
    static iap::iABAndroidItemV1::Self * Construct(iap::iABAndroidItemV1::Self *self, const iap::iABAndroidItemV1::Self *a2);
    template <typename A1, typename A2, typename A3, typename A4> static inline int read(A1 a1, A2 a2, A3, A4) { return iap::iABAndroidItemV1::read(g4_arg_cast<iap::iABAndroidItemV1::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
};

} // namespace iap

namespace online {
namespace inapp {

// 34. online::inapp::InAppStoreItemComparator (off_2049528, 3 slots, sizeof == 8, dsize == 5 [tail-pad], align == 4)
class InAppStoreItemComparator : public iap::StoreItemLegacyArray::Comparator {
public:
    struct Self { uint8_t opaque[256]; };

    ~InAppStoreItemComparator() override;                                                     // [0..1] D1: 0x59c810 (= default), D0: 0x59cb90
    bool operator()(const iap::StoreItemLegacy &a, const iap::StoreItemLegacy &b) const override; // [2] 0x59c840 (sub_59C840)

    bool m_sortByPrice; // +0x04 (dsize == 5, sizeof == 8)
};

} // namespace inapp
} // namespace online
