#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:glwebtools) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "GlfLegacyDecls.h"

namespace glwebtools {
  namespace UrlRequest {
    struct CreationSettings { uint8_t opaque[256]; template <typename... A> static inline void Construct(A...) {} template <typename... A> static inline void Destroy(A...) {} };
  } // namespace UrlRequest
} // namespace glwebtools
namespace FacebookInstallEvent {
  struct Self { uint8_t opaque[256]; };
} // namespace FacebookInstallEvent
namespace g4_std {
  namespace Deque_base_glwebtools_Json_Value_44bc38 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Deque_base_glwebtools_Json_Value_44bc38
  namespace deque_glwebtools_Json_Value_766a9a {
    struct Self { uint8_t opaque[256]; };
  } // namespace deque_glwebtools_Json_Value_766a9a
} // namespace g4_std
namespace glwebtools {
  namespace Condition {
    struct Self { uint8_t opaque[256]; };
  } // namespace Condition
  namespace GlWebToolsCore {
    struct Self { uint8_t opaque[256]; };
  } // namespace GlWebToolsCore
  namespace HandleManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace HandleManager
  namespace IOStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace IOStream
  namespace JobRunner {
    struct Self { uint8_t opaque[256]; };
  } // namespace JobRunner
  namespace Json {
    namespace DefaultValueAllocator {
      struct Self { uint8_t opaque[256]; };
    } // namespace DefaultValueAllocator
    namespace FastWriter {
      struct Self { uint8_t opaque[256]; };
    } // namespace FastWriter
    namespace StyledWriter {
      struct Self { uint8_t opaque[256]; };
    } // namespace StyledWriter
    namespace Value {
      struct Self { uint8_t opaque[256]; };
      namespace CZString {
        struct Self { uint8_t opaque[256]; };
      } // namespace CZString
      namespace CommentInfo {
        struct Self { uint8_t opaque[256]; };
      } // namespace CommentInfo
    } // namespace Value
    namespace ValueAllocator {
      struct Self { uint8_t opaque[256]; };
    } // namespace ValueAllocator
    namespace Writer {
      struct Self { uint8_t opaque[256]; };
    } // namespace Writer
  } // namespace Json
  namespace Managed {
    struct Self { uint8_t opaque[256]; };
  } // namespace Managed
  namespace MutableData {
    struct Self { uint8_t opaque[256]; };
  } // namespace MutableData
  namespace Mutex {
    struct Self { uint8_t opaque[256]; };
  } // namespace Mutex
  namespace ServerSideEventListener_CurlCB {
    struct Self { uint8_t opaque[256]; };
  } // namespace ServerSideEventListener_CurlCB
  namespace ServerSideEventListener_Curl_ImplData {
    struct Self { uint8_t opaque[256]; };
  } // namespace ServerSideEventListener_Curl_ImplData
  namespace TaskGroup {
    struct Self { uint8_t opaque[256]; };
  } // namespace TaskGroup
  namespace ThreadPool {
    struct Self { uint8_t opaque[256]; };
    namespace CreationSettings {
      struct Self { uint8_t opaque[256]; };
    } // namespace CreationSettings
  } // namespace ThreadPool
  namespace UrlConnection {
    struct Self { uint8_t opaque[256]; };
    namespace CreationSettings {
      struct Self { uint8_t opaque[256]; };
    } // namespace CreationSettings
  } // namespace UrlConnection
  namespace UrlConnectionCore {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlConnectionCore
  namespace UrlConnection_CurlCB {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlConnection_CurlCB
  namespace UrlConnection_Curl_ImplData {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlConnection_Curl_ImplData
  namespace UrlRequest {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlRequest
  namespace UrlRequestCore {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlRequestCore
  namespace UrlResponse {
    struct Self { uint8_t opaque[256]; };
  } // namespace UrlResponse
} // namespace glwebtools
namespace FacebookInstallEvent {
  int Construct(glotv3::Event::Self *a1, uint8_t **a2);
  void Destroy(FacebookInstallEvent::Self *self);
  void Destroy_ea1424380(FacebookInstallEvent::Self *self);
} // namespace FacebookInstallEvent
namespace g4_std {
  namespace Deque_base_glwebtools_Json_Value_44bc38 {
    int M_initialize_map(std::_Deque_base<glwebtools::Json::Value::Self *> *self, unsigned int a2);
  } // namespace Deque_base_glwebtools_Json_Value_44bc38
  namespace deque_glwebtools_Json_Value_766a9a {
    glwebtools::Json::Value::Self ** push_back(std::deque<glwebtools::Json::Value::Self *> *self, glwebtools::Json::Value::Self **a2);
  } // namespace deque_glwebtools_Json_Value_766a9a
} // namespace g4_std
namespace glwebtools {
  namespace Condition {
    void Destroy(glwebtools::Condition::Self *self);
    void Destroy_ea1405290(glwebtools::Condition::Self *self);
    glwebtools::Condition::Self * Construct(glwebtools::Condition::Self *self, glf::Mutex::Self **a2);
    int Signal(glwebtools::Condition::Self *self);
    int Broadcast(glwebtools::Condition::Self *self);
    int Wait(glwebtools::Condition::Self *self, unsigned int a2);
  } // namespace Condition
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
  namespace GlWebToolsCore {
    extern uintptr_t _CancelAllConnections;
    extern uintptr_t _HasRunningConnection;
    extern uintptr_t _WaitForCanDelete;
    extern uintptr_t s_urlConnectionHandleTypeId;
    extern uintptr_t s_urlRequestHandleTypeId;
    int Grab(glwebtools::GlWebToolsCore::Self *self);
    int CanDelete(glwebtools::GlWebToolsCore::Self *self);
    int Drop(glwebtools::GlWebToolsCore::Self *self);
    int DestroyInstance(glwebtools::GlWebToolsCore::Self *self);
    int HasRunningConnection(glwebtools::GlWebToolsCore::Self *self);
    int HasRunningConnection_ea13d9e10(glwebtools::GlWebToolsCore::Self *self);
    int IsInitialized(glwebtools::GlWebToolsCore::Self *self);
    int ShutdownInProgress(glwebtools::GlWebToolsCore::Self *self);
    uint64_t UpdateTime(glwebtools::GlWebToolsCore::Self *self);
    int CancelAllConnections(glwebtools::GlWebToolsCore::Self *self);
    bool CancelAllConnections_ea13d9f80(glwebtools::GlWebToolsCore::Self *self);
    int Shutdown(glwebtools::GlWebToolsCore::Self *self);
    glwebtools::GlWebToolsCore::Self * Construct(glwebtools::GlWebToolsCore::Self *self);
    int CreateInstance(glwebtools::GlWebToolsCore::Self *self);
    int GetTaskGroup(int a1, void **a2);
    int GetTaskGroup_ea13da2f0(int a1, void **a2);
    int UpdateTaskGroups(glwebtools::GlWebToolsCore::Self *self, uint64_t a2);
    int Update(glwebtools::GlWebToolsCore::Self *self);
    int UpdateStatic(glwebtools::Thread::Self **self);
    int WaitForCanDelete(glwebtools::GlWebToolsCore::Self *self, unsigned int a2);
    int ClearTaskGroups(glwebtools::GlWebToolsCore::Self *self);
    int Terminate(glwebtools::GlWebToolsCore::Self *self);
    int Terminate(glwebtools::GlWebToolsCore::Self *self, unsigned int a2);
    void Destroy(glwebtools::GlWebToolsCore::Self *self);
    void Destroy_ea13db250(glwebtools::GlWebToolsCore::Self *self);
    glwebtools::UrlConnection::Self * CreateUrlConnection(glwebtools::UrlConnection::Self *a1, glwebtools::GlWebToolsCore::Self *a2, int *a3);
    glwebtools::GlWebToolsCore::Self * CreateUrlConnection(glwebtools::GlWebToolsCore::Self *self, glwebtools::GlWebToolsCore::Self *a2);
    glwebtools::GlWebToolsCore::Self * CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2, glwebtools::UrlRequest::CreationSettings *a3);
    glwebtools::GlWebToolsCore::Self * CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
    int AddTaskGroup(int a1, void **a2, glwebtools::ThreadPool::CreationSettings::Self *a3);
    int AddTaskGroup(int a1, void **a2);
    int AddDefaultTaskGroup(glwebtools::GlWebToolsCore::Self *self);
    int Initialize(glwebtools::GlWebToolsCore::Self *self, const glwebtools::GlWebTools::CreationSettings::Self *a2);
  } // namespace GlWebToolsCore
  namespace HandleManager {
    extern uintptr_t s_instance;
    extern uintptr_t s_nextCounter;
    extern uintptr_t s_nextTypeId;
    glwebtools::HandleManager::Self * Construct(glwebtools::HandleManager::Self *self);
    glwebtools::HandleManager::Self * GetInstance();
    int UnregisterNode(glwebtools::HandleManager::Self *self, unsigned int a2);
    int GetObjectPointer(glwebtools::HandleManager::Self *self, unsigned int a2, void **a3);
    int RegisterType(glwebtools::HandleManager::Self *self);
    int GetNextCounterValue();
    bool RegisterNode(glwebtools::HandleManager::Self *self, char a2, unsigned int a3, void *a4, unsigned int *a5);
    void Destroy(glwebtools::HandleManager::Self *self);
    void Destroy_ea13ddd00(glwebtools::HandleManager::Self *self);
  } // namespace HandleManager
  namespace IOStream {
    int IsOpened(glwebtools::IOStream::Self *self);
    int Close(glwebtools::IOStream::Self *self);
    int Read(glwebtools::IOStream::Self *self, void *a2, unsigned int a3);
    int Write(glwebtools::IOStream::Self *self, const void *a2, unsigned int a3);
    int Seek(int a1, int a2, int a3);
    int Tell(glwebtools::IOStream::Self *self);
    int GetSize(glwebtools::IOStream::Self *self);
    int Reserve();
    int Open(int a1, char *a2, int16_t a3);
    void Destroy(glwebtools::IOStream::Self *self);
    void Destroy_ea1405ab0(glwebtools::IOStream::Self *self);
  } // namespace IOStream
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
    namespace DefaultValueAllocator {
      void Destroy(glwebtools::Json::DefaultValueAllocator::Self *self);
      int makeMemberName(glwebtools::Json::DefaultValueAllocator::Self *self, const char *a2);
      int releaseMemberName(glwebtools::Json::DefaultValueAllocator::Self *self, char *a2);
      void releaseStringValue(glwebtools::Json::DefaultValueAllocator::Self *self, char *ptr);
      void * duplicateStringValue(glwebtools::Json::DefaultValueAllocator::Self *self, char *s, size_t a3);
      void Destroy_ea14007f0(glwebtools::Json::DefaultValueAllocator::Self *self);
    } // namespace DefaultValueAllocator
    namespace FastWriter {
      glwebtools::Json::FastWriter::Self * enableYAMLCompatibility(glwebtools::Json::FastWriter::Self *self);
      void writeValue(int a1, glwebtools::Json::Value::Self *a2, int a3);
      int writeToString(int a1, glwebtools::Json::Value::Self *a2, uint32_t *a3);
      glwebtools::Json::FastWriter::Self * write(glwebtools::Json::FastWriter::Self *self, const glwebtools::Json::Value::Self *a2, int a3);
      void Destroy(glwebtools::Json::FastWriter::Self *self);
      void Destroy_ea1400840(glwebtools::Json::FastWriter::Self *self);
    } // namespace FastWriter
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
    namespace StyledWriter {
      int writeIndent(int a1, int *a2);
      int writeWithIndent(int a1, int a2, int *a3);
      int indent(glwebtools::Json::StyledWriter::Self *self);
      int unindent(glwebtools::Json::StyledWriter::Self *self);
      int hasCommentForValue(glwebtools::Json::StyledWriter::Self *self, const glwebtools::Json::Value::Self *a2);
      int * normalizeEOL(int *a1, uint32_t *a2);
      char writeCommentBeforeValue(int a1, int a2, int a3);
      char writeCommentAfterValueOnSameLine(int a1, int a2, int a3);
      int pushValue(int a1, int a2, int a3);
      void writeValue(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
      bool isMultineArray(uint32_t *a1, glwebtools::Json::Value::Self *a2, int *a3);
      int writeArrayValue(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
      int writeToString(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
      glwebtools::Json::StyledWriter::Self * write(glwebtools::Json::StyledWriter::Self *self, const glwebtools::Json::Value::Self *a2, int a3);
      void Destroy(glwebtools::Json::StyledWriter::Self *self);
      void Destroy_ea1400950(glwebtools::Json::StyledWriter::Self *self);
    } // namespace StyledWriter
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
    namespace ValueAllocator {
      void Destroy(glwebtools::Json::ValueAllocator::Self *self);
      void Destroy_ea13f5a50(glwebtools::Json::ValueAllocator::Self *self);
    } // namespace ValueAllocator
    namespace Writer {
      void Destroy(glwebtools::Json::Writer::Self *self);
      void Destroy_ea13f5a10(glwebtools::Json::Writer::Self *self);
    } // namespace Writer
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
  namespace Managed {
    void Destroy(glwebtools::Managed::Self *self);
    int Grab(glwebtools::Managed::Self *self);
    void Destroy_ea13dca70(glwebtools::Managed::Self *self);
    int Drop(glwebtools::Managed::Self *self);
  } // namespace Managed
  namespace MutableData {
    void Destroy(glwebtools::MutableData::Self *self);
    void Destroy_ea1405c00(glwebtools::MutableData::Self *self);
    int GetSize(glwebtools::MutableData::Self *self);
    int GetAllocatedSize(glwebtools::MutableData::Self *self);
    int Reserve(glwebtools::MutableData::Self *self, size_t a2);
    int Resize(glwebtools::MutableData::Self *self, size_t a2);
    int Purge(glwebtools::MutableData::Self *self);
    int GetData(glwebtools::MutableData::Self *self, const void **a2, unsigned int *a3);
    int GetMutableData(glwebtools::MutableData::Self *self, void **a2, unsigned int *a3);
    int AppendData(glwebtools::MutableData::Self *self, void *src, size_t n);
    int Swap(glwebtools::MutableData::Self *self, glwebtools::MutableData::Self *a2);
  } // namespace MutableData
  namespace Mutex {
    void Destroy(glwebtools::Mutex::Self *self);
    void Destroy_ea13e5b60(glwebtools::Mutex::Self *self);
    pthread_mutex_t ** Construct(glwebtools::Mutex::Self *self);
    int Lock(glwebtools::Mutex::Self *self);
    template <typename T> inline int Lock(T p) { return Lock((glwebtools::Mutex::Self *)(uintptr_t)p); }
    int Unlock(glwebtools::Mutex::Self *self);
    template <typename T> inline int Unlock(T p) { return Unlock((glwebtools::Mutex::Self *)(uintptr_t)p); }
    bool TryLock(pthread_mutex_t ***self);
  } // namespace Mutex
  namespace ServerSideEventListener_CurlCB {
    int Reset(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    size_t DataWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, void *a2, size_t a3);
    void Destroy(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    void Destroy_ea13f0da0(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    unsigned int HeaderWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, uint8_t *a2, unsigned int a3);
  } // namespace ServerSideEventListener_CurlCB
  namespace ServerSideEventListener_Curl_ImplData {
    int GetServerSideEventParser(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    glwebtools::ServerSideEventListener_Curl_ImplData::Self * Initialize(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    void Destroy(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    void Destroy_ea13efb50(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
  } // namespace ServerSideEventListener_Curl_ImplData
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
  namespace UrlConnection {
    namespace CreationSettings {
      int Construct(int a1, int a2, int a3, char a4, int a5, int a6, char a7, char *a8);
      int Construct(int a1, int a2, int a3, char a4, int a5, int a6, int a7, char a8, char *a9);
    } // namespace CreationSettings
    glwebtools::UrlConnection::Self * Construct(glwebtools::UrlConnection::Self *self, const glwebtools::UrlConnection::Self *a2);
    glwebtools::UrlConnection::Self * Construct(glwebtools::UrlConnection::Self *self, unsigned int a2);
    int Release(glwebtools::UrlConnection::Self *self);
    void Destroy(glwebtools::UrlConnection::Self *self);
    void Destroy_ea13f20e0(glwebtools::UrlConnection::Self *self);
    glwebtools::UrlConnection::Self * opAssign(glwebtools::UrlConnection::Self *self, const glwebtools::UrlConnection::Self *a2);
    int GetState(glwebtools::UrlConnection::Self *self);
    int StartRequest(glwebtools::UrlConnection::Self *self, glwebtools::UrlRequest::Self *a2);
    int CancelRequest(glwebtools::UrlConnection::Self *self);
    int IsHandleValid(glwebtools::UrlConnection::Self *self);
    bool IsReadyToRun(glwebtools::UrlConnection::Self *self);
    int IsRunning(glwebtools::UrlConnection::Self *self);
    int IsError(glwebtools::UrlConnection::Self *self);
    int GetLastError(glwebtools::UrlConnection::Self *self);
    int GetDownloadedBytes(glwebtools::UrlConnection::Self *self);
    int SupportServerSideEvent(glwebtools::UrlConnection::Self *self);
    int HasServerSideEvent(glwebtools::UrlConnection::Self *self);
    int PopServerSideEvent(glwebtools::UrlConnection::Self *self, glwebtools::ServerSideEvent::Self *a2);
    int SupportDataPacketQueue(glwebtools::UrlConnection::Self *self);
    int HasDataPacket(glwebtools::UrlConnection::Self *self);
    int PopDataPacket(glwebtools::UrlConnection::Self *self, glwebtools::MutableData::Self *a2);
    int GetCreationSettings(glwebtools::UrlConnection::Self *self, glwebtools::UrlConnection::CreationSettings::Self *a2);
    int GetOutputDebugString(glwebtools::HandleManager::Self *a1, int a2);
    glwebtools::UrlConnection::Self * GetUrlResponse(glwebtools::UrlConnection::Self *self, int a2);
  } // namespace UrlConnection
  namespace UrlConnectionCore {
    int Drop(glwebtools::UrlConnectionCore::Self *self);
    int Grab(glwebtools::UrlConnectionCore::Self *self);
    int CanDelete(glwebtools::UrlConnectionCore::Self *self);
    int GetState(glwebtools::UrlConnectionCore::Self *self);
    int AttachRequest(glwebtools::UrlConnectionCore::Self *self, glwebtools::UrlRequestCore::Self *a2);
    int GetUrlResponse(glwebtools::UrlConnectionCore::Self *self);
    glwebtools::UrlConnectionCore::Self * Construct(glwebtools::UrlConnectionCore::Self *self, glwebtools::TaskGroup::Self *a2);
    glwebtools::UrlConnectionCore::Self * Construct(glwebtools::UrlConnectionCore::Self *self, const glwebtools::UrlConnection::CreationSettings::Self *a2, glwebtools::TaskGroup::Self *a3);
    int GetToken(glwebtools::UrlConnectionCore::Self *self);
    glwebtools::UrlConnectionCore::Self * SetToken(glwebtools::UrlConnectionCore::Self *self, unsigned int a2);
    glwebtools::UrlConnectionCore::Self * SetLastError(glwebtools::UrlConnectionCore::Self *self, int a2);
    int CancelRequest(glwebtools::UrlConnectionCore::Self *self);
    int GetLastError(glwebtools::UrlConnectionCore::Self *self);
    int InvalidateRequest();
    int InvalidateConnection();
    int SetIntanceName(int a1, int a2);
    int GetDownloadedBytes(glwebtools::UrlConnectionCore::Self *self);
    int DestroyImplData(glwebtools::UrlConnectionCore::Self *self);
    void Destroy(glwebtools::UrlResponseCore::Self **self);
    void Destroy_ea13ec0a0(glwebtools::UrlResponseCore::Self **self);
    int SupportServerSideEvent(glwebtools::UrlConnectionCore::Self *self);
    int CreateImplData(glwebtools::UrlConnectionCore::Self *self);
    int HasServerSideEvent(glwebtools::UrlConnectionCore::Self *self);
    int PopServerSideEvent(glwebtools::UrlConnectionCore::Self *self, glwebtools::ServerSideEvent::Self *a2);
    int SupportDataPacketQueue(glwebtools::UrlConnectionCore::Self *self);
    int HasDataPacket(glwebtools::UrlConnectionCore::Self *self);
    int PopDataPacket(glwebtools::UrlConnectionCore::Self *self, glwebtools::MutableData::Self *a2);
    int GetCreationSettings(glwebtools::UrlConnectionCore::Self *self, glwebtools::UrlConnection::CreationSettings::Self *a2);
    int Update(glwebtools::UrlConnectionCore::Self *self, uint64_t a2);
    char * GetOutputDebugString(glwebtools::UrlConnectionCore::Self *self);
    int StartRequest(glwebtools::UrlConnectionCore::Self *self);
    int RunRequest(int a1, glwebtools::UrlConnectionCore::Self *self);
    glwebtools::UrlConnectionCore::Self * RunRequestStatic(int a1, glwebtools::UrlConnectionCore::Self *self);
  } // namespace UrlConnectionCore
  namespace UrlConnection_CurlCB {
    int HeaderWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, unsigned int a3, unsigned int a4);
    int DataWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, char *a2, unsigned int a3, unsigned int a4);
    int ProgressCB(glwebtools::UrlConnection_CurlCB::Self *self);
    size_t DataWrite(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, size_t a3);
    int Reset(glwebtools::UrlConnection_CurlCB::Self *self);
    unsigned int HeaderWrite(glwebtools::UrlConnection_CurlCB::Self *self, uint8_t *a2, unsigned int a3);
    void Destroy(glwebtools::UrlConnection_CurlCB::Self *self);
    void Destroy_ea13f0420(glwebtools::UrlConnection_CurlCB::Self *self);
  } // namespace UrlConnection_CurlCB
  namespace UrlConnection_Curl_ImplData {
    int GetServerSideEventParser();
    void Destroy(glwebtools::UrlConnection_Curl_ImplData::Self *self);
    glwebtools::UrlConnection_Curl_ImplData::Self * Initialize(glwebtools::UrlConnection_Curl_ImplData::Self *self);
    void Destroy_ea13efad0(glwebtools::UrlConnection_Curl_ImplData::Self *self);
  } // namespace UrlConnection_Curl_ImplData
  namespace UrlRequest {
    struct CreationSettings;
    glwebtools::UrlRequest::Self * Construct(glwebtools::UrlRequest::Self *self, const glwebtools::UrlRequest::Self *a2);
    glwebtools::UrlRequest::Self * Construct(glwebtools::UrlRequest::Self *self, unsigned int a2);
    int Release(glwebtools::UrlRequest::Self *self);
    void Destroy(glwebtools::UrlRequest::Self *self);
    void Destroy_ea13f2af0(glwebtools::UrlRequest::Self *self);
    glwebtools::UrlRequest::Self * opAssign(glwebtools::UrlRequest::Self *self, const glwebtools::UrlRequest::Self *a2);
    int GetMethod(glwebtools::UrlRequest::Self *self);
    int GetState(glwebtools::UrlRequest::Self *self);
    int Reset(glwebtools::UrlRequest::Self *self);
    int AddHeaders(glwebtools::UrlRequest::Self *self, const char *a2, const char *a3);
    int AddHeaders(glwebtools::UrlRequest::Self *a1, char *a2, const char **a3);
    int AddHeaders(glwebtools::UrlRequest::Self *a1, const char **a2, const char **a3);
    int SetUrl(glwebtools::UrlRequest::Self *self, const char *a2, unsigned int a3);
    int SetUrl(glwebtools::UrlRequest::Self *a1, const char **a2, unsigned int a3);
    int SetUrl(int a1, int a2, char *a3, char *a4, int a5);
    int SetUrl(int a1, int a2, char **a3, char **a4, int a5);
    int SetHTTPUrl(glwebtools::UrlRequest::Self *self, char *a2, char *a3, unsigned int a4);
    int SetHTTPUrl(int a1, char **a2, char **a3, int a4);
    int SetHTTPSUrl(glwebtools::UrlRequest::Self *self, char *a2, char *a3, unsigned int a4);
    int SetHTTPSUrl(int a1, char **a2, char **a3, int a4);
    int SetHeaders(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    int ClearHeaders(glwebtools::UrlRequest::Self *self);
    int SetMethod(int a1, int a2);
    int SetData(int a1, int a2);
    int SetData(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    int SetData(glwebtools::UrlRequest::Self *self, const void *a2, unsigned int a3);
    int AddData(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    int AddData(glwebtools::UrlRequest::Self *self, const char *a2, const char *a3);
    int AddData(glwebtools::UrlRequest::Self *a1, char *a2, const char **a3);
    int AddData(glwebtools::UrlRequest::Self *a1, const char **a2, const char **a3);
    int ClearData(glwebtools::UrlRequest::Self *self);
    void * IsHandleValid(glwebtools::UrlRequest::Self *self);
    bool IsInitialState(glwebtools::UrlRequest::Self *self);
    bool IsReadyToRun(glwebtools::UrlRequest::Self *self);
    bool IsRunning(glwebtools::UrlRequest::Self *self);
    int IsError(glwebtools::UrlRequest::Self *self);
    int GetCreationSettings(glwebtools::UrlRequest::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
  } // namespace UrlRequest
  namespace UrlRequestCore {
    extern uintptr_t _AddData;
    extern uintptr_t _AddHeaders;
    int Drop(glwebtools::UrlRequestCore::Self *self);
    int Grab(glwebtools::UrlRequestCore::Self *self);
    int CanDelete(glwebtools::UrlRequestCore::Self *self);
    void Destroy(glwebtools::UrlRequestCore::Self *self);
    void Destroy_ea13f3e90(glwebtools::UrlRequestCore::Self *self);
    int GetMethod(glwebtools::UrlRequestCore::Self *self);
    int GetState(glwebtools::UrlRequestCore::Self *self);
    int Reset(glwebtools::UrlRequestCore::Self *self);
    int SetUrl(glwebtools::UrlRequestCore::Self *self, char *s, unsigned int a3);
    int SetUrl(uint32_t *a1, int a2, char *s, char *a4, int a5);
    int AddHeaders(glwebtools::UrlRequestCore::Self *self, char *a2, char *s);
    int AddHeaders_ea13f4310(glwebtools::UrlRequestCore::Self *self, char *a2, char *a3);
    int AddHeaders(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    int SetHeaders(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    int ClearHeaders(glwebtools::UrlRequestCore::Self *self);
    int SetMethod(uint32_t *a1, int a2);
    int SetData(int a1, const char **a2);
    int SetData(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    int SetData(glwebtools::UrlRequestCore::Self *self, void *a2, unsigned int a3);
    int AddData(glwebtools::UrlRequestCore::Self *self, char *s, char *a3);
    int AddData_ea13f49c0(glwebtools::UrlRequestCore::Self *self, char *a2, char *a3);
    glwebtools::Self * AddData(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    int ClearData(glwebtools::UrlRequestCore::Self *self);
    glwebtools::UrlRequestCore::Self * Construct(glwebtools::UrlRequestCore::Self *self, const glwebtools::UrlRequest::CreationSettings *a2);
    int GetToken(glwebtools::UrlRequestCore::Self *self);
    glwebtools::UrlRequestCore::Self * SetToken(glwebtools::UrlRequestCore::Self *self, unsigned int a2);
    int SetState(int a1, int a2);
    int SetupHandler(glwebtools::UrlRequestCore::Self *self, void *a2);
    int GetCreationSettings(glwebtools::UrlRequestCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
  } // namespace UrlRequestCore
  namespace UrlResponse {
    glwebtools::UrlResponse::Self * Construct(glwebtools::UrlResponse::Self *self, const glwebtools::UrlResponse::Self *a2);
    glwebtools::UrlResponse::Self * Construct(glwebtools::UrlResponse::Self *self, unsigned int a2);
    int Release(glwebtools::UrlResponse::Self *self);
    void Destroy(glwebtools::UrlResponse::Self *self);
    void Destroy_ea13f38c0(glwebtools::UrlResponse::Self *self);
    glwebtools::UrlResponse::Self * opAssign(glwebtools::UrlResponse::Self *self, const glwebtools::UrlResponse::Self *a2);
    int GetData(glwebtools::UrlResponse::Self *self, void **a2, unsigned int *a3);
    int GetDataAsString(int a1, int a2);
    int GetResponseCode(glwebtools::UrlResponse::Self *self);
    int GetHeaderField(glwebtools::UrlResponse::Self *self, const char *a2);
    int IsHandleValid(glwebtools::UrlResponse::Self *self);
    int IsResponseReady(glwebtools::UrlResponse::Self *self);
    bool IsHTTPError(glwebtools::UrlResponse::Self *self);
  } // namespace UrlResponse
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
namespace glwebtools {
  namespace IOStream {
    int (**IOStream(::glwebtools::IOStream::Self *self))(glf::FileStreamImpl::Self *);
  } // namespace IOStream
} // namespace glwebtools
namespace glwebtools { namespace UrlRequest {
  struct glwebtools::UrlRequest::Self *Construct(glwebtools::UrlRequest::Self *self);
} }
namespace glwebtools { namespace MutableData {
  struct glwebtools::MutableData::Self *MutableData( glwebtools::MutableData::Self *self, glwebtools::Self *a2);
} }
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  struct glwebtools::ThreadPool::CreationSettings::Self *Construct( glwebtools::ThreadPool::CreationSettings::Self *self);
} } }
namespace glwebtools { namespace UrlConnection { namespace CreationSettings {
  struct glwebtools::UrlConnection::CreationSettings::Self *Construct( glwebtools::UrlConnection::CreationSettings::Self *self);
} } }
namespace glwebtools { namespace UrlConnection {
  struct glwebtools::UrlConnection::Self *Construct(glwebtools::UrlConnection::Self *self);
} }
namespace glwebtools { namespace UrlResponse {
  struct glwebtools::UrlResponse::Self *Construct(glwebtools::UrlResponse::Self *self);
} }
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!std::is_convertible<A1, glwebtools::Json::Value::Self *>::value && !std::is_same<A1, int>::value, int>::type = 0> inline glwebtools::Json::Value::Self * Construct(A1 a1, unsigned int a2) { return Construct((glwebtools::Json::Value::Self *)(uintptr_t)a1, a2); }
  template <typename A1, typename A2> inline bool isMember(A1 a1, A2 a2) { return isMember((glwebtools::Json::Value::Self *)(uintptr_t)a1, (char *)(uintptr_t)a2); }
} } }
namespace glwebtools { namespace Mutex {
  template <typename T, typename std::enable_if<!std::is_convertible<T, glwebtools::Mutex::Self *>::value, int>::type = 0> inline pthread_mutex_t ** Construct(T self) { return Construct((glwebtools::Mutex::Self *)(uintptr_t)self); }
  // Removed duplicate/infinite-recursion Lock/Unlock wrappers; L32672/L32674 handle Lock(T)/Unlock(T) cleanly.
} }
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
namespace glwebtools { namespace Condition {
  inline int Signal() { return glwebtools::Condition::Signal(g4_arg_cast<glwebtools::Condition::Self *>(0)); }
  template <typename A1> inline glwebtools::Condition::Self * Construct(A1 a1) { return glwebtools::Condition::Construct(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<glf::Mutex::Self **>(0)); }
  inline void Destroy() { glwebtools::Condition::Destroy(g4_arg_cast<glwebtools::Condition::Self *>(0)); }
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
namespace glwebtools { namespace UrlConnection { namespace CreationSettings {
  inline int Construct() { return glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<char *>(0)); }
} } }
namespace glwebtools { namespace UrlConnection {
  inline int CancelRequest() { return glwebtools::UrlConnection::CancelRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
  inline int Release() { return glwebtools::UrlConnection::Release(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
  inline void Destroy() { glwebtools::UrlConnection::Destroy(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
} }
namespace glwebtools { namespace TaskGroup {
  inline pthread_mutex_t ** Construct() { return glwebtools::TaskGroup::Construct(g4_arg_cast<glwebtools::TaskGroup::Self *>(0)); }
  inline int Terminate() { return glwebtools::TaskGroup::Terminate(g4_arg_cast<glwebtools::TaskGroup::Self *>(0)); }
} }
namespace glwebtools { namespace Mutex {
  inline bool TryLock() { return glwebtools::Mutex::TryLock(g4_arg_cast<pthread_mutex_t ***>(0)); }
} }
namespace glwebtools { namespace ThreadPool { namespace CreationSettings {
  inline uint32_t * Construct() { return glwebtools::ThreadPool::CreationSettings::Construct(g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } }
namespace glwebtools { namespace IOStream {
  template <typename A1, typename std::enable_if<!(std::is_same<A1, ::glwebtools::IOStream::Self *>::value), int>::type = 0> inline auto IOStream(A1 a1) -> int (**)( glf::FileStreamImpl::Self * ) { return glwebtools::IOStream::IOStream(g4_arg_cast<::glwebtools::IOStream::Self *>(a1)); }
} }
namespace FacebookInstallEvent {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return FacebookInstallEvent::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint8_t **>(a2)); }
}
namespace glwebtools {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int opShr_63f692(A1 a1, A2 a2) { return glwebtools::opShr_63f692(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(a2)); }
} // namespace glwebtools
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename A2> inline int Update(A1 a1, A2) { return glwebtools::GlWebTools::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self **>(a1)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace glwebtools { namespace GlWebToolsCore {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value)), int>::type = 0> inline int AddTaskGroup(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::AddTaskGroup(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> inline int Drop(A1 a1) { return glwebtools::GlWebToolsCore::Drop(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value)), int>::type = 0> inline int GetTaskGroup_ea13da2f0(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::GetTaskGroup_ea13da2f0(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2)); }
  template <typename A1, typename A2> inline int Update(A1 a1, A2) { return glwebtools::GlWebToolsCore::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline int UpdateTaskGroups(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::UpdateTaskGroups(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), (uint64_t)g4_pack64(a2, a3)); }
} }
namespace glwebtools { namespace IOStream {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> inline int Open(A1 a1, A2 a2, A3 a3) { return glwebtools::IOStream::Open(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int16_t>(a3)); }
} }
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
namespace glwebtools { namespace Json { namespace ValueAllocator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::ValueAllocator::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::Json::ValueAllocator::Destroy(g4_arg_cast<glwebtools::Json::ValueAllocator::Self *>(a1)); }
} } }
namespace glwebtools {
  namespace JsonReader {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline glwebtools::JsonReader::Self * opIndex(A1 a1, A2 a2, A3 a3, A4, A5) { return glwebtools::JsonReader::opIndex(g4_arg_cast<glwebtools::JsonReader::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, unsigned int *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::JSONValue::Self *>::value) || (g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, bool *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, int *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, uint16_t *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, int16_t *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, glwebtools::JSONObject::Self *>::value)), int>::type = 0> inline int read(A1 a1, A2 a2) { return glwebtools::JsonReader::read(g4_arg_cast<glwebtools::JsonReader::Self *>(a1), g4_arg_cast<unsigned int *>(a2)); }
  } // namespace JsonReader
} // namespace glwebtools
namespace glwebtools { namespace MutableData {
  template <typename A1> inline int AppendData(A1 a1) { return glwebtools::MutableData::AppendData(g4_arg_cast<glwebtools::MutableData::Self *>(a1), g4_arg_cast<void *>(0), g4_arg_cast<size_t>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::MutableData::Self *>::value)), int>::type = 0> inline int GetSize(A1 a1) { return glwebtools::MutableData::GetSize(g4_arg_cast<glwebtools::MutableData::Self *>(a1)); }
} }
namespace glwebtools { namespace ServerSideEventListener_Curl_ImplData {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::ServerSideEventListener_Curl_ImplData::Destroy(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> inline void Destroy_ea13efb50(A1 a1) { glwebtools::ServerSideEventListener_Curl_ImplData::Destroy_ea13efb50(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> inline glwebtools::ServerSideEventListener_Curl_ImplData::Self * Initialize(A1 a1) { return glwebtools::ServerSideEventListener_Curl_ImplData::Initialize(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
} }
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
namespace glwebtools { namespace UrlConnection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int HasDataPacket(A1 a1) { return glwebtools::UrlConnection::HasDataPacket(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
} }
namespace glwebtools { namespace UrlConnection { namespace CreationSettings {
  // [Step 3: glwebtools::UrlConnection::CreationSettings::Construct wired at end of header]
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, char *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<char *>(a9)); }
} } }
namespace glwebtools { namespace UrlConnection_CurlCB {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection_CurlCB::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::UrlConnection_CurlCB::Destroy(g4_arg_cast<glwebtools::UrlConnection_CurlCB::Self *>(a1)); }
} }
namespace glwebtools { namespace UrlRequestCore {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value)), int>::type = 0> inline glwebtools::Self * AddData(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::AddData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<const std::map<std::string,std::string> *>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value)), int>::type = 0> inline void Destroy_ea13f3e90(A1 a1) { glwebtools::UrlRequestCore::Destroy_ea13f3e90(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
  template <typename A1, typename A2> inline int GetMethod(A1 a1, A2) { return glwebtools::UrlRequestCore::GetMethod(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline int Grab(A1 a1, A2, A3) { return glwebtools::UrlRequestCore::Grab(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
  template <typename A1, typename A2, typename A3> inline int Reset(A1 a1, A2, A3) { return glwebtools::UrlRequestCore::Reset(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int SetUrl(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::SetUrl(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3)); }
} }
namespace glwebtools { namespace UrlResponse {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int GetDataAsString(A1 a1, A2 a2) { return glwebtools::UrlResponse::GetDataAsString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value)), int>::type = 0> inline int GetResponseCode(A1 a1) { return glwebtools::UrlResponse::GetResponseCode(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, const glwebtools::UrlResponse::Self *>::value)), int>::type = 0> inline glwebtools::UrlResponse::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlResponse::opAssign(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<const glwebtools::UrlResponse::Self *>(a2)); }
} }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_151CD20(A1 a1, A2 a2, A3 a3) { return ::sub_151CD20(g4_arg_cast<int>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<int>(a3)); }
namespace FacebookInstallEvent {
}
namespace glwebtools { namespace Condition {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value && g4_can_pass<A2, glf::Mutex::Self **>::value)), int>::type = 0> inline glwebtools::Condition::Self * Construct(A1 a1, A2 a2) { return glwebtools::Condition::Construct(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<glf::Mutex::Self **>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::Condition::Destroy(g4_arg_cast<glwebtools::Condition::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value)), int>::type = 0> inline int Signal(A1 a1) { return glwebtools::Condition::Signal(g4_arg_cast<glwebtools::Condition::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int Wait(A1 a1, A2 a2) { return glwebtools::Condition::Wait(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace glwebtools {
  namespace GlWebTools {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebTools::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings **>::value)), int>::type = 0> inline glwebtools::GlWebTools::Self * CreateUrlRequest(A1 a1, A2 a2) { return glwebtools::GlWebTools::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebTools::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings **>(a2)); }
  } // namespace GlWebTools
} // namespace glwebtools
namespace glwebtools { namespace GlWebToolsCore {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> inline int CreateInstance(A1 a1) { return glwebtools::GlWebToolsCore::CreateInstance(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> inline glwebtools::GlWebToolsCore::Self * CreateUrlConnection(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::CreateUrlConnection(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings *>::value)), int>::type = 0> inline glwebtools::GlWebToolsCore::Self * CreateUrlRequest(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings *>::value && g4_can_pass<A3, glwebtools::UrlRequest::CreationSettings *>::value)), int>::type = 0> inline glwebtools::GlWebToolsCore::Self * CreateUrlRequest(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a2), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a3)); }
} }
namespace glwebtools { namespace HandleManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::HandleManager::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, void **>::value)), int>::type = 0> inline int GetObjectPointer(A1 a1, A2 a2, A3 a3) { return glwebtools::HandleManager::GetObjectPointer(g4_arg_cast<glwebtools::HandleManager::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<void **>(a3)); }
} }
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
namespace glwebtools { namespace Mutex {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Mutex::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::Mutex::Destroy(g4_arg_cast<glwebtools::Mutex::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t ***>::value)), int>::type = 0> inline bool TryLock(A1 a1) { return glwebtools::Mutex::TryLock(g4_arg_cast<pthread_mutex_t ***>(a1)); }
} }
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
namespace glwebtools { namespace UrlConnection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int CancelRequest(A1 a1) { return glwebtools::UrlConnection::CancelRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
  // [Step 3: glwebtools::UrlConnection::Construct wired at end of header]
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glwebtools::UrlConnection::Destroy(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int IsHandleValid(A1 a1) { return glwebtools::UrlConnection::IsHandleValid(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int Release(A1 a1) { return glwebtools::UrlConnection::Release(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, const glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline glwebtools::UrlConnection::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlConnection::opAssign(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<const glwebtools::UrlConnection::Self *>(a2)); }
} }
namespace glwebtools { namespace UrlConnectionCore {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnectionCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequestCore::Self *>::value)), int>::type = 0> inline int AttachRequest(A1 a1, A2 a2) { return glwebtools::UrlConnectionCore::AttachRequest(g4_arg_cast<glwebtools::UrlConnectionCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a2)); }
} }
namespace glwebtools { namespace UrlRequest {
  // [Step 3: glwebtools::UrlRequest::Construct wired at end of header]
} }
namespace glwebtools { namespace UrlRequestCore {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int AddData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::AddData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int AddHeaders(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::AddHeaders(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value)), int>::type = 0> inline int SetData(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::SetData(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int SetData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::SetData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetMethod(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::SetMethod(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int SetUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glwebtools::UrlRequestCore::SetUrl(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<int>(a5)); }
} }
namespace glwebtools { namespace UrlResponse {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, const glwebtools::UrlResponse::Self *>::value)), int>::type = 0> inline glwebtools::UrlResponse::Self * Construct(A1 a1, A2 a2) { return glwebtools::UrlResponse::Construct(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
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
namespace glwebtools { namespace UrlConnectionCore {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetIntanceName(A1 a1, A2 a2) { return glwebtools::UrlConnectionCore::SetIntanceName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace glwebtools { namespace Json { namespace FastWriter {
  glwebtools::Json::FastWriter::Self *Construct( glwebtools::Json::FastWriter::Self *self);
} } }
namespace glwebtools { namespace Json { namespace StyledWriter {
  glwebtools::Json::StyledWriter::Self *Construct( glwebtools::Json::StyledWriter::Self *self);
} } }
namespace glwebtools { namespace Json { namespace Value { namespace CZString {
  glwebtools::Json::Value::CZString::Self *Construct( glwebtools::Json::Value::CZString::Self *self, int a2);
} } } }
namespace glwebtools { namespace Json { namespace Value { namespace CommentInfo {
  glwebtools::Json::Value::CommentInfo::Self *Construct( glwebtools::Json::Value::CommentInfo::Self *self);
} } } }
namespace glwebtools { namespace GlWebToolsCore {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline glwebtools::UrlConnection::Self * CreateUrlConnection(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::CreateUrlConnection(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a2), g4_arg_cast<int *>(a3)); }
} }
namespace glwebtools {
  namespace JsonReader {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, glwebtools::JsonReader::Self *>::value && g4_can_pass<A2, const glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline unsigned int Construct(A1 a1, A2 a2) { return glwebtools::JsonReader::Construct(g4_arg_cast<glwebtools::Json::Value::Self *>(a1), g4_arg_cast<int>(a2)); }
  } // namespace JsonReader
} // namespace glwebtools
namespace glwebtools { namespace UrlRequest {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const glwebtools::UrlRequest::Self *>::value) || (g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline glwebtools::UrlRequest::Self * Construct(A1 a1, A2 a2) { return glwebtools::UrlRequest::Construct(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const glwebtools::UrlRequest::Self *>(a2)); }
} }
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setComment(A1 a1, A2 a2, A3 a3) { return glwebtools::Json::Value::setComment(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glwebtools { namespace HandleManager {
  template <typename A1> inline glwebtools::HandleManager::Self * GetInstance(A1) { return glwebtools::HandleManager::GetInstance(); }
  template <typename A1> inline int GetNextCounterValue(A1) { return glwebtools::HandleManager::GetNextCounterValue(); }
} }
namespace glwebtools { namespace HandleManager {
  template <typename A1, typename A2> inline int RegisterType(A1 a1, A2) { return glwebtools::HandleManager::RegisterType(g4_arg_cast<glwebtools::HandleManager::Self *>(a1)); }
} }
namespace glwebtools { namespace UrlConnection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int GetLastError(A1 a1) { return glwebtools::UrlConnection::GetLastError(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int IsError(A1 a1) { return glwebtools::UrlConnection::IsError(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
} }
namespace glwebtools { namespace UrlConnection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline int IsRunning(A1 a1) { return glwebtools::UrlConnection::IsRunning(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
} }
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
namespace glwebtools { namespace Json { namespace StyledWriter {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::StyledWriter::Self *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> inline int writeArrayValue(A1 a1, A2 a2, A3 a3) { return glwebtools::Json::StyledWriter::writeArrayValue(g4_arg_cast<glwebtools::Json::StyledWriter::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<int *>(a3)); }
  template <typename A1> inline void writeValue(A1 a1) { glwebtools::Json::StyledWriter::writeValue(g4_arg_cast<glwebtools::Json::StyledWriter::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(0), g4_arg_cast<int *>(0)); }
} } }
namespace glwebtools { namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::Self *>::value)), int>::type = 0> inline int asCString(A1 a1) { return glwebtools::Json::Value::asCString(g4_arg_cast<glwebtools::Json::Value::Self *>(a1)); }
} } }
namespace glwebtools { namespace UrlConnection {
  template <typename A1> inline glwebtools::UrlConnection::Self * GetUrlResponse(A1 a1) { return glwebtools::UrlConnection::GetUrlResponse(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::Self *>::value)), int>::type = 0> inline int StartRequest(A1 a1, A2 a2) { return glwebtools::UrlConnection::StartRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::Self *>(a2)); }
} }
namespace glwebtools { namespace UrlRequest {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetData(A1 a1, A2 a2) { return glwebtools::UrlRequest::SetData(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const std::map<std::string,std::string> *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetMethod(A1 a1, A2 a2) { return glwebtools::UrlRequest::SetMethod(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, unsigned int>::value) || (g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int SetUrl(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequest::SetUrl(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<unsigned int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const glwebtools::UrlRequest::Self *>::value)), int>::type = 0> inline glwebtools::UrlRequest::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlRequest::opAssign(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const glwebtools::UrlRequest::Self *>(a2)); }
} }
namespace glwebtools { namespace UrlResponse {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> inline int GetData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlResponse::GetData(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<unsigned int *>(a3)); }
} }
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
namespace glwebtools { namespace UrlConnection { namespace CreationSettings {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::CreationSettings::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<glwebtools::UrlConnection::CreationSettings::Self *>(a1)); }
} } }
namespace glwebtools { namespace UrlConnection {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glwebtools::UrlConnection::Construct(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
} }
namespace glwebtools { namespace UrlRequest {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glwebtools::UrlRequest::Construct(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1)); }
} }
