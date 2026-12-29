#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchStreamingLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"

namespace glitch {
  namespace streaming {
    namespace SCommandAndRegisterer { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf2960, a...); } template <typename... A> inline Self * opAssign(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf1990, a...); } template <typename... A> inline void Destroy(A...) {} }
    namespace SStreamingItemDesc { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self * Construct(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf4010, a...); } template <typename... A> inline Self * opAssign(A... a) { return g4_recovered_call<Self *, 2>(&g4r_cf4270, a...); } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_cf1050, a...); } }
    namespace CModifierStreamingModule {
      struct SObject;
    } // namespace CModifierStreamingModule
    namespace CSegmentStreamingModule {
      struct SSegmentInfo;
      struct SUpdateInfo;
    } // namespace CSegmentStreamingModule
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
    namespace CBaseGridStreamingManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CBaseGridStreamingManager
    namespace CBaseStreamingManager {
      struct Self { uint8_t opaque[256]; };
    } // namespace CBaseStreamingManager
    namespace CBatchStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CBatchStreamingModule
    namespace CCommandEmitter {
      struct Self { uint8_t opaque[256]; };
    } // namespace CCommandEmitter
    namespace CLoadBDAEModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLoadBDAEModule
    namespace CLodCache {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLodCache
    namespace CLodEmitter {
      struct Self { uint8_t opaque[256]; };
      namespace SLodLevel {
        struct Self { uint8_t opaque[256]; };
      } // namespace SLodLevel
      namespace SLodObject {
        struct Self { uint8_t opaque[256]; };
      } // namespace SLodObject
    } // namespace CLodEmitter
    namespace CLodPreloadStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLodPreloadStreamingModule
    namespace CLodStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CLodStreamingModule
    namespace CModifierEmitterBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace CModifierEmitterBase
    namespace CModifierStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CModifierStreamingModule
    namespace CNullStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CNullStreamingModule
    namespace CSegmentStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CSegmentStreamingModule
    namespace CStaticBatchStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CStaticBatchStreamingModule
    namespace CStaticSegmentStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace CStaticSegmentStreamingModule
    namespace CStreamingPackage {
      struct Self { uint8_t opaque[256]; };
    } // namespace CStreamingPackage
    namespace IStreamingModule {
      struct Self { uint8_t opaque[256]; };
    } // namespace IStreamingModule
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
      namespace CStreamingStateCallback {
        struct Self { uint8_t opaque[256]; };
      } // namespace CStreamingStateCallback
    } // namespace lod_cache
    namespace streaming_package {
      struct Self { uint8_t opaque[256]; };
      namespace SStreamTask {
        struct Self { uint8_t opaque[256]; };
      } // namespace SStreamTask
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
    namespace CBaseGridStreamingManager {
      glitch::streaming::CBaseGridStreamingManager::Self * getData(glitch::streaming::CBaseGridStreamingManager::Self *self, unsigned int a2, int a3);
    } // namespace CBaseGridStreamingManager
    namespace CBaseStreamingManager {
      glitch::streaming::CBaseStreamingManager::Self * update(glitch::streaming::CBaseStreamingManager::Self *self);
      glitch::streaming::CBaseStreamingManager::Self * Construct(glitch::streaming::CBaseStreamingManager::Self *self);
      int requestTemporaryBuffer(glitch::streaming::CBaseStreamingManager::Self *self, size_t a2);
      unsigned int resolveString(glitch::streaming::CBaseStreamingManager::Self *self, unsigned int a2);
      unsigned int setStringTable(glitch::streaming::CBaseStreamingManager::Self *self, glitch::core::SSharedString::Self *a2, unsigned int a3);
    } // namespace CBaseStreamingManager
    namespace CBatchStreamingModule {
      void update();
      void removeObjects();
      void removeObjects_eacd0370();
      void decodeObjects();
      void clear();
      void extractGeometricInformation();
      void extractGeometricInformation_eacd03b0();
      void setEnable();
      void Destroy(glitch::streaming::CBatchStreamingModule::Self *self);
      void Destroy_eacd4820(glitch::streaming::CBatchStreamingModule::Self *self);
      void Construct(int a1, int *a2, int *a3, boost::intrusive_ptr<glitch::io::IReadFile> *a4, uint32_t **a5, int *a6, glitch::collada::CColladaFactory::Self *a7, int16_t a8);
      void addObjects(int a1, int a2, uint8_t *a3, int a4);
      void addObjects(glitch::streaming::CBatchStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
    } // namespace CBatchStreamingModule
    namespace CCommandEmitter {
      void getAdditionalFiles();
      unsigned int emitAll(uint32_t *a1, int a2, int a3, int a4);
      glitch::streaming::CCommandEmitter::Self * getGlobalBoundingBox(glitch::streaming::CCommandEmitter::Self *self, uint32_t *a2);
      void addCompressor();
      glitch::streaming::CCommandEmitter::Self * Construct(glitch::streaming::CCommandEmitter::Self *self);
    } // namespace CCommandEmitter
    namespace CLoadBDAEModule {
      void activateObjects();
      void deactivateObjects();
      unsigned int removeObjects(uint32_t *a1, int a2, size_t *a3);
      unsigned int removeObjects(glitch::streaming::CLoadBDAEModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
    } // namespace CLoadBDAEModule
    namespace CLodCache {
      unsigned int cleanupRecursive(int a1, int **a2);
      void preProcess(glitch::streaming::CLodCache::Self *self);
      uint32_t * fillLodNodeLine(int a1, uint32_t *a2, int a3, int *a4, int a5);
      int * swapRecursive(int a1, int a2, int a3, int a4);
      int postProcess(glitch::streaming::CLodCache::Self *self);
      void setEnable();
      void extractGeometricInformationInternal(glitch::streaming::CLodCache::Self *self, unsigned int a2, std::vector<glitch::streaming::SGeometricInfo, glitch::core::SAllocator<glitch::streaming::SGeometricInfo, (int)0>> *a3);
    } // namespace CLodCache
    namespace CLodEmitter {
      namespace SLodLevel {
        glitch::streaming::CLodEmitter::SLodLevel::Self * opAssign(glitch::streaming::CLodEmitter::SLodLevel::Self *self, const glitch::streaming::CLodEmitter::SLodLevel::Self *a2);
      } // namespace SLodLevel
      namespace SLodObject {
        int Construct(glitch::streaming::CLodEmitter::SLodObject::Self *self, const glitch::streaming::SStreamingItemDesc::Self ***a2);
        glitch::streaming::CLodEmitter::SLodObject::Self * opAssign(const glitch::streaming::SStreamingItemDesc::Self ***self, const glitch::streaming::SStreamingItemDesc::Self ***a2);
      } // namespace SLodObject
      unsigned int emitAll(uint32_t *a1, int a2, int a3, int a4);
      glitch::streaming::CLodEmitter::Self * getGlobalBoundingBox(glitch::streaming::CLodEmitter::Self *self, uint32_t *a2);
      void addCompressor();
      volatile int32_t * Construct(uint32_t *a1, int *a2, int a3);
    } // namespace CLodEmitter
    namespace CLodPreloadStreamingModule {
      void update();
      void setEnable();
      void extractGeometricInformation();
      void extractGeometricInformation_eacd0590();
      int Construct(int a1, int *a2, int16_t a3);
    } // namespace CLodPreloadStreamingModule
    namespace CLodStreamingModule {
      void clear();
      void preProcess(glitch::streaming::CLodCache::Self **self);
      int postProcess(glitch::streaming::CLodCache::Self **self);
      void setEnable();
      int Construct(int a1, int *a2, int16_t a3);
    } // namespace CLodStreamingModule
    namespace CModifierEmitterBase {
      namespace SObject { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_cf0f40, a...); } }
      unsigned int emitAll(uint32_t *a1, int a2, int a3, int a4);
      glitch::streaming::CModifierEmitterBase::Self * getGlobalBoundingBox(glitch::streaming::CModifierEmitterBase::Self *self, uint32_t *a2);
      int addCompressor(int a1, int a2);
      void Destroy(glitch::streaming::CModifierEmitterBase::Self *self);
      void Destroy_eacdba30(glitch::streaming::CModifierEmitterBase::Self *self);
    } // namespace CModifierEmitterBase
    namespace CModifierStreamingModule {
      struct SObject;
      void setEnable();
      void loadExtraData();
      void unloadExtraData();
      int postProcess(glitch::streaming::CModifierStreamingModule::Self *self);
      int * getRegisterer(int *a1, int a2, int a3, int *a4);
      uint8_t ** decodeObjects(glitch::streaming::CModifierStreamingModule::Self *self, unsigned int a2, unsigned int a3, uint8_t *a4);
      int swapFrameInternal(glitch::streaming::CModifierStreamingModule::Self *self);
      uint8_t * extractGeometricInformationImpl(glitch::streaming::CModifierStreamingModule::Self *self, unsigned int a2, std::vector<glitch::streaming::SGeometricInfo, glitch::core::SAllocator<glitch::streaming::SGeometricInfo, (int)0>> *a3);
      uint8_t * extractGeometricInformation(glitch::streaming::CModifierStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3, std::vector<glitch::streaming::SGeometricInfo, glitch::core::SAllocator<glitch::streaming::SGeometricInfo, (int)0>> *a4);
    } // namespace CModifierStreamingModule
    namespace CNullStreamingModule {
      void addObjects();
      void addObjects_eacd06b0();
      void removeObjects();
      void removeObjects_eacd06d0();
      void activateObjects();
      void deactivateObjects();
      glitch::streaming::CNullStreamingModule::Self * Construct(glitch::streaming::CNullStreamingModule::Self *self, int16_t a2);
    } // namespace CNullStreamingModule
    namespace CSegmentStreamingModule {
      struct SSegmentInfo;
      struct SUpdateInfo;
      int setEnable(int a1, int a2, int a3);
      int update(glitch::streaming::CSegmentStreamingModule::Self *self);
      int swapFrame(glitch::streaming::CSegmentStreamingModule::Self *self);
      void extractGeometricInformation();
      void extractGeometricInformation_eacd07d0();
      int postProcess(glitch::streaming::CSegmentStreamingModule::Self *self);
      int Construct(int a1, int *a2, int a3, int *a4, int *a5, int16_t a6);
      int removeSingleObject(int a1, unsigned int a2, uint32_t *a3);
      int removeObjects(glitch::streaming::CSegmentStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      uint8_t ** removeObjects(int a1, int a2, uint8_t *a3, uint32_t *a4);
    } // namespace CSegmentStreamingModule
    namespace CStaticBatchStreamingModule {
      void extractGeometricInformation();
      void extractGeometricInformation_eacd07f0();
      void setEnable();
      void clear();
      void update();
      uint8_t ** removeObjects(int a1, int a2, uint8_t *a3, uint32_t *a4);
      void removeObjects(glitch::streaming::CStaticBatchStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      uint8_t ** addObjects(int a1, int a2, uint8_t *a3, uint32_t *a4);
      void addObjects(glitch::streaming::CStaticBatchStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
    } // namespace CStaticBatchStreamingModule
    namespace CStaticSegmentStreamingModule {
      void update();
      int activateObjects(glitch::streaming::CStaticSegmentStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      int deactivateObjects(glitch::streaming::CStaticSegmentStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      int setEnable(int a1, int a2, int a3);
      void clear();
      uint8_t ** removeObjects(int a1, int a2, uint8_t *a3, uint32_t *a4);
      void removeObjects(glitch::streaming::CStaticSegmentStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      uint8_t ** addObjects(int a1, int a2, uint8_t *a3, uint32_t *a4);
      void addObjects(glitch::streaming::CStaticSegmentStreamingModule::Self *self, const glitch::streaming::SCommandAndRegisterer::Self *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3);
      uint32_t * Construct(int a1, int *a2, int a3, int16_t a4, const char *a5);
    } // namespace CStaticSegmentStreamingModule
    namespace CStreamingPackage {
      int swapFrame(glitch::streaming::CStreamingPackage::Self *self);
      void Destroy(glitch::streaming::CStreamingPackage::Self *self);
      void Destroy_eacd4740(glitch::streaming::CStreamingPackage::Self *self);
      int addImpl(glitch::streaming::CStreamingPackage::Self *self, const char *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3, const glitch::streaming::SCommandAndRegisterer::Self *a4);
      int addImpl(int a1, unsigned int a2, int a3, int a4, int a5);
      int removeImpl(glitch::streaming::CStreamingPackage::Self *self, const char *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3, const glitch::streaming::SCommandAndRegisterer::Self *a4);
      int removeImpl(int a1, unsigned int a2, int a3, int a4, int a5);
      int decodeImpl(glitch::streaming::CStreamingPackage::Self *self, const char *a2, unsigned int a3, unsigned int a4, const void *a5, std::vector<glitch::streaming::SCommandAndRegisterer::Self, glitch::core::SAllocator<glitch::streaming::SCommandAndRegisterer::Self, (int)0>> *a6);
      int setEnableImpl(int a1, unsigned int a2, int a3, int a4);
      int getGeometricInfoImpl(glitch::streaming::CStreamingPackage::Self *self, const char *a2, const glitch::streaming::SCommandAndRegisterer::Self *a3, const glitch::streaming::SCommandAndRegisterer::Self *a4, std::vector<glitch::streaming::SGeometricInfo, glitch::core::SAllocator<glitch::streaming::SGeometricInfo, (int)0>> *a5);
    } // namespace CStreamingPackage
    namespace IStreamingModule {
      void Destroy(glitch::streaming::IStreamingModule::Self *self);
      void preProcess();
      void postProcess();
      void swapFrame();
      void Destroy_eacd09d0(glitch::streaming::IStreamingModule::Self *self);
    } // namespace IStreamingModule
    namespace SGeometricObject {
      glitch::streaming::SGeometricObject::Self * opAssign(glitch::streaming::SGeometricObject::Self *self, const glitch::streaming::SGeometricObject::Self *a2);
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
      } // namespace SInPlaceMetaDataPolicy
      namespace CU32IdCodec { struct Self { uint8_t opaque[256]; }; }
      void fillBatchInfo(uint32_t *a1, int a2, int a3, int a4, int a5, int a6, glitch::video::CMaterial::Self **a7);
    } // namespace detail
    namespace lod_cache {
      namespace CStreamingStateCallback {
        uint32_t * opNew();
        void opDelete(uint32_t *a1);
      } // namespace CStreamingStateCallback
      struct SCommandState;
      struct SLodNode;
      struct SLodObject;
      struct SLodTreeNode;
    } // namespace lod_cache
    namespace streaming_package {
      namespace SStreamTask {
        int Run(glitch::streaming::streaming_package::SStreamTask::Self *self);
      } // namespace SStreamTask
    } // namespace streaming_package
    extern uintptr_t BATCH_DATA_FILENAME;
    extern uintptr_t BATCH_FILE_SUFFIX;
    extern uintptr_t CGridStreamingCuller;
    extern uintptr_t GlobalCommandUid;
    extern uintptr_t IFrameSwappable;
    extern uintptr_t MATERIAL_FILENAME;
    extern uintptr_t PVS_DATA_FILENAME;
    extern uintptr_t PVS_INFO_FILENAME;
    extern uintptr_t SCommand;
    namespace SCommandAndRegisterer { /* Self already defined */ }
    extern uintptr_t SEGMENT_DATA_FILENAME;
    struct SGeometricInfo;
    extern uintptr_t SPriorityFrameSwappable;
    namespace SStreamingItemDesc { /* Self already defined */ }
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
namespace glitch {
  namespace streaming {
    namespace CStaticBatchStreamingModule {
      void (**CStaticBatchStreamingModule(::glitch::streaming::CStaticBatchStreamingModule::Self *self, int16_t a2))(::glitch::streaming::CStaticBatchStreamingModule::Self *);
    } // namespace CStaticBatchStreamingModule
  } // namespace streaming
} // namespace glitch
namespace g4_std {
  int introsort_loop_gnu_cxx_normal_iterator_62ab13(glitch::streaming::SCommandAndRegisterer::Self *a1, const glitch::streaming::SCommandAndRegisterer::Self *a2, int a3);
  volatile int32_t * insertion_sort_gnu_cxx_normal_iterator_1524f1(glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2);
  glitch::streaming::SGeometricObject::Self * copy_backward_streaming_SGeometricObje_cf1e52(glitch::streaming::SGeometricObject::Self *a1, glitch::streaming::SGeometricObject::Self *a2, glitch::streaming::SGeometricObject::Self *a3);
} // namespace g4_std
namespace g4_std { namespace vector_streaming_SCommandAndReg_2ec512 {
  volatile int32_t * M_insert_aux(int a1, glitch::streaming::SCommandAndRegisterer::Self *a2, glitch::streaming::SCommandAndRegisterer::Self *a3);
} }
namespace g4_std { namespace vector_streaming_SGeometricInfo_671726 {
  void M_insert_aux(int *a1, std::vector<glitch::streaming::SGeometricObject::Self> *a2, std::vector<glitch::streaming::SGeometricObject::Self> *a3);
} }
namespace g4_std { namespace vector_streaming_SGeometricObje_8f68d5 {
  std::vector<glitch::streaming::SGeometricObject::Self> * opAssign(std::vector<glitch::streaming::SGeometricObject::Self> *self, const std::vector<glitch::streaming::SGeometricObject::Self> *a2);
  void M_range_insert_gnu_cxx_normal_iterator_d2c507(int a1, glitch::streaming::SGeometricObject::Self *a2, const glitch::streaming::SGeometricObject::Self *a3, const glitch::streaming::SGeometricObject::Self *a4);
  glitch::streaming::SGeometricObject::Self * Construct(int a1, int a2, std::vector<glitch::streaming::SGeometricObject::Self> *self, const std::vector<glitch::streaming::SGeometricObject::Self> *a4);
  void M_fill_insert(uint32_t *a1, glitch::streaming::SGeometricObject::Self *a2, unsigned int a3, const glitch::streaming::SGeometricObject::Self *a4);
  int M_check_len(std::vector<glitch::streaming::SGeometricObject::Self> *self, unsigned int a2, char *a3);
} }
namespace g4_std { namespace vector_streaming_SStreamingItem_c5d632 {
  void M_insert_aux(int a1, glitch::streaming::SStreamingItemDesc::Self *a2, const glitch::streaming::SStreamingItemDesc::Self *a3);
} }
namespace glitch { namespace streaming {
  namespace SResourceWeakPtr {
    struct Self { uint8_t opaque[32]; };
    int decrement_impl(void *a1);
    template <typename A1> inline int decrement(A1 a1) { return decrement_impl((void *)(uintptr_t)a1); }
  }
} }
namespace glitch { namespace streaming { namespace CBaseGridStreamingManager {
  glitch::streaming::CBaseGridStreamingManager::Self *Construct( glitch::streaming::CBaseGridStreamingManager::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
} } }
namespace glitch { namespace streaming { namespace SGeometricObject {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 2>(&g4r_cf0ed0, a...); }
} } }
namespace glitch { namespace streaming { namespace SGeometricObject {
  template <typename... Args> inline int Destroy(Args... a) { return g4_recovered_call<int, 1>(&g4r_cf0e10, a...); }
} } }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline void sub_8C9120(A1 a1, A2 a2) { ::sub_8C9120(g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value)), int>::type = 0> inline uint32_t * sub_8C9310(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ::sub_8C9310(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8)); }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> inline uint32_t * sub_8D7390(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::sub_8D7390(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<char *>(a5)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, glitch::streaming::CBaseStreamingManager::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline void sub_8D8F60(A1 a1, A2 a2, A3 a3, A4 a4) { ::sub_8D8F60(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<glitch::streaming::CBaseStreamingManager::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
namespace glitch { namespace streaming { namespace CBaseGridStreamingManager {
  template <typename A1, typename A2> inline glitch::streaming::CBaseGridStreamingManager::Self * getData(A1 a1, A2 a2) { return glitch::streaming::CBaseGridStreamingManager::getData(g4_arg_cast<glitch::streaming::CBaseGridStreamingManager::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(0)); }
} } }
namespace glitch { namespace streaming { namespace CBaseStreamingManager {
  template <typename... Args> inline int flush(Args... a) { return g4_recovered_call<int, 1>(&g4r_ce76a0, a...); }
} } }
namespace glitch { namespace streaming { namespace CBatchStreamingModule {
  template <typename... Args> inline int addSingleObject(Args... a) { return g4_recovered_call<int, 4>(&g4r_cdaf20, a...); }
} } }
namespace glitch { namespace streaming { namespace CLodCache {
  template <typename... Args> inline int extractGeometricInformationRecursive(Args... a) { return g4_recovered_call<int, 9>(&g4r_ce19f0, a...); }
} } }
namespace glitch { namespace streaming { namespace CLodPreloadStreamingModule {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::streaming::CLodPreloadStreamingModule::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3)); }
} } }
namespace glitch { namespace streaming { namespace CLodStreamingModule {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::streaming::CLodStreamingModule::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int16_t>(a3)); }
} } }
namespace glitch { namespace streaming { namespace CModifierEmitterBase {
  void (**Construct( int a1, int *a2, int *a3, int *a4, int a5))(glitch::streaming::detail::CU32IdCodec::Self * self);
} } }
namespace glitch { namespace streaming { namespace CStreamingPackage {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int addImpl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::streaming::CStreamingPackage::addImpl(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int removeImpl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::streaming::CStreamingPackage::removeImpl(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glitch { namespace streaming { namespace detail { namespace SInPlaceMetaDataPolicy {
  template <typename A1, typename A2, typename A3> inline glitch::streaming::detail::SInPlaceMetaDataPolicy::Self * getFreeBlockInfo(A1 a1, A2 a2, A3 a3) { return glitch::streaming::detail::SInPlaceMetaDataPolicy::getFreeBlockInfo(g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a1), g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline char * init(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::streaming::detail::SInPlaceMetaDataPolicy::init(g4_arg_cast<glitch::streaming::detail::SInPlaceMetaDataPolicy::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4)); }
} } } }
namespace glitch { namespace streaming { namespace CLodCache {
  template <typename... Args> inline int Construct(Args... a) { return g4_recovered_call<int, 4>(&g4r_ce4d90, a...); }
} } }
namespace boost { namespace unordered { namespace detail { namespace table_unordered_map_allocator_aa59fb {
  template <typename A1> inline void init(A1 a1) { boost::unordered::detail::table_unordered_map_allocator_aa59fb::init(g4_arg_cast<__m128d>(a1), g4_arg_cast<boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *>(0), g4_arg_cast<const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<char const* const, glitch::streaming::IStreamingModule::Self *>>, char const*, glitch::streaming::IStreamingModule::Self *, boost::hash<char const*>, std::equal_to<char const*>>> *>(0)); }
} } } }
namespace g4_std_compat {
  glitch::streaming::SCommandAndRegisterer::Self *insertion_sort_9edf2a( glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2, int (*a3)(glitch::streaming::SCommandAndRegisterer::Self *, const glitch::streaming::SCommandAndRegisterer::Self *));
  int introsort_loop_6226a5( glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2, int a3, int (*a4)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *));
  volatile int32_t *iter_swap_fe4141( glitch::streaming::SCommandAndRegisterer::Self *a1, glitch::streaming::SCommandAndRegisterer::Self *a2);
} // namespace g4_std_compat
namespace g4_std_compat {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int (*)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *)>::value)), int>::type = 0> inline int introsort_loop_6226a5(A1 a1, A2 a2, A3 a3, A4 a4) { return g4_std_compat::introsort_loop_6226a5(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int (*)(glitch::streaming::SCommandAndRegisterer::Self *, glitch::streaming::SCommandAndRegisterer::Self *)>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value)), int>::type = 0> inline volatile int32_t * iter_swap_fe4141(A1 a1, A2 a2) { return g4_std_compat::iter_swap_fe4141(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2)); }
} // namespace g4_std_compat
namespace glitch { namespace streaming { namespace CStreamingPackage {
  template <typename... Args> inline int process(Args... a) { return g4_recovered_call<int, 2>(&g4r_ce10e0, a...); }
} } }
namespace g4_std {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, glitch::streaming::SCommandAndRegisterer::Self *>::value)), int>::type = 0> inline volatile int32_t * insertion_sort_gnu_cxx_normal_iterator_1524f1(A1 a1, A2 a2) { return g4_std::insertion_sort_gnu_cxx_normal_iterator_1524f1(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2)); }
} // namespace g4_std
namespace g4_std_compat {
  template <typename A1, typename A2, typename A3, typename A4> inline glitch::streaming::SCommandAndRegisterer::Self * insertion_sort_9edf2a(A1 a1, A2 a2, A3 a3, A4) { return g4_std_compat::insertion_sort_9edf2a(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int (*)(glitch::streaming::SCommandAndRegisterer::Self *, const glitch::streaming::SCommandAndRegisterer::Self *)>(a3)); }
} // namespace g4_std_compat
namespace g4_std {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A2, const glitch::streaming::SCommandAndRegisterer::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int introsort_loop_gnu_cxx_normal_iterator_62ab13(A1 a1, A2 a2, A3 a3) { return g4_std::introsort_loop_gnu_cxx_normal_iterator_62ab13(g4_arg_cast<glitch::streaming::SCommandAndRegisterer::Self *>(a1), g4_arg_cast<const glitch::streaming::SCommandAndRegisterer::Self *>(a2), g4_arg_cast<int>(a3)); }
} // namespace g4_std
