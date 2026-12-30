// ============================================================================
// Phase 2 Wave 27E: oi (7 polymorphic classes)
// Out-of-line virtual slot bridges & layout proofs.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "oi/OiLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {

int32_t g4r_153c7b0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_153c460(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_15428d0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_15421b0(uint32_t *g4p_this, uint32_t *g4p_a2);

} // extern "C"

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline void g4_destroy_cow_string_slot(uint32_t *slot) {
    uint32_t raw = *slot;
    if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(raw - 12u)) != dword_213B808 &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(raw - 4u)), -1) <= 0) {
        g4_std::string::Rep::M_destroy(reinterpret_cast<void *>(static_cast<uintptr_t>(raw - 12u)));
    }
}

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_tailProbe;
};

} // namespace

namespace oi {

// 1. oi::ItemPrice
bool ItemPrice::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_153c7b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

bool ItemPrice::write(glwebtools::JsonWriter::Self &writer) const {
    return g4r_153c460(reinterpret_cast<uint32_t *>(const_cast<ItemPrice *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0;
}

void ItemPrice::Clear() {
    (void)ItemPrice::Clear(reinterpret_cast<ItemPrice::Self *>(this));
}

bool ItemPrice::ToJsonString(g4_mw_abi::CowStringSlot &out) const {
    return ItemPrice::ToJsonString(g4_ptr32(this), g4_ptr32(&out)) != 0;
}

ItemPrice::~ItemPrice() {
    ItemPrice::Destroy(reinterpret_cast<ItemPrice::Self *>(this));
}

// 2. oi::ItemPriceArray
bool ItemPriceArray::read(const glwebtools::JsonReader::Self &reader) {
    // RDI_WRAPPED 0x153d1f0: pass phantom long double 0.0L as arg 0.
    return ItemPriceArray::read(0.0L, reinterpret_cast<ItemPriceArray::Self *>(this), &reader) != 0;
}

bool ItemPriceArray::read(const g4_mw_abi::CowStringSlot &json) {
    return ItemPriceArray::read(g4_ptr32(this), g4_ptr32(&json)) != nullptr;
}

bool ItemPriceArray::write(glwebtools::JsonWriter::Self &writer) const {
    return ItemPriceArray::write(reinterpret_cast<ItemPriceArray::Self *>(const_cast<ItemPriceArray *>(this)), &writer) != 0;
}

ItemPriceArray::~ItemPriceArray() {
    ItemPriceArray::Destroy(reinterpret_cast<ItemPriceArray::Self *>(this));
}

// 3. oi::BillingMethod
bool BillingMethod::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_15428d0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

bool BillingMethod::write(glwebtools::JsonWriter::Self &writer) const {
    return g4r_15421b0(reinterpret_cast<uint32_t *>(const_cast<BillingMethod *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0;
}

void BillingMethod::Clear() {
    (void)BillingMethod::Clear(reinterpret_cast<BillingMethod::Self *>(this));
}

bool BillingMethod::ToJsonString(g4_mw_abi::CowStringSlot &out) const {
    return BillingMethod::ToJsonString(g4_ptr32(this), g4_ptr32(&out)) != 0;
}

BillingMethod::~BillingMethod() {
    BillingMethod::Destroy(reinterpret_cast<BillingMethod::Self *>(this));
}

// 4. oi::BillingMethodArray
bool BillingMethodArray::read(const glwebtools::JsonReader::Self &reader) {
    return BillingMethodArray::read(reinterpret_cast<BillingMethodArray::Self *>(this), &reader) != 0;
}

bool BillingMethodArray::read(const g4_mw_abi::CowStringSlot &json) {
    return BillingMethodArray::read(g4_ptr32(this), g4_ptr32(&json)) != nullptr;
}

bool BillingMethodArray::write(glwebtools::JsonWriter::Self &writer) const {
    return BillingMethodArray::write(reinterpret_cast<BillingMethodArray::Self *>(const_cast<BillingMethodArray *>(this)), &writer) != 0;
}

BillingMethodArray::~BillingMethodArray() {
    BillingMethodArray::Destroy(reinterpret_cast<BillingMethodArray::Self *>(this));
}

// 5. oi::PromotionOI
bool PromotionOI::read(const glwebtools::JsonReader::Self &reader) {
    return PromotionOI::read(reinterpret_cast<PromotionOI::Self *>(this), &reader) != 0;
}

bool PromotionOI::read(const g4_mw_abi::CowStringSlot &json) {
    return PromotionOI::read(reinterpret_cast<int (***)(uint32_t, uint8_t *)>(this), g4_ptr32(&json)) != 0;
}

PromotionOI::~PromotionOI() {
    PromotionOI::Destroy(reinterpret_cast<PromotionOI::Self *>(this));
}

// 6. oi::StoreOfflineItem
bool StoreOfflineItem::read(const glwebtools::JsonReader::Self &reader) {
    return StoreOfflineItem::read(reinterpret_cast<StoreOfflineItem::Self *>(this), &reader) != 0;
}

bool StoreOfflineItem::write(glwebtools::JsonWriter::Self &) const {
    return StoreOfflineItem::write() != 0;
}

StoreOfflineItem::~StoreOfflineItem() {
    StoreOfflineItem::Destroy(reinterpret_cast<StoreOfflineItem::Self *>(this));
}

// 7. oi::StoreOfflineItemArray
bool StoreOfflineItemArray::read(const glwebtools::JsonReader::Self &reader) {
    return StoreOfflineItemArray::read(reinterpret_cast<StoreOfflineItemArray::Self *>(this), &reader) != nullptr;
}

bool StoreOfflineItemArray::read(const g4_mw_abi::CowStringSlot &json) {
    return StoreOfflineItemArray::read(reinterpret_cast<int (***)(uint32_t, uint8_t *)>(this), g4_ptr32(&json)) != nullptr;
}

uint32_t StoreOfflineItemArray::GetItemCount() const {
    return static_cast<uint32_t>(StoreOfflineItemArray::GetItemCount(reinterpret_cast<StoreOfflineItemArray::Self *>(const_cast<StoreOfflineItemArray *>(this))));
}

const StoreOfflineItem &StoreOfflineItemArray::GetItem(uint32_t idx) const {
    return *reinterpret_cast<const StoreOfflineItem *>(static_cast<uintptr_t>(
        StoreOfflineItemArray::GetItem(reinterpret_cast<StoreOfflineItemArray::Self *>(const_cast<StoreOfflineItemArray *>(this)), idx)));
}

const StoreOfflineItem &StoreOfflineItemArray::GetItem(g4_mw_abi::CowStringAbi key) const {
    return *reinterpret_cast<const StoreOfflineItem *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        StoreOfflineItemArray::GetItem(g4_ptr32(this), reinterpret_cast<char **>(&key)))));
}

bool StoreOfflineItemArray::isPromotionSet() const {
    return StoreOfflineItemArray::isPromotionSet(reinterpret_cast<StoreOfflineItemArray::Self *>(const_cast<StoreOfflineItemArray *>(this))) != 0;
}

void StoreOfflineItemArray::Clear() {
    (void)StoreOfflineItemArray::Clear(reinterpret_cast<StoreOfflineItemArray::Self *>(this));
}

const StoreOfflineItem &StoreOfflineItemArray::operator[](uint32_t idx) const {
    return *reinterpret_cast<const StoreOfflineItem *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        StoreOfflineItemArray::opIndex(reinterpret_cast<StoreOfflineItemArray::Self *>(const_cast<StoreOfflineItemArray *>(this)), idx))));
}

const StoreOfflineItem &StoreOfflineItemArray::operator[](g4_mw_abi::CowStringAbi key) const {
    return *reinterpret_cast<const StoreOfflineItem *>(static_cast<uintptr_t>(static_cast<uint32_t>(
        StoreOfflineItemArray::opIndex(g4_ptr32(this), g4_ptr32(&key)))));
}

StoreOfflineItemArray::~StoreOfflineItemArray() {
    StoreOfflineItemArray::Destroy(reinterpret_cast<StoreOfflineItemArray::Self *>(this));
}

void StoreOfflineItemArray::Print() const {
    (void)StoreOfflineItemArray::Print(reinterpret_cast<StoreOfflineItemArray::Self *>(const_cast<StoreOfflineItemArray *>(this)));
}

// ============================================================================
// Compile-time ABI layout proofs (sizeof / alignof / TailProbe dsize) — 7/7
// ============================================================================
static_assert(sizeof(ItemPrice) == 24 && alignof(ItemPrice) == 4 && offsetof(TailProbe<ItemPrice>, m_tailProbe) == 24, "oi::ItemPrice layout");
static_assert(sizeof(ItemPriceArray) == 16 && alignof(ItemPriceArray) == 4 && offsetof(TailProbe<ItemPriceArray>, m_tailProbe) == 16, "oi::ItemPriceArray layout");
static_assert(sizeof(BillingMethod) == 52 && alignof(BillingMethod) == 4 && offsetof(TailProbe<BillingMethod>, m_tailProbe) == 52, "oi::BillingMethod layout");
static_assert(sizeof(BillingMethod::m_prices1) == sizeof(ItemPriceArray) && sizeof(BillingMethod::m_prices2) == sizeof(ItemPriceArray), "oi::BillingMethod embedded ItemPriceArray sizes");
static_assert(sizeof(BillingMethodArray) == 16 && alignof(BillingMethodArray) == 4 && offsetof(TailProbe<BillingMethodArray>, m_tailProbe) == 16, "oi::BillingMethodArray layout");
static_assert(sizeof(PromotionOI) == 20 && alignof(PromotionOI) == 4 && offsetof(TailProbe<PromotionOI>, m_tailProbe) == 20, "oi::PromotionOI layout");
static_assert(sizeof(StoreOfflineItem) == 60 && alignof(StoreOfflineItem) == 4 && offsetof(TailProbe<StoreOfflineItem>, m_tailProbe) == 60, "oi::StoreOfflineItem layout");
static_assert(sizeof(StoreOfflineItem::m_methods) == sizeof(BillingMethodArray) && sizeof(StoreOfflineItem::m_prices) == sizeof(ItemPriceArray), "oi::StoreOfflineItem embedded sizes");
static_assert(sizeof(StoreOfflineItemArray) == 16 && alignof(StoreOfflineItemArray) == 4 && offsetof(TailProbe<StoreOfflineItemArray>, m_tailProbe) == 16, "oi::StoreOfflineItemArray layout");

} // namespace oi

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2096708, _ZTVN2oi9ItemPriceE, 8); // [ZTV_PRIMARY] 0x2096708
G4_BIND_VTABLE(off_2096728, _ZTVN2oi14ItemPriceArrayE, 8); // [ZTV_PRIMARY] 0x2096728
G4_BIND_VTABLE(off_2096750, _ZTVN2oi11PromotionOIE, 8); // [ZTV_PRIMARY] 0x2096750
G4_BIND_VTABLE(off_2096778, _ZTVN2oi16StoreOfflineItemE, 8); // [ZTV_PRIMARY] 0x2096778
G4_BIND_VTABLE(off_20967A8, _ZTVN2oi21StoreOfflineItemArrayE, 8); // [ZTV_PRIMARY] 0x20967a8
G4_BIND_VTABLE(off_2096808, _ZTVN2oi13BillingMethodE, 8); // [ZTV_PRIMARY] 0x2096808
G4_BIND_VTABLE(off_2096828, _ZTVN2oi18BillingMethodArrayE, 8); // [ZTV_PRIMARY] 0x2096828
// Bound 7 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
