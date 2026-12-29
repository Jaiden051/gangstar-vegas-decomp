#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:oi) — non-PCH.
#include "Core/Utils/DecompTypes.h"

#include "oi/OiTypes.h"

namespace g4_std {
  namespace vector_oi_ItemPrice_glwebtools_d78ead {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_oi_ItemPrice_glwebtools_d78ead
} // namespace g4_std
namespace g4_std {
  namespace vector_oi_ItemPrice_glwebtools_d78ead {
    void M_insert_aux(int *a1, int a2, int a3);
    std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> * opAssign(std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> *self, const std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (int)4>> *a2);
  } // namespace vector_oi_ItemPrice_glwebtools_d78ead
} // namespace g4_std
namespace oi {
  namespace OfflineStore {
    int GetPromotionName(oi::PromotionOI::Self **self);
    int GetEndDate(oi::PromotionOI::Self **self);
  } // namespace OfflineStore
} // namespace oi
const oi::BillingMethod::Self * sub_58E1B0(int a1, int *a2, long double a3, oi::StoreOfflineItem::Self *a4);
char * sub_591B80(int a1, oi::StoreOfflineItem::Self *a2, uint32_t *a3);
namespace g4_std { namespace vector_oi_ItemPrice_glwebtools_d78ead {
  void M_insert_aux(int *a1, int a2, int a3);
  std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> * opAssign(std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> *self, const std::vector<oi::ItemPrice::Self, glwebtools::SAllocator<oi::ItemPrice::Self, (glwebtools::MemHint)4>> *a2);
} }
namespace g4_std { namespace vector_oi_ItemPrice_glwebtools_d78ead {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void M_insert_aux(A1 a1, A2 a2, A3 a3) { g4_std::vector_oi_ItemPrice_glwebtools_d78ead::M_insert_aux(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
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
