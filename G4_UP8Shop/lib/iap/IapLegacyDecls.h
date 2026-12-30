#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:iap) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

#include "iap/IapTypes.h"

namespace g4_std {
  void insertion_sort_gnu_cxx_normal_iterator_3b841c(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3);
  void pop_heap_gnu_cxx_normal_iterator_23454c(iap::StoreItemLegacy::Self *a1, int a2, iap::StoreItemLegacy::Self *a3, int a4);
  iap::StoreItemLegacy::Self ** unguarded_partition_pivot_gnu_cxx_normal_iterator_a24134(iap::StoreItemLegacy::Self **a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3, int *a4);
  int introsort_loop_gnu_cxx_normal_iterator_f50785(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3, int *a4);
} // namespace g4_std
namespace iap {
  namespace Event {
    iap::Event::Self * Construct(iap::Event::Self *self, iap::EventData::Self *a2);
    iap::EventData::Self * Reset(iap::EventData::Self **self);
    iap::EventData::Self ** opAssign(iap::EventData::Self **self, const iap::Event::Self *a2);
    void Destroy(iap::EventData::Self **self);
  } // namespace Event
  namespace ItemManager {
    int ProcessCallback(glwebtools::Mutex::Self **self, const char *a2, int a3);
  } // namespace ItemManager
  namespace TransactionManager {
    int CompleteTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2);
    int PopTransaction(iap::TransactionManager::Self *self, iap::android_billing::TransactionInfo::Self *a2);
  } // namespace TransactionManager
} // namespace iap
uint32_t * sub_555C50(long double a1, uint32_t *a2, int a3, iap::StoreItemLegacy::Self *a4);
int sub_5568D0(int a1, int a2, iap::StoreItemLegacy::Self *a3);
iap::StoreItemLegacy::Self * sub_562A50(int a1, int a2);
char * sub_5869A0(long double a1, int a2, iap::TransactionInfoLegacy::Self *a3);
void sub_59C810(iap::StoreItemLegacyArray::Comparator::Self *a1);
bool sub_59C840(const void *a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3);
void sub_59CB90(iap::StoreItemLegacyArray::Comparator::Self *a1);
iap::StoreItemLegacy::Self ** sub_785310(iap::StoreItemLegacy::Self **a1, int a2, const void **a3, iap::StoreItemLegacyArray::Self *a4);
int sub_79DBB0(int a1, iap::StoreItemLegacy::Self *a2);
int sub_7BB0B0(int a1, iap::StoreItemLegacy::Self *a2);
iap::StoreItemLegacy::Self * sub_7BB270(int a1, iap::StoreItemLegacy::Self *a2);
iap::BillingMethodAndroid::Self * sub_151AB20(iap::BillingMethodAndroid::Self *a1, int a2);
namespace g4_std {
  void insertion_sort_gnu_cxx_normal_iterator_3b841c(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3);
  void pop_heap_gnu_cxx_normal_iterator_23454c(iap::StoreItemLegacy::Self *a1, int a2, iap::StoreItemLegacy::Self *a3, int a4);
  iap::StoreItemLegacy::Self ** unguarded_partition_pivot_gnu_cxx_normal_iterator_a24134(iap::StoreItemLegacy::Self **a1, iap::StoreItemLegacy::Self *a2, iap::StoreItemLegacy::Self *a3, int *a4);
  int introsort_loop_gnu_cxx_normal_iterator_f50785(iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2, int a3, int *a4);
} // namespace g4_std
template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline iap::StoreItemLegacy::Self * sub_562A50(A1 a1, A2 a2) { return ::sub_562A50(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
namespace g4_std {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A2, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline void insertion_sort_gnu_cxx_normal_iterator_3b841c(A1 a1, A2 a2, A3 a3) { g4_std::insertion_sort_gnu_cxx_normal_iterator_3b841c(g4_arg_cast<iap::StoreItemLegacy::Self *>(a1), g4_arg_cast<iap::StoreItemLegacy::Self *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A2, iap::StoreItemLegacy::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int introsort_loop_gnu_cxx_normal_iterator_f50785(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std::introsort_loop_gnu_cxx_normal_iterator_f50785(g4_arg_cast<iap::StoreItemLegacy::Self *>(a1), g4_arg_cast<iap::StoreItemLegacy::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int *>(a4)); }
} // namespace g4_std
namespace iap {
  namespace Event {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, iap::Event::Self *>::value && g4_can_pass<A2, iap::EventData::Self *>::value) || (g4_can_pass<A1, iap::Event::Self *>::value && g4_can_pass<A2, const iap::Event::Self *>::value)), int>::type = 0> inline iap::Event::Self * Construct(A1 a1, A2 a2) { return iap::Event::Construct(g4_arg_cast<iap::Event::Self *>(a1), g4_arg_cast<iap::EventData::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, iap::EventData::Self **>::value)), int>::type = 0> inline void Destroy(A1 a1) { iap::Event::Destroy(g4_arg_cast<iap::EventData::Self **>(a1)); }
  } // namespace Event
} // namespace iap
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, iap::StoreItemLegacy::Self *>::value)), int>::type = 0> inline uint32_t * sub_555C50(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_555C50(g4_arg_cast<long double>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<iap::StoreItemLegacy::Self *>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, iap::StoreItemLegacy::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const void **>::value && g4_can_pass<A4, iap::StoreItemLegacyArray::Self *>::value)), int>::type = 0> inline iap::StoreItemLegacy::Self ** sub_785310(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_785310(g4_arg_cast<iap::StoreItemLegacy::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const void **>(a3), g4_arg_cast<iap::StoreItemLegacyArray::Self *>(a4)); }
namespace g4_std_compat {
  void iter_swap_95dcb0( iap::StoreItemLegacy::Self *a1, iap::StoreItemLegacy::Self *a2);
} // namespace g4_std_compat
namespace iap {
  namespace TransactionManager {
  template <typename A1, typename A2, typename A3, typename A4> inline int CompleteTransaction(A1 a1, A2 a2, A3, A4) { return iap::TransactionManager::CompleteTransaction(g4_arg_cast<iap::TransactionManager::Self *>(a1), g4_arg_cast<iap::android_billing::TransactionInfo::Self *>(a2)); }
  } // namespace TransactionManager
} // namespace iap
namespace iap {
  namespace Store {
  uint32_t (*ProcessItemResponse( Self *self, Self *a2))(Self * self, Self *, const iap::EventCommandResultData::Self *);
  } // namespace Store
} // namespace iap
namespace iap {
  namespace TransactionManager {
  template <typename A1, typename A2, typename A3, typename A4> inline int PopTransaction(A1 a1, A2 a2, A3, A4) { return iap::TransactionManager::PopTransaction(g4_arg_cast<iap::TransactionManager::Self *>(a1), g4_arg_cast<iap::android_billing::TransactionInfo::Self *>(a2)); }
  } // namespace TransactionManager
} // namespace iap
