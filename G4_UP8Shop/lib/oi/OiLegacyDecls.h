#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:oi) — non-PCH.
#include "Core/Utils/DecompTypes.h"

namespace g4_std {
  namespace vector_oi_ItemPrice_glwebtools_d78ead {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_oi_ItemPrice_glwebtools_d78ead
} // namespace g4_std
namespace oi {
  namespace BillingMethod {
    struct Self { uint8_t opaque[256]; };
  } // namespace BillingMethod
  namespace BillingMethodArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace BillingMethodArray
  namespace ItemPrice {
    struct Self { uint8_t opaque[256]; };
  } // namespace ItemPrice
  namespace ItemPriceArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace ItemPriceArray
  namespace PromotionOI {
    struct Self { uint8_t opaque[256]; };
  } // namespace PromotionOI
  namespace StoreOfflineItem {
    struct Self { uint8_t opaque[256]; };
  } // namespace StoreOfflineItem
  namespace StoreOfflineItemArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace StoreOfflineItemArray
} // namespace oi
namespace g4_std {
  namespace vector_oi_ItemPrice_glwebtools_d78ead {
    void M_insert_aux(int *a1, int a2, int a3);
    std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> * opAssign(std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> *self, const std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> *a2);
  } // namespace vector_oi_ItemPrice_glwebtools_d78ead
} // namespace g4_std
namespace oi {
  namespace BillingMethod {
    void Destroy(oi::BillingMethod::Self *self);
    void Destroy_ea1541fe0(oi::BillingMethod::Self *self);
    int ToJsonString(int a1, int a2);
    uint32_t * Clear(oi::BillingMethod::Self *self);
    int write(oi::BillingMethod::Self *self, glwebtools::JsonWriter::Self *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, char *a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, char *a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59);
    int read(oi::BillingMethod::Self *self, const glwebtools::JsonReader::Self *a2, int a3, int a4, int a5, int a6);
    int GetName(oi::BillingMethod::Self *self);
    int GetType(oi::BillingMethod::Self *self);
    char * GetItemPrices(oi::BillingMethod::Self *self);
    char * GetItemRegularPrices(oi::BillingMethod::Self *self);
    unsigned int Print(oi::BillingMethod::Self *self);
    int totalSize(oi::BillingMethod::Self *self);
  } // namespace BillingMethod
  namespace BillingMethodArray {
    void Destroy(oi::BillingMethodArray::Self *self);
    void Destroy_ea1541d00(oi::BillingMethodArray::Self *self);
    int write(oi::BillingMethodArray::Self *self, glwebtools::JsonWriter::Self *a2);
    glwebtools::Self * read(int a1, int a2);
    int Size(oi::BillingMethodArray::Self *self);
    int GetBillingMethod(oi::BillingMethodArray::Self *self, unsigned int a2);
    int GetBillingMethod(int a1, const char **a2, const char **a3);
    uint32_t * Clear(oi::BillingMethodArray::Self *self);
    int opIndex(oi::BillingMethodArray::Self *self, unsigned int a2);
    int totalSize(oi::BillingMethodArray::Self *self);
    int read(oi::BillingMethodArray::Self *self, const glwebtools::JsonReader::Self *a2);
  } // namespace BillingMethodArray
  namespace ItemPrice {
    void Destroy(oi::ItemPrice::Self *self);
    void Destroy_ea153c2e0(oi::ItemPrice::Self *self);
    int Clear(oi::ItemPrice::Self *self);
    int ToJsonString(int a1, int a2);
    int write(oi::ItemPrice::Self *self, glwebtools::JsonWriter::Self *a2);
    int read(long double a1, oi::ItemPrice::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7, int a8);
    long double GetPrice(oi::ItemPrice::Self *self);
    int GetCurrency(oi::ItemPrice::Self *self);
    void Print(oi::ItemPrice::Self *self);
    int totalSize(oi::ItemPrice::Self *self);
  } // namespace ItemPrice
  namespace ItemPriceArray {
    void Destroy(oi::ItemPriceArray::Self *self);
    void Destroy_ea153c050(oi::ItemPriceArray::Self *self);
    int write(oi::ItemPriceArray::Self *self, glwebtools::JsonWriter::Self *a2);
    glwebtools::Self * read(int a1, int a2);
    int Size(oi::ItemPriceArray::Self *self);
    uint32_t * Clear(oi::ItemPriceArray::Self *self);
    int GetCurrency(oi::ItemPriceArray::Self *self, unsigned int a2);
    long double GetPrice(oi::ItemPriceArray::Self *self, unsigned int a2);
    long double GetPrice(int a1, char **a2);
    unsigned int GetItemPrice(oi::ItemPriceArray::Self *self, unsigned int a2);
    unsigned int opIndex(oi::ItemPriceArray::Self *self, unsigned int a2);
    int totalSize(oi::ItemPriceArray::Self *self);
    int read(long double a1, oi::ItemPriceArray::Self *self, const glwebtools::JsonReader::Self *a3);
  } // namespace ItemPriceArray
  namespace OfflineStore {
    int GetPromotionName(oi::PromotionOI::Self **self);
    int GetEndDate(oi::PromotionOI::Self **self);
  } // namespace OfflineStore
  namespace PromotionOI {
    int read(int (***a1)(uint32_t, uint8_t *), int a2);
    void Destroy(oi::PromotionOI::Self *self);
    void Destroy_ea153dbd0(oi::PromotionOI::Self *self);
    int Clear(oi::PromotionOI::Self *self);
    int read(oi::PromotionOI::Self *self, const glwebtools::JsonReader::Self *a2);
    int GetEndTime(oi::PromotionOI::Self *self);
    int GetDescription(oi::PromotionOI::Self *self);
    void Print(oi::PromotionOI::Self *self);
  } // namespace PromotionOI
  namespace StoreOfflineItem {
    int write();
    void Destroy(oi::StoreOfflineItem::Self *self);
    void Destroy_ea153e540(oi::StoreOfflineItem::Self *self);
    uint32_t * Clear(oi::StoreOfflineItem::Self *self);
    int ToJsonString(int a1, int a2);
    int GetName(oi::StoreOfflineItem::Self *self);
    long double GetAmount(oi::StoreOfflineItem::Self *self);
    long double GetRegularAmount(oi::StoreOfflineItem::Self *self);
    bool HasAmountPromotion(oi::StoreOfflineItem::Self *self);
    long double GetAmountReductionPercent(oi::StoreOfflineItem::Self *self);
    int GetPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    int GetRegularPrices(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    int HasPricePromotion(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    long double GetPriceReductionPercent(oi::StoreOfflineItem::Self *self, const oi::BillingMethod::Self *a2);
    int GetCategoryCount(oi::StoreOfflineItem::Self *self);
    int GetCategory(oi::StoreOfflineItem::Self *self, unsigned int a2);
    int GetBillingMethodCount(oi::StoreOfflineItem::Self *self);
    int GetBillingMethod(oi::StoreOfflineItem::Self *self, unsigned int a2);
    int GetBillingMethod(oi::StoreOfflineItem::Self *self, char *a2, char *a3);
    unsigned int Print(oi::StoreOfflineItem::Self *self);
    int totalSize(oi::StoreOfflineItem::Self *self);
    int read(oi::StoreOfflineItem::Self *self, const glwebtools::JsonReader::Self *a2);
    int Construct(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2);
    oi::StoreOfflineItem::Self * opAssign(oi::StoreOfflineItem::Self *self, const oi::StoreOfflineItem::Self *a2);
  } // namespace StoreOfflineItem
  namespace StoreOfflineItemArray {
    int GetItemCount(oi::StoreOfflineItemArray::Self *self);
    unsigned int GetItem(oi::StoreOfflineItemArray::Self *self, unsigned int a2);
    uint32_t * Clear(oi::StoreOfflineItemArray::Self *self);
    int opIndex(oi::StoreOfflineItemArray::Self *self, unsigned int a2);
    glwebtools::Self * read(int (***a1)(uint32_t, uint8_t *), int a2);
    void Destroy(oi::StoreOfflineItemArray::Self *self);
    void Destroy_ea153e3a0(oi::StoreOfflineItemArray::Self *self);
    int opIndex(int a1, int a2);
    int GetItem(int a1, char **a2);
    int isPromotionSet(oi::StoreOfflineItemArray::Self *self);
    unsigned int Print(oi::StoreOfflineItemArray::Self *self);
    oi::StoreOfflineItemArray::Self * Construct(oi::StoreOfflineItemArray::Self *self);
    int totalSize(oi::StoreOfflineItemArray::Self *self);
    char * read(oi::StoreOfflineItemArray::Self *self, const glwebtools::JsonReader::Self *a2);
  } // namespace StoreOfflineItemArray
} // namespace oi
const oi::BillingMethod::Self * sub_58E1B0(int a1, int *a2, long double a3, oi::StoreOfflineItem::Self *a4);
char * sub_591B80(int a1, oi::StoreOfflineItem::Self *a2, uint32_t *a3);
namespace g4_std { namespace vector_oi_ItemPrice_glwebtools_d78ead {
  void M_insert_aux(int *a1, int a2, int a3);
  std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> * opAssign(std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> *self, const std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> *a2);
} }
namespace oi { namespace BillingMethodArray {
  inline void Destroy() { oi::BillingMethodArray::Destroy(g4_arg_cast<oi::BillingMethodArray::Self *>(0)); }
} }
namespace oi { namespace StoreOfflineItemArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::StoreOfflineItemArray::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { oi::StoreOfflineItemArray::Destroy(g4_arg_cast<oi::StoreOfflineItemArray::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, oi::StoreOfflineItemArray::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline unsigned int GetItem(A1 a1, A2 a2) { return oi::StoreOfflineItemArray::GetItem(g4_arg_cast<oi::StoreOfflineItemArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace g4_std { namespace vector_oi_ItemPrice_glwebtools_d78ead {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void M_insert_aux(A1 a1, A2 a2, A3 a3) { g4_std::vector_oi_ItemPrice_glwebtools_d78ead::M_insert_aux(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace oi { namespace BillingMethod {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethod::Self *>::value)), int>::type = 0> inline char * GetItemPrices(A1 a1) { return oi::BillingMethod::GetItemPrices(g4_arg_cast<oi::BillingMethod::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethod::Self *>::value)), int>::type = 0> inline char * GetItemRegularPrices(A1 a1) { return oi::BillingMethod::GetItemRegularPrices(g4_arg_cast<oi::BillingMethod::Self *>(a1)); }
} }
namespace oi { namespace BillingMethodArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { oi::BillingMethodArray::Destroy(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
} }
namespace oi { namespace BillingMethodArray {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int GetBillingMethod(A1 a1, A2 a2) { return oi::BillingMethodArray::GetBillingMethod(g4_arg_cast<oi::BillingMethodArray::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value)), int>::type = 0> inline int GetBillingMethod(A1 a1, A2 a2, A3 a3) { return oi::BillingMethodArray::GetBillingMethod(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> inline int Size(A1 a1) { return oi::BillingMethodArray::Size(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::BillingMethodArray::Self *>::value)), int>::type = 0> inline int totalSize(A1 a1) { return oi::BillingMethodArray::totalSize(g4_arg_cast<oi::BillingMethodArray::Self *>(a1)); }
} }
namespace oi { namespace ItemPriceArray {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> inline uint32_t * Clear(A1 a1) { return oi::ItemPriceArray::Clear(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { oi::ItemPriceArray::Destroy(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
} }
namespace oi { namespace ItemPriceArray {
  template <typename A1> inline unsigned int opIndex(A1 a1) { return oi::ItemPriceArray::opIndex(g4_arg_cast<oi::ItemPriceArray::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::ItemPriceArray::Self *>::value)), int>::type = 0> inline int totalSize(A1 a1) { return oi::ItemPriceArray::totalSize(g4_arg_cast<oi::ItemPriceArray::Self *>(a1)); }
} }
namespace oi {
  namespace OfflineStore {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::PromotionOI::Self **>::value)), int>::type = 0> inline int GetEndDate(A1 a1) { return oi::OfflineStore::GetEndDate(g4_arg_cast<oi::PromotionOI::Self **>(a1)); }
  } // namespace OfflineStore
} // namespace oi
namespace oi {
  namespace OfflineStore {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, oi::PromotionOI::Self **>::value)), int>::type = 0> inline int GetPromotionName(A1 a1) { return oi::OfflineStore::GetPromotionName(g4_arg_cast<oi::PromotionOI::Self **>(a1)); }
  } // namespace OfflineStore
} // namespace oi
