#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchStreamingLegacyDecls.h) — non-PCH.
// W26-S5: 20 polymorphic glitch::streaming::* classes moved to GlitchStreamingTypes.h.
#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"
#include "GlitchStreamingTypes.h"

namespace glitch {
  namespace streaming {
    namespace SCommandAndRegisterer { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf2960, a...); } template <typename... A> inline Self * opAssign(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf1990, a...); } template <typename... A> inline void Destroy(A...) {} }
    namespace SStreamingItemDesc { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf4010, a...); } template <typename... A> inline Self * opAssign(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf4270, a...); } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_cf1050, a...); } }
  } // namespace streaming
} // namespace glitch
namespace boost {
  namespace object_pool_streaming_CModifierStrea_56dc82 {
    struct Self { uint8_t opaque[256]; };
  } // namespace object_pool_streaming_CModifierStrea_56dc82
  namespace object_pool_streaming_CSegmentStream_8a80f0 {
    struct Self { uint8_t opaque[256]; };
  } // namespace object_pool_streaming_CSegmentStream_8a80f0
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_allocator_92654f {
        struct Self { uint8_t opaque[256]; };
      } // namespace table_unordered_map_allocator_92654f
      namespace table_unordered_map_allocator_aa59fb {
        struct Self { uint8_t opaque[256]; };
      } // namespace table_unordered_map_allocator_aa59fb
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace vector_streaming_SCommandAndReg_2ec512 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_streaming_SCommandAndReg_2ec512
  namespace vector_streaming_SGeometricInfo_671726 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_streaming_SGeometricInfo_671726
  namespace vector_streaming_SGeometricObje_8f68d5 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_streaming_SGeometricObje_8f68d5
  namespace vector_streaming_SStreamingItem_c5d632 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_streaming_SStreamingItem_c5d632
} // namespace g4_std
namespace glitch {
  namespace streaming {
    struct Self { uint8_t opaque[256]; };
    namespace SGeometricObject {
      struct Self { uint8_t opaque[256]; };
    } // namespace SGeometricObject
    namespace detail {
      struct Self { uint8_t opaque[256]; };
      namespace SInPlaceMetaDataPolicy {
        struct Self { uint8_t opaque[256]; };
      } // namespace SInPlaceMetaDataPolicy
    } // namespace detail
    namespace lod_cache {
      struct Self { uint8_t opaque[256]; };
    } // namespace lod_cache
    namespace streaming_package {
      struct Self { uint8_t opaque[256]; };
    } // namespace streaming_package
  } // namespace streaming
} // namespace glitch
namespace boost {
  namespace object_pool_streaming_CModifierStrea_56dc82 {
    void Destroy(boost::object_pool<glitch::streaming::CModifierStreamingModule::SObject, boost::default_user_allocator_new_delete, true> *self);
  } // namespace object_pool_streaming_CModifierStrea_56dc82
  namespace object_pool_streaming_CSegmentStream_8a80f0 {
    void Destroy(boost::object_pool<glitch::streaming::CSegmentStreamingModule::SUpdateInfo, boost::default_user_allocator_new_delete, true> *self);
  } // namespace object_pool_streaming_CSegmentStream_8a80f0
  namespace unordered {
    namespace detail {
      namespace table_unordered_map_allocator_92654f {
        int create_buckets(int a1, __m128d a2, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const, glitch::streaming::CSegmentStreamingModule::SSegmentInfo>>, unsigned int, glitch::streaming::CSegmentStreamingModule::SSegmentInfo, boost::hash<unsigned int>, std::equal_to<unsigned int>>> *self, unsigned int a4);
        uint32_t * reserve_for_insert(__m128d a1, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<unsigned int const, glitch::streaming::CSegmentStreamingModule::SSegmentInfo>>, unsigned int, glitch::streaming::CSegmentStreamingModule::SSegmentInfo, boost::hash<unsigned int>, std::equal_to<unsigned int>>> *self, uint32_t *a3);
      } // namespace table_unordered_map_allocator_92654f
      namespace table_unordered_map_allocator_aa59fb {
        void init(__m128d a1, boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *self, const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *a3);
      } // namespace table_unordered_map_allocator_aa59fb
    } // namespace detail
  } // namespace unordered
} // namespace boost
namespace g4_std {
  namespace vector_streaming_SCommandAndReg_2ec512 {
    volatile int32_t * M_insert_aux(int a1, glitch::streaming::SCommandAndRegisterer::Self *a2, glitch::streaming::SCommandAndRegisterer::Self *a3);
  } // namespace vector_streaming_SCommandAndReg_2ec512
  namespace vector_streaming_SGeometricInfo_671726 {
    void M_insert_aux(int *a1, std::vector<glitch::streaming::SGeometricObject::Self> *a2, std::vector<glitch::streaming::SGeometricObject::Self> *a3);
  } // namespace vector_streaming_SGeometricInfo_671726
  namespace vector_streaming_SGeometricObje_8f68d5 {
    std::vector<glitch::streaming::SGeometricObject::Self> * opAssign(std::vector<glitch::streaming::SGeometricObject::Self> *self, const std::vector<glitch::streaming::SGeometricObject::Self> *a2);
    void M_range_insert_gnu_cxx_normal_iterator_d2c507(int a1, glitch::streaming::SGeometricObject::Self *a2, const glitch::streaming::SGeometricObject::Self *a3, const glitch::streaming::SGeometricObject::Self *a4);
    glitch::streaming::SGeometricObject::Self * Construct(int a1, int a2, std::vector<glitch::streaming::SGeometricObject::Self> *self, const std::vector<glitch::streaming::SGeometricObject::Self> *a4);
    void M_fill_insert(uint32_t *a1, glitch::streaming::SGeometricObject::Self *a2, unsigned int a3, const glitch::streaming::SGeometricObject::Self *a4);
    int M_check_len(std::vector<glitch::streaming::SGeometricObject::Self> *self, unsigned int a2, char *a3);
  } // namespace vector_streaming_SGeometricObje_8f68d5
  namespace vector_streaming_SStreamingItem_c5d632 {
    void M_insert_aux(int a1, glitch::streaming::SStreamingItemDesc::Self *a2, const glitch::streaming::SStreamingItemDesc::Self *a3);
  } // namespace vector_streaming_SStreamingItem_c5d632
  int introsort_loop_gnu_cxx_normal_iterator_62ab13(glitch::streaming::SCommandAndRegisterer::Self *a1, const glitch::streaming::SCommandAndRegisterer::Self *a2, int a3);
  volatile int32_t * insertion_sort_gnu_cxx_normal_iterator_1524f1(glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2);
  glitch::streaming::SGeometricObject::Self * copy_backward_streaming_SGeometricObje_cf1e52(glitch::streaming::SGeometricObject::Self *a1, glitch::streaming::SGeometricObject::Self *a2, glitch::streaming::SGeometricObject::Self *a3);
} // namespace g4_std
namespace glitch {
  namespace streaming {
    namespace SGeometricObject {
      glitch::streaming::SGeometricObject::Self * opAssign(glitch::streaming::SGeometricObject::Self *self, const glitch::streaming::SGeometricObject::Self *a2);
      template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 2>(&g4r_cf0ed0, a...); }
      template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_cf0e10, a...); }
    } // namespace SGeometricObject
    namespace detail {
      namespace SInPlaceMetaDataPolicy {
        char * init(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, uint32_t *s, unsigned int a3, unsigned int a4);
        unsigned int getDataForHandle(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3);
        unsigned int getDataForHandle_eacda6d0(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3);
        int getNextFreeBlockHandle(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3);
        glitch::streaming::detail::SInPlaceMetaDataPolicy::Self * getFreeBlockInfo(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *a2, unsigned int a3, unsigned int a4);
        uint32_t * allocBlock(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3, unsigned int a4);
        unsigned int deallocBlock(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
        template <typename A1, typename A2, typename A3> inline glitch::streaming::detail::SInPlaceMetaDataPolicy::Self * getFreeBlockInfo(A1 a1, A2 a2, A3 a3) { return getFreeBlockInfo(g4_arg_cast<Self *>(a1), g4_arg_cast<Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(0)); }
        template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline char * init(A1 a1, A2 a2, A3 a3, A4 a4) { return init(g4_arg_cast<Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
      } // namespace SInPlaceMetaDataPolicy
      void fillBatchInfo(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, glitch::video::CMaterial::Self **a7);
    } // namespace detail
    namespace lod_cache {
      struct SCommandState;
      struct SLodNode;
      struct SLodObject;
      struct SLodTreeNode;
    } // namespace lod_cache
    namespace SResourceWeakPtr {
      struct Self { uint8_t opaque[32]; };
      int decrement_impl(void *a1);
      template <typename A1> inline int decrement(A1 a1) { return decrement_impl((void *)(uintptr_t)a1); }
    } // namespace SResourceWeakPtr
    extern uintptr_t BATCH_DATA_FILENAME;
    extern uintptr_t BATCH_FILE_SUFFIX;
    // [Wave 30B-3] CGridStreamingCuller recovered in Wave30SceneAndStreaming.h
    extern uintptr_t GlobalCommandUid;
    extern uintptr_t MATERIAL_FILENAME;
    extern uintptr_t PVS_DATA_FILENAME;
    extern uintptr_t PVS_INFO_FILENAME;
    extern uintptr_t SCommand;
    extern uintptr_t SEGMENT_DATA_FILENAME;
    struct SGeometricInfo;
    extern uintptr_t SPriorityFrameSwappable;
    struct SStreamingItemFragment;
    struct SStreamingItemFragmentHash;
  } // namespace streaming
} // namespace glitch
volatile int32_t * sub_8C4360(int a1, int a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3, glitch::streaming::CBaseGridStreamingManager::Self **a4);
void sub_8C9120(glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *a1, uint32_t *a2);
uint32_t * sub_8C9310(uint32_t *a1, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *a2, char *a3, int a4, unsigned int a5, int a6, int a7, uint32_t *a8);
uint32_t * sub_8D7390(uint32_t *a1, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *a2, int a3, unsigned int a4, char *a5);
void sub_8D8F60(int a1, int a2, glitch::streaming::CBaseStreamingManager::Self *a3, uint32_t *a4);
int sub_8DA350(glitch::streaming::CBaseStreamingManager::Self *a1);
int sub_8DA3C0(__m128d a1, glitch::streaming::CBaseStreamingManager::Self *a2, int a3);
glitch::streaming::SGeometricObject::Self * sub_CD96F0(const glitch::streaming::SGeometricObject::Self *a1, const glitch::streaming::SGeometricObject::Self *a2, glitch::streaming::SGeometricObject::Self *a3);
volatile int32_t * sub_CDD870(int a1, int a2, int a3, glitch::streaming::SCommandAndRegisterer::Self *a4, uint8_t (*a5)(int, const glitch::streaming::SCommandAndRegisterer::Self *));
volatile int32_t * sub_CDDA30(int a1, int a2, int a3, glitch::streaming::SCommandAndRegisterer::Self *a4);
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline void sub_8C9120(A1 a1, A2 a2) { ::sub_8C9120(g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value)), int>::type = 0> inline uint32_t * sub_8C9310(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::sub_8C9310(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> inline uint32_t * sub_8D7390(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::sub_8D7390(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<char *>(a5)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, glitch::streaming::CBaseStreamingManager::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline void sub_8D8F60(A1 a1, A2 a2, A3 a3, A4 a4) { ::sub_8D8F60(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<glitch::streaming::CBaseStreamingManager::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
namespace boost { namespace unordered { namespace detail { namespace table_unordered_map_allocator_aa59fb {
  template <typename A1> inline void init(A1 a1) { boost::unordered::detail::table_unordered_map_allocator_aa59fb::init(g4_arg_cast<__m128d>(a1), g4_arg_cast<boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *>(0), g4_arg_cast<const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *>(0)); }
} } } }
namespace g4_std_compat {
  glitch::streaming::SCommandAndRegisterer::Self *insertion_sort_9edf2a(glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2, int (*a3)(glitch::streaming::SCommandAndRegisterer::Self *, const glitch::streaming::SCommandAndRegisterer::Self *));
  int introsort_loop_6226a5(glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2, int a3, int (*a4)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *));
  volatile int32_t *iter_swap_fe4141(glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *)>::value)), int>::type = 0> inline int introsort_loop_6226a5(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std_compat::introsort_loop_6226a5(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *)>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value)), int>::type = 0> inline volatile int32_t * iter_swap_fe4141(A1 a1, A2 a2) { return g4_std_compat::iter_swap_fe4141(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4> inline glitch::streaming::SCommandAndRegisterer::Self * insertion_sort_9edf2a(A1 a1, A2 a2, A3 a3, A4) { return g4_std_compat::insertion_sort_9edf2a(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int (*)(glitch::streaming::SCommandAndRegisterer::Self *, const glitch::streaming::SCommandAndRegisterer::Self *)>(a3)); }
} // namespace g4_std_compat
namespace g4_std {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value)), int>::type = 0> inline volatile int32_t * insertion_sort_gnu_cxx_normal_iterator_1524f1(A1 a1, A2 a2) { return g4_std::insertion_sort_gnu_cxx_normal_iterator_1524f1(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, const glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int introsort_loop_gnu_cxx_normal_iterator_62ab13(A1 a1, A2 a2, A3 a3) { return g4_std::introsort_loop_gnu_cxx_normal_iterator_62ab13(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<const glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int>(a3)); }
} // namespace g4_std
