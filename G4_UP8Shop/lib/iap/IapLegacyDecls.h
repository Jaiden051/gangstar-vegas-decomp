#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:iap) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

namespace iap {
  namespace AndroidBilling {
    struct Self { uint8_t opaque[256]; };
    namespace CreationSettings {
      struct Self { uint8_t opaque[256]; };
    } // namespace CreationSettings
    namespace RequestAndroidBillingBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestAndroidBillingBase
    namespace RequestBuyProduct {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestBuyProduct
    namespace RequestConfirmProductV1 {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestConfirmProductV1
    namespace RequestFinishTransaction {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestFinishTransaction
    namespace RequestGetTransaction {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestGetTransaction
    namespace RequestLimitsValidation {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestLimitsValidation
    namespace RequestReprocessTransaction {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestReprocessTransaction
    namespace RequestRestorePurchase {
      struct Self { uint8_t opaque[256]; };
    } // namespace RequestRestorePurchase
    namespace ResultABilling {
      struct Self { uint8_t opaque[256]; };
    } // namespace ResultABilling
  } // namespace AndroidBilling
  namespace AndroidBillingFactory {
    struct Self { uint8_t opaque[256]; };
  } // namespace AndroidBillingFactory
  namespace BillingMethod {
    struct Self { uint8_t opaque[256]; };
  } // namespace BillingMethod
  namespace BillingMethodAndroid {
    struct Self { uint8_t opaque[256]; };
  } // namespace BillingMethodAndroid
  namespace BillingMethodArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace BillingMethodArray
  namespace EventCommandData {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventCommandData
  namespace EventCommandResultData {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventCommandResultData
  namespace EventData {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventData
  namespace EventRequestResultData {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventRequestResultData
  namespace PromotionLegacy {
    struct Self { uint8_t opaque[256]; };
  } // namespace PromotionLegacy
  namespace PromotionLegacyArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace PromotionLegacyArray
  namespace Request {
    struct Self { uint8_t opaque[256]; };
  } // namespace Request
  namespace Result {
    struct Self { uint8_t opaque[256]; };
  } // namespace Result
  namespace Service {
    struct Self { uint8_t opaque[256]; };
  } // namespace Service
  namespace ServiceFactoryBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace ServiceFactoryBase
  namespace StoreItemLegacy {
    struct Self { uint8_t opaque[256]; };
  } // namespace StoreItemLegacy
  namespace StoreItemLegacyArray {
    struct Self { uint8_t opaque[256]; };
    namespace Comparator {
      struct Self { uint8_t opaque[256]; };
    } // namespace Comparator
  } // namespace StoreItemLegacyArray
  namespace TransactionInfo {
    struct Self { uint8_t opaque[256]; };
  } // namespace TransactionInfo
  namespace TransactionInfoExtended {
    struct Self { uint8_t opaque[256]; };
  } // namespace TransactionInfoExtended
  namespace TransactionInfoLegacy {
    struct Self { uint8_t opaque[256]; };
  } // namespace TransactionInfoLegacy
  namespace android_billing {
    namespace TransactionInfo {
      struct Self { uint8_t opaque[256]; };
    } // namespace TransactionInfo
  } // namespace android_billing
  namespace iABAndroidItemV1 {
    struct Self { uint8_t opaque[256]; };
  } // namespace iABAndroidItemV1
} // namespace iap
namespace g4_std {
  void insertion_sort_gnu_cxx_normal_iterator_3b841c(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3);
  void pop_heap_gnu_cxx_normal_iterator_23454c(iap::StoreItemLegacy::Self *a1, int a2, iap::StoreItemLegacy::Self *a3, int a4);
  iap::StoreItemLegacy::Self ** unguarded_partition_pivot_gnu_cxx_normal_iterator_a24134(iap::StoreItemLegacy::Self **a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3, int *a4);
  int introsort_loop_gnu_cxx_normal_iterator_f50785(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3, int *a4);
} // namespace g4_std
namespace iap {
  namespace AndroidBilling {
    namespace CreationSettings {
      int Update(iap::AndroidBilling::CreationSettings::Self *self, const glwebtools::CustomAttribute::Self *a2);
      int Clear(iap::AndroidBilling::CreationSettings::Self *self);
      int read(iap::AndroidBilling::CreationSettings::Self *self, const glwebtools::JsonReader::Self *a2, int a3);
      void Destroy(iap::AndroidBilling::CreationSettings::Self *self);
      void Destroy_ea151e1b0(iap::AndroidBilling::CreationSettings::Self *self);
    } // namespace CreationSettings
    namespace RequestAndroidBillingBase {
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516770(glwebtools::GlWebToolsCore::Self **self);
    } // namespace RequestAndroidBillingBase
    namespace RequestBuyProduct {
      int IsRunning(iap::AndroidBilling::RequestBuyProduct::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestBuyProduct::Self *self);
      int IsCancelled();
      int Cancel();
      const char * GetType();
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516570(glwebtools::GlWebToolsCore::Self **self);
      void Update(iap::AndroidBilling::RequestBuyProduct::Self *self);
    } // namespace RequestBuyProduct
    namespace RequestConfirmProductV1 {
      bool IsRunning(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
      bool IsCancelled(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
      int Cancel(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
      const char * GetType();
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516730(glwebtools::GlWebToolsCore::Self **self);
      int StartRequest();
      glwebtools::Self * ProcessResponse(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
      glwebtools::Self * Update(iap::AndroidBilling::RequestConfirmProductV1::Self *self);
    } // namespace RequestConfirmProductV1
    namespace RequestFinishTransaction {
      int IsRunning(iap::AndroidBilling::RequestFinishTransaction::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestFinishTransaction::Self *self);
      int IsCancelled();
      int Cancel();
      const char * GetType();
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea15165e0(glwebtools::GlWebToolsCore::Self **self);
      void Update(iap::AndroidBilling::RequestFinishTransaction::Self *self);
    } // namespace RequestFinishTransaction
    namespace RequestGetTransaction {
      int IsRunning();
      int IsResultReady();
      int IsCancelled();
      void Update();
      int Cancel();
      const char * GetType();
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516650(glwebtools::GlWebToolsCore::Self **self);
      void Construct(iap::AndroidBilling::RequestGetTransaction::Self *self, unsigned int a2, unsigned int a3);
    } // namespace RequestGetTransaction
    namespace RequestLimitsValidation {
      bool IsRunning(iap::AndroidBilling::RequestLimitsValidation::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestLimitsValidation::Self *self);
      bool IsCancelled(iap::AndroidBilling::RequestLimitsValidation::Self *self);
      int Cancel();
      const char * GetType();
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516490(glwebtools::GlWebToolsCore::Self **self);
      unsigned int ProcessLimitsReached(int a1, int a2);
      unsigned int ProcessResponse(iap::AndroidBilling::RequestLimitsValidation::Self *self);
      int ProcessConnectionError(int a1, int a2, int a3);
      unsigned int PrepareRequest(iap::AndroidBilling::RequestLimitsValidation::Self *self, glwebtools::UrlRequest::Self *a2);
      unsigned int StartRequest(iap::AndroidBilling::RequestLimitsValidation::Self *self);
      int Update(iap::AndroidBilling::RequestLimitsValidation::Self *self);
    } // namespace RequestLimitsValidation
    namespace RequestReprocessTransaction {
      int IsRunning(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
      int IsCancelled();
      int Cancel();
      const char * GetType();
      void Update(iap::AndroidBilling::RequestReprocessTransaction::Self *self);
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea1516500(glwebtools::GlWebToolsCore::Self **self);
    } // namespace RequestReprocessTransaction
    namespace RequestRestorePurchase {
      int IsRunning(iap::AndroidBilling::RequestRestorePurchase::Self *self);
      int IsResultReady(iap::AndroidBilling::RequestRestorePurchase::Self *self);
      int IsCancelled();
      int Cancel();
      const char * GetType();
      void Update(iap::AndroidBilling::RequestRestorePurchase::Self *self);
      void Destroy(glwebtools::GlWebToolsCore::Self **self);
      void Destroy_ea15166c0(glwebtools::GlWebToolsCore::Self **self);
    } // namespace RequestRestorePurchase
    namespace ResultABilling {
      void Destroy(iap::AndroidBilling::ResultABilling::Self *self);
      void Destroy_ea1516230(iap::AndroidBilling::ResultABilling::Self *self);
      glwebtools::Self * write(iap::AndroidBilling::ResultABilling::Self *self, glwebtools::JsonWriter::Self *a2);
      glwebtools::Self * read(iap::AndroidBilling::ResultABilling::Self *self, const glwebtools::JsonReader::Self *a2);
    } // namespace ResultABilling
    int IsInitialized(iap::AndroidBilling::Self *self);
    int HasEvent(iap::AndroidBilling::Self *self);
    int PushEvent();
    int PopEvent(iap::AndroidBilling::Self *self, iap::EventData::Self **a2);
    int RespondToRequest(int a1, iap::AndroidBilling::Self *self, const char *a3);
    int UpdateSettings(iap::AndroidBilling::Self *self, const glwebtools::CustomAttribute::Self *a2);
    int Shutdown(iap::AndroidBilling::Self *self);
    void Update(glwebtools::GlWebToolsCore::Self **self);
    void Destroy(glwebtools::GlWebToolsCore::Self **self);
    void Destroy_ea1516a00(glwebtools::GlWebToolsCore::Self **self);
    int Initialize(iap::AndroidBilling::Self *self, char *s, char *a3);
    iap::AndroidBilling::Self * Construct(iap::AndroidBilling::Self *self);
    int HasDetectableHack();
    int GetRequest(iap::AndroidBilling::Self *self, unsigned int a2);
    int CancelRequest(iap::AndroidBilling::Self *self, unsigned int a2);
    int GetRequest_ea1518080(iap::AndroidBilling::Self *self, unsigned int a2);
    int IsRunning(iap::AndroidBilling::Self *self, unsigned int a2);
    int RunRequest(iap::AndroidBilling::Self *self, const char *a2, char *s, unsigned int a4, unsigned int *a5);
  } // namespace AndroidBilling
  namespace AndroidBillingFactory {
    int Destroy(iap::AndroidBillingFactory::Self *self, iap::Service::Self **a2);
    unsigned int Construct(iap::AndroidBillingFactory::Self *self, iap::Service::Self **a2);
    void Destroy(iap::AndroidBillingFactory::Self *self);
    void Destroy_ea151df20(iap::AndroidBillingFactory::Self *self);
  } // namespace AndroidBillingFactory
  namespace BillingMethod {
    int ToJsonString(int a1, int a2);
    int Clear(iap::BillingMethod::Self *self);
    int read(long double a1, iap::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22);
    int write(iap::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2);
    glwebtools::CustomAttributeList::Self * Print(iap::BillingMethod::Self *self);
    int GetType(iap::BillingMethod::Self *self);
    int GetName(iap::BillingMethod::Self *self);
    int GetCurrency(iap::BillingMethod::Self *self);
    int GetCurrencySymbol(iap::BillingMethod::Self *self);
    long double GetPrice(iap::BillingMethod::Self *self);
    int GetDisplayPrice(iap::BillingMethod::Self *self);
    int GetDisplayPriceISO(iap::BillingMethod::Self *self);
    long double GetReplacedPrice(iap::BillingMethod::Self *self);
    int GetReplacedDisplayPrice(iap::BillingMethod::Self *self);
    int GetReplacedDisplayPriceISO(iap::BillingMethod::Self *self);
    bool HasPricePromotion(iap::BillingMethod::Self *self);
    long double GetReductionPercent(iap::BillingMethod::Self *self);
    iap::BillingMethod::Self * GetExtendedField(iap::BillingMethod::Self *self, const char *a2, char *a3);
    void Destroy(iap::BillingMethod::Self *self);
    void Destroy_ea14fff70(iap::BillingMethod::Self *self);
  } // namespace BillingMethod
  namespace BillingMethodAndroid {
    iap::BillingMethodAndroid::Self * Construct(iap::BillingMethodAndroid::Self *self, const iap::BillingMethodAndroid::Self *a2);
    glwebtools::JSONObject::Self * Clear(glwebtools::JSONObject::Self ***self);
    void Destroy(iap::BillingMethodAndroid::Self *self);
    void Destroy_ea1539db0(iap::BillingMethodAndroid::Self *self);
    int write(iap::BillingMethodAndroid::Self *self, glwebtools::JsonWriter::Self *a2);
    int read(long double a1, iap::BillingMethodAndroid::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7);
  } // namespace BillingMethodAndroid
  namespace BillingMethodArray {
    void Destroy(iap::BillingMethodArray::Self *self);
    void Destroy_ea14fd120(iap::BillingMethodArray::Self *self);
    int write(iap::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2);
    glwebtools::Self * read(int a1, int a2);
    int Size(iap::BillingMethodArray::Self *self);
    int GetBillingMethod(iap::BillingMethodArray::Self *self, unsigned int a2);
    int GetBillingMethod(iap::BillingMethodArray::Self *self, char *s2, char *a3);
    int opIndex(iap::BillingMethodArray::Self *self, unsigned int a2);
    uint32_t * Clear(iap::BillingMethodArray::Self *self);
    int read(long double a1, iap::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a3);
  } // namespace BillingMethodArray
  namespace Event {
    iap::Event::Self * Construct(iap::Event::Self *self, iap::EventData::Self *a2);
    iap::EventData::Self * Reset(iap::EventData::Self **self);
    iap::EventData::Self ** opAssign(iap::EventData::Self **self, const iap::Event::Self *a2);
    void Destroy(iap::EventData::Self **self);
  } // namespace Event
  namespace EventCommandData {
    const char * GetType();
    void Destroy(iap::EventCommandData::Self *self);
    void Destroy_ea1514630(iap::EventCommandData::Self *self);
    iap::EventCommandData::Self * Construct(iap::EventCommandData::Self *self);
    iap::EventRequestResultData::Self * Clone(iap::EventCommandData::Self *self);
  } // namespace EventCommandData
  namespace EventCommandResultData {
    const char * GetType();
    void Destroy(iap::EventCommandResultData::Self *self);
    void Destroy_ea1514880(iap::EventCommandResultData::Self *self);
    iap::EventCommandResultData::Self * Construct(iap::EventCommandResultData::Self *self);
    iap::EventRequestResultData::Self * Clone(iap::EventCommandResultData::Self *self);
  } // namespace EventCommandResultData
  namespace EventData {
    int Destruct(iap::EventData::Self *self);
    iap::EventRequestResultData::Self * Construct(iap::EventData::Self *self);
    void Destroy(iap::EventData::Self *self);
    void Destroy_ea1514e20(iap::EventData::Self *self);
  } // namespace EventData
  namespace EventRequestResultData {
    const char * GetType();
    void Destroy(iap::EventRequestResultData::Self *self);
    void Destroy_ea1514740(iap::EventRequestResultData::Self *self);
    iap::EventRequestResultData::Self * Construct(iap::EventRequestResultData::Self *self);
    iap::EventRequestResultData::Self * Clone(iap::EventRequestResultData::Self *self);
  } // namespace EventRequestResultData
  namespace ItemManager {
    int ProcessCallback(glwebtools::Mutex::Self **self, const char *a2, int a3);
  } // namespace ItemManager
  namespace PromotionLegacy {
    int read(int (***a1)(uint32_t, uint8_t *), int a2);
    int GetId(iap::PromotionLegacy::Self *self);
    int GetStartTime(iap::PromotionLegacy::Self *self);
    int GetEndTime(iap::PromotionLegacy::Self *self);
    int GetReduction(iap::PromotionLegacy::Self *self);
    int GetItemId(iap::PromotionLegacy::Self *self, unsigned int a2);
    int GetItemCount(iap::PromotionLegacy::Self *self);
    int GetDescription(iap::PromotionLegacy::Self *self, char *a2);
    iap::PromotionLegacy::Self * Print(iap::PromotionLegacy::Self *self);
    void Destroy(iap::PromotionLegacy::Self *self);
    void Destroy_ea1506030(iap::PromotionLegacy::Self *self);
    int Clear(iap::PromotionLegacy::Self *self);
    int read(iap::PromotionLegacy::Self *self, const glwebtools::JsonReader::Self *a2);
  } // namespace PromotionLegacy
  namespace PromotionLegacyArray {
    int read(int (***a1)(uint32_t, uint8_t *), int a2);
    void Destroy(iap::PromotionLegacyArray::Self *self);
    void Destroy_ea1505bb0(iap::PromotionLegacyArray::Self *self);
    int * Clear(iap::PromotionLegacyArray::Self *self);
    int Size(iap::PromotionLegacyArray::Self *self);
    int opIndex(iap::PromotionLegacyArray::Self *self, unsigned int a2);
    int GetRequestServerTime(iap::PromotionLegacyArray::Self *self);
    int read(iap::PromotionLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2);
  } // namespace PromotionLegacyArray
  namespace Request {
    void Destroy(iap::Request::Self *self);
    int GetId(iap::Request::Self *self);
    int GetRequesterId(iap::Request::Self *self);
    void Destroy_ea1514ee0(iap::Request::Self *self);
    iap::Request::Self * Construct(iap::Request::Self *self);
    iap::Request::Self * Construct(iap::Request::Self *self, unsigned int a2, unsigned int a3);
  } // namespace Request
  namespace Result {
    void Destroy(iap::Result::Self *self);
    void Destroy_ea1514fe0(iap::Result::Self *self);
    int read(iap::Result::Self *self, const glwebtools::JsonReader::Self *a2);
    glwebtools::Self * write(iap::Result::Self *self, glwebtools::JsonWriter::Self *a2);
  } // namespace Result
  namespace Service {
    void Destroy(iap::Service::Self *self);
    void Destroy_ea151e140(iap::Service::Self *self);
  } // namespace Service
  namespace ServiceFactoryBase {
    void Destroy(iap::ServiceFactoryBase::Self *self);
    void Destroy_ea14facb0(iap::ServiceFactoryBase::Self *self);
  } // namespace ServiceFactoryBase
  namespace StoreItemLegacy {
    int write(iap::StoreItemLegacy::Self *self, glwebtools::JsonWriter::Self *a2, void *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int a62, int a63, int a64);
    int Clear(iap::StoreItemLegacy::Self *self);
    int read(long double a1, iap::StoreItemLegacy::Self *self, const glwebtools::JsonReader::Self *a3);
    int opEq(iap::StoreItemLegacy::Self *self, char *a2);
    unsigned int Print(iap::StoreItemLegacy::Self *self);
    int ToJsonString(int a1, int a2);
    int GetName(iap::StoreItemLegacy::Self *self);
    int GetUid(iap::StoreItemLegacy::Self *self);
    int GetDescription(iap::StoreItemLegacy::Self *self);
    int GetPreviewPath(iap::StoreItemLegacy::Self *self);
    int GetTrackingUID(iap::StoreItemLegacy::Self *self);
    int GetOfflineItemsBonus(iap::StoreItemLegacy::Self *self);
    int GetPrice(iap::StoreItemLegacy::Self *self);
    int GetRegularPrice(iap::StoreItemLegacy::Self *self);
    bool HasPricePromotion(iap::StoreItemLegacy::Self *self);
    long double GetReductionPercent(iap::StoreItemLegacy::Self *self);
    int GetAmount(iap::StoreItemLegacy::Self *self);
    bool HasAmountPromotion(iap::StoreItemLegacy::Self *self);
    long double GetBonusAmountPercent(iap::StoreItemLegacy::Self *self);
    int GetBonusAmount(iap::StoreItemLegacy::Self *self);
    int GetType(iap::StoreItemLegacy::Self *self);
    int GetSubType(iap::StoreItemLegacy::Self *self);
    int GetLocale(iap::StoreItemLegacy::Self *self);
    int GetBillingMethodCount(iap::StoreItemLegacy::Self *self);
    int GetBillingMethod(iap::StoreItemLegacy::Self *self, unsigned int a2);
    int GetBillingMethod(iap::StoreItemLegacy::Self *self, char *a2, char *a3);
    char opLt(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
    iap::StoreItemLegacy::Self * GetExtendedField(iap::StoreItemLegacy::Self *self, const char *a2, char *a3);
    int setIconSavePath(int a1, int a2);
    int getIconSavePath(iap::StoreItemLegacy::Self *self);
    void Destroy(iap::StoreItemLegacy::Self *self);
    void Destroy_ea150e650(iap::StoreItemLegacy::Self *self);
    iap::StoreItemLegacy::Self * Construct(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
    iap::StoreItemLegacy::Self * opAssign(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2);
  } // namespace StoreItemLegacy
  namespace StoreItemLegacyArray {
    namespace Comparator {
      void Destroy(iap::StoreItemLegacyArray::Comparator::Self *self);
      void Destroy_ea1509ff0(iap::StoreItemLegacyArray::Comparator::Self *self);
    } // namespace Comparator
    int KeepItem();
    glwebtools::Self * read(int (***a1)(uint32_t, uint8_t *), int a2);
    void Destroy(iap::StoreItemLegacyArray::Self *self);
    void Destroy_ea150a140(iap::StoreItemLegacyArray::Self *self);
    iap::StoreItemLegacyArray::Self * Construct(iap::StoreItemLegacyArray::Self *self);
    int GetItemCount(iap::StoreItemLegacyArray::Self *self);
    int GetItem(iap::StoreItemLegacyArray::Self *self, unsigned int a2);
    int GetItem(iap::StoreItemLegacyArray::Self *self, char *s2);
    int opIndex(iap::StoreItemLegacyArray::Self *self, unsigned int a2);
    int opIndex(iap::StoreItemLegacyArray::Self *self, char *a2);
    uint32_t * Clear(iap::StoreItemLegacyArray::Self *self);
    unsigned int Print(iap::StoreItemLegacyArray::Self *self);
    int setIconSavePath(int a1, int a2);
    int getIconSavePath(iap::StoreItemLegacyArray::Self *self);
    unsigned int read(iap::StoreItemLegacyArray::Self *self, const glwebtools::JsonReader::Self *a2);
    void Sort(iap::StoreItemLegacyArray::Self *self, const iap::StoreItemLegacyArray::Comparator::Self *a2);
    void Sort(iap::StoreItemLegacyArray::Self *self);
  } // namespace StoreItemLegacyArray
  namespace TransactionInfo {
    extern uintptr_t s_fields;
    void Destroy(iap::TransactionInfo::Self *self);
    void Destroy_ea1502580(iap::TransactionInfo::Self *self);
    int GetSecondSinceTimeStamp(void **self);
    int read(iap::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a2);
    int write(iap::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2);
    int UpdateTimeStamp(iap::TransactionInfo::Self *self);
  } // namespace TransactionInfo
  namespace TransactionInfoExtended {
    iap::TransactionInfoExtended::Self * ToString(iap::TransactionInfoExtended::Self *self, int a2);
    void Destroy(iap::TransactionInfoExtended::Self *self);
    void Destroy_ea1502690(iap::TransactionInfoExtended::Self *self);
    int read(iap::TransactionInfoExtended::Self *self, const glwebtools::JsonReader::Self *a2);
    int write(iap::TransactionInfoExtended::Self *self, glwebtools::JsonWriter::Self *a2);
  } // namespace TransactionInfoExtended
  namespace TransactionInfoLegacy {
    int GetSecondSinceTimeStamp(void **self);
    int ToString(int a1, int a2);
    int write(iap::TransactionInfoLegacy::Self *self, glwebtools::JsonWriter::Self *a2);
    int Clear(iap::TransactionInfoLegacy::Self *self);
    char * read(long double a1, iap::TransactionInfoLegacy::Self *self, const glwebtools::JsonReader::Self *a3);
    glwebtools::CustomAttributeList::Self * Print(iap::TransactionInfoLegacy::Self *self);
    int GetItemId(iap::TransactionInfoLegacy::Self *self);
    int GetItemType(iap::TransactionInfoLegacy::Self *self);
    int GetItemSubtype(iap::TransactionInfoLegacy::Self *self);
    int GetItemAmount(iap::TransactionInfoLegacy::Self *self);
    int GetContentId(iap::TransactionInfoLegacy::Self *self);
    iap::TransactionInfoLegacy::Self * GetExtendedField(iap::TransactionInfoLegacy::Self *self, const char *a2, char *a3);
    int GetPaymentState(iap::TransactionInfoLegacy::Self *self);
    int GetTransactionState(iap::TransactionInfoLegacy::Self *self);
    int GetBillingType(iap::TransactionInfoLegacy::Self *self);
    int GetBillingName(iap::TransactionInfoLegacy::Self *self);
    int GetProcessCount(iap::TransactionInfoLegacy::Self *self);
    int GetError(iap::TransactionInfoLegacy::Self *self);
    int GetEcommTransaction(iap::TransactionInfoLegacy::Self *self);
    int IsTransactionRestore(iap::TransactionInfoLegacy::Self *self);
    int GetErrorString(iap::TransactionInfoLegacy::Self *self);
    int GetErrorMessage(iap::TransactionInfoLegacy::Self *self);
    int GetNextTransactionTime(iap::TransactionInfoLegacy::Self *self);
    int GetSecondsBeforeNextTransaction(iap::TransactionInfoLegacy::Self *self);
    void Destroy(iap::TransactionInfoLegacy::Self *self);
    void Destroy_ea15131b0(iap::TransactionInfoLegacy::Self *self);
  } // namespace TransactionInfoLegacy
  namespace TransactionManager {
    int CompleteTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2);
    int PopTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2);
  } // namespace TransactionManager
  namespace android_billing {
    namespace TransactionInfo {
      void Destroy(iap::android_billing::TransactionInfo::Self *self);
      void Destroy_ea152bbb0(iap::android_billing::TransactionInfo::Self *self);
      int read(int a1, iap::android_billing::TransactionInfo::Self *self, const glwebtools::JsonReader::Self *a3);
      int write(iap::android_billing::TransactionInfo::Self *self, glwebtools::JsonWriter::Self *a2);
    } // namespace TransactionInfo
  } // namespace android_billing
  namespace iABAndroidItemV1 {
    int read(iap::iABAndroidItemV1::Self *self, const glwebtools::JsonReader::Self *a2);
    void Destroy(iap::iABAndroidItemV1::Self *self);
    iap::iABAndroidItemV1::Self * Construct(iap::iABAndroidItemV1::Self *self, const iap::iABAndroidItemV1::Self *a2);
  } // namespace iABAndroidItemV1
} // namespace iap
uint32_t * sub_555C50(long double a1, uint32_t *a2, int a3, iap::StoreItemLegacy::Self *a4);
int sub_5568D0(int a1, int a2, iap::StoreItemLegacy::Self *a3);
iap::StoreItemLegacy::Self * sub_562A50(int a1, int a2);
char * sub_5869A0(long double a1, int a2, iap::TransactionInfoLegacy::Self *a3);
void sub_59C810(iap::StoreItemLegacyArray::Comparator::Self *a1);
bool sub_59C840(int a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3);
void sub_59CB90(iap::StoreItemLegacyArray::Comparator::Self *a1);
iap::StoreItemLegacy::Self ** sub_785310(iap::StoreItemLegacy::Self **a1, int a2, const void **a3, iap::StoreItemLegacyArray::Self *a4);
int sub_79DBB0(int a1, iap::StoreItemLegacy::Self *a2);
int sub_7BB0B0(int a1, iap::StoreItemLegacy::Self *a2);
iap::StoreItemLegacy::Self * sub_7BB270(int a1, iap::StoreItemLegacy::Self *a2);
iap::BillingMethodAndroid::Self * sub_151AB20(iap::BillingMethodAndroid::Self *a1, int a2);
namespace iap {
  namespace AndroidBilling {
    namespace RequestBuyProduct {
      void (**RequestBuyProduct(::iap::AndroidBilling::RequestBuyProduct::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestBuyProduct::Self *);
    } // namespace RequestBuyProduct
  } // namespace AndroidBilling
} // namespace iap
namespace iap {
  namespace AndroidBilling {
    namespace RequestConfirmProductV1 {
      void (**RequestConfirmProductV1(::iap::AndroidBilling::RequestConfirmProductV1::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestConfirmProductV1::Self *);
    } // namespace RequestConfirmProductV1
  } // namespace AndroidBilling
} // namespace iap
namespace iap {
  namespace AndroidBilling {
    namespace RequestFinishTransaction {
      void (**RequestFinishTransaction(::iap::AndroidBilling::RequestFinishTransaction::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestFinishTransaction::Self *);
    } // namespace RequestFinishTransaction
  } // namespace AndroidBilling
} // namespace iap
namespace iap {
  namespace AndroidBilling {
    namespace RequestLimitsValidation {
      void (**RequestLimitsValidation(::iap::AndroidBilling::RequestLimitsValidation::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestLimitsValidation::Self *);
    } // namespace RequestLimitsValidation
  } // namespace AndroidBilling
} // namespace iap
namespace iap {
  namespace AndroidBilling {
    namespace RequestReprocessTransaction {
      void (**RequestReprocessTransaction(::iap::AndroidBilling::RequestReprocessTransaction::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestReprocessTransaction::Self *);
    } // namespace RequestReprocessTransaction
  } // namespace AndroidBilling
} // namespace iap
namespace iap {
  namespace AndroidBilling {
    namespace RequestRestorePurchase {
      void (**RequestRestorePurchase(::iap::AndroidBilling::RequestRestorePurchase::Self *self, unsigned int a2, unsigned int a3))(::iap::AndroidBilling::RequestRestorePurchase::Self *);
    } // namespace RequestRestorePurchase
  } // namespace AndroidBilling
} // namespace iap
namespace iap { namespace Result {
  struct iap::Result::Self *Result(iap::Result::Self *self);
} }
namespace g4_std {
  void insertion_sort_gnu_cxx_normal_iterator_3b841c(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3);
  void pop_heap_gnu_cxx_normal_iterator_23454c(iap::StoreItemLegacy::Self *a1, int a2, iap::StoreItemLegacy::Self *a3, int a4);
  iap::StoreItemLegacy::Self ** unguarded_partition_pivot_gnu_cxx_normal_iterator_a24134(iap::StoreItemLegacy::Self **a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3, int *a4);
  int introsort_loop_gnu_cxx_normal_iterator_f50785(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3, int *a4);
} // namespace g4_std
namespace iap { namespace StoreItemLegacyArray { namespace Comparator {
  char opCall(int a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3);
} } }
namespace iap {
  namespace TransactionInfo { /* Self already defined */ void * Construct(void *self); }
} // namespace iap
template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline iap::StoreItemLegacy::Self * sub_562A50(A1 a1, A2 a2) { return ::sub_562A50(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
namespace iap { namespace Result {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, iap::Result::Self *>::value && std::is_same<A2, glwebtools::JsonWriter::Self *>::value), int>::type = 0> inline glwebtools::Self * write(A1 a1, A2 a2) { return iap::Result::write(g4_arg_cast<iap::Result::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, iap::Result::Self *>::value && std::is_same<A2, const glwebtools::JsonReader::Self *>::value), int>::type = 0> inline int read(A1 a1, A2 a2) { return iap::Result::read(g4_arg_cast<iap::Result::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
} }
namespace iap { namespace TransactionInfoExtended {
  template <typename A1> inline iap::TransactionInfoExtended::Self * ToString(A1 a1) { return iap::TransactionInfoExtended::ToString(g4_arg_cast<iap::TransactionInfoExtended::Self *>(a1), g4_arg_cast<int>(0)); }
} }
namespace iap { namespace AndroidBilling {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int GetRequest(A1 a1, A2 a2) { return iap::AndroidBilling::GetRequest(g4_arg_cast<iap::AndroidBilling::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace iap { namespace BillingMethodAndroid {
  template <typename A1, typename A2, typename A3> inline int read(A1 a1, A2 a2, A3 a3) { return iap::BillingMethodAndroid::read(0.0L, g4_arg_cast<iap::BillingMethodAndroid::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} }
namespace iap { namespace BillingMethodArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> inline uint32_t * Clear(A1 a1) { return iap::BillingMethodArray::Clear(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
} }
namespace iap { namespace PromotionLegacyArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::PromotionLegacyArray::Self *>::value)), int>::type = 0> inline void Destroy_ea1505bb0(A1 a1) { iap::PromotionLegacyArray::Destroy_ea1505bb0(g4_arg_cast<iap::PromotionLegacyArray::Self *>(a1)); }
} }
namespace iap { namespace Result {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Result::Self *>::value)), int>::type = 0> inline void Destroy_ea1514fe0(A1 a1) { iap::Result::Destroy_ea1514fe0(g4_arg_cast<iap::Result::Self *>(a1)); }
} }
namespace iap { namespace Service {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Service::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::Service::Destroy(g4_arg_cast<iap::Service::Self *>(a1)); }
} }
namespace iap { namespace StoreItemLegacyArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value)), int>::type = 0> inline iap::StoreItemLegacyArray::Self * Construct(A1 a1) { return iap::StoreItemLegacyArray::Construct(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int GetItem(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::GetItem(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline int opIndex(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::opIndex(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace iap { namespace TransactionInfoLegacy {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfoLegacy::Self *>::value)), int>::type = 0> inline int GetErrorMessage(A1 a1) { return iap::TransactionInfoLegacy::GetErrorMessage(g4_arg_cast<iap::TransactionInfoLegacy::Self *>(a1)); }
} }
namespace g4_std {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A2, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void insertion_sort_gnu_cxx_normal_iterator_3b841c(A1 a1, A2 a2, A3 a3) { g4_std::insertion_sort_gnu_cxx_normal_iterator_3b841c(g4_arg_cast<iap::StoreItemLegacy::Self *>(a1), g4_arg_cast<iap::StoreItemLegacy::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A2, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int introsort_loop_gnu_cxx_normal_iterator_f50785(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std::introsort_loop_gnu_cxx_normal_iterator_f50785(g4_arg_cast<iap::StoreItemLegacy::Self *>(a1), g4_arg_cast<iap::StoreItemLegacy::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
} // namespace g4_std
namespace iap { namespace BillingMethod {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::BillingMethod::Destroy(g4_arg_cast<iap::BillingMethod::Self *>(a1)); }
} }
namespace iap {
  namespace Event {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::Event::Self *>::value && g4_can_pass<A2, iap::EventData::Self *>::value) || (g4_can_pass<A1, iap::Event::Self *>::value && g4_can_pass<A2, const iap::Event::Self *>::value)), int>::type = 0> inline iap::Event::Self * Construct(A1 a1, A2 a2) { return iap::Event::Construct(g4_arg_cast<iap::Event::Self *>(a1), g4_arg_cast<iap::EventData::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventData::Self **>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::Event::Destroy(g4_arg_cast<iap::EventData::Self **>(a1)); }
  } // namespace Event
} // namespace iap
namespace iap { namespace EventCommandData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventCommandData::Self *>::value)), int>::type = 0> inline iap::EventCommandData::Self * Construct(A1 a1) { return iap::EventCommandData::Construct(g4_arg_cast<iap::EventCommandData::Self *>(a1)); }
} }
namespace iap { namespace EventCommandResultData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventCommandResultData::Self *>::value)), int>::type = 0> inline iap::EventCommandResultData::Self * Construct(A1 a1) { return iap::EventCommandResultData::Construct(g4_arg_cast<iap::EventCommandResultData::Self *>(a1)); }
} }
namespace iap { namespace Result {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::Result::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::Result::Destroy(g4_arg_cast<iap::Result::Self *>(a1)); }
} }
namespace iap { namespace TransactionInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::TransactionInfo::Destroy(g4_arg_cast<iap::TransactionInfo::Self *>(a1)); }
} }
namespace iap { namespace BillingMethod {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> inline int write(A1 a1, A2 a2) { return iap::BillingMethod::write(g4_arg_cast<iap::BillingMethod::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
} }
namespace iap { namespace BillingMethodArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> inline int Size(A1 a1) { return iap::BillingMethodArray::Size(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int opIndex(A1 a1, A2 a2) { return iap::BillingMethodArray::opIndex(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace iap { namespace TransactionInfo {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> inline int read(A1 a1, A2 a2) { return iap::TransactionInfo::read(g4_arg_cast<iap::TransactionInfo::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::TransactionInfo::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> inline int write(A1 a1, A2 a2) { return iap::TransactionInfo::write(g4_arg_cast<iap::TransactionInfo::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
} }
namespace iap { namespace AndroidBilling { namespace RequestAndroidBillingBase {
  iap::AndroidBilling::RequestAndroidBillingBase::Self *Construct( iap::AndroidBilling::RequestAndroidBillingBase::Self *self, unsigned int a2, unsigned int a3);
} } }
namespace iap { namespace AndroidBilling { namespace ResultABilling {
  iap::AndroidBilling::ResultABilling::Self *Construct( iap::AndroidBilling::ResultABilling::Self *self);
} } }
namespace iap { namespace BillingMethodAndroid {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JSONObject::Self ***>::value)), int>::type = 0> inline glwebtools::JSONObject::Self * Clear(A1 a1) { return iap::BillingMethodAndroid::Clear(g4_arg_cast<glwebtools::JSONObject::Self ***>(a1)); }
} }
namespace iap { namespace BillingMethodArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::BillingMethodArray::Destroy(g4_arg_cast<iap::BillingMethodArray::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int GetBillingMethod(A1 a1, A2 a2) { return iap::BillingMethodArray::GetBillingMethod(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethodArray::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int GetBillingMethod(A1 a1, A2 a2, A3 a3) { return iap::BillingMethodArray::GetBillingMethod(g4_arg_cast<iap::BillingMethodArray::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
} }
namespace iap { namespace Request {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::Request::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline iap::Request::Self * Construct(A1 a1, A2 a2, A3 a3) { return iap::Request::Construct(g4_arg_cast<iap::Request::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
} }
namespace iap { namespace TransactionInfo {
  iap::TransactionInfo::Self *Construct(iap::TransactionInfo::Self *self);
} }
namespace iap { namespace AndroidBilling { namespace ResultABilling {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value)), int>::type = 0> inline iap::AndroidBilling::ResultABilling::Self * Construct(A1 a1) { return iap::AndroidBilling::ResultABilling::Construct(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1)); }
} } }
namespace iap { namespace PromotionLegacy {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int (***)(uint32_t, uint8_t *)>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, iap::PromotionLegacy::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> inline int read(A1 a1, A2 a2) { return iap::PromotionLegacy::read(g4_arg_cast<int (***)(uint32_t, uint8_t *)>(a1), g4_arg_cast<int>(a2)); }
} }
namespace iap { namespace BillingMethod {
  template <typename A1, typename A2> inline iap::BillingMethod::Self * GetExtendedField(A1 a1, A2 a2) { return iap::BillingMethod::GetExtendedField(g4_arg_cast<iap::BillingMethod::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
} }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, iap::StoreItemLegacy::Self *>::value)), int>::type = 0> inline uint32_t * sub_555C50(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_555C50(g4_arg_cast<long double>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<iap::StoreItemLegacy::Self *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const void **>::value && g4_can_pass<A4, iap::StoreItemLegacyArray::Self *>::value)), int>::type = 0> inline iap::StoreItemLegacy::Self ** sub_785310(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_785310(g4_arg_cast<iap::StoreItemLegacy::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const void **>(a3), g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a4)); }
namespace iap { namespace StoreItemLegacy {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int ToJsonString(A1 a1, A2 a2) { return iap::StoreItemLegacy::ToJsonString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace iap { namespace StoreItemLegacyArray {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int (***)(uint32_t, uint8_t *)>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, iap::StoreItemLegacyArray::Self *>::value && g4_can_pass<A2, const glwebtools::JsonReader::Self *>::value)), int>::type = 0> inline glwebtools::Self * read(A1 a1, A2 a2) { return iap::StoreItemLegacyArray::read(g4_arg_cast<int (***)(uint32_t, uint8_t *)>(a1), g4_arg_cast<int>(a2)); }
} }
namespace iap { namespace TransactionInfoLegacy {
  template <typename A1, typename A2> inline iap::TransactionInfoLegacy::Self * GetExtendedField(A1 a1, A2 a2) { return iap::TransactionInfoLegacy::GetExtendedField(g4_arg_cast<iap::TransactionInfoLegacy::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<char *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline int GetSecondSinceTimeStamp(A1 a1) { return iap::TransactionInfoLegacy::GetSecondSinceTimeStamp(g4_arg_cast<void **>(a1)); }
} }
namespace iap { namespace AndroidBilling { namespace RequestBuyProduct {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::AndroidBilling::RequestBuyProduct::Destroy(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
} } }
namespace iap { namespace StoreItemLegacyArray {
  template <typename A1, typename A2, typename A3, typename A4> inline iap::StoreItemLegacyArray::Self * Construct(A1 a1, A2, A3, A4) { return iap::StoreItemLegacyArray::Construct(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1)); }
  template <typename A1> inline int opIndex(A1 a1) { return iap::StoreItemLegacyArray::opIndex(g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
} }
namespace g4_std_compat {
  void iter_swap_95dcb0( iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2);
} // namespace g4_std_compat
namespace iap { namespace AndroidBillingFactory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value)), int>::type = 0> inline void Destroy_ea151df20(A1 a1) { iap::AndroidBillingFactory::Destroy_ea151df20(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1)); }
} }
namespace iap { namespace BillingMethod {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::BillingMethod::Self *>::value)), int>::type = 0> inline int Clear(A1 a1) { return iap::BillingMethod::Clear(g4_arg_cast<iap::BillingMethod::Self *>(a1)); }
} }
namespace iap { namespace AndroidBilling {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline void Update(A1 a1) { iap::AndroidBilling::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
} }
namespace iap { namespace AndroidBillingFactory {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value && g4_can_pass<A2, iap::Service::Self **>::value)), int>::type = 0> inline unsigned int Construct(A1 a1, A2 a2) { return iap::AndroidBillingFactory::Construct(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1), g4_arg_cast<iap::Service::Self **>(a2)); }
} }
namespace iap { namespace AndroidBilling { namespace ResultABilling {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::AndroidBilling::ResultABilling::Destroy(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1)); }
} } }
namespace iap {
  namespace TransactionManager {
  template <typename A1, typename A2, typename A3, typename A4> inline int CompleteTransaction(A1 a1, A2 a2, A3, A4) { return iap::TransactionManager::CompleteTransaction(g4_arg_cast<iap::TransactionManager::Self *>(a1), g4_arg_cast<iap::android_billing::TransactionInfo::Self *>(a2)); }
  } // namespace TransactionManager
} // namespace iap
namespace iap { namespace AndroidBilling { namespace RequestRestorePurchase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::RequestRestorePurchase::Self *>::value)), int>::type = 0> inline int IsResultReady(A1 a1) { return iap::AndroidBilling::RequestRestorePurchase::IsResultReady(g4_arg_cast<iap::AndroidBilling::RequestRestorePurchase::Self *>(a1)); }
} } }
namespace iap {
  namespace Store {
  uint32_t (*ProcessItemResponse( Self *self, Self *a2))(Self * self, Self *, const iap::EventCommandResultData::Self *);
  } // namespace Store
} // namespace iap
namespace iap { namespace iABAndroidItemV1 {
  template <typename A1, typename A2, typename A3, typename A4> inline int read(A1 a1, A2 a2, A3, A4) { return iap::iABAndroidItemV1::read(g4_arg_cast<iap::iABAndroidItemV1::Self *>(a1), g4_arg_cast<const glwebtools::JsonReader::Self *>(a2)); }
} }
namespace iap { namespace AndroidBillingFactory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::AndroidBillingFactory::Destroy(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1)); }
} }
namespace iap { namespace AndroidBilling { namespace RequestAndroidBillingBase {
  template <typename A1, typename A2> inline iap::AndroidBilling::RequestAndroidBillingBase::Self * Construct(A1 a1, A2 a2) { return iap::AndroidBilling::RequestAndroidBillingBase::Construct(g4_arg_cast<iap::AndroidBilling::RequestAndroidBillingBase::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(0)); }
} } }
namespace iap { namespace BillingMethod {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int ToJsonString(A1 a1, A2 a2) { return iap::BillingMethod::ToJsonString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace iap { namespace AndroidBilling { namespace ResultABilling {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBilling::ResultABilling::Self *>::value && g4_can_pass<A2, glwebtools::JsonWriter::Self *>::value)), int>::type = 0> inline glwebtools::Self * write(A1 a1, A2 a2) { return iap::AndroidBilling::ResultABilling::write(g4_arg_cast<iap::AndroidBilling::ResultABilling::Self *>(a1), g4_arg_cast<glwebtools::JsonWriter::Self *>(a2)); }
} } }
namespace iap {
  namespace TransactionManager {
  template <typename A1, typename A2, typename A3, typename A4> inline int PopTransaction(A1 a1, A2 a2, A3, A4) { return iap::TransactionManager::PopTransaction(g4_arg_cast<iap::TransactionManager::Self *>(a1), g4_arg_cast<iap::android_billing::TransactionInfo::Self *>(a2)); }
  } // namespace TransactionManager
} // namespace iap
namespace iap { namespace AndroidBillingFactory {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::AndroidBillingFactory::Self *>::value && g4_can_pass<A2, iap::Service::Self **>::value)), int>::type = 0> inline int Destroy(A1 a1, A2 a2) { return iap::AndroidBillingFactory::Destroy(g4_arg_cast<iap::AndroidBillingFactory::Self *>(a1), g4_arg_cast<iap::Service::Self **>(a2)); }
} }
namespace iap { namespace StoreItemLegacy {
  inline Self *opAssign(const Self *self, const Self *a2) { return opAssign(const_cast<Self *>(self), a2); }
} }
