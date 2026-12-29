#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:sociallib) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include "sociallib/SocialLibTypes.h"

namespace sociallib {
  namespace SNSUserData {
    sociallib::CMemoryStream::Self * SetImageData(sociallib::SNSUserData::Self *self, sociallib::CDynamicMemoryStream::Self *a2);
    sociallib::SNSUserData::Self * Construct(sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2, const sociallib::CDynamicMemoryStream::Self *a3);
  } // namespace SNSUserData
  sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(sociallib::CDynamicMemoryStream::Self *a1, uint32_t *a2);
} // namespace sociallib
uint32_t * setFBWrapperAndroid(sociallib::FacebookSNSWrapper::Self *a1);
namespace sociallib {
  namespace SNSUserData {
  void (**Construct( sociallib::SNSUserData::Self *self, const sociallib::SNSUserData::Self *a2))(sociallib::CDynamicMemoryStream::Self * self);
  void (**Construct( sociallib::SNSUserData::Self *self))(sociallib::CDynamicMemoryStream::Self * self);
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib {
  namespace SNSUserData {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, sociallib::SNSUserData::Self *>::value && std::is_same<A2, const sociallib::SNSUserData::Self *>::value), int>::type = 0> inline auto Construct(A1 a1, A2 a2) -> void (**)( sociallib::CDynamicMemoryStream::Self * self ) { return sociallib::SNSUserData::Construct(g4_arg_cast<sociallib::SNSUserData::Self *>(a1), g4_arg_cast<const sociallib::SNSUserData::Self *>(a2)); }
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib {
  namespace SNSUserData {
  void (**Construct( sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2))(sociallib::CDynamicMemoryStream::Self * self);
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib {
  template <typename A1> inline sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(A1 a1) { return sociallib::urlToImageByteBuffer(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
} // namespace sociallib
namespace sociallib {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(A1 a1, A2 a2) { return sociallib::urlToImageByteBuffer(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} // namespace sociallib
void (**g4_pair_SNSUserData_ctor(std::pair<std::string const, sociallib::SNSUserData::Self> *self, const std::pair<std::string, sociallib::SNSUserData::Self> *a2))(sociallib::CDynamicMemoryStream::Self * self);
