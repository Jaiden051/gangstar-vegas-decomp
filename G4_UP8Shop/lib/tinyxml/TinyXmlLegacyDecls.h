#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:tinyxml) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "TinyXmlTypes.h"

namespace TiXmlAttributeSet {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlAttributeSet
namespace TiXmlString {
  struct Self { uint8_t opaque[256]; };
} // namespace TiXmlString
namespace TiXmlAttributeSet {
  void Construct(TiXmlAttributeSet::Self *self);
  void Destroy(TiXmlAttributeSet::Self *self);
  TiXmlAttribute::Self * Remove(TiXmlAttributeSet::Self *self, TiXmlAttribute::Self *a2);
  TiXmlAttributeSet::Self * Find(TiXmlAttributeSet::Self *self, char *s2);
  int Add(TiXmlAttributeSet::Self *self, TiXmlAttribute::Self *a2);
} // namespace TiXmlAttributeSet
namespace TiXmlHandle {
  TiXmlHandle::Self * FirstChildElement(TiXmlHandle::Self *self, TiXmlNode::Self **a2);
  TiXmlHandle::Self * ChildElement(TiXmlHandle::Self *self, TiXmlNode::Self **a2, int a3);
} // namespace TiXmlHandle
namespace TiXmlString {
  extern uintptr_t npos;
  extern uintptr_t nullrep;
  extern uintptr_t nullrep_[64];
  extern uintptr_t size_type;
  void reserve(size_t **self, unsigned int a2);
  TiXmlString::Self * assign(TiXmlString::Self *self, const char *a2, size_t n);
  size_t ** append(size_t **self, const char *src, size_t n);
} // namespace TiXmlString
size_t ** opAdd(size_t **a1, const TiXmlString::Self *s, size_t **a3);
namespace TiXmlString {
  template <typename T> inline size_t ** append(T *self, const char *src, size_t n) { return append(reinterpret_cast<size_t **>(self), src, n); }
} // namespace TiXmlString
namespace TiXmlString {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, TiXmlString::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline TiXmlString::Self * assign(A1 a1, A2 a2, A3 a3) { return TiXmlString::assign(g4_arg_cast<TiXmlString::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, size_t **>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline void reserve(A1 a1, A2 a2) { TiXmlString::reserve(g4_arg_cast<size_t **>(a1), g4_arg_cast<unsigned int>(a2)); }
} // namespace TiXmlString
namespace TiXmlString {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, size_t **>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline size_t ** append(A1 a1, A2 a2, A3 a3) { return TiXmlString::append(g4_arg_cast<size_t **>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
} // namespace TiXmlString
namespace TiXmlAttributeSet {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value)), int>::type = 0> inline void Construct(A1 a1) { TiXmlAttributeSet::Construct(g4_arg_cast<TiXmlAttributeSet::Self *>(a1)); }
  template <typename A1> inline TiXmlAttributeSet::Self * Find(A1 a1) { return TiXmlAttributeSet::Find(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<char *>(0)); }
} // namespace TiXmlAttributeSet
namespace TiXmlAttributeSet {
  template <typename A1> inline int Add(A1 a1) { return TiXmlAttributeSet::Add(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline TiXmlAttributeSet::Self * Find(A1 a1, A2 a2) { return TiXmlAttributeSet::Find(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<char *>(a2)); }
  template <typename A1> inline TiXmlAttribute::Self * Remove(A1 a1) { return TiXmlAttributeSet::Remove(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(0)); }
} // namespace TiXmlAttributeSet
namespace TiXmlAttributeSet {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, TiXmlAttributeSet::Self *>::value && g4_can_pass<A2, TiXmlAttribute::Self *>::value)), int>::type = 0> inline int Add(A1 a1, A2 a2) { return TiXmlAttributeSet::Add(g4_arg_cast<TiXmlAttributeSet::Self *>(a1), g4_arg_cast<TiXmlAttribute::Self *>(a2)); }
} // namespace TiXmlAttributeSet
