#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:jsoncpp) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"

namespace Json {
  namespace DefaultValueAllocator {
    struct Self { uint8_t opaque[256]; };
  } // namespace DefaultValueAllocator
  namespace FastWriter {
    struct Self { uint8_t opaque[256]; };
  } // namespace FastWriter
  namespace GLOTWriter {
    struct Self { uint8_t opaque[256]; };
  } // namespace GLOTWriter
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
namespace g4_std {
  namespace Deque_base_Json_Value_740ed4 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Deque_base_Json_Value_740ed4
  namespace Deque_base_Json_Value_e60cac {
    struct Self { uint8_t opaque[256]; };
  } // namespace Deque_base_Json_Value_e60cac
  namespace deque_Json_Value_849cbf {
    struct Self { uint8_t opaque[256]; };
  } // namespace deque_Json_Value_849cbf
  namespace deque_Json_Value_be3ad0 {
    struct Self { uint8_t opaque[256]; };
  } // namespace deque_Json_Value_be3ad0
  namespace list_Json_Value_f7971b {
    struct Self { uint8_t opaque[256]; };
  } // namespace list_Json_Value_f7971b
} // namespace g4_std
namespace Json {
  namespace DefaultValueAllocator {
    void Destroy(Json::DefaultValueAllocator::Self *self);
    int makeMemberName(Json::DefaultValueAllocator::Self *self, const char *a2);
    int releaseMemberName(Json::DefaultValueAllocator::Self *self, char *a2);
    void releaseStringValue(Json::DefaultValueAllocator::Self *self, char *ptr);
    void * duplicateStringValue(Json::DefaultValueAllocator::Self *self, char *s, size_t a3);
    void Destroy_ea11a4bf0(Json::DefaultValueAllocator::Self *self);
  } // namespace DefaultValueAllocator
  namespace FastWriter {
    Json::FastWriter::Self * enableYAMLCompatibility(Json::FastWriter::Self *self);
    void writeValue(Json::FastWriter::Self *self, const Json::Value::Self *a2);
    Json::FastWriter::Self * write(Json::FastWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3);
    void Destroy(Json::FastWriter::Self *self);
    void Destroy_ea11a95a0(Json::FastWriter::Self *self);
  } // namespace FastWriter
  namespace GLOTWriter {
    Json::GLOTWriter::Self * enableYAMLCompatibility(Json::GLOTWriter::Self *self);
    void writeValue(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, unsigned int a3);
    Json::GLOTWriter::Self * write(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3, unsigned int a4);
    Json::GLOTWriter::Self * write(Json::GLOTWriter::Self *self, const Json::Value::Self *a2, Json::Value::Self *a3);
    void Destroy(Json::GLOTWriter::Self *self);
    void Destroy_ea11a9530(Json::GLOTWriter::Self *self);
  } // namespace GLOTWriter
  namespace Path {
    const Json::Value::Self * resolve(Json::Path::Self *self, const Json::Value::Self *a2);
    Json::Path::Self * resolve(Json::Path::Self *self, const Json::Value::Self *a2, const Json::Value::Self *a3, Json::Value::Self *a4);
    Json::Value::Self * make(Json::Path::Self *self, Json::Value::Self *a2);
  } // namespace Path
  namespace Reader {
    int parse(Json::Reader::Self *self, const char *a2, const char *a3, Json::Value::Self *a4, bool a5);
    int parse(const char **a1, int a2, Json::Value::Self *a3, char a4);
    int parse_ea119f4b0(const char **a1, int a2, Json::Value::Self *a3, char a4);
  } // namespace Reader
  namespace StyledStreamWriter {
    int hasCommentForValue(Json::StyledStreamWriter::Self *self, const Json::Value::Self *a2);
    char writeCommentBeforeValue(Json::StyledStreamWriter::Self *self, const Json::Value::Self *a2);
    char writeCommentAfterValueOnSameLine(Json::StyledStreamWriter::Self *self, const Json::Value::Self *a2);
    void writeValue(long double a1, Json::StyledStreamWriter::Self *self, const Json::Value::Self *a3);
    bool isMultineArray(long double a1, Json::StyledStreamWriter::Self *self, const Json::Value::Self *a3);
    int writeArrayValue(long double a1, Json::StyledStreamWriter::Self *self, const Json::Value::Self *a3);
    int write(long double a1, Json::StyledStreamWriter::Self *a2, int a3, Json::Value::Self *a4);
  } // namespace StyledStreamWriter
  namespace StyledWriter {
    int writeIndent(Json::StyledWriter::Self *self);
    int writeWithIndent(Json::StyledWriter::Self *a1, int a2);
    int indent(Json::StyledWriter::Self *self);
    int unindent(Json::StyledWriter::Self *self);
    int hasCommentForValue(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    int * normalizeEOL(int *a1, uint32_t *a2);
    char writeCommentBeforeValue(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    char writeCommentAfterValueOnSameLine(Json::StyledWriter::Self *self, const Json::Value::Self *a2);
    int pushValue(int a1, int a2);
    void writeValue(Json::StyledWriter::Self *self, const Json::Value::Self *a3);
    bool isMultineArray(Json::StyledWriter::Self **self, const Json::Value::Self *a3);
    int writeArrayValue(Json::StyledWriter::Self *self, const Json::Value::Self *a3);
    Json::StyledWriter::Self * write(Json::StyledWriter::Self *self, const Json::Value::Self *a3, Json::Value::Self *a4);
    void Destroy(Json::StyledWriter::Self *self);
    void Destroy_ea11a9720(Json::StyledWriter::Self *self);
  } // namespace StyledWriter
  namespace Value {
    namespace CZString {
      void Construct(int *a1, int a2, int a3);
      Json::Value::CZString::Self * Construct(Json::Value::CZString::Self *self, const Json::Value::CZString::Self *a2);
      void Destroy(Json::Value::CZString::Self *self);
      Json::Value::CZString::Self * swap(Json::Value::CZString::Self *self, Json::Value::CZString::Self *a2);
      Json::Value::CZString::Self * opAssign(Json::Value::CZString::Self *self, const Json::Value::CZString::Self *a2);
      char opLt(const char **self, const char **a2);
      bool opEq(const char **self, const char **a2);
      int index(Json::Value::CZString::Self *self);
      int c_str(Json::Value::CZString::Self *self);
      bool isStaticString(Json::Value::CZString::Self *self);
    } // namespace CZString
    namespace CommentInfo {
      void Destroy(Json::Value::CommentInfo::Self *self);
      int setComment(Json::Value::CommentInfo::Self *self, const char *a2);
    } // namespace CommentInfo
    extern uintptr_t UInt;
    extern uintptr_t maxInt;
    extern uintptr_t maxUInt;
    extern uintptr_t minInt;
    extern uintptr_t null;
    uint32_t * Construct(int a1, uint32_t *a2);
    Json::Value::Self * Construct(Json::Value::Self *self, unsigned int a2);
    Json::Value::Self * Construct(Json::Value::Self *self, int a2);
    inline Json::Value::Self * Construct(Json::Value::Self *self, unsigned long a2) { return Construct(self, static_cast<unsigned int>(a2)); }
    inline Json::Value::Self * Construct(Json::Value::Self *self, long a2) { return Construct(self, static_cast<int>(a2)); }
    Json::Value::Self * Construct(Json::Value::Self *self, double a2);
    Json::Value::Self * Construct(Json::Value::Self *self, const char *a2);
    Json::Value::Self * Construct(Json::Value::Self *self, const char *a2, const char *a3);
    int Construct_ea11a1e10(int a1, uint32_t *a2);
    int Construct_ea11a1e60(int a1, uint32_t *a2);
    Json::Value::Self * Construct(Json::Value::Self *self, bool a2);
    Json::Value::Self * swap(Json::Value::Self *self, Json::Value::Self *a2);
    int type(Json::Value::Self *self);
    int compare();
    char opLt(Json::Value::Self *self, const char **a2);
    int opGe(Json::Value::Self *self, const char **a2);
    char opGt(const char **self, const Json::Value::Self *a2);
    int opLe(Json::Value::Self *self, const char **a2);
    char opEq(const char **self, const Json::Value::Self *a2);
    int opNe(const char **self, const Json::Value::Self *a2);
    int asCString(Json::Value::Self *self);
    Json::Value::Self * asString(Json::Value::Self *self, int a2);
    int asInt(Json::Value::Self *self);
    int asUInt(Json::Value::Self *self);
    long double asDouble(Json::Value::Self *self);
    int asBool(Json::Value::Self *self);
    char isConvertibleTo(uint8_t *a1, int a2);
    int size(Json::Value::Self *self);
    void * opIndex(Json::Value::Self *self, unsigned int a2);
    bool isValidIndex(Json::Value::Self *self, unsigned int a2);
    void * opIndex(Json::Value::Self *self, const char *a2);
    void * opIndex(Json::Value::Self *a1, const char **a2);
    bool isMember(Json::Value::Self *self, char *a2);
    bool isMember(Json::Value::Self *a1, char **a2);
    bool isNull(Json::Value::Self *self);
    bool opNot(Json::Value::Self *self);
    bool isBool(Json::Value::Self *self);
    bool isInt(Json::Value::Self *self);
    bool isUInt(Json::Value::Self *self);
    int isIntegral(Json::Value::Self *self);
    bool isDouble(Json::Value::Self *self);
    int isNumeric(Json::Value::Self *self);
    bool isString(Json::Value::Self *self);
    int isArray(Json::Value::Self *self);
    int isObject(Json::Value::Self *self);
    bool empty(Json::Value::Self *self);
    int setComment(int a1, char *a2, int a3);
    int setComment(int a1, char **a2, int a3);
    bool hasComment(int a1, int a2);
    int getComment(int a1, int a2, int a3);
    Json::Value::Self * toStyledString(Json::Value::Self *self, const Json::Value::Self *a2);
    Json::Value::Self * begin(Json::Value::Self *self, uint8_t *a2);
    Json::Value::Self * end(Json::Value::Self *self, int a2);
    Json::Value::Self * begin_ea11a30e0(Json::Value::Self *self, uint8_t *a2);
    Json::Value::Self * end_ea11a3150(Json::Value::Self *self, int a2);
    Json::Value::Self * clear(Json::Value::Self *self);
    void Destroy(Json::Value::Self *self);
    Json::Value::Self * getMemberNames(int a1, Json::Value::Self *self, uint8_t *a3);
    Json::Value::Self * Construct(Json::Value::Self *self, const Json::Value::Self *a2);
    Json::Value::Self * get(Json::Value::Self *self, Json::Value::Self *a2, const Json::Value::Self *a3, Json::Value::Self *a4);
    Json::Value::Self * get(Json::Value::Self *a1, char *a2, const Json::Value::Self **a3, Json::Value::Self *a4);
    Json::Value::Self * get_ea11a4160(Json::Value::Self *self, Json::Value::Self *a2, const Json::Value::Self *a3, Json::Value::Self *a4);
    Json::Value::Self * opAssign(Json::Value::Self *self, const Json::Value::Self *a2);
    int resolveReference(Json::Value::Self *self, const char *a2, bool a3);
    int opIndex_ea11a4380(Json::Value::Self *a1, const char **a2);
    int opIndex(Json::Value::Self *self, char *a2);
    int opIndex(Json::Value::Self *a1, char **a2);
    int opIndex_ea11a4430(Json::Value::Self *self, unsigned int a2);
    Json::Value::Self * append(Json::Value::Self *self, const Json::Value::Self *a2);
    Json::Value::Self * removeMember(Json::Value::Self *self, const char *a2, int a3);
    Json::Value::Self * removeMember(Json::Value::Self *a1, char *a2, int *a3);
    int resize(Json::Value::Self *self, unsigned int a2);
  } // namespace Value
  namespace ValueAllocator {
    void Destroy(Json::ValueAllocator::Self *self);
    void Destroy_ea11a14b0(Json::ValueAllocator::Self *self);
  } // namespace ValueAllocator
  namespace Writer {
    void Destroy(Json::Writer::Self *self);
    void Destroy_ea11a57e0(Json::Writer::Self *self);
  } // namespace Writer
  int opShl(long double a1, int a2, Json::Value::Self *a3);
} // namespace Json
namespace g4_std {
  namespace Deque_base_Json_Value_740ed4 {
    int M_initialize_map(std::_Deque_base<Json::Value::Self *> *self, unsigned int a2);
  } // namespace Deque_base_Json_Value_740ed4
  namespace Deque_base_Json_Value_e60cac {
    int M_initialize_map(std::_Deque_base<Json::Value::Self> *self, unsigned int a2);
  } // namespace Deque_base_Json_Value_e60cac
  namespace deque_Json_Value_849cbf {
    void Destroy(std::deque<Json::Value::Self> *self);
    Json::Value::Self * push_back(std::deque<Json::Value::Self> *self, const Json::Value::Self *a2);
  } // namespace deque_Json_Value_849cbf
  namespace deque_Json_Value_be3ad0 {
    Json::Value::Self ** push_back(std::deque<Json::Value::Self *> *self, Json::Value::Self **a2);
  } // namespace deque_Json_Value_be3ad0
  namespace list_Json_Value_f7971b {
    int push_back(std::list<Json::Value::Self> *self, const Json::Value::Self *a2);
    void pop_front(std::list<Json::Value::Self> *self);
  } // namespace list_Json_Value_f7971b
} // namespace g4_std
int sub_AA47E0(int a1, Json::Value::Self *a2, int a3);
Json::Value::Self * sub_4EF530(Json::Value::Self **a1, const Json::Value::Self **a2);
void sub_4EF6C0(int a1, Json::Value::Self *a2);
Json::Value::Self * sub_545B70(Json::Value::Self *a1, int *a2);
unsigned int sub_8FA050(int a1, Json::Value::Self *a2);
unsigned int sub_8FA0F0(int a1, Json::Value::Self *a2);
int sub_907CC0(std::vector<int> *a1, Json::Value::Self *a2, int a3);
int sub_909460(std::vector<int> *a1, Json::Value::Self *a2, int a3);
int * sub_909500(std::vector<int> *a1, Json::Value::Self *a2);
Json::Value::Self * sub_54F240(const Json::Value::Self *a1, const Json::Value::Self *a2, Json::Value::Self *a3);
void sub_54F970(int a1, Json::Value::Self *a2);
void sub_550C80(const Json::Value::Self **a1, const Json::Value::Self *a2);
void sub_550E60(const Json::Value::Self **a1, const Json::Value::Self *a2);
int sub_55B8F0(int a1, Json::Value::Self *a2);
int sub_55C8E0(int a1, uint8_t *a2, Json::Value::Self *a3);
int sub_55ECA0(int a1, int a2, Json::Value::Self *a3);
int sub_55ECE0(int a1, int a2, Json::Value::Self *a3);
int sub_55F300(int a1, Json::Value::Self *a2);
void sub_55FE10(int a1, Json::Value::Self *a2, int a3);
int sub_55FFD0(int a1, Json::Value::Self *a2, int a3);
Json::Value::Self * sub_561DB0(Json::Value::Self *a1, int a2, int a3);
Json::Value::Self * sub_562C00(Json::Value::Self *a1, int a2, int a3);
int sub_56BD80(int a1, int a2, Json::Value::Self *a3);
int sub_573E90(int a1, Json::Value::Self *a2, int a3);
int sub_574B60(int a1, Json::Value::Self *a2);
int sub_584230(int a1, int a2, Json::Value::Self *a3);
int sub_589020(int a1, Json::Value::Self *a2);
void sub_590730(int a1, uint32_t *a2, Json::Value::Self *a3);
void sub_590CE0(int a1, uint32_t *a2, Json::Value::Self *a3);
void sub_592250(uint32_t *a1, Json::Value::Self *a2);
int sub_B9EAA0(int a1, Json::Value::Self *a2);
void sub_C09DC0(int a1, Json::Value::Self *a2, std::map<int,int> *a3, int a4);
void sub_C09F40(Json::Value::Self *a1, std::map<int,int> *a2, int a3);
void sub_C0A2A0(size_t a1, Json::Value::Self *a2);
int sub_6E7730(int a1, char *a2, Json::Value::Self *a3);
int sub_6EB5F0(long double a1, int a2, Json::Value::Self *a3, int a4);
void sub_77C110(Json::Value::Self *a1, const Json::Value::Self *a2, Json::Value::Self *a3);
int sub_786E70(uint32_t *a1, Json::Value::Self *a2);
int sub_789850(int a1, Json::Value::Self *a2);
int sub_7C5DB0(int a1, int a2, Json::Value::Self *a3, unsigned int a4);
int sub_5DE220(char *a1, Json::Value::Self *a2);
int sub_14428D0(Json::Value::Self *a1, int a2);
namespace Json { namespace Value { namespace CZString {
  struct glwebtools::Json::Value::CZString::Self *Construct( glwebtools::Json::Value::CZString::Self *self, int a2);
} } }
namespace Json { namespace Value { namespace CommentInfo {
  struct glwebtools::Json::Value::CommentInfo::Self *CommentInfo( glwebtools::Json::Value::CommentInfo::Self *self);
} } }
namespace Json { namespace Value {
} }
namespace Json { namespace Value {
  template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A1, Json::Value::Self *>::value, int>::type = 0> inline void * opIndex(A1 a1, A2 a2) { return opIndex((Json::Value::Self *)(uintptr_t)a1, (const char *)(uintptr_t)a2); }
  inline void * opIndex(Json::Value::Self *self, uintptr_t *a2) { return opIndex(self, reinterpret_cast<const char *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A1, Json::Value::Self *>::value, int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return Construct((int)(uintptr_t)a1, (uint32_t *)(uintptr_t)a2); }
} }
namespace Json { namespace Value {
  Json::Value::Self * Construct(Json::Value::Self *self, int a2);
} }
namespace Json { namespace FastWriter {
  /* Self already defined */
  void * Construct(void *self);
} }
namespace Json { namespace Value {
  template <typename A1> inline Json::Value::Self * asString(A1 a1) { return Json::Value::asString(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(0)); }
} }
namespace g4_std { namespace Deque_base_Json_Value_740ed4 {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, std::_Deque_base<Json::Value::Self *> *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> inline int M_initialize_map(A1 a1, A2 a2) { return g4_std::Deque_base_Json_Value_740ed4::M_initialize_map(g4_arg_cast<std::_Deque_base<Json::Value::Self *> *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace Json { namespace FastWriter {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Json::FastWriter::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> inline Json::FastWriter::Self * write(A1 a1, A2 a2, A3 a3) { return Json::FastWriter::write(g4_arg_cast<Json::FastWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
} }
namespace Json {
  namespace Reader {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, const char **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int parse(A1 a1, A2 a2, A3 a3, A4 a4) { return Json::Reader::parse(g4_arg_cast<const char **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<char>(a4)); }
  } // namespace Reader
} // namespace Json
namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { Json::Value::Destroy(g4_arg_cast<Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline Json::Value::Self * append(A1 a1, A2 a2) { return Json::Value::append(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, uint8_t *>::value)), int>::type = 0> inline Json::Value::Self * begin(A1 a1, A2 a2) { return Json::Value::begin(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<uint8_t *>(a2)); }
  template <typename A1, typename A2, typename A3> inline Json::Value::Self * get(A1 a1, A2 a2, A3 a3) { return Json::Value::get(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<const Json::Value::Self *>(a3), g4_arg_cast<Json::Value::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, uint8_t *>::value)), int>::type = 0> inline Json::Value::Self * getMemberNames(A1 a1, A2 a2, A3 a3) { return Json::Value::getMemberNames(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<uint8_t *>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline char isConvertibleTo(A1 a1, A2 a2) { return Json::Value::isConvertibleTo(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value)), int>::type = 0> inline bool isNull(A1 a1) { return Json::Value::isNull(g4_arg_cast<Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline Json::Value::Self * opAssign(A1 a1, A2 a2) { return Json::Value::opAssign(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int setComment(A1 a1, A2 a2, A3 a3) { return Json::Value::setComment(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value)), int>::type = 0> inline int size(A1 a1) { return Json::Value::size(g4_arg_cast<Json::Value::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value)), int>::type = 0> inline int type(A1 a1) { return Json::Value::type(g4_arg_cast<Json::Value::Self *>(a1)); }
} }
namespace g4_std { namespace deque_Json_Value_be3ad0 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::deque<Json::Value::Self *> *>::value && g4_can_pass<A2, Json::Value::Self **>::value)), int>::type = 0> inline Json::Value::Self ** push_back(A1 a1, A2 a2) { return g4_std::deque_Json_Value_be3ad0::push_back(g4_arg_cast<std::deque<Json::Value::Self *> *>(a1), g4_arg_cast<Json::Value::Self **>(a2)); }
} }
namespace Json { namespace StyledWriter {
  // [Step 2: Json::StyledWriter::Construct wired at end of header]
} }
namespace Json { namespace Value { namespace CZString {
  Json::Value::CZString::Self *Construct(Json::Value::CZString::Self *self, int a2);
} } }
namespace Json { namespace Value { namespace CommentInfo {
  Json::Value::CommentInfo::Self *Construct(Json::Value::CommentInfo::Self *self);
} } }
namespace g4_std { namespace deque_Json_Value_849cbf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::deque<Json::Value::Self> *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline Json::Value::Self * push_back(A1 a1, A2 a2) { return g4_std::deque_Json_Value_849cbf::push_back(g4_arg_cast<std::deque<Json::Value::Self> *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
} }
namespace Json { namespace Value {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline bool isMember(A1 a1, A2 a2) { return Json::Value::isMember(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1> inline char opEq(A1 a1) { return Json::Value::opEq(g4_arg_cast<const char **>(a1), g4_arg_cast<const Json::Value::Self *>(0)); }
  template <typename A1> inline char opLt(A1 a1) { return Json::Value::opLt(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<const char **>(0)); }
} }
namespace Json { namespace Value { namespace CommentInfo {
  // [Step 2: Json::Value::CommentInfo::CommentInfo wired at end of header]
} } }
namespace Json { namespace StyledWriter {
} }
namespace Json { namespace Value {
  template <typename A1> inline Json::Value::Self * begin(A1 a1) { return Json::Value::begin(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<uint8_t *>(0)); }
} }
namespace Json { namespace Value {
  template <typename A1> inline Json::Value::Self * end(A1 a1) { return Json::Value::end(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(0)); }
} }
namespace Json { namespace Value {
  template <typename A1> inline bool isValidIndex(A1 a1) { return Json::Value::isValidIndex(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<unsigned int>(0)); }
} }
namespace Json { namespace Value {
  template <typename A1, typename A2> inline int isArray(A1 a1, A2) { return Json::Value::isArray(g4_arg_cast<Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline bool isValidIndex(A1 a1, A2 a2) { return Json::Value::isValidIndex(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace Json { namespace FastWriter {
  Self *Construct(Self *self);
} }
namespace Json { namespace GLOTWriter {
  Self *Construct(Self *self);
} }
namespace Json { namespace StyledWriter {
  Self *Construct(Self *self);
} }
inline Json::Value::Self * sub_4EF530() { return ::sub_4EF530(g4_arg_cast<Json::Value::Self **>(0), g4_arg_cast<const Json::Value::Self **>(0)); }
inline void sub_4EF6C0() { ::sub_4EF6C0(g4_arg_cast<int>(0), g4_arg_cast<Json::Value::Self *>(0)); }
template <typename A1> inline Json::Value::Self * sub_545B70(A1 a1) { return ::sub_545B70(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int *>(0)); }
inline void sub_550C80() { ::sub_550C80(g4_arg_cast<const Json::Value::Self **>(0), g4_arg_cast<const Json::Value::Self *>(0)); }
inline void sub_550E60() { ::sub_550E60(g4_arg_cast<const Json::Value::Self **>(0), g4_arg_cast<const Json::Value::Self *>(0)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value)), int>::type = 0> inline int sub_B9EAA0(A1 a1, A2 a2) { return ::sub_B9EAA0(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2)); }
namespace Json { namespace FastWriter {
  template <typename A1, typename A2> inline Json::FastWriter::Self * write(A1 a1, A2 a2) { return Json::FastWriter::write(g4_arg_cast<Json::FastWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(0)); }
} }
namespace Json {
  namespace StyledStreamWriter {
  template <typename A1, typename A2> inline int writeArrayValue(A1 a1, A2 a2) { return Json::StyledStreamWriter::writeArrayValue(0.0L, g4_arg_cast<Json::StyledStreamWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  template <typename A1, typename A2> inline void writeValue(A1 a1, A2 a2) { Json::StyledStreamWriter::writeValue(0.0L, g4_arg_cast<Json::StyledStreamWriter::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  } // namespace StyledStreamWriter
} // namespace Json
namespace Json { namespace StyledWriter {
} }
namespace Json { namespace Value {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value)), int>::type = 0> inline int isArray(A1 a1) { return Json::Value::isArray(g4_arg_cast<Json::Value::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, const char **>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline char opEq(A1 a1, A2 a2) { return Json::Value::opEq(g4_arg_cast<const char **>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
} }
namespace Json { namespace Value {
  Self *Construct(Self *self, int a2);
} }
namespace Json { namespace Value {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, const char **>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline char opGt(A1 a1, A2 a2) { return Json::Value::opGt(g4_arg_cast<const char **>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
} }
namespace Json { namespace Value { namespace CommentInfo {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::CommentInfo::Self *>::value && g4_can_pass<A2, const char *>::value)), int>::type = 0> inline int setComment(A1 a1, A2 a2) { return Json::Value::CommentInfo::setComment(g4_arg_cast<Json::Value::CommentInfo::Self *>(a1), g4_arg_cast<const char *>(a2)); }
} } }
namespace Json { namespace Value { namespace CZString {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::CZString::Self *>::value && g4_can_pass<A2, const Json::Value::CZString::Self *>::value)), int>::type = 0> inline Json::Value::CZString::Self * opAssign(A1 a1, A2 a2) { return Json::Value::CZString::opAssign(g4_arg_cast<Json::Value::CZString::Self *>(a1), g4_arg_cast<const Json::Value::CZString::Self *>(a2)); }
} } }
namespace Json { namespace Value {
  template <typename A1, typename A2> inline int type(A1 a1, A2) { return Json::Value::type(g4_arg_cast<Json::Value::Self *>(a1)); }
} }
namespace Json { namespace Value {
  template <typename A1, typename A2> inline int asInt(A1 a1, A2) { return Json::Value::asInt(g4_arg_cast<Json::Value::Self *>(a1)); }
} }
namespace Json { namespace StyledWriter {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::StyledWriter::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::Json::StyledWriter::Construct(g4_arg_cast<Json::StyledWriter::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, Extra1, ExtraRest...) { return ::Json::StyledWriter::Construct(g4_arg_cast<Json::StyledWriter::Self *>(a1)); }
} }
namespace Json { namespace Value { namespace CommentInfo {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::Value::CommentInfo::Self *>::value)), int>::type = 0> inline auto CommentInfo(A1 a1) { return ::Json::Value::CommentInfo::Construct(g4_arg_cast<Json::Value::CommentInfo::Self *>(a1)); }
  template <typename A1, typename Extra1, typename... ExtraRest> inline auto CommentInfo(A1 a1, Extra1, ExtraRest...) { return ::Json::Value::CommentInfo::Construct(g4_arg_cast<Json::Value::CommentInfo::Self *>(a1)); }
} } }
