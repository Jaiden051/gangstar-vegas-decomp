#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:glwebtools) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "glwebtools/GlWebToolsTypes.h"

namespace g4_std {
  namespace Deque_base_glwebtools_Json_Value_44bc38 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Deque_base_glwebtools_Json_Value_44bc38
  namespace deque_glwebtools_Json_Value_766a9a {
    struct Self { uint8_t opaque[256]; };
  } // namespace deque_glwebtools_Json_Value_766a9a
} // namespace g4_std
namespace glwebtools {
  namespace JobRunner {
    struct Self { uint8_t opaque[256]; };
  } // namespace JobRunner
  namespace Json {
    namespace Value {
      struct Self { uint8_t opaque[256]; };
      namespace CZString {
        struct Self { uint8_t opaque[256]; };
      } // namespace CZString
      namespace CommentInfo {
        struct Self { uint8_t opaque[256]; };
      } // namespace CommentInfo
    } // namespace Value
  } // namespace Json
  namespace TaskGroup {
    struct Self { uint8_t opaque[256]; };
  } // namespace TaskGroup
  namespace ThreadPool {
    struct Self { uint8_t opaque[256]; };
    namespace CreationSettings {
      struct Self { uint8_t opaque[256]; };
    } // namespace CreationSettings
  } // namespace ThreadPool
} // namespace glwebtools
namespace g4_std {
  namespace Deque_base_glwebtools_Json_Value_44bc38 {
    int M_initialize_map(std::_Deque_base<glwebtools::Json::Value::Self *> *self, unsigned int a2);
  } // namespace Deque_base_glwebtools_Json_Value_44bc38
  namespace deque_glwebtools_Json_Value_766a9a {
    glwebtools::Json::Value::Self ** push_back(std::deque<glwebtools::Json::Value::Self *> *self, glwebtools::Json::Value::Self **a2);
  } // namespace deque_glwebtools_Json_Value_766a9a
} // namespace g4_std
namespace glwebtools {
  namespace GlWebTools {
    int IsInitialized(glwebtools::GlWebToolsCore::Self **self);
    int Shutdown(glwebtools::GlWebToolsCore::Self **self);
    int Update(glwebtools::GlWebToolsCore::Self **self);
    int ShutdownInProgress(glwebtools::GlWebToolsCore::Self **self);
    int Release(glwebtools::GlWebToolsCore::Self **self);
    void Destroy(glwebtools::GlWebToolsCore::Self **self);
    int Release(glwebtools::GlWebToolsCore::Self **self, glwebtools::GlWebToolsCore::Self *a2);
    int Terminate(glwebtools::GlWebToolsCore::Self **self, glwebtools::GlWebToolsCore::Self *a2);
    int Terminate(glwebtools::GlWebToolsCore::Self **self);
    glwebtools::UrlConnection::Self * CreateUrlConnection(glwebtools::UrlConnection::Self *a1, glwebtools::GlWebToolsCore::Self **a2, int *a3);
    glwebtools::GlWebTools::Self * CreateUrlConnection(glwebtools::GlWebTools::Self *self, glwebtools::GlWebToolsCore::Self **a2);
    glwebtools::GlWebTools::Self * CreateUrlRequest(glwebtools::GlWebTools::Self *self, glwebtools::UrlRequest::CreationSettings **a2, glwebtools::UrlRequest::CreationSettings *a3);
    glwebtools::GlWebTools::Self * CreateUrlRequest(glwebtools::GlWebTools::Self *self, glwebtools::UrlRequest::CreationSettings **a2);
    int AddTaskGroup(glwebtools::GlWebToolsCore::Self **a1, void **a2, glwebtools::ThreadPool::CreationSettings::Self *a3);
    int AddTaskGroup(glwebtools::GlWebToolsCore::Self **a1, void **a2);
  } // namespace GlWebTools
  namespace JobRunner {
    glwebtools::Condition::Self * Construct(glwebtools::Job::Self *a1, char **a2);
    int Run(glwebtools::JobRunner::Self *self);
    int RunStatic(glwebtools::JobRunner::Self *self);
    unsigned int Signal(glwebtools::JobRunner::Self *self, const glwebtools::Job::Self *a2);
    bool IsIdle(glwebtools::JobRunner::Self *self);
    bool IsWaiting(glwebtools::JobRunner::Self *self);
    bool IsRunning(glwebtools::JobRunner::Self *self);
    bool IsEnding(glwebtools::JobRunner::Self *self);
    int Start(uint32_t *a1);
    int Join(glwebtools::JobRunner::Self *self);
    void Destroy(glwebtools::JobRunner::Self *self);
    int Update(glwebtools::JobRunner::Self *self, uint64_t a2);
    int IsIdleForMoreThan(glwebtools::JobRunner::Self *self, uint64_t a2);
    int GetName(glwebtools::JobRunner::Self *self);
  } // namespace JobRunner
  namespace Json {
    namespace Path {
      const glwebtools::Json::Value::Self * resolve(glwebtools::Json::Path::Self *self, const glwebtools::Json::Value::Self *a2);
      glwebtools::Json::Path::Self * resolve(glwebtools::Json::Path::Self *self, const glwebtools::Json::Value::Self *a2, const glwebtools::Json::Value::Self *a3, glwebtools::Json::Value::Self *a4);
      glwebtools::Json::Value::Self * make(glwebtools::Json::Path::Self *self, glwebtools::Json::Value::Self *a2);
    } // namespace Path
    namespace Reader {
      int parse(glwebtools::Json::Reader::Self *self, const char *a2, const char *a3, glwebtools::Json::Value::Self *a4, bool a5);
      int parse(glwebtools::Json::Reader::Self *self, char *s, glwebtools::Json::Value::Self *a3, bool a4);
      int parse(glwebtools::Json::Reader::Self *a1, const char **a2, glwebtools::Json::Value::Self *a3, char a4);
      int parse(glwebtools::Json::Reader::Self *a1, int a2, glwebtools::Json::Value::Self *a3, char a4);
    } // namespace Reader
    namespace StyledStreamWriter {
      int hasCommentForValue(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      char writeCommentBeforeValue(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      char writeCommentAfterValueOnSameLine(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      void writeValue(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      bool isMultineArray(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      int writeArrayValue(glwebtools::Json::StyledStreamWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      int write(glwebtools::Json::StyledStreamWriter::Self *a1, int a2, glwebtools::Json::Value::Self *a3);
    } // namespace StyledStreamWriter
    namespace Value {
      namespace CZString {
        void Construct(int *a1, int a2, int a3);
        glwebtools::Json::Value::CZString::Self * Construct(glwebtools::Json::Value::CZString::Self *self, const glwebtools::Json::Value::CZString::Self *a2);
        void Destroy(glwebtools::Json::Value::CZString::Self *self);
        glwebtools::Json::Value::CZString::Self * swap(glwebtools::Json::Value::CZString::Self *self, glwebtools::Json::Value::CZString::Self *a2);
        glwebtools::Json::Value::CZString::Self * opAssign(glwebtools::Json::Value::CZString::Self *self, const glwebtools::Json::Value::CZString::Self *a2);
        char opLt(const char **self, const char **a2);
        bool opEq(const char **self, const char **a2);
        int index(glwebtools::Json::Value::CZString::Self *self);
        int c_str(glwebtools::Json::Value::CZString::Self *self);
        bool isStaticString(glwebtools::Json::Value::CZString::Self *self);
      } // namespace CZString
      namespace CommentInfo {
        void Destroy(glwebtools::Json::Value::CommentInfo::Self *self);
        int setComment(glwebtools::Json::Value::CommentInfo::Self *self, const char *a2);
      } // namespace CommentInfo
      extern uintptr_t UInt;
      extern uintptr_t maxInt;
      extern uintptr_t maxUInt;
      extern uintptr_t minInt;
      extern uintptr_t null_value;
      uint32_t * Construct(int a1, uint32_t *a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, unsigned int a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, double a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, const char *a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, const char *a2, const char *a3);
      int Construct_ea13f6450(int a1, uint32_t *a2);
      int Construct_ea13f64a0(int a1, uint32_t *a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, bool a2);
      glwebtools::Json::Value::Self * swap(glwebtools::Json::Value::Self *self, glwebtools::Json::Value::Self *a2);
      int type(glwebtools::Json::Value::Self *self);
      int compare();
      char opEq(const char **self, const glwebtools::Json::Value::Self *a2);
      int opNe(const char **self, const glwebtools::Json::Value::Self *a2);
      int asCString(glwebtools::Json::Value::Self *self);
      glwebtools::Json::Value::Self * asString(glwebtools::Json::Value::Self *self, int a2);
      int asInt(glwebtools::Json::Value::Self *self);
      int asUInt(glwebtools::Json::Value::Self *self);
      long double asDouble(glwebtools::Json::Value::Self *self);
      int asBool(glwebtools::Json::Value::Self *self);
      char isConvertibleTo(uint8_t *a1, int a2);
      int size(glwebtools::Json::Value::Self *self);
      void * opIndex(glwebtools::Json::Value::Self *self, unsigned int a2);
      bool isValidIndex(glwebtools::Json::Value::Self *self, unsigned int a2);
      void * opIndex(glwebtools::Json::Value::Self *self, const char *a2);
      void * opIndex(glwebtools::Json::Value::Self *a1, const char **a2);
      bool isMember(glwebtools::Json::Value::Self *self, char *a2);
      bool isMember(glwebtools::Json::Value::Self *a1, char **a2);
      bool isNull(glwebtools::Json::Value::Self *self);
      bool opNot(glwebtools::Json::Value::Self *self);
      bool isBool(glwebtools::Json::Value::Self *self);
      bool isInt(glwebtools::Json::Value::Self *self);
      bool isUInt(glwebtools::Json::Value::Self *self);
      int isIntegral(glwebtools::Json::Value::Self *self);
      bool isDouble(glwebtools::Json::Value::Self *self);
      int isNumeric(glwebtools::Json::Value::Self *self);
      bool isString(glwebtools::Json::Value::Self *self);
      int isArray(glwebtools::Json::Value::Self *self);
      int isObject(glwebtools::Json::Value::Self *self);
      bool empty(glwebtools::Json::Value::Self *self);
      int setComment(int a1, char *a2, int a3);
      int setComment(int a1, char **a2, int a3);
      bool hasComment(int a1, int a2);
      int getComment(int a1, int a2, int a3);
      glwebtools::Json::Value::Self * begin(glwebtools::Json::Value::Self *self, uint8_t *a2);
      glwebtools::Json::Value::Self * end(glwebtools::Json::Value::Self *self, int a2);
      glwebtools::Json::Value::Self * begin_ea13f7380(glwebtools::Json::Value::Self *self, uint8_t *a2);
      glwebtools::Json::Value::Self * end_ea13f73f0(glwebtools::Json::Value::Self *self, int a2);
      glwebtools::Json::Value::Self * toCompactString(glwebtools::Json::Value::Self *self, int a2);
      glwebtools::Json::Value::Self * toStyledString(glwebtools::Json::Value::Self *self, int a2);
      glwebtools::Json::Value::Self * clear(glwebtools::Json::Value::Self *self);
      void Destroy(glwebtools::Json::Value::Self *self);
      char opLt(glwebtools::Json::Value::Self *self, const char **a2);
      char opGt(const char **self, const glwebtools::Json::Value::Self *a2);
      int opLe(glwebtools::Json::Value::Self *self, const char **a2);
      int opGe(glwebtools::Json::Value::Self *self, const char **a2);
      glwebtools::Json::Value::Self * getMemberNames(glwebtools::Json::Value::Self *self, uint8_t *a2);
      glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, const glwebtools::Json::Value::Self *a2);
      glwebtools::Json::Value::Self * get(glwebtools::Json::Value::Self *self, glwebtools::Json::Value::Self *a2, const glwebtools::Json::Value::Self *a3, glwebtools::Json::Value::Self *a4);
      glwebtools::Json::Value::Self * get(glwebtools::Json::Value::Self *a1, char *a2, const glwebtools::Json::Value::Self **a3, glwebtools::Json::Value::Self *a4);
      glwebtools::Json::Value::Self * get_ea13fa5c0(glwebtools::Json::Value::Self *self, glwebtools::Json::Value::Self *a2, const glwebtools::Json::Value::Self *a3, glwebtools::Json::Value::Self *a4);
      glwebtools::Json::Value::Self * opAssign(glwebtools::Json::Value::Self *self, const glwebtools::Json::Value::Self *a2);
      int resolveReference(glwebtools::Json::Value::Self *self, const char *a2, bool a3);
      int opIndex_ea13fa7e0(glwebtools::Json::Value::Self *a1, const char **a2);
      int opIndex(glwebtools::Json::Value::Self *self, char *a2);
      int opIndex(glwebtools::Json::Value::Self *a1, char **a2);
      int opIndex_ea13fa890(glwebtools::Json::Value::Self *self, unsigned int a2);
      glwebtools::Json::Value::Self * append(glwebtools::Json::Value::Self *self, const glwebtools::Json::Value::Self *a2);
      glwebtools::Json::Value::Self * removeMember(glwebtools::Json::Value::Self *self, const char *a2, int a3);
      glwebtools::Json::Value::Self * removeMember(glwebtools::Json::Value::Self *a1, char *a2, int *a3);
      int resize(glwebtools::Json::Value::Self *self, unsigned int a2);
      void toStyledString(glwebtools::Json::Value::Self *a1, int *a2);
      void toCompactString(glwebtools::Json::Value::Self *a1, uint32_t *a2);
    } // namespace Value
    int opShl(int a1, glwebtools::Json::Value::Self *a2);
  } // namespace Json
  namespace JsonReader {
    unsigned int parse(glwebtools::Json::Value::Self *a1, int a2);
    unsigned int Construct(glwebtools::Json::Value::Self *a1, int a2);
    int read(glwebtools::Json::Value::Self *a1, int a2);
    glwebtools::JsonReader::Self * Construct(glwebtools::JsonReader::Self *self, const glwebtools::Json::Value::Self *a2);
    glwebtools::JsonReader::Self * opIndex(glwebtools::JsonReader::Self *self, glwebtools::Json::Value::Self *a2, unsigned int a3);
    glwebtools::JsonReader::Self * opIndex(glwebtools::JsonReader::Self *a1, glwebtools::Json::Value::Self *a2, int a3);
    glwebtools::JsonReader::Self * opIndex(glwebtools::JsonReader::Self *self, glwebtools::Json::Value::Self *a2, char *a3);
    int ToString(glwebtools::Json::Value::Self *a1, int a2);
  } // namespace JsonReader
  namespace JsonWriter {
    glwebtools::JsonWriter::Self * Construct(glwebtools::JsonWriter::Self *self, glwebtools::Json::Value::Self *a2);
  } // namespace JsonWriter
  namespace TaskGroup {
    pthread_mutex_t ** Construct(glwebtools::TaskGroup::Self *self);
    glwebtools::Task::Self * PushTask(glwebtools::TaskGroup::Self *self, unsigned int *a2, const glwebtools::Job::Self *a3, int a4);
    int RemoveTask(glwebtools::TaskGroup::Self *self, unsigned int a2);
    int IsScheduled(glwebtools::TaskGroup::Self *self, unsigned int a2);
    glwebtools::Self * Initialize(glwebtools::TaskGroup::Self *self, const glwebtools::ThreadPool::CreationSettings::Self *a2);
    int Terminate(glwebtools::TaskGroup::Self *self);
    void Destroy(glwebtools::TaskGroup::Self *self);
    int IsInitialized(glwebtools::TaskGroup::Self *self);
    int Update(glwebtools::TaskGroup::Self *self, uint64_t a2);
    int Size(glwebtools::TaskGroup::Self *self);
    bool Empty(glwebtools::TaskGroup::Self *self);
    int Completed(glwebtools::TaskGroup::Self *self);
    int SomeThreadStarted(glwebtools::TaskGroup::Self *self);
  } // namespace TaskGroup
  namespace ThreadPool {
    namespace CreationSettings {
      uint32_t * Construct(uint32_t *a1, int a2, int a3, int a4, int a5, int a6);
    } // namespace CreationSettings
    void Terminate(glwebtools::ThreadPool::Self *self);
    void Destroy(glwebtools::ThreadPool::Self *self);
    bool IsInitialized(glwebtools::ThreadPool::Self *self);
    int WaitingThreadCount(glwebtools::JobRunner::Self ***self);
    int AvailableThreadCount(glwebtools::ThreadPool::Self *self);
    int StartedThreadCount(glwebtools::JobRunner::Self ***self);
    int Size(glwebtools::ThreadPool::Self *self);
    int Idle(glwebtools::ThreadPool::Self *self);
    int Update(glwebtools::ThreadPool::Self *self, uint64_t a2, bool a3);
    glwebtools::ThreadPool::Self * Construct(glwebtools::ThreadPool::Self *self);
    int AddThread(glwebtools::ThreadPool::Self *self);
    unsigned int Signal(glwebtools::ThreadPool::Self *self, const glwebtools::Job::Self *a2);
    int Initialize(glwebtools::ThreadPool::Self *self, const glwebtools::ThreadPool::CreationSettings::Self *a2);
  } // namespace ThreadPool
  namespace UrlResponseCore {
    unsigned int GetData(glwebtools::MutableData::Self **self, void **a2, unsigned int *a3);
  } // namespace UrlResponseCore
  int opShr_63f692(glwebtools::Json::Value::Self *a1, int a2);
  glwebtools::Self * opShr_223bbf(glwebtools::Json::Value::Self *a1, int a2);
} // namespace glwebtools
namespace std {
  char op_glwebtools_Json_Value_CZString_std_pair_glwebtools_Json_Value_CZString_const_glwebtools_Json_Value_std_Select1st_std_pair_glwebtools_Json_Value_CZString_const_glwebtools_Json_Value_std_less_glwebtools_Json_Value_CZString_std_allocator_std_pair_glwebtools_Json_Value_CZString_const_glwebtools_Json_Value(const std::_Rb_tree<glwebtools::Json::Value::CZString::Self, std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>, std::_Select1st<std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>>, std::less<glwebtools::Json::Value::CZString::Self>, std::allocator<std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>>> *a1, const std::_Rb_tree<glwebtools::Json::Value::CZString::Self, std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>, std::_Select1st<std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>>, std::less<glwebtools::Json::Value::CZString::Self>, std::allocator<std::pair<glwebtools::Json::Value::CZString::Self const, glwebtools::Json::Value::Self>>> *a2);
} // namespace std
int sub_A46BA0(glwebtools::UrlConnection::Self *a1, void *a2, int a3, int a4);
int sub_A474E0(glwebtools::UrlConnection::Self *a1);
int sub_A476E0(glwebtools::UrlConnection::Self *a1);
int sub_A47710(glwebtools::UrlConnection::Self *a1);
size_t sub_A77B20(uint32_t *a1, glwebtools::UrlResponse::Self *a2);
glwebtools::UrlConnection::Self ** sub_561B40(uint32_t *a1);
void sub_59CB40(glwebtools::Mutex::Self **a1);
int sub_151CD20(int a1, glwebtools::Json::Value::Self *a2, int a3);
glwebtools::Self * sub_151FD90(glwebtools::Json::Value::Self *a1, int a2);
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  struct glwebtools::ThreadPool::CreationSettings::Self *Construct( glwebtools::ThreadPool::CreationSettings::Self *self);
} } }
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!std::is_convertible<A1, glwebtools::Json::Value::Self *>::value && !std::is_same<A1, int>::value, int>::type = 0> inline glwebtools::Json::Value::Self * Construct(A1 a1, unsigned int a2) { return Construct((glwebtools::Json::Value::Self *)(uintptr_t)a1, a2); }
  template <typename A1, typename A2> inline bool isMember(A1 a1, A2 a2) { return isMember((glwebtools::Json::Value::Self *)(uintptr_t)a1, (char *)(uintptr_t)a2); }
} } }
namespace glwebtools { namespace Json { namespace Value {
  glwebtools::Json::Value::Self * Construct(glwebtools::Json::Value::Self *self, int a2);
} } }
namespace glwebtools {
  namespace Json { namespace Value { namespace CommentInfo {
    /* Self already defined */
    void * Construct(void *self);
  } } }
} // namespace glwebtools
namespace glwebtools { namespace ThreadPool {
  inline bool IsInitialized() { return glwebtools::ThreadPool::IsInitialized(g4_arg_cast<glwebtools::ThreadPool::Self *>(0)); }
  inline glwebtools::ThreadPool::Self * Construct() { return glwebtools::ThreadPool::Construct(g4_arg_cast<glwebtools::ThreadPool::Self *>(0)); }
  inline void Terminate() { glwebtools::ThreadPool::Terminate(g4_arg_cast<glwebtools::ThreadPool::Self *>(0)); }
  inline void Destroy() { glwebtools::ThreadPool::Destroy(g4_arg_cast<glwebtools::ThreadPool::Self *>(0)); }
  inline int Idle() { return glwebtools::ThreadPool::Idle(g4_arg_cast<glwebtools::ThreadPool::Self *>(0)); }
  inline int StartedThreadCount() { return glwebtools::ThreadPool::StartedThreadCount(g4_arg_cast<glwebtools::JobRunner::Self ***>(0)); }
} }
namespace glwebtools { namespace Json { namespace Value {
// [Batch 9] removed ambiguous older template:   template <typename A1, typename std::enable_if<!(std::is_same<A1, glwebtools::Json::Value::Self *>::value), int>::type = 0> inline int asUInt(A1 a1) { return glwebtools::Json::Value::asUInt(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glwebtools::Json::Value::Self *>::value), int>::type = 0> inline int asInt(A1 a1) { return glwebtools::Json::Value::asInt(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glwebtools::Json::Value::Self *>::value), int>::type = 0> inline bool isString(A1 a1) { return glwebtools::Json::Value::isString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
// [Batch 9] removed ambiguous older template:   template <typename A1, typename std::enable_if<!(std::is_same<A1, glwebtools::Json::Value::Self *>::value), int>::type = 0> inline int isObject(A1 a1) { return glwebtools::Json::Value::isObject(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
// [Batch 9] removed ambiguous older template:   template <typename A1, typename std::enable_if<!(std::is_same<A1, glwebtools::Json::Value::Self *>::value), int>::type = 0> inline int isArray(A1 a1) { return glwebtools::Json::Value::isArray(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1> inline glwebtools::Json::Value::Self * begin(A1 a1) { return glwebtools::Json::Value::begin(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<uint8_t *>(0)); }
  template <typename A1> inline glwebtools::Json::Value::Self * end(A1 a1) { return glwebtools::Json::Value::end(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace glwebtools { namespace TaskGroup {
  inline pthread_mutex_t ** Construct() { return glwebtools::TaskGroup::Construct(g4_arg_cast<glwebtools::TaskGroup::Self *>(0)); }
  inline int Terminate() { return glwebtools::TaskGroup::Terminate(g4_arg_cast<glwebtools::TaskGroup::Self *>(0)); }
} }
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  inline uint32_t * Construct() { return glwebtools::ThreadPool::CreationSettings::Construct(g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } }
namespace glwebtools {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int opShr_63f692(A1 a1, A2 a2) { return glwebtools::opShr_63f692(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(a2)); }
} // namespace glwebtools
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename A2> inline int Update(A1 a1, A2) { return glwebtools::GlWebTools::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, bool>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, double>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, const glwebtools::Json::Value::Self *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline glwebtools::Json::Value::Self * Construct(A1 a1, A2 a2) { return glwebtools::Json::Value::Construct(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<bool>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int Construct_ea13f64a0(A1 a1, A2 a2) { return glwebtools::Json::Value::Construct_ea13f64a0(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int asBool(A1 a1) { return glwebtools::Json::Value::asBool(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2> inline int asCString(A1 a1, A2) { return glwebtools::Json::Value::asCString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int asUInt(A1 a1) { return glwebtools::Json::Value::asUInt(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, uint8_t *>::value)), int>::type = 0> inline glwebtools::Json::Value::Self * begin_ea13f7380(A1 a1, A2 a2) { return glwebtools::Json::Value::begin_ea13f7380(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<uint8_t *>(a2)); }
  template <typename A1, typename A2> inline int compare(A1, A2) { return glwebtools::Json::Value::compare(); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int isArray(A1 a1) { return glwebtools::Json::Value::isArray(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline char isConvertibleTo(A1 a1, A2 a2) { return glwebtools::Json::Value::isConvertibleTo(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int isObject(A1 a1) { return glwebtools::Json::Value::isObject(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline bool isValidIndex(A1 a1, A2 a2) { return glwebtools::Json::Value::isValidIndex(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int size(A1 a1) { return glwebtools::Json::Value::size(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, uint32_t *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline void toCompactString(A1 a1, A2 a2) { glwebtools::Json::Value::toCompactString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace glwebtools { namespace Json { namespace Value { namespace CZString {
  template <typename A1, typename A2> inline bool isStaticString(A1 a1, A2) { return glwebtools::Json::Value::CZString::isStaticString(g4_arg_cast<glwebtools::Json::Value::CZString::Self *>(a1)); }
} } } }
namespace glwebtools {
  namespace JsonReader {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline glwebtools::JsonReader::Self * opIndex(A1 a1, A2 a2, A3 a3, A4, A5) { return glwebtools::JsonReader::opIndex(g4_arg_cast<glwebtools::JsonReader::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, unsigned int *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::JSONValue::Self *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, bool *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, uint16_t *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, int16_t *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::JSONObject::Self *>::value)), int>::type = 0> inline int read(A1 a1, A2 a2) { return glwebtools::JsonReader::read(g4_arg_cast<glwebtools::JsonReader::Self *>(a1), g4_arg_cast<unsigned int *>(a2)); }
  } // namespace JsonReader
} // namespace glwebtools
namespace glwebtools { namespace TaskGroup {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline int Completed(A1 a1) { return glwebtools::TaskGroup::Completed(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value && g4_can_pass<A2, const glwebtools::ThreadPool::CreationSettings::Self *>::value)), int>::type = 0> inline glwebtools::Self * Initialize(A1 a1, A2 a2) { return glwebtools::TaskGroup::Initialize(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1), g4_arg_cast<const glwebtools::ThreadPool::CreationSettings::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline int IsInitialized(A1 a1) { return glwebtools::TaskGroup::IsInitialized(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline int Size(A1 a1) { return glwebtools::TaskGroup::Size(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value && g4_can_pass<A2, uint64_t>::value)), int>::type = 0> inline int Update(A1 a1, A2 a2) { return glwebtools::TaskGroup::Update(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1), g4_arg_cast<uint64_t>(a2)); }
} }
namespace glwebtools { namespace ThreadPool {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::ThreadPool::Destroy(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1)); }
} }
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  // [Step 3: glwebtools::ThreadPool::CreationSettings::Construct wired at end of header]
} } }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_151CD20(A1 a1, A2 a2, A3 a3) { return ::sub_151CD20(g4_arg_cast<int>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<int>(a3)); }
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebTools::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings **>::value)), int>::type = 0> inline glwebtools::GlWebTools::Self * CreateUrlRequest(A1 a1, A2 a2) { return glwebtools::GlWebTools::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebTools::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings **>(a2)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace glwebtools { namespace JobRunner {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JobRunner::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::JobRunner::Destroy(g4_arg_cast<glwebtools::JobRunner::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value)), int>::type = 0> inline int Start(A1 a1) { return glwebtools::JobRunner::Start(g4_arg_cast<uint32_t *>(a1)); }
} }
namespace glwebtools {
  namespace Json {
    namespace Reader {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Reader::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, const char *>::value && g4_can_pass<A4, glwebtools::Json::Value::Self *>::value && g4_can_pass<A5, bool>::value)), int>::type = 0> inline int parse(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glwebtools::Json::Reader::parse(g4_arg_cast<glwebtools::Json::Reader::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<const char *>(a3), g4_arg_cast<glwebtools::Json::Value::Self *>(a4), g4_arg_cast<bool>(a5)); }
    } // namespace Reader
  } // namespace Json
} // namespace glwebtools
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline long double asDouble(A1 a1) { return glwebtools::Json::Value::asDouble(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline bool isBool(A1 a1) { return glwebtools::Json::Value::isBool(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline bool isDouble(A1 a1) { return glwebtools::Json::Value::isDouble(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline bool isInt(A1 a1) { return glwebtools::Json::Value::isInt(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline bool isNull(A1 a1) { return glwebtools::Json::Value::isNull(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline bool isUInt(A1 a1) { return glwebtools::Json::Value::isUInt(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, const char *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline void * opIndex(A1 a1, A2 a2) { return glwebtools::Json::Value::opIndex(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  template <typename A1> inline glwebtools::Json::Value::Self * toStyledString(A1 a1) { return glwebtools::Json::Value::toStyledString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace glwebtools {
  namespace JsonReader {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, unsigned int>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline glwebtools::JsonReader::Self * opIndex(A1 a1, A2 a2, A3 a3) { return glwebtools::JsonReader::opIndex(g4_arg_cast<glwebtools::JsonReader::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<char *>(a3)); }
  } // namespace JsonReader
} // namespace glwebtools
namespace glwebtools { namespace TaskGroup {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline pthread_mutex_t ** Construct(A1 a1) { return glwebtools::TaskGroup::Construct(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline int Terminate(A1 a1) { return glwebtools::TaskGroup::Terminate(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
} }
namespace glwebtools { namespace ThreadPool {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value)), int>::type = 0> inline glwebtools::ThreadPool::Self * Construct(A1 a1) { return glwebtools::ThreadPool::Construct(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value)), int>::type = 0> inline int Idle(A1 a1) { return glwebtools::ThreadPool::Idle(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value && g4_can_pass<A2, const glwebtools::ThreadPool::CreationSettings::Self *>::value)), int>::type = 0> inline int Initialize(A1 a1, A2 a2) { return glwebtools::ThreadPool::Initialize(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1), g4_arg_cast<const glwebtools::ThreadPool::CreationSettings::Self *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value)), int>::type = 0> inline bool IsInitialized(A1 a1) { return glwebtools::ThreadPool::IsInitialized(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::Self *>::value)), int>::type = 0> inline void Terminate(A1 a1) { glwebtools::ThreadPool::Terminate(g4_arg_cast<glwebtools::ThreadPool::Self *>(a1)); }
} }
namespace glwebtools {
  namespace UrlResponseCore {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::MutableData::Self **>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> inline unsigned int GetData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlResponseCore::GetData(g4_arg_cast<glwebtools::MutableData::Self **>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<unsigned int *>(a3)); }
  } // namespace UrlResponseCore
} // namespace glwebtools
namespace glwebtools { namespace TaskGroup {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::TaskGroup::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::TaskGroup::Destroy(g4_arg_cast<glwebtools::TaskGroup::Self *>(a1)); }
} }
namespace glwebtools { namespace ThreadPool {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JobRunner::Self ***>::value)), int>::type = 0> inline int StartedThreadCount(A1 a1) { return glwebtools::ThreadPool::StartedThreadCount(g4_arg_cast<glwebtools::JobRunner::Self ***>(a1)); }
} }
namespace glwebtools { namespace Json { namespace Value { namespace CZString {
  glwebtools::Json::Value::CZString::Self *Construct( glwebtools::Json::Value::CZString::Self *self, int a2);
} } } }
namespace glwebtools { namespace Json { namespace Value { namespace CommentInfo {
  glwebtools::Json::Value::CommentInfo::Self *Construct( glwebtools::Json::Value::CommentInfo::Self *self);
} } } }
namespace glwebtools {
  namespace JsonReader {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, const glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline unsigned int Construct(A1 a1, A2 a2) { return glwebtools::JsonReader::Construct(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(a2)); }
  } // namespace JsonReader
} // namespace glwebtools
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setComment(A1 a1, A2 a2, A3 a3) { return glwebtools::Json::Value::setComment(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace g4_std { namespace Deque_base_glwebtools_Json_Value_44bc38 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::_Deque_base<glwebtools::Json::Value::Self *> *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int M_initialize_map(A1 a1, A2 a2) { return g4_std::Deque_base_glwebtools_Json_Value_44bc38::M_initialize_map(g4_arg_cast<std::_Deque_base<glwebtools::Json::Value::Self *> *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline int IsInitialized(A1 a1) { return glwebtools::GlWebTools::IsInitialized(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline int Shutdown(A1 a1) { return glwebtools::GlWebTools::Shutdown(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  } // namespace GlWebTools
} // namespace glwebtools
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_A46BA0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_A46BA0(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::GlWebTools::Destroy(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline int Terminate(A1 a1) { return glwebtools::GlWebTools::Terminate(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace g4_std { namespace deque_glwebtools_Json_Value_766a9a {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::deque<glwebtools::Json::Value::Self *> *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self **>::value)), int>::type = 0> inline glwebtools::Json::Value::Self ** push_back(A1 a1, A2 a2) { return g4_std::deque_glwebtools_Json_Value_766a9a::push_back(g4_arg_cast<std::deque<glwebtools::Json::Value::Self *> *>(a1), g4_arg_cast<glwebtools::Json::Value::Self **>(a2)); }
} }
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1> inline glwebtools::GlWebTools::Self * CreateUrlConnection(A1 a1) { return glwebtools::GlWebTools::CreateUrlConnection(g4_arg_cast<glwebtools::GlWebTools::Self *>(a1), g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(0)); }
  template <typename A1> inline glwebtools::GlWebTools::Self * CreateUrlRequest(A1 a1) { return glwebtools::GlWebTools::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebTools::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings **>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self **>::value)), int>::type = 0> inline int Update(A1 a1) { return glwebtools::GlWebTools::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int asCString(A1 a1) { return glwebtools::Json::Value::asCString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
} } }
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_pd<FacebookInstallEvent::Self *, boost::detail::sp_ms_deleter<FacebookInstallEvent::Self>> {
  static void Destroy(Self *self);
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static void Destroy( Self *self);
  static int get_deleter( int a1, void *a2);
  static char *get_untyped_deleter( Self *self);
  static void Destroy_ea1413300( Self *self);
  static int dispose( Self *self);
  
  template <typename... A> static inline int Construct(A...) { return 0; }
};
  } // namespace detail
} // namespace boost
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ThreadPool::CreationSettings::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glwebtools::ThreadPool::CreationSettings::Construct(g4_arg_cast<glwebtools::ThreadPool::CreationSettings::Self *>(a1)); }
} } }
