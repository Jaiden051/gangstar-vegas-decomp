#pragma once
// ============================================================================
// Phase 2 Wave 27E: oi (7 polymorphic classes, 7 sub-vtables, 42 slots, 0 pure)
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


namespace oi {

// 1. oi::ItemPrice (off_20967C8, 6 slots, sizeof == 24, align == 4)
//    4-mod-8 double at +0x0c guarded via g4_mw_abi::JsonFieldDouble.
class ItemPrice {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x153c7b0 [g4r_153c7b0]
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [1] 0x153c460 [g4r_153c460]
    virtual void Clear();                                          // [2] 0x153c320
    virtual bool ToJsonString(g4_mw_abi::CowStringSlot &out) const;// [3] 0x153c3b0
    virtual ~ItemPrice();                                          // [4..5] D1: 0x153c280, D0: 0x153c2e0

    g4_mw_abi::JsonFieldStr    m_currency; // +0x04..+0x0b
    g4_mw_abi::JsonFieldDouble m_price;    // +0x0c..+0x17 (4-mod-8 guard!)

    static void Destroy(oi::ItemPrice::Self *self);
    static void Destroy_ea153c2e0(oi::ItemPrice::Self *self);
    static int Clear(oi::ItemPrice::Self *self);
    static int ToJsonString(int a1, int a2);
    static int write(oi::ItemPrice::Self *self, glwebtools::JsonWriter::Self *a2);
    static int read(long double a1, oi::ItemPrice::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8);
    static long double GetPrice(oi::ItemPrice::Self *self);
    static int GetCurrency(oi::ItemPrice::Self *self);
    static void Print(oi::ItemPrice::Self *self);
    static int totalSize(oi::ItemPrice::Self *self);
};

// 2. oi::ItemPriceArray (off_20967A8, 5 slots, sizeof == 16, align == 4)
class ItemPriceArray {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x153d1f0 [RDI_WRAPPED phantom 0.0L]
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x153c1f0
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [2] 0x153c090
    virtual ~ItemPriceArray();                                     // [3..4] D1: 0x153bff0, D0: 0x153c050

    g4_mw_abi::VectorRaw m_items; // +0x04..+0x0f (vector<oi::ItemPrice>, stride 0x18)

    static void Destroy(oi::ItemPriceArray::Self *self);
    static void Destroy_ea153c050(oi::ItemPriceArray::Self *self);
    static int write(oi::ItemPriceArray::Self *self, glwebtools::JsonWriter::Self *a2);
    static glwebtools::Self * read(int a1, int a2);
    static int Size(oi::ItemPriceArray::Self *self);
    static uint32_t * Clear(oi::ItemPriceArray::Self *self);
    static int GetCurrency(oi::ItemPriceArray::Self *self, unsigned int a2);
    static long double GetPrice(oi::ItemPriceArray::Self *self, unsigned int a2);
    static long double GetPrice(int a1, char **a2);
    static unsigned int GetItemPrice(oi::ItemPriceArray::Self *self, unsigned int a2);
    static unsigned int opIndex(oi::ItemPriceArray::Self *self, unsigned int a2);
    static int totalSize(oi::ItemPriceArray::Self *self);
    static int read(long double a1, oi::ItemPriceArray::Self *self, const glwebtools::JsonReader::Self *a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> static inline uint32_t * Clear(A1 a1) { return oi::ItemPriceArray::Clear(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { oi::ItemPriceArray::Destroy(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
    template <typename A1> static inline unsigned int opIndex(A1 a1) { return oi::ItemPriceArray::opIndex(g4_arg_cast<oi::ItemPriceArray::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> static inline int totalSize(A1 a1) { return oi::ItemPriceArray::totalSize(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
};

// 3. oi::BillingMethod (off_2096908, 6 slots, sizeof == 52, align == 4)
//    Embedded ItemPriceArray fields stored as raw bytes so C++ does not double-destroy
//    members already destroyed by oi::BillingMethod::Destroy(self).
class BillingMethod {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x15428d0 [g4r_15428d0]
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [1] 0x15421b0 [g4r_15421b0]
    virtual void Clear();                                          // [2] 0x15420d0
    virtual bool ToJsonString(g4_mw_abi::CowStringSlot &out) const;// [3] 0x1542020
    virtual ~BillingMethod();                                      // [4..5] D1: 0x1541f30, D0: 0x1541fe0

    g4_mw_abi::JsonFieldStr m_field04;     // +0x04..+0x0b
    g4_mw_abi::JsonFieldStr m_field0C;     // +0x0c..+0x13
    alignas(4) uint8_t      m_prices1[16]; // +0x14..+0x23 (ItemPriceArray raw storage)
    alignas(4) uint8_t      m_prices2[16]; // +0x24..+0x33 (ItemPriceArray raw storage)

    static void Destroy(oi::BillingMethod::Self *self);
    static void Destroy_ea1541fe0(oi::BillingMethod::Self *self);
    static int ToJsonString(int a1, int a2);
    static uint32_t * Clear(oi::BillingMethod::Self *self);
    static int write(oi::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, char *a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, char *a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59);
    static int read(oi::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a2, int a3, int a4, int a5, int a6);
    static int GetName(oi::BillingMethod::Self *self);
    static int GetType(oi::BillingMethod::Self *self);
    static char * GetItemPrices(oi::BillingMethod::Self *self);
    static char * GetItemRegularPrices(oi::BillingMethod::Self *self);
    static unsigned int Print(oi::BillingMethod::Self *self);
    static int totalSize(oi::BillingMethod::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethod::Self *>::value)), int>::type = 0> static inline char * GetItemPrices(A1 a1) { return oi::BillingMethod::GetItemPrices(g4_arg_cast<oi::BillingMethod::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethod::Self *>::value)), int>::type = 0> static inline char * GetItemRegularPrices(A1 a1) { return oi::BillingMethod::GetItemRegularPrices(g4_arg_cast<oi::BillingMethod::Self *>(a1)); }
};

// 4. oi::BillingMethodArray (off_20968E8, 5 slots, sizeof == 16, align == 4)
class BillingMethodArray {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x1543800
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x1541ea0
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [2] 0x1541d40
    virtual ~BillingMethodArray();                                 // [3..4] D1: 0x1541ca0, D0: 0x1541d00

    g4_mw_abi::VectorRaw m_items; // +0x04..+0x0f (vector<oi::BillingMethod>, stride 0x34)

    static void Destroy(oi::BillingMethodArray::Self *self);
    static void Destroy_ea1541d00(oi::BillingMethodArray::Self *self);
    static int write(oi::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2);
    static glwebtools::Self * read(int a1, int a2);
    static int Size(oi::BillingMethodArray::Self *self);
    static int GetBillingMethod(oi::BillingMethodArray::Self *self, unsigned int a2);
    static int GetBillingMethod(int a1, const char **a2, const char **a3);
    static uint32_t * Clear(oi::BillingMethodArray::Self *self);
    static int opIndex(oi::BillingMethodArray::Self *self, unsigned int a2);
    static int totalSize(oi::BillingMethodArray::Self *self);
    static int read(oi::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a2);
    static inline void Destroy() { oi::BillingMethodArray::Destroy(g4_arg_cast<oi::BillingMethodArray::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { oi::BillingMethodArray::Destroy(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int GetBillingMethod(A1 a1, A2 a2) { return oi::BillingMethodArray::GetBillingMethod(g4_arg_cast<oi::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value)), int>::type = 0> static inline int GetBillingMethod(A1 a1, A2 a2, A3 a3) { return oi::BillingMethodArray::GetBillingMethod(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> static inline int Size(A1 a1) { return oi::BillingMethodArray::Size(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> static inline int totalSize(A1 a1) { return oi::BillingMethodArray::totalSize(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
};

// 5. oi::PromotionOI (off_2096808, 4 slots, sizeof == 20, align == 4)
class PromotionOI {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x153dce0
    virtual bool read(const g4_mw_abi::CowStringSlot &json);       // [1] 0x153dad0
    virtual ~PromotionOI();                                        // [2..3] D1: 0x153db30, D0: 0x153dbd0

    g4_mw_abi::JsonFieldStr m_field04; // +0x04..+0x0b
    g4_mw_abi::JsonFieldStr m_field0C; // +0x0c..+0x13

    static int read(int (***a1)(uint32_t, uint8_t *), int a2);
    static void Destroy(oi::PromotionOI::Self *self);
    static void Destroy_ea153dbd0(oi::PromotionOI::Self *self);
    static int Clear(oi::PromotionOI::Self *self);
    static int read(oi::PromotionOI::Self *self, const glwebtools::JsonReader::Self *a2);
    static int GetEndTime(oi::PromotionOI::Self *self);
    static int GetDescription(oi::PromotionOI::Self *self);
    static void Print(oi::PromotionOI::Self *self);
};

// 6. oi::StoreOfflineItem (off_2096888, 4 slots, sizeof == 60, align == 4)
//    Embedded BillingMethodArray & ItemPriceArray stored as raw bytes (destroyed by StoreOfflineItem::Destroy).
class StoreOfflineItem {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader); // [0] 0x153f240
    virtual bool write(glwebtools::JsonWriter::Self &writer) const;// [1] 0x153e220
    virtual ~StoreOfflineItem();                                   // [2..3] D1: 0x153e470, D0: 0x153e540

    g4_mw_abi::JsonFieldStr m_str04;       // +0x04..+0x0b
    g4_mw_abi::JsonFieldStr m_str0C;       // +0x0c..+0x13
    g4_mw_abi::JsonFieldStr m_str14;       // +0x14..+0x1b
    alignas(4) uint8_t      m_methods[16]; // +0x1c..+0x2b (BillingMethodArray raw storage)
    alignas(4) uint8_t      m_prices[16];  // +0x2c..+0x3b (ItemPriceArray raw storage)

    static int write();
    static void Destroy(oi::StoreOfflineItem::Self *self);
    static void Destroy_ea153e540(oi::StoreOfflineItem::Self *self);
    static uint32_t * Clear(oi::StoreOfflineItem::Self *self);
    static int ToJsonString(int a1, int a2);
    static int GetName(oi::StoreOfflineItem::Self *self);
    static long double GetAmount(oi::StoreOfflineItem::Self *self);
    static long double GetRegularAmount(oi::StoreOfflineItem::Self *self);
    static bool HasAmountPromotion(oi::StoreOfflineItem::Self *self);
    static long double GetAmountReductionPercent(oi::StoreOfflineItem::Self *self);
    static int GetPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    static int GetRegularPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    static int HasPricePromotion(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    static long double GetPriceReductionPercent(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    static int GetCategoryCount(oi::StoreOfflineItem::Self *self);
    static int GetCategory(oi::StoreOfflineItem::Self *self, unsigned int a2);
    static int GetBillingMethodCount(oi::StoreOfflineItem::Self *self);
    static int GetBillingMethod(oi::StoreOfflineItem::Self *self, unsigned int a2);
    static int GetBillingMethod(oi::StoreOfflineItem::Self *self, char *a2, char *a3);
    static unsigned int Print(oi::StoreOfflineItem::Self *self);
    static int totalSize(oi::StoreOfflineItem::Self *self);
    static int read(oi::StoreOfflineItem::Self *self, const glwebtools::JsonReader::Self *a2);
    static int Construct(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2);
    static oi::StoreOfflineItem::Self * opAssign(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2);
};

// 7. oi::StoreOfflineItemArray (off_2096848, 12 slots, sizeof == 16, align == 4)
class StoreOfflineItemArray {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool read(const glwebtools::JsonReader::Self &reader);                // [0]  0x153fe70
    virtual bool read(const g4_mw_abi::CowStringSlot &json);                      // [1]  0x153e2c0
    virtual uint32_t GetItemCount() const;                                        // [2]  0x153e230
    virtual const StoreOfflineItem &GetItem(uint32_t idx) const;                  // [3]  0x153e250
    virtual const StoreOfflineItem &GetItem(g4_mw_abi::CowStringAbi key) const;   // [4]  0x153e740 (invisible ref)
    virtual bool isPromotionSet() const;                                          // [5]  0x153ebc0
    virtual void Clear();                                                         // [6]  0x153e260
    virtual const StoreOfflineItem &operator[](uint32_t idx) const;               // [7]  0x153e2a0
    virtual const StoreOfflineItem &operator[](g4_mw_abi::CowStringAbi key) const;// [8]  0x153e3e0 (invisible ref)
    virtual ~StoreOfflineItemArray();                                             // [9..10] D1: 0x153e340, D0: 0x153e3a0
    virtual void Print() const;                                                   // [11] 0x153f0e0

    g4_mw_abi::VectorRaw m_items; // +0x04..+0x0f (vector<oi::StoreOfflineItem>, stride 0x3c)

    static int GetItemCount(oi::StoreOfflineItemArray::Self *self);
    static unsigned int GetItem(oi::StoreOfflineItemArray::Self *self, unsigned int a2);
    static uint32_t * Clear(oi::StoreOfflineItemArray::Self *self);
    static int opIndex(oi::StoreOfflineItemArray::Self *self, unsigned int a2);
    static glwebtools::Self * read(int (***a1)(uint32_t, uint8_t *), int a2);
    static void Destroy(oi::StoreOfflineItemArray::Self *self);
    static void Destroy_ea153e3a0(oi::StoreOfflineItemArray::Self *self);
    static int opIndex(int a1, int a2);
    static int GetItem(int a1, char **a2);
    static int isPromotionSet(oi::StoreOfflineItemArray::Self *self);
    static unsigned int Print(oi::StoreOfflineItemArray::Self *self);
    static oi::StoreOfflineItemArray::Self * Construct(oi::StoreOfflineItemArray::Self *self);
    static int totalSize(oi::StoreOfflineItemArray::Self *self);
    static char * read(oi::StoreOfflineItemArray::Self *self, const glwebtools::JsonReader::Self *a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::StoreOfflineItemArray::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { oi::StoreOfflineItemArray::Destroy(g4_arg_cast<oi::StoreOfflineItemArray::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, oi::StoreOfflineItemArray::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> static inline unsigned int GetItem(A1 a1, A2 a2) { return oi::StoreOfflineItemArray::GetItem(g4_arg_cast<oi::StoreOfflineItemArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

} // namespace oi
