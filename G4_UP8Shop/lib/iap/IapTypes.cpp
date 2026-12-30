// ============================================================================
// Phase 2 Wave 27E: iap (33) + online::inapp::InAppStoreItemComparator (1) = 34 classes
// Out-of-line virtual slot bridges, x86-verified split destructors, & layout proofs.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "iap/IapLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {

int32_t   g4r_14fd6a0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_14fea10(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_153a1d0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_15074c0(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_1515370(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_1515e10(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_1517070(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t *g4r_1516c60(uint32_t *g4p_this, uint32_t *g4p_a2);
void      g4r_1516a40(uint32_t *g4p_this);
void      g4r_1515b90(uint32_t *g4p_this);
int32_t   g4r_150a180(uint32_t *g4p_this, uint32_t *g4p_a2);
void      g4r_150a0b0(uint32_t *g4p_this);
int32_t   g4r_1503d10(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_15053d0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_1511540(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_152c740(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_152d520(uint32_t *g4p_this, uint32_t *g4p_a2);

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

inline void g4_destroy_string_pair_vec(uint32_t *self, size_t begIdx, size_t endIdx) {
    uint32_t *beg = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[begIdx]));
    uint32_t *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[endIdx]));
    if (end != beg) {
        uint32_t *it = beg;
        do {
            g4_destroy_cow_string_slot(it + 1);
            g4_destroy_cow_string_slot(it);
            it += 2;
        } while (it != end);
        beg = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[begIdx]));
    }
    if (beg != nullptr) {
        opDelete(beg);
    }
}

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_tailProbe;
};

} // namespace

namespace iap {

// 1. iap::BillingMethod
bool BillingMethod::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_14fd6a0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

bool BillingMethod::write(glwebtools::JsonWriter::Self &writer) const {
    return g4r_14fea10(reinterpret_cast<uint32_t *>(const_cast<BillingMethod *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0;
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

// 2. iap::BillingMethodAndroid
bool BillingMethodAndroid::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_153a1d0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

bool BillingMethodAndroid::write(glwebtools::JsonWriter::Self &writer) const {
    return BillingMethodAndroid::write(reinterpret_cast<BillingMethodAndroid::Self *>(const_cast<BillingMethodAndroid *>(this)), &writer) != 0;
}

void BillingMethodAndroid::Clear() {
    (void)BillingMethodAndroid::Clear(reinterpret_cast<glwebtools::JSONObject::Self ***>(this));
}

BillingMethodAndroid::~BillingMethodAndroid() {
    // x86-verified derived-only split of 0x1539c70 (trailing BillingMethod::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_string_pair_vec(self, 31u, 32u);
    g4_destroy_cow_string_slot(self + 29);
    g4_destroy_cow_string_slot(self + 27);
}

// 3. iap::BillingMethodArray
bool BillingMethodArray::read(const glwebtools::JsonReader::Self &reader) {
    // RDI_WRAPPED 0x14fffb0: pass phantom long double 0.0L as arg 0.
    return BillingMethodArray::read(0.0L, reinterpret_cast<BillingMethodArray::Self *>(this), &reader) != 0;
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

// 4. iap::EventData
EventData::~EventData() = default;

// 5. iap::EventCommandData
EventCommandData::~EventCommandData() {
    EventCommandData::Destroy(reinterpret_cast<EventCommandData::Self *>(this));
}

EventData *EventCommandData::Clone() const {
    return reinterpret_cast<EventData *>(
        EventCommandData::Clone(reinterpret_cast<EventCommandData::Self *>(const_cast<EventCommandData *>(this))));
}

const char *EventCommandData::vGetType() const {
    return EventCommandData::GetType();
}

// 6. iap::EventCommandResultData
EventCommandResultData::~EventCommandResultData() {
    EventCommandResultData::Destroy(reinterpret_cast<EventCommandResultData::Self *>(this));
}

EventData *EventCommandResultData::Clone() const {
    return reinterpret_cast<EventData *>(
        EventCommandResultData::Clone(reinterpret_cast<EventCommandResultData::Self *>(const_cast<EventCommandResultData *>(this))));
}

const char *EventCommandResultData::vGetType() const {
    return EventCommandResultData::GetType();
}

// 7. iap::EventRequestResultData
EventRequestResultData::~EventRequestResultData() {
    EventRequestResultData::Destroy(reinterpret_cast<EventRequestResultData::Self *>(this));
}

EventData *EventRequestResultData::Clone() const {
    return reinterpret_cast<EventData *>(
        EventRequestResultData::Clone(reinterpret_cast<EventRequestResultData::Self *>(const_cast<EventRequestResultData *>(this))));
}

const char *EventRequestResultData::vGetType() const {
    return EventRequestResultData::GetType();
}

// 8. iap::PromotionLegacy
bool PromotionLegacy::read(const glwebtools::JsonReader::Self &reader) {
    return PromotionLegacy::read(reinterpret_cast<PromotionLegacy::Self *>(this), &reader) != 0;
}

bool PromotionLegacy::read(const g4_mw_abi::CowStringSlot &json) {
    return PromotionLegacy::read(reinterpret_cast<int (***)(uint32_t, uint8_t *)>(this), g4_ptr32(&json)) != 0;
}

PromotionLegacy::~PromotionLegacy() {
    PromotionLegacy::Destroy(reinterpret_cast<PromotionLegacy::Self *>(this));
}

// 9. iap::PromotionLegacyArray
bool PromotionLegacyArray::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_15074c0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

bool PromotionLegacyArray::read(const g4_mw_abi::CowStringSlot &json) {
    return PromotionLegacyArray::read(reinterpret_cast<int (***)(uint32_t, uint8_t *)>(this), g4_ptr32(&json)) != 0;
}

PromotionLegacyArray::~PromotionLegacyArray() {
    PromotionLegacyArray::Destroy(reinterpret_cast<PromotionLegacyArray::Self *>(this));
}

// 10. iap::Request
Request::~Request() = default;

uint32_t Request::GetId() const {
    return static_cast<uint32_t>(Request::GetId(reinterpret_cast<Request::Self *>(const_cast<Request *>(this))));
}

uint32_t Request::GetRequesterId() const {
    return static_cast<uint32_t>(Request::GetRequesterId(reinterpret_cast<Request::Self *>(const_cast<Request *>(this))));
}

// 11. iap::Result
Result::~Result() {
    Result::Destroy(reinterpret_cast<Result::Self *>(this));
}

bool Result::read(const glwebtools::JsonReader::Self &reader) {
    return Result::read(reinterpret_cast<Result::Self *>(this), &reader) != 0;
}

bool Result::write(glwebtools::JsonWriter::Self &writer) const {
    return g4r_1515370(reinterpret_cast<uint32_t *>(const_cast<Result *>(this)), reinterpret_cast<uint32_t *>(&writer)) != nullptr;
}

// 12. iap::Service
Service::~Service() {
    Service::Destroy(reinterpret_cast<Service::Self *>(this));
}

// 13. iap::ServiceFactoryBase
ServiceFactoryBase::~ServiceFactoryBase() = default;

// 14. iap::AndroidBillingFactory
bool AndroidBillingFactory::vConstruct(Service *&outSvc) const {
    return AndroidBillingFactory::Construct(
        reinterpret_cast<AndroidBillingFactory::Self *>(const_cast<AndroidBillingFactory *>(this)),
        reinterpret_cast<Service::Self **>(&outSvc)) != 0u;
}

bool AndroidBillingFactory::vDestroy(Service *&svc) const {
    return AndroidBillingFactory::Destroy(
        reinterpret_cast<AndroidBillingFactory::Self *>(const_cast<AndroidBillingFactory *>(this)),
        reinterpret_cast<Service::Self **>(&svc)) != 0;
}

AndroidBillingFactory::~AndroidBillingFactory() = default;

// 16. iap::AndroidBilling::CreationSettings
AndroidBilling::CreationSettings::~CreationSettings() {
    CreationSettings::Destroy(reinterpret_cast<CreationSettings::Self *>(this));
}

bool AndroidBilling::CreationSettings::read(const glwebtools::JsonReader::Self &reader) {
    return g4r_1517070(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0;
}

void AndroidBilling::CreationSettings::Clear() {
    (void)CreationSettings::Clear(reinterpret_cast<CreationSettings::Self *>(this));
}

bool AndroidBilling::CreationSettings::Update(const glwebtools::CustomAttribute::Self &attr) {
    return CreationSettings::Update(reinterpret_cast<CreationSettings::Self *>(this), &attr) != 0;
}

// 17. iap::AndroidBilling::ResultABilling
AndroidBilling::ResultABilling::~ResultABilling() {
    // x86-verified derived-only split of 0x15161c0 (trailing iap::Result::~ stripped).
    g4_destroy_cow_string_slot(reinterpret_cast<uint32_t *>(this) + 10);
}

bool AndroidBilling::ResultABilling::read(const glwebtools::JsonReader::Self &reader) {
    return ResultABilling::read(reinterpret_cast<ResultABilling::Self *>(this), &reader) != nullptr;
}

bool AndroidBilling::ResultABilling::write(glwebtools::JsonWriter::Self &writer) const {
    return g4r_1516c60(reinterpret_cast<uint32_t *>(const_cast<ResultABilling *>(this)), reinterpret_cast<uint32_t *>(&writer)) != nullptr;
}

// 18. iap::AndroidBilling::RequestAndroidBillingBase
AndroidBilling::RequestAndroidBillingBase::~RequestAndroidBillingBase() {
    RequestAndroidBillingBase::Destroy(reinterpret_cast<glwebtools::GlWebToolsCore::Self **>(this));
}

// 19. iap::AndroidBilling::RequestBuyProduct
AndroidBilling::RequestBuyProduct::~RequestBuyProduct() = default;
bool AndroidBilling::RequestBuyProduct::vIsRunning() const { return RequestBuyProduct::IsRunning(reinterpret_cast<RequestBuyProduct::Self *>(const_cast<RequestBuyProduct *>(this))) != 0; }
bool AndroidBilling::RequestBuyProduct::vIsResultReady() const { return RequestBuyProduct::IsResultReady(reinterpret_cast<RequestBuyProduct::Self *>(const_cast<RequestBuyProduct *>(this))) != 0; }
bool AndroidBilling::RequestBuyProduct::vIsCancelled() const { return RequestBuyProduct::IsCancelled() != 0; }
void AndroidBilling::RequestBuyProduct::vUpdate() { RequestBuyProduct::Update(reinterpret_cast<RequestBuyProduct::Self *>(this)); }
void AndroidBilling::RequestBuyProduct::vCancel() { (void)RequestBuyProduct::Cancel(); }
const char *AndroidBilling::RequestBuyProduct::vGetType() const { return RequestBuyProduct::GetType(); }

// 20. iap::AndroidBilling::RequestConfirmProductV1
AndroidBilling::RequestConfirmProductV1::~RequestConfirmProductV1() = default;
bool AndroidBilling::RequestConfirmProductV1::vIsRunning() const { return RequestConfirmProductV1::IsRunning(reinterpret_cast<RequestConfirmProductV1::Self *>(const_cast<RequestConfirmProductV1 *>(this))); }
bool AndroidBilling::RequestConfirmProductV1::vIsResultReady() const { return static_cast<uint8_t>(RequestConfirmProductV1::IsResultReady(reinterpret_cast<RequestConfirmProductV1::Self *>(const_cast<RequestConfirmProductV1 *>(this)))) != 0; }
bool AndroidBilling::RequestConfirmProductV1::vIsCancelled() const { return RequestConfirmProductV1::IsCancelled(reinterpret_cast<RequestConfirmProductV1::Self *>(const_cast<RequestConfirmProductV1 *>(this))); }
void AndroidBilling::RequestConfirmProductV1::vUpdate() { (void)RequestConfirmProductV1::Update(reinterpret_cast<RequestConfirmProductV1::Self *>(this)); }
void AndroidBilling::RequestConfirmProductV1::vCancel() { (void)RequestConfirmProductV1::Cancel(reinterpret_cast<RequestConfirmProductV1::Self *>(this)); }
const char *AndroidBilling::RequestConfirmProductV1::vGetType() const { return RequestConfirmProductV1::GetType(); }

// 21. iap::AndroidBilling::RequestFinishTransaction
AndroidBilling::RequestFinishTransaction::~RequestFinishTransaction() = default;
bool AndroidBilling::RequestFinishTransaction::vIsRunning() const { return RequestFinishTransaction::IsRunning(reinterpret_cast<RequestFinishTransaction::Self *>(const_cast<RequestFinishTransaction *>(this))) != 0; }
bool AndroidBilling::RequestFinishTransaction::vIsResultReady() const { return RequestFinishTransaction::IsResultReady(reinterpret_cast<RequestFinishTransaction::Self *>(const_cast<RequestFinishTransaction *>(this))) != 0; }
bool AndroidBilling::RequestFinishTransaction::vIsCancelled() const { return RequestFinishTransaction::IsCancelled() != 0; }
void AndroidBilling::RequestFinishTransaction::vUpdate() { g4r_1516a40(reinterpret_cast<uint32_t *>(this)); }
void AndroidBilling::RequestFinishTransaction::vCancel() { (void)RequestFinishTransaction::Cancel(); }
const char *AndroidBilling::RequestFinishTransaction::vGetType() const { return RequestFinishTransaction::GetType(); }

// 22. iap::AndroidBilling::RequestGetTransaction
AndroidBilling::RequestGetTransaction::~RequestGetTransaction() = default;
bool AndroidBilling::RequestGetTransaction::vIsRunning() const { return RequestGetTransaction::IsRunning() != 0; }
bool AndroidBilling::RequestGetTransaction::vIsResultReady() const { return RequestGetTransaction::IsResultReady() != 0; }
bool AndroidBilling::RequestGetTransaction::vIsCancelled() const { return RequestGetTransaction::IsCancelled() != 0; }
void AndroidBilling::RequestGetTransaction::vUpdate() { RequestGetTransaction::Update(); }
void AndroidBilling::RequestGetTransaction::vCancel() { (void)RequestGetTransaction::Cancel(); }
const char *AndroidBilling::RequestGetTransaction::vGetType() const { return RequestGetTransaction::GetType(); }

// 23. iap::AndroidBilling::RequestLimitsValidation
AndroidBilling::RequestLimitsValidation::~RequestLimitsValidation() = default;
bool AndroidBilling::RequestLimitsValidation::vIsRunning() const { return RequestLimitsValidation::IsRunning(reinterpret_cast<RequestLimitsValidation::Self *>(const_cast<RequestLimitsValidation *>(this))); }
bool AndroidBilling::RequestLimitsValidation::vIsResultReady() const { return static_cast<uint8_t>(RequestLimitsValidation::IsResultReady(reinterpret_cast<RequestLimitsValidation::Self *>(const_cast<RequestLimitsValidation *>(this)))) != 0; }
bool AndroidBilling::RequestLimitsValidation::vIsCancelled() const { return RequestLimitsValidation::IsCancelled(reinterpret_cast<RequestLimitsValidation::Self *>(const_cast<RequestLimitsValidation *>(this))); }
void AndroidBilling::RequestLimitsValidation::vUpdate() { (void)RequestLimitsValidation::Update(reinterpret_cast<RequestLimitsValidation::Self *>(this)); }
void AndroidBilling::RequestLimitsValidation::vCancel() { (void)RequestLimitsValidation::Cancel(); }
const char *AndroidBilling::RequestLimitsValidation::vGetType() const { return RequestLimitsValidation::GetType(); }

// 24. iap::AndroidBilling::RequestReprocessTransaction
AndroidBilling::RequestReprocessTransaction::~RequestReprocessTransaction() = default;
bool AndroidBilling::RequestReprocessTransaction::vIsRunning() const { return RequestReprocessTransaction::IsRunning(reinterpret_cast<RequestReprocessTransaction::Self *>(const_cast<RequestReprocessTransaction *>(this))) != 0; }
bool AndroidBilling::RequestReprocessTransaction::vIsResultReady() const { return RequestReprocessTransaction::IsResultReady(reinterpret_cast<RequestReprocessTransaction::Self *>(const_cast<RequestReprocessTransaction *>(this))) != 0; }
bool AndroidBilling::RequestReprocessTransaction::vIsCancelled() const { return RequestReprocessTransaction::IsCancelled() != 0; }
void AndroidBilling::RequestReprocessTransaction::vUpdate() { RequestReprocessTransaction::Update(reinterpret_cast<RequestReprocessTransaction::Self *>(this)); }
void AndroidBilling::RequestReprocessTransaction::vCancel() { (void)RequestReprocessTransaction::Cancel(); }
const char *AndroidBilling::RequestReprocessTransaction::vGetType() const { return RequestReprocessTransaction::GetType(); }

// 25. iap::AndroidBilling::RequestRestorePurchase
AndroidBilling::RequestRestorePurchase::~RequestRestorePurchase() = default;
bool AndroidBilling::RequestRestorePurchase::vIsRunning() const { return RequestRestorePurchase::IsRunning(reinterpret_cast<RequestRestorePurchase::Self *>(const_cast<RequestRestorePurchase *>(this))) != 0; }
bool AndroidBilling::RequestRestorePurchase::vIsResultReady() const { return RequestRestorePurchase::IsResultReady(reinterpret_cast<RequestRestorePurchase::Self *>(const_cast<RequestRestorePurchase *>(this))) != 0; }
bool AndroidBilling::RequestRestorePurchase::vIsCancelled() const { return RequestRestorePurchase::IsCancelled() != 0; }
void AndroidBilling::RequestRestorePurchase::vUpdate() { g4r_1515b90(reinterpret_cast<uint32_t *>(this)); }
void AndroidBilling::RequestRestorePurchase::vCancel() { (void)RequestRestorePurchase::Cancel(); }
const char *AndroidBilling::RequestRestorePurchase::vGetType() const { return RequestRestorePurchase::GetType(); }

// 15. iap::AndroidBilling
AndroidBilling::~AndroidBilling() {
    // x86-verified Category D derived-only split of 0x15167b0 (AndroidBilling::~AndroidBilling):
    // strips the inlined trailing Service::~Service() COW string destroy at self+1 (+0x04),
    // which C++ automatically chains via ~Service() -> iap::Service::Destroy(self).
    glwebtools::GlWebToolsCore::Self **self = reinterpret_cast<glwebtools::GlWebToolsCore::Self **>(this);
    uint32_t *selfU32 = reinterpret_cast<uint32_t *>(this);

    AndroidBilling::Shutdown(reinterpret_cast<AndroidBilling::Self *>(this));

    EventData::Self **evNode = reinterpret_cast<EventData::Self **>(self[16]);
    EventData::Self **evHead = reinterpret_cast<EventData::Self **>(self + 16);
    while (evNode != evHead) {
        EventData::Self **next = reinterpret_cast<EventData::Self **>(*evNode);
        iap::Event::Destroy(evNode + 2);
        sub_4EBEE0(g4_ptr32(evNode));
        evNode = next;
    }

    void **reqNode = reinterpret_cast<void **>(self[14]);
    void **reqHead = reinterpret_cast<void **>(self + 14);
    while (reqNode != reqHead) {
        void **next = reinterpret_cast<void **>(*reqNode);
        sub_4EBEE0(g4_ptr32(reqNode));
        reqNode = next;
    }

    // Embedded CreationSettings (+0x0c..+0x37) destruction in exact x86 reverse order
    selfU32[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2096378)); // G4_PTR32
    g4_destroy_cow_string_slot(selfU32 + 13);
    g4_destroy_cow_string_slot(selfU32 + 11);
    g4_destroy_cow_string_slot(selfU32 + 9);
    g4_destroy_cow_string_slot(selfU32 + 7);
    g4_destroy_cow_string_slot(selfU32 + 6);
    g4_destroy_cow_string_slot(selfU32 + 5);
    g4_destroy_cow_string_slot(selfU32 + 4);

    glwebtools::GlWebTools::Destroy(self + 2);
}

bool AndroidBilling::Initialize(const char *a2, const char *a3) { return AndroidBilling::Initialize(reinterpret_cast<AndroidBilling::Self *>(this), const_cast<char *>(a2), const_cast<char *>(a3)) != 0; }
bool AndroidBilling::Shutdown(const char *) { return AndroidBilling::Shutdown(reinterpret_cast<AndroidBilling::Self *>(this)) != 0; }
bool AndroidBilling::IsInitialized() const { return AndroidBilling::IsInitialized(reinterpret_cast<AndroidBilling::Self *>(const_cast<AndroidBilling *>(this))) != 0; }
bool AndroidBilling::UpdateSettings(const glwebtools::CustomAttribute::Self &attr) { return g4r_1515e10(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::CustomAttribute::Self *>(&attr))) != 0; }
bool AndroidBilling::RunRequest(const char *a2, const char *a3, uint32_t a4, uint32_t &a5) { return AndroidBilling::RunRequest(reinterpret_cast<AndroidBilling::Self *>(this), a2, const_cast<char *>(a3), a4, &a5) != 0; }
bool AndroidBilling::CancelRequest(uint32_t reqId) { return AndroidBilling::CancelRequest(reinterpret_cast<AndroidBilling::Self *>(this), reqId) != 0; }
bool AndroidBilling::RespondToRequest(const char *resp) const { return static_cast<uint8_t>(AndroidBilling::RespondToRequest(0, reinterpret_cast<AndroidBilling::Self *>(const_cast<AndroidBilling *>(this)), resp)) != 0; }
bool AndroidBilling::IsRunning(uint32_t reqId) const { return AndroidBilling::IsRunning(reinterpret_cast<AndroidBilling::Self *>(const_cast<AndroidBilling *>(this)), reqId) != 0; }
void AndroidBilling::Update() { AndroidBilling::Update(reinterpret_cast<glwebtools::GlWebToolsCore::Self **>(this)); }
bool AndroidBilling::HasEvent() const { return AndroidBilling::HasEvent(reinterpret_cast<AndroidBilling::Self *>(const_cast<AndroidBilling *>(this))) != 0; }
bool AndroidBilling::PopEvent(Event::Self &ev) { return AndroidBilling::PopEvent(reinterpret_cast<AndroidBilling::Self *>(this), reinterpret_cast<EventData::Self **>(&ev)) != 0; }
bool AndroidBilling::PushEvent(Event::Self &) { return AndroidBilling::PushEvent() != 0; }

// 26. iap::StoreItemLegacy
bool StoreItemLegacy::read(const glwebtools::JsonReader::Self &reader) { return StoreItemLegacy::read(0.0L, reinterpret_cast<StoreItemLegacy::Self *>(this), &reader) != 0; }
bool StoreItemLegacy::write(glwebtools::JsonWriter::Self &writer) const { return g4r_150a180(reinterpret_cast<uint32_t *>(const_cast<StoreItemLegacy *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0; }
StoreItemLegacy::~StoreItemLegacy() { StoreItemLegacy::Destroy(reinterpret_cast<StoreItemLegacy::Self *>(this)); }

// 27. iap::StoreItemLegacyArray & 28. Comparator
StoreItemLegacyArray::Comparator::~Comparator() = default;
bool StoreItemLegacyArray::Comparator::operator()(const StoreItemLegacy &a, const StoreItemLegacy &b) const { return Comparator::opCall(g4_ptr32(this), reinterpret_cast<StoreItemLegacy::Self *>(const_cast<StoreItemLegacy *>(&a)), reinterpret_cast<StoreItemLegacy::Self *>(const_cast<StoreItemLegacy *>(&b))) != 0; }
bool StoreItemLegacyArray::read(const glwebtools::JsonReader::Self &reader) { return StoreItemLegacyArray::read(reinterpret_cast<StoreItemLegacyArray::Self *>(this), &reader) != 0u; }
bool StoreItemLegacyArray::read(const g4_mw_abi::CowStringSlot &json) { return StoreItemLegacyArray::read(reinterpret_cast<int (***)(uint32_t, uint8_t *)>(this), g4_ptr32(&json)) != nullptr; }
StoreItemLegacyArray::~StoreItemLegacyArray() { g4r_150a0b0(reinterpret_cast<uint32_t *>(this)); }
bool StoreItemLegacyArray::KeepItem(StoreItemLegacy &) { return StoreItemLegacyArray::KeepItem() != 0; }

// 29. iap::TransactionInfo
TransactionInfo::~TransactionInfo() { TransactionInfo::Destroy(reinterpret_cast<TransactionInfo::Self *>(this)); }
bool TransactionInfo::read(const glwebtools::JsonReader::Self &reader) { return TransactionInfo::read(reinterpret_cast<TransactionInfo::Self *>(this), &reader) != 0; }
bool TransactionInfo::write(glwebtools::JsonWriter::Self &writer) const { return g4r_1503d10(reinterpret_cast<uint32_t *>(const_cast<TransactionInfo *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0; }
void TransactionInfo::UpdateTimeStamp() { (void)TransactionInfo::UpdateTimeStamp(reinterpret_cast<TransactionInfo::Self *>(this)); }
int32_t TransactionInfo::GetSecondSinceTimeStamp() const { return TransactionInfo::GetSecondSinceTimeStamp(reinterpret_cast<void **>(const_cast<TransactionInfo *>(this))); }

// 30. iap::TransactionInfoExtended
TransactionInfoExtended::~TransactionInfoExtended() {
    // x86-verified derived-only split of 0x15025c0 (trailing TransactionInfo::~ stripped).
    g4_destroy_string_pair_vec(reinterpret_cast<uint32_t *>(this), 16u, 17u);
}
bool TransactionInfoExtended::read(const glwebtools::JsonReader::Self &reader) { return TransactionInfoExtended::read(reinterpret_cast<TransactionInfoExtended::Self *>(this), &reader) != 0; }
bool TransactionInfoExtended::write(glwebtools::JsonWriter::Self &writer) const { return g4r_15053d0(reinterpret_cast<uint32_t *>(const_cast<TransactionInfoExtended *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0; }
g4_mw_abi::CowStringAbi TransactionInfoExtended::ToString() const {
    g4_mw_abi::CowStringAbi out;
    (void)TransactionInfoExtended::ToString(reinterpret_cast<TransactionInfoExtended::Self *>(&out), g4_ptr32(this));
    return out;
}

// 31. iap::TransactionInfoLegacy
TransactionInfoLegacy::~TransactionInfoLegacy() {
    // x86-verified derived-only split of 0x1512fc0 (trailing TransactionInfo::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_string_pair_vec(self, 32u, 33u);
    g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(g4_ptr32(this) + 104, reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[28])));
    g4_destroy_cow_string_slot(self + 24);
    g4_destroy_cow_string_slot(self + 20);
    g4_destroy_cow_string_slot(self + 18);
    g4_destroy_cow_string_slot(self + 16);
}
bool TransactionInfoLegacy::read(const glwebtools::JsonReader::Self &reader) { return TransactionInfoLegacy::read(0.0L, reinterpret_cast<TransactionInfoLegacy::Self *>(this), &reader) != nullptr; }
bool TransactionInfoLegacy::write(glwebtools::JsonWriter::Self &writer) const { return g4r_1511540(reinterpret_cast<uint32_t *>(const_cast<TransactionInfoLegacy *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0; }
int32_t TransactionInfoLegacy::GetSecondSinceTimeStamp() const { return TransactionInfoLegacy::GetSecondSinceTimeStamp(reinterpret_cast<void **>(const_cast<TransactionInfoLegacy *>(this))); }
bool TransactionInfoLegacy::ToString(g4_mw_abi::CowStringSlot &out) const { return TransactionInfoLegacy::ToString(g4_ptr32(this), g4_ptr32(&out)) != 0; }

namespace android_billing {

// 32. iap::android_billing::TransactionInfo
TransactionInfo::~TransactionInfo() {
    // x86-verified derived-only split of 0x152ba50 (trailing iap::TransactionInfo::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 22);
    g4_destroy_cow_string_slot(self + 21);
    g4_destroy_cow_string_slot(self + 20);
    g4_destroy_cow_string_slot(self + 19);
    g4_destroy_cow_string_slot(self + 18);
    g4_destroy_cow_string_slot(self + 16);
}
bool TransactionInfo::read(const glwebtools::JsonReader::Self &reader) { return g4r_152c740(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<glwebtools::JsonReader::Self *>(&reader))) != 0; }
bool TransactionInfo::write(glwebtools::JsonWriter::Self &writer) const { return g4r_152d520(reinterpret_cast<uint32_t *>(const_cast<TransactionInfo *>(this)), reinterpret_cast<uint32_t *>(&writer)) != 0; }

} // namespace android_billing

// 33. iap::iABAndroidItemV1
bool iABAndroidItemV1::read(const glwebtools::JsonReader::Self &reader) { return iABAndroidItemV1::read(reinterpret_cast<iABAndroidItemV1::Self *>(this), &reader) != 0; }

// ============================================================================
// Compile-time ABI layout proofs (sizeof / alignof / TailProbe dsize) — 33/33 iap
// ============================================================================
static_assert(sizeof(BillingMethod) == 108 && alignof(BillingMethod) == 4 && offsetof(TailProbe<BillingMethod>, m_tailProbe) == 108, "iap::BillingMethod layout");
static_assert(sizeof(BillingMethodAndroid) == 136 && alignof(BillingMethodAndroid) == 4 && offsetof(TailProbe<BillingMethodAndroid>, m_tailProbe) == 136, "iap::BillingMethodAndroid layout");
static_assert(sizeof(BillingMethodArray) == 16 && alignof(BillingMethodArray) == 4 && offsetof(TailProbe<BillingMethodArray>, m_tailProbe) == 16, "iap::BillingMethodArray layout");
static_assert(sizeof(EventData) == 4 && alignof(EventData) == 4 && offsetof(TailProbe<EventData>, m_tailProbe) == 4, "iap::EventData layout");
static_assert(sizeof(EventCommandData) == 20 && alignof(EventCommandData) == 4 && offsetof(TailProbe<EventCommandData>, m_tailProbe) == 20, "iap::EventCommandData layout");
static_assert(sizeof(EventCommandResultData) == 24 && alignof(EventCommandResultData) == 4 && offsetof(TailProbe<EventCommandResultData>, m_tailProbe) == 24, "iap::EventCommandResultData layout");
static_assert(sizeof(EventRequestResultData) == 24 && alignof(EventRequestResultData) == 4 && offsetof(TailProbe<EventRequestResultData>, m_tailProbe) == 24, "iap::EventRequestResultData layout");
static_assert(sizeof(PromotionLegacy) == 72 && alignof(PromotionLegacy) == 4 && offsetof(TailProbe<PromotionLegacy>, m_tailProbe) == 72, "iap::PromotionLegacy layout");
static_assert(sizeof(PromotionLegacyArray) == 24 && alignof(PromotionLegacyArray) == 4 && offsetof(TailProbe<PromotionLegacyArray>, m_tailProbe) == 24, "iap::PromotionLegacyArray layout");
static_assert(sizeof(Request) == 12 && alignof(Request) == 4 && offsetof(TailProbe<Request>, m_tailProbe) == 12, "iap::Request layout");
static_assert(sizeof(Result) == 40 && alignof(Result) == 4 && offsetof(TailProbe<Result>, m_tailProbe) == 40, "iap::Result layout");
static_assert(sizeof(Service) == 8 && alignof(Service) == 4 && offsetof(TailProbe<Service>, m_tailProbe) == 8, "iap::Service layout (x86-verified m_name at +0x04)");
static_assert(sizeof(ServiceFactoryBase) == 4 && alignof(ServiceFactoryBase) == 4 && offsetof(TailProbe<ServiceFactoryBase>, m_tailProbe) == 4, "iap::ServiceFactoryBase layout");
static_assert(sizeof(AndroidBillingFactory) == 4 && alignof(AndroidBillingFactory) == 4 && offsetof(TailProbe<AndroidBillingFactory>, m_tailProbe) == 4, "iap::AndroidBillingFactory layout");
static_assert(sizeof(AndroidBilling) == 80 && alignof(AndroidBilling) == 4 && offsetof(TailProbe<AndroidBilling>, m_tailProbe) == 77, "iap::AndroidBilling layout");
static_assert(sizeof(AndroidBilling::m_settings) == sizeof(AndroidBilling::CreationSettings), "iap::AndroidBilling embedded CreationSettings size");
static_assert(sizeof(AndroidBilling::CreationSettings) == 44 && alignof(AndroidBilling::CreationSettings) == 4 && offsetof(TailProbe<AndroidBilling::CreationSettings>, m_tailProbe) == 44, "iap::AndroidBilling::CreationSettings layout");
static_assert(sizeof(AndroidBilling::ResultABilling) == 56 && alignof(AndroidBilling::ResultABilling) == 4 && offsetof(TailProbe<AndroidBilling::ResultABilling>, m_tailProbe) == 56, "iap::AndroidBilling::ResultABilling layout");
static_assert(sizeof(AndroidBilling::RequestAndroidBillingBase) == 88 && alignof(AndroidBilling::RequestAndroidBillingBase) == 4 && offsetof(TailProbe<AndroidBilling::RequestAndroidBillingBase>, m_tailProbe) == 88, "iap::AndroidBilling::RequestAndroidBillingBase layout");
static_assert(sizeof(AndroidBilling::RequestAndroidBillingBase::m_result) == sizeof(AndroidBilling::ResultABilling), "RequestAndroidBillingBase embedded ResultABilling size");
static_assert(sizeof(AndroidBilling::RequestBuyProduct) == 92 && alignof(AndroidBilling::RequestBuyProduct) == 4 && offsetof(TailProbe<AndroidBilling::RequestBuyProduct>, m_tailProbe) == 89, "iap::AndroidBilling::RequestBuyProduct layout");
static_assert(sizeof(AndroidBilling::RequestConfirmProductV1) == 92 && alignof(AndroidBilling::RequestConfirmProductV1) == 4 && offsetof(TailProbe<AndroidBilling::RequestConfirmProductV1>, m_tailProbe) == 92, "iap::AndroidBilling::RequestConfirmProductV1 layout");
static_assert(sizeof(AndroidBilling::RequestFinishTransaction) == 92 && alignof(AndroidBilling::RequestFinishTransaction) == 4 && offsetof(TailProbe<AndroidBilling::RequestFinishTransaction>, m_tailProbe) == 89, "iap::AndroidBilling::RequestFinishTransaction layout");
static_assert(sizeof(AndroidBilling::RequestGetTransaction) == 88 && alignof(AndroidBilling::RequestGetTransaction) == 4 && offsetof(TailProbe<AndroidBilling::RequestGetTransaction>, m_tailProbe) == 88, "iap::AndroidBilling::RequestGetTransaction layout");
static_assert(sizeof(AndroidBilling::RequestLimitsValidation) == 96 && alignof(AndroidBilling::RequestLimitsValidation) == 4 && offsetof(TailProbe<AndroidBilling::RequestLimitsValidation>, m_tailProbe) == 96, "iap::AndroidBilling::RequestLimitsValidation layout");
static_assert(sizeof(AndroidBilling::RequestReprocessTransaction) == 92 && alignof(AndroidBilling::RequestReprocessTransaction) == 4 && offsetof(TailProbe<AndroidBilling::RequestReprocessTransaction>, m_tailProbe) == 89, "iap::AndroidBilling::RequestReprocessTransaction layout");
static_assert(sizeof(AndroidBilling::RequestRestorePurchase) == 96 && alignof(AndroidBilling::RequestRestorePurchase) == 4 && offsetof(TailProbe<AndroidBilling::RequestRestorePurchase>, m_tailProbe) == 93, "iap::AndroidBilling::RequestRestorePurchase layout");
static_assert(sizeof(StoreItemLegacy) == 144 && alignof(StoreItemLegacy) == 4 && offsetof(TailProbe<StoreItemLegacy>, m_tailProbe) == 144, "iap::StoreItemLegacy layout");
static_assert(sizeof(StoreItemLegacy::m_methods) == sizeof(BillingMethodArray), "StoreItemLegacy embedded BillingMethodArray size");
static_assert(sizeof(StoreItemLegacyArray) == 20 && alignof(StoreItemLegacyArray) == 4 && offsetof(TailProbe<StoreItemLegacyArray>, m_tailProbe) == 20, "iap::StoreItemLegacyArray layout");
static_assert(sizeof(StoreItemLegacyArray::Comparator) == 4 && alignof(StoreItemLegacyArray::Comparator) == 4 && offsetof(TailProbe<StoreItemLegacyArray::Comparator>, m_tailProbe) == 4, "iap::StoreItemLegacyArray::Comparator layout");
static_assert(sizeof(TransactionInfo) == 64 && alignof(TransactionInfo) == 4 && offsetof(TailProbe<TransactionInfo>, m_tailProbe) == 64, "iap::TransactionInfo layout");
static_assert(sizeof(TransactionInfoExtended) == 76 && alignof(TransactionInfoExtended) == 4 && offsetof(TailProbe<TransactionInfoExtended>, m_tailProbe) == 76, "iap::TransactionInfoExtended layout");
static_assert(sizeof(TransactionInfoLegacy) == 140 && alignof(TransactionInfoLegacy) == 4 && offsetof(TailProbe<TransactionInfoLegacy>, m_tailProbe) == 140, "iap::TransactionInfoLegacy layout");
static_assert(sizeof(android_billing::TransactionInfo) == 92 && alignof(android_billing::TransactionInfo) == 4 && offsetof(TailProbe<android_billing::TransactionInfo>, m_tailProbe) == 92, "iap::android_billing::TransactionInfo layout");
static_assert(sizeof(iABAndroidItemV1) == 128 && alignof(iABAndroidItemV1) == 4 && offsetof(TailProbe<iABAndroidItemV1>, m_tailProbe) == 128, "iap::iABAndroidItemV1 layout");

} // namespace iap

namespace online {
namespace inapp {

// 34. online::inapp::InAppStoreItemComparator
InAppStoreItemComparator::~InAppStoreItemComparator() = default;

bool InAppStoreItemComparator::operator()(const iap::StoreItemLegacy &a, const iap::StoreItemLegacy &b) const {
    return sub_59C840(
        g4_ptr32(this),
        reinterpret_cast<iap::StoreItemLegacy::Self *>(const_cast<iap::StoreItemLegacy *>(&a)),
        reinterpret_cast<iap::StoreItemLegacy::Self *>(const_cast<iap::StoreItemLegacy *>(&b)));
}

static_assert(sizeof(InAppStoreItemComparator) == 8 && alignof(InAppStoreItemComparator) == 4 && offsetof(TailProbe<InAppStoreItemComparator>, m_tailProbe) == 5, "online::inapp::InAppStoreItemComparator layout");

} // namespace inapp
} // namespace online

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049528, _ZTVN6online5inapp24InAppStoreItemComparatorE, 8); // [ZTV_PRIMARY] 0x2049528
G4_BIND_VTABLE(off_2096018, _ZTVN3iap18ServiceFactoryBaseE, 8); // [ZTV_PRIMARY] 0x2096018
G4_BIND_VTABLE(off_2096048, _ZTVN3iap13BillingMethodE, 8); // [ZTV_PRIMARY] 0x2096048
G4_BIND_VTABLE(off_2096068, _ZTVN3iap18BillingMethodArrayE, 8); // [ZTV_PRIMARY] 0x2096068
G4_BIND_VTABLE(off_20960A8, _ZTVN3iap15TransactionInfoE, 8); // [ZTV_PRIMARY] 0x20960a8
G4_BIND_VTABLE(off_20960C8, _ZTVN3iap23TransactionInfoExtendedE, 8); // [ZTV_PRIMARY] 0x20960c8
G4_BIND_VTABLE(off_2096100, _ZTVN3iap15PromotionLegacyE, 8); // [ZTV_PRIMARY] 0x2096100
G4_BIND_VTABLE(off_2096118, _ZTVN3iap20PromotionLegacyArrayE, 8); // [ZTV_PRIMARY] 0x2096118
G4_BIND_VTABLE(off_2096148, _ZTVN3iap15StoreItemLegacyE, 8); // [ZTV_PRIMARY] 0x2096148
G4_BIND_VTABLE(off_2096160, _ZTVN3iap20StoreItemLegacyArrayE, 8); // [ZTV_PRIMARY] 0x2096160
G4_BIND_VTABLE(off_2096180, _ZTVN3iap20StoreItemLegacyArray10ComparatorE, 8); // [ZTV_PRIMARY] 0x2096180
G4_BIND_VTABLE(off_20961C8, _ZTVN3iap21TransactionInfoLegacyE, 8); // [ZTV_PRIMARY] 0x20961c8
G4_BIND_VTABLE(off_2096210, _ZTVN3iap22EventCommandResultDataE, 8); // [ZTV_PRIMARY] 0x2096210
G4_BIND_VTABLE(off_2096228, _ZTVN3iap22EventRequestResultDataE, 8); // [ZTV_PRIMARY] 0x2096228
G4_BIND_VTABLE(off_2096240, _ZTVN3iap16EventCommandDataE, 8); // [ZTV_PRIMARY] 0x2096240
G4_BIND_VTABLE(off_2096260, _ZTVN3iap9EventDataE, 8); // [ZTV_PRIMARY] 0x2096260
G4_BIND_VTABLE(off_2096288, _ZTVN3iap7RequestE, 8); // [ZTV_PRIMARY] 0x2096288
G4_BIND_VTABLE(off_20962B8, _ZTVN3iap6ResultE, 8); // [ZTV_PRIMARY] 0x20962b8
G4_BIND_VTABLE(off_2096360, _ZTVN3iap21AndroidBillingFactoryE, 8); // [ZTV_PRIMARY] 0x2096360
G4_BIND_VTABLE(off_2096378, _ZTVN3iap14AndroidBilling16CreationSettingsE, 8); // [ZTV_PRIMARY] 0x2096378
G4_BIND_VTABLE(off_20963A8, _ZTVN3iap14AndroidBillingE, 8); // [ZTV_PRIMARY] 0x20963a8
G4_BIND_VTABLE(off_20963E8, _ZTVN3iap14AndroidBilling25RequestAndroidBillingBaseE, 8); // [ZTV_PRIMARY] 0x20963e8
G4_BIND_VTABLE(off_2096428, _ZTVN3iap14AndroidBilling23RequestConfirmProductV1E, 8); // [ZTV_PRIMARY] 0x2096428
G4_BIND_VTABLE(off_2096468, _ZTVN3iap14AndroidBilling22RequestRestorePurchaseE, 8); // [ZTV_PRIMARY] 0x2096468
G4_BIND_VTABLE(off_20964A8, _ZTVN3iap14AndroidBilling21RequestGetTransactionE, 8); // [ZTV_PRIMARY] 0x20964a8
G4_BIND_VTABLE(off_20964E8, _ZTVN3iap14AndroidBilling24RequestFinishTransactionE, 8); // [ZTV_PRIMARY] 0x20964e8
G4_BIND_VTABLE(off_2096528, _ZTVN3iap14AndroidBilling17RequestBuyProductE, 8); // [ZTV_PRIMARY] 0x2096528
G4_BIND_VTABLE(off_2096568, _ZTVN3iap14AndroidBilling27RequestReprocessTransactionE, 8); // [ZTV_PRIMARY] 0x2096568
G4_BIND_VTABLE(off_2096598, _ZTVN3iap14AndroidBilling14ResultABillingE, 8); // [ZTV_PRIMARY] 0x2096598
G4_BIND_VTABLE(off_20965C8, _ZTVN3iap14AndroidBilling23RequestLimitsValidationE, 8); // [ZTV_PRIMARY] 0x20965c8
G4_BIND_VTABLE(off_2096608, _ZTVN3iap7ServiceE, 8); // [ZTV_PRIMARY] 0x2096608
G4_BIND_VTABLE(off_2096648, _ZTVN3iap16iABAndroidItemV1E, 8); // [ZTV_PRIMARY] 0x2096648
G4_BIND_VTABLE(off_2096688, _ZTVN3iap15android_billing15TransactionInfoE, 8); // [ZTV_PRIMARY] 0x2096688
G4_BIND_VTABLE(off_20966C8, _ZTVN3iap20BillingMethodAndroidE, 8); // [ZTV_PRIMARY] 0x20966c8
// Bound 34 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
