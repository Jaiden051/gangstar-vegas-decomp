#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:tinyxml) — non-PCH.
#include "Core/Utils/DecompTypes.h"

namespace TiXmlAttribute {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlAttribute
namespace TiXmlAttributeSet {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlAttributeSet
namespace TiXmlBase {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlBase
namespace TiXmlComment {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlComment
namespace TiXmlDeclaration {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlDeclaration
namespace TiXmlDocument {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlDocument
namespace TiXmlElement {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlElement
namespace TiXmlNode {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlNode
namespace TiXmlPrinter {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlPrinter
namespace TiXmlString {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlString
namespace TiXmlText {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlText
namespace TiXmlUnknown {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlUnknown
namespace TiXmlVisitor {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlVisitor
namespace TiXmlAttribute {
  int Next(TiXmlAttribute::Self *self);
  int Previous(TiXmlAttribute::Self *self);
  void Print(int a1, FILE *stream, int a3, TiXmlString::Self *a4);
  int QueryIntValue(TiXmlAttribute::Self *self, int *a2);
  int QueryDoubleValue(TiXmlAttribute::Self *self, double *a2);
  int SetIntValue(TiXmlAttribute::Self *self, int a2);
  int SetDoubleValue(TiXmlAttribute::Self *self, double a2);
  int IntValue(TiXmlAttribute::Self *self);
  long double DoubleValue(TiXmlAttribute::Self *self);
  char * Parse(uint32_t *a1, uint8_t *a2, int *a3, int a4);
  void Print(int a1, FILE *stream, int a3);
  void Destroy(TiXmlAttribute::Self *self);
  void Destroy_ea1065e90(TiXmlAttribute::Self *self);
} // namespace TiXmlAttribute
namespace TiXmlAttributeSet {
  void Construct(TiXmlAttributeSet::Self *self);
  void Destroy(TiXmlAttributeSet::Self *self);
  TiXmlAttribute::Self * Remove(TiXmlAttributeSet::Self *self, TiXmlAttribute::Self *a2);
  TiXmlAttributeSet::Self * Find(TiXmlAttributeSet::Self *self, char *s2);
  int Add(TiXmlAttributeSet::Self *self, TiXmlAttribute::Self *a2);
} // namespace TiXmlAttributeSet
namespace TiXmlBase {
  extern uint8_t condenseWhiteSpace;
  extern uintptr_t entity;
  extern uintptr_t errorString[64];
  extern uintptr_t utf8ByteTable[256];
  unsigned int * EncodeString(unsigned int **self, const TiXmlString::Self *a2, TiXmlString::Self *a3);
  void Destroy(TiXmlBase::Self *self);
  void Destroy_ea1063130(TiXmlBase::Self *self);
  char ConvertUTF32ToUTF8(unsigned int self, unsigned int a2, char *a3);
  int IsAlpha(uint8_t a1);
  int IsAlphaNum(uint8_t a1);
  uint8_t * SkipWhiteSpace(uint8_t *a1, int a2);
  char * ReadName(char *a1, TiXmlString::Self *a2);
  char * GetEntity(char *s2, uint8_t *a2, char *a3, int a4);
  char StringEqual(uint8_t *a1, char *a2, char a3, int a4);
  char * ReadText(char *a1, TiXmlString::Self *a2, char a3, char *s, char a5, int a6);
} // namespace TiXmlBase
namespace TiXmlComment {
  int Accept(TiXmlComment::Self *self, TiXmlVisitor::Self *a2);
  int Print(int a1, FILE *stream, int a3);
  void Destroy(TiXmlComment::Self *self);
  void Destroy_ea105ff00(TiXmlComment::Self *self);
  int CopyTo(TiXmlComment::Self *self, TiXmlComment::Self *a2);
  int Clone(TiXmlComment::Self *self);
  int opAssign(TiXmlComment::Self *self, const TiXmlComment::Self *a2);
  void Construct(TiXmlComment::Self *self, const TiXmlComment::Self *a2, bool a3);
  TiXmlComment::Self * ToComment(TiXmlComment::Self *self);
  TiXmlComment::Self * ToComment_ea1063070(TiXmlComment::Self *self);
  char * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);
} // namespace TiXmlComment
namespace TiXmlDeclaration {
  int Accept(TiXmlDeclaration::Self *self, TiXmlVisitor::Self *a2);
  size_t * Print(size_t **a1, FILE *stream, int a3, TiXmlString::Self *a4);
  void Destroy(TiXmlDeclaration::Self *self);
  void Destroy_ea105fe60(TiXmlDeclaration::Self *self);
  void Construct(TiXmlDeclaration::Self *self, char *s, char *a3, char *a4, bool a5);
  int CopyTo(size_t **self, TiXmlDeclaration::Self *a2);
  int Clone(size_t **self);
  int opAssign(TiXmlDeclaration::Self *self, size_t **a2);
  void Construct(TiXmlDeclaration::Self *self, size_t **a2, bool a3);
  int Print(int a1, int a2, int a3);
  TiXmlDeclaration::Self * ToDeclaration(TiXmlDeclaration::Self *self);
  TiXmlDeclaration::Self * ToDeclaration_ea10630e0(TiXmlDeclaration::Self *self);
  uint8_t * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);
} // namespace TiXmlDeclaration
namespace TiXmlDocument {
  int Accept(TiXmlDocument::Self *self, TiXmlVisitor::Self *a2);
  int Print(int a1, FILE *stream, int a3);
  void Destroy(TiXmlDocument::Self *self);
  void Destroy_ea105ffb0(TiXmlDocument::Self *self);
  void Construct(TiXmlDocument::Self *self, bool a2);
  void Construct(TiXmlDocument::Self *self, char *s, bool a3);
  bool LoadFile(TiXmlNode::Self *a1, FILE *stream, int a3);
  int LoadFile(TiXmlNode::Self *a1, const char *s, int a3);
  int LoadFile(TiXmlNode::Self *a1, int a2);
  bool SaveFile(uint8_t *a1, FILE *stream);
  int SaveFile(TiXmlDocument::Self *self, char *a2);
  int SaveFile(TiXmlDocument::Self *self);
  TiXmlNode::Self * CopyTo(size_t **self, TiXmlDocument::Self *a2);
  TiXmlDocument::Self * Clone(size_t **self);
  TiXmlNode::Self * opAssign(TiXmlDocument::Self *self, size_t **a2);
  void Construct(TiXmlDocument::Self *self, size_t **a2, bool a3);
  TiXmlDocument::Self * ToDocument(TiXmlDocument::Self *self);
  TiXmlDocument::Self * ToDocument_ea1063120(TiXmlDocument::Self *self);
  void SetError(int a1, int a2, unsigned int a3, int *a4, int a5);
  uint8_t * Parse(int a1, uint8_t *a2, int *a3, int a4);
} // namespace TiXmlDocument
namespace TiXmlElement {
  int Accept(TiXmlElement::Self *self, TiXmlVisitor::Self *a2);
  int GetText(TiXmlElement::Self *self);
  size_t Print(uint32_t *a1, FILE *stream, int a3);
  void Construct(TiXmlElement::Self *self, char *s, bool a3);
  uint32_t * ClearThis(TiXmlAttribute::Self **self);
  void Destroy(TiXmlAttribute::Self **self);
  void Destroy_ea1062470(TiXmlAttribute::Self **self);
  int SetAttribute(TiXmlElement::Self *self, char *a2, char *s);
  TiXmlNode::Self * CopyTo(TiXmlNode::Self **self, TiXmlElement::Self *a2);
  TiXmlElement::Self * Clone(TiXmlElement::Self *self);
  TiXmlNode::Self * opAssign(TiXmlAttribute::Self **self, TiXmlNode::Self **a2);
  void Construct(TiXmlElement::Self *self, TiXmlNode::Self **a2, bool a3);
  int SetDoubleAttribute(TiXmlElement::Self *self, char *a2, double a3);
  int SetAttribute(TiXmlElement::Self *self, char *a2, int a3);
  TiXmlAttribute::Self * RemoveAttribute(TiXmlElement::Self *self, char *a2);
  int QueryDoubleAttribute(TiXmlElement::Self *self, char *a2, double *a3);
  int QueryIntAttribute(TiXmlElement::Self *self, char *a2, int *a3);
  int Attribute(TiXmlElement::Self *self, char *a2);
  const char * Attribute(TiXmlElement::Self *self, char *a2, double *a3);
  const char * Attribute(TiXmlElement::Self *self, char *a2, int *a3);
  TiXmlElement::Self * ToElement(TiXmlElement::Self *self);
  TiXmlElement::Self * ToElement_ea1063050(TiXmlElement::Self *self);
  uint8_t * ReadValue(TiXmlNode::Self *a1, uint8_t *a2, int a3, int a4);
  uint8_t * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);
} // namespace TiXmlElement
namespace TiXmlHandle {
  TiXmlHandle::Self * FirstChildElement(TiXmlHandle::Self *self, TiXmlNode::Self **a2);
  TiXmlHandle::Self * ChildElement(TiXmlHandle::Self *self, TiXmlNode::Self **a2, int a3);
} // namespace TiXmlHandle
namespace TiXmlNode {
  void Destroy(TiXmlNode::Self *self);
  void Destroy_ea105f040(TiXmlNode::Self *self);
  uint32_t * Construct(uint32_t *a1, int a2);
  int CopyTo(TiXmlNode::Self *self, TiXmlNode::Self *a2);
  uint32_t * Clear(TiXmlNode::Self *self);
  int ReplaceChild(TiXmlNode::Self *self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
  int RemoveChild(TiXmlNode::Self *self, TiXmlNode::Self *a2);
  int FirstChild(TiXmlNode::Self *self, char *s2);
  int LastChild(TiXmlNode::Self *self, char *s2);
  TiXmlNode::Self * IterateChildren(TiXmlNode::Self *self, TiXmlNode::Self **a2);
  int NextSibling(TiXmlNode::Self *self, char *s2);
  int IterateChildren(TiXmlNode::Self *self, char *a2, TiXmlNode::Self **a3);
  int PreviousSibling(TiXmlNode::Self *self, char *s2);
  int FirstChildElement(TiXmlNode::Self *self);
  int FirstChildElement(TiXmlNode::Self *self, char *a2);
  int NextSiblingElement(TiXmlNode::Self *self);
  int NextSiblingElement(TiXmlNode::Self *self, char *a2);
  int GetDocument(TiXmlNode::Self *self);
  TiXmlNode::Self * InsertAfterChild(TiXmlNode::Self **self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
  TiXmlNode::Self * InsertBeforeChild(TiXmlNode::Self **self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
  TiXmlNode::Self * LinkEndChild(TiXmlNode::Self *self, TiXmlNode::Self *a2);
  TiXmlNode::Self * InsertEndChild(TiXmlNode::Self *self, const TiXmlNode::Self *a2);
  int ToDocument();
  int ToElement();
  int ToComment();
  int ToUnknown();
  int ToText();
  int ToDeclaration();
  int ToDocument_ea1062fe0();
  int ToElement_ea1062ff0();
  int ToComment_ea1063000();
  int ToUnknown_ea1063010();
  int ToText_ea1063020();
  int ToDeclaration_ea1063030();
  int Identify(TiXmlNode::Self *a1, uint8_t *a2, int a3);
} // namespace TiXmlNode
namespace TiXmlPrinter {
  int VisitEnter();
  int VisitExit();
  int VisitExit(TiXmlPrinter::Self *self, const TiXmlElement::Self *a2);
  int Visit(TiXmlPrinter::Self *self, const TiXmlUnknown::Self *a2);
  int Visit(TiXmlPrinter::Self *self, const TiXmlComment::Self *a2);
  int Visit(TiXmlPrinter::Self *self, const TiXmlDeclaration::Self *a2);
  int Visit(TiXmlPrinter::Self *self, unsigned int **a2);
  int VisitEnter(TiXmlPrinter::Self *self, const TiXmlElement::Self *a2, const TiXmlAttribute::Self *a3);
  void Destroy(TiXmlPrinter::Self *self);
  void Destroy_ea1063320(TiXmlPrinter::Self *self);
} // namespace TiXmlPrinter
namespace TiXmlString {
  extern uintptr_t npos;
  extern uintptr_t nullrep;
  extern uintptr_t nullrep_[64];
  extern uintptr_t size_type;
  void reserve(size_t **self, unsigned int a2);
  TiXmlString::Self * assign(TiXmlString::Self *self, const char *a2, size_t n);
  size_t ** append(size_t **self, const char *src, size_t n);
} // namespace TiXmlString
namespace TiXmlText {
  int Accept(TiXmlText::Self *self, TiXmlVisitor::Self *a2);
  void Print(int a1, FILE *stream, int a3);
  int CopyTo(TiXmlText::Self *self, TiXmlText::Self *a2);
  int Clone(TiXmlText::Self *self);
  TiXmlText::Self * ToText(TiXmlText::Self *self);
  TiXmlText::Self * ToText_ea1063090(TiXmlText::Self *self);
  void Destroy(TiXmlText::Self *self);
  void Destroy_ea1063280(TiXmlText::Self *self);
  char * Parse(TiXmlNode::Self *a1, char *a2, int *a3, int a4);
  int Blank(TiXmlText::Self *self);
} // namespace TiXmlText
namespace TiXmlUnknown {
  int Accept(TiXmlUnknown::Self *self, TiXmlVisitor::Self *a2);
  int Print(int a1, FILE *stream, int a3);
  int CopyTo(TiXmlUnknown::Self *self, TiXmlUnknown::Self *a2);
  TiXmlUnknown::Self * Clone(TiXmlUnknown::Self *self);
  TiXmlUnknown::Self * ToUnknown(TiXmlUnknown::Self *self);
  TiXmlUnknown::Self * ToUnknown_ea1063100(TiXmlUnknown::Self *self);
  void Destroy(TiXmlUnknown::Self *self);
  void Destroy_ea10632d0(TiXmlUnknown::Self *self);
  char * Parse(uint32_t *a1, uint8_t *a2, int *a3, int a4);
} // namespace TiXmlUnknown
namespace TiXmlVisitor {
  void Destroy(TiXmlVisitor::Self *self);
  int VisitEnter();
  int VisitExit();
  int VisitEnter_ea1062f00();
  int VisitExit_ea1062f10();
  int Visit();
  int Visit_ea1062f30();
  int Visit_ea1062f40();
  int Visit_ea1062f50();
  void Destroy_ea1063160(TiXmlVisitor::Self *self);
} // namespace TiXmlVisitor
size_t ** opAdd(size_t **a1, const TiXmlString::Self *s, size_t **a3);
namespace TiXmlString {
  template <typename T> inline size_t ** append(T *self, const char *src, size_t n) { return append(reinterpret_cast<size_t **>(self), src, n); }
}
namespace TiXmlNode {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return TiXmlNode::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, TiXmlNode::Self *>::value), int>::type = 0> inline int NextSiblingElement(A1 a1) { return TiXmlNode::NextSiblingElement(g4_arg_cast<TiXmlNode::Self *>(a1)); }
}
namespace TiXmlDocument {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint8_t * Parse(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlDocument::Parse(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void SetError(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { TiXmlDocument::SetError(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5)); }
}
namespace TiXmlString {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, TiXmlString::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline TiXmlString::Self * assign(A1 a1, A2 a2, A3 a3) { return TiXmlString::assign(g4_arg_cast<TiXmlString::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, size_t **>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline void reserve(A1 a1, A2 a2) { TiXmlString::reserve(g4_arg_cast<size_t **>(a1), g4_arg_cast<unsigned int>(a2)); }
}
namespace TiXmlDocument {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, FILE *>::value) || (g4_can_pass<A1, TiXmlDocument::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline bool SaveFile(A1 a1, A2 a2) { return TiXmlDocument::SaveFile(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<FILE *>(a2)); }
}
namespace TiXmlString {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, size_t **>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline size_t ** append(A1 a1, A2 a2, A3 a3) { return TiXmlString::append(g4_arg_cast<size_t **>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
}
namespace TiXmlAttributeSet {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { TiXmlAttributeSet::Construct(g4_arg_cast<TiXmlAttributeSet::Self *>(a1)); }
  template <typename A1> inline TiXmlAttributeSet::Self * Find(A1 a1) { return TiXmlAttributeSet::Find(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<char *>(0)); }
}
namespace TiXmlAttributeSet {
  template <typename A1> inline int Add(A1 a1) { return TiXmlAttributeSet::Add(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline TiXmlAttributeSet::Self * Find(A1 a1, A2 a2) { return TiXmlAttributeSet::Find(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1> inline TiXmlAttribute::Self * Remove(A1 a1) { return TiXmlAttributeSet::Remove(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(0)); }
}
namespace TiXmlBase {
  template <typename A1> inline char * GetEntity(A1 a1) { return TiXmlBase::GetEntity(g4_arg_cast<char *>(a1), g4_arg_cast<uint8_t *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline char StringEqual(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlBase::StringEqual(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
}
namespace TiXmlBase {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline char * GetEntity(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlBase::GetEntity(g4_arg_cast<char *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
}
namespace TiXmlAttributeSet {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value && g4_can_pass<A2, TiXmlAttribute::Self *>::value)), int>::type = 0> inline int Add(A1 a1, A2 a2) { return TiXmlAttributeSet::Add(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(a2)); }
}
namespace TiXmlBase {
  template <typename A1> inline char * ReadName(A1 a1) { return TiXmlBase::ReadName(g4_arg_cast<char *>(a1), g4_arg_cast<TiXmlString::Self *>(0)); }
}
