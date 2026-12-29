#include "Core/Utils/DecompTypes.h"
#include "boost/BoostSpCountedLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "chatv2_ChatLib.h"

extern "C" void g4r_122ae70(void);
extern "C" void g4r_122b9d0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1229ba0(void);
extern "C" void g4r_1229f20(void);
extern "C" void g4r_122a140(void);
extern "C" void g4r_122a360(void);
extern "C" void g4r_122aa90(void);
extern "C" void g4r_122b1f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1229ba0(void);
extern "C" void g4r_1229f20(void);
extern "C" void g4r_122a140(void);
extern "C" void g4r_122a360(void);
extern "C" void g4r_122aa90(void);
extern "C" void g4r_122b1f0(void);

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::Construct  (binary VA: 0x1229640)
// Original: chatv2::ChatLib::ChatLib
// ----------------------------------------------------------------------------
chatv2::ChatLib::Self * chatv2::ChatLib::Construct(chatv2::ChatLib::Self *self)
{
  int v1;
  int untyped_deleter;
  int v3;
  int v4;
  int v5;
  volatile int32_t *v6;
  chatv2::ChatLib::Self *result;
  bool v8;
  volatile int32_t *v9;
  int v10;
  int v11;
  int v12;

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  v1 = opNew(0x110u);
  *(uint32_t *)(v1 + 4) = 1;
  *(uint32_t *)(v1 + 8) = 1;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_20920C8);
  *(uint32_t *)(v1 + 12) = 0;
  *(uint8_t *)(v1 + 16) = 0;
  untyped_deleter = (int)(uintptr_t)(boost::detail::sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c::get_untyped_deleter((boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self *, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>> *)v1));
  v3 = untyped_deleter;
  v4 = untyped_deleter + 4;
  if ( untyped_deleter == -4 )
  {
    LOBYTE(G4_MEM<uintptr_t>(0xFFFFFFFC)) = 1;
  }
  else
  {
    v10 = untyped_deleter + 4;
    chatv2::Core::ChatLibEngine::Construct((chatv2::Core::ChatLibEngine::Self *)(untyped_deleter + 4));
    v5 = *(uint32_t *)(v3 + 8);
    *(uint8_t *)v3 = 1;
    v4 = v10;
    if ( v5 == 0 || *(uint32_t *)(v5 + 4) == 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v1 + 4), 1);
      v8 = v1 == *(uint32_t *)(v3 + 8);
      *(uint32_t *)(v3 + 4) = v10;
      if ( !v8 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v1 + 8), 1);
        v9 = *(volatile int32_t **)(v3 + 8);
        if ( v9 != nullptr && __sync_fetch_and_add(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v9, 12);
          v4 = v10;
        }
        *(uint32_t *)(v3 + 8) = v1;
      }
      if ( __sync_fetch_and_add((volatile int32_t *)(v1 + 4), 0xFFFFFFFF) == 1 )
      {
        v11 = v4;
        G4_VCALL<void>(v1, 8);
        v4 = v11;
        if ( __sync_fetch_and_add((volatile int32_t *)(v1 + 8), 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v1, 12);
          v4 = v11;
        }
      }
    }
  }
  __sync_add_and_fetch((volatile int32_t *)(v1 + 4), 1);
  if ( __sync_fetch_and_add((volatile int32_t *)(v1 + 4), 0xFFFFFFFF) == 1 )
  {
    v12 = v4;
    G4_VCALL<void>(v1, 8);
    v4 = v12;
    if ( __sync_fetch_and_add((volatile int32_t *)(v1 + 8), 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v1, 12);
      v4 = v12;
    }
  }
  __sync_add_and_fetch((volatile int32_t *)(v1 + 4), 1);
  v6 = *((volatile int32_t **)self + 1);
  *(uint32_t *)self = v4;
  *((uint32_t *)self + 1) = v1;
  if ( v6 != nullptr && __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v6, 8);
    if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v6, 12);
  }
  result = (chatv2::ChatLib::Self *)__sync_fetch_and_add((volatile int32_t *)(v1 + 4), 0xFFFFFFFF);
  if ( result == (chatv2::ChatLib::Self *)((char *)&dword_0 + 1) )
  {
    result = (chatv2::ChatLib::Self *)G4_VCALL<int>(v1, 8);
    if ( __sync_fetch_and_add((volatile int32_t *)(v1 + 8), 0xFFFFFFFF) == 1 )
      return (chatv2::ChatLib::Self *)G4_VCALL<int>(v1, 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::Destroy  (binary VA: 0x1229860)
// Original: chatv2::ChatLib::~ChatLib
// ----------------------------------------------------------------------------
void chatv2::ChatLib::Destroy(chatv2::ChatLib::Self *self)
{
  volatile int32_t *v1;

  v1 = *((volatile int32_t **)self + 1);
  if ( v1 != nullptr && __sync_fetch_and_add(v1 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v1, 8);
    if ( __sync_fetch_and_add(v1 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v1, 12);
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::Initialize  (binary VA: 0x12298c0)
// Original: chatv2::ChatLib::Initialize
// ----------------------------------------------------------------------------
int chatv2::ChatLib::Initialize(int *a1, int a2, int a3)
{
  Json::Value::Self *v3;
  void *v4;
  Json::Value::Self *v5;
  void *v6;
  int Instance;
  int v8;
  void *v10;
  void *v11;
  int v12;
  typedef gaia::Gaia::Self *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16[3];
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint8_t _g4_t_v20[16];
  typedef uint8_t _g4_t_v21[16];
  typedef uint8_t _g4_t_v22[68];
  typedef uint8_t _g4_t_v23[80];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (52u + sizeof(_g4_t_v14)) > _g4_s1 ? (52u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (64u + sizeof(_g4_t_v15)) > _g4_s2 ? (64u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (72u + sizeof(_g4_t_v16)) > _g4_s3 ? (72u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (84u + sizeof(_g4_t_v17)) > _g4_s4 ? (84u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (88u + sizeof(_g4_t_v18)) > _g4_s5 ? (88u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (92u + sizeof(_g4_t_v19)) > _g4_s6 ? (92u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v20)) > _g4_s7 ? (96u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (112u + sizeof(_g4_t_v21)) > _g4_s8 ? (112u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (128u + sizeof(_g4_t_v22)) > _g4_s9 ? (128u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (196u + sizeof(_g4_t_v23)) > _g4_s10 ? (196u + sizeof(_g4_t_v23)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 52u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 64u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 84u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 88u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 92u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 96u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 112u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 128u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 196u);

  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v22);
  Json::Value::Construct((Json::Value::Self *)v20, 19);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "accountType", (int)(uintptr_t)(&v15));
  v3 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(v22, &v17);
  Json::Value::opAssign(v3, (const Json::Value::Self *)v20);
  v4 = (void *)(v17 - 12);
  if ( (uint32_t *)(v17 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  Json::Value::Destroy((Json::Value::Self *)v20);
  Json::Value::Construct((Json::Value::Self *)v21, "chat");
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "scope", (int)(uintptr_t)(&v15) + 1);
  v5 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(v22, &v18);
  Json::Value::opAssign(v5, (const Json::Value::Self *)v21);
  v6 = (void *)(v18 - 12);
  if ( (uint32_t *)(v18 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  Json::Value::Destroy((Json::Value::Self *)v21);
  gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v23, (const gaia::GaiaRequest::Self *)v22);
  Instance = gaia::Gaia::GetInstance(v13);
  v14 = gaia::Gaia::Authorize(Instance, (gaia::GaiaRequest::Self *)v23);
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v23);
  v8 = 0;
  if ( v14 == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), " ChatLib initialize\n", (int)(uintptr_t)(&v15) + 3);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "ChatLib", (int)(uintptr_t)(&v15) + 2);
    chatv2::Utils::Log(3, 0, &v19, "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/ChatLib.cpp", 30, v16);
    v10 = (void *)(v19 - 12);
    if ( (uint32_t *)(v19 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v10);
    }
    v11 = (void *)(v16[0] - 12);
    if ( (uint32_t *)(v16[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
    v12 = *a1;
    if ( *a1 == 0 )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ChatLibEngine, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ChatLibEngine::Self*]",
        "px != 0");
      v12 = *a1;
    }
    v8 = 1;
    chatv2::Core::ChatLibEngine::Initialize(v12, a2, a3);
  }
  gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v22);
  return v8;
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::ChangeNickname  (binary VA: 0x1229ba0)
// Original: chatv2::ChatLib::ChangeNickname
// ----------------------------------------------------------------------------
int chatv2::ChatLib::ChangeNickname(int *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1229ba0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::Mute  (binary VA: 0x1229dc0)
// Original: chatv2::ChatLib::Mute
// ----------------------------------------------------------------------------
int chatv2::ChatLib::Mute(int *a1, uint32_t *a2)
{
  int v2;

  v2 = *a1;
  if ( *a1 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Core:"
      ":ChatLibEngine, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ChatLibEngine::Self*]",
      "px != 0");
    v2 = *a1;
  }
  return chatv2::Core::ChatLibEngine::Mute(v2, a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::UnMute  (binary VA: 0x1229e30)
// Original: chatv2::ChatLib::UnMute
// ----------------------------------------------------------------------------
int chatv2::ChatLib::UnMute(chatv2::Core::ChatLibEngine::Self **self)
{
  chatv2::Core::ChatLibEngine::Self *v1;

  v1 = *self;
  if ( *self == nullptr )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Core:"
      ":ChatLibEngine, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ChatLibEngine::Self*]",
      "px != 0");
    v1 = *self;
  }
  return chatv2::Core::ChatLibEngine::UnMute(v1);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::GetResponse  (binary VA: 0x1229ea0)
// Original: chatv2::ChatLib::GetResponse
// ----------------------------------------------------------------------------
chatv2::ChatLib::Self * chatv2::ChatLib::GetResponse(chatv2::ChatLib::Self *self, uint32_t *a2)
{
  if ( *a2 == 0 )
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Core:"
      ":ChatLibEngine, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ChatLibEngine::Self*]",
      "px != 0");
  chatv2::Core::ChatLibEngine::GetResponse((chatv2::Core::ChatLibEngine::Self *)self, (int)*a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::LeaveChatRoom  (binary VA: 0x1229f20)
// Original: chatv2::ChatLib::LeaveChatRoom
// ----------------------------------------------------------------------------
int chatv2::ChatLib::LeaveChatRoom(int *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1229f20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::LeaveChannel  (binary VA: 0x122a140)
// Original: chatv2::ChatLib::LeaveChannel
// ----------------------------------------------------------------------------
int chatv2::ChatLib::LeaveChannel(int *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_122a140)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::SendInvitation  (binary VA: 0x122a360)
// Original: chatv2::ChatLib::SendInvitation
// ----------------------------------------------------------------------------
int chatv2::ChatLib::SendInvitation(int *a1, uint32_t *a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_122a360)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::JoinChatRoom  (binary VA: 0x122aa90)
// Original: chatv2::ChatLib::JoinChatRoom
// ----------------------------------------------------------------------------
int chatv2::ChatLib::JoinChatRoom(int *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_122aa90)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::JoinChannel  (binary VA: 0x122ae70)
// Original: chatv2::ChatLib::JoinChannel
// ----------------------------------------------------------------------------
int chatv2::ChatLib::JoinChannel(int *a1, uint32_t *a2, uint32_t *a3)
{
  if ( *(uint32_t *)(*a2 - 12) == 0 )
    return -11;
  reinterpret_cast<void (*)(int *, uint32_t *, uint32_t *)>(&g4r_122ae70)(a1, a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::SendChatMessage  (binary VA: 0x122b1f0)
// Original: chatv2::ChatLib::SendChatMessage
// ----------------------------------------------------------------------------
int chatv2::ChatLib::SendChatMessage(uint32_t *a1, uint32_t *a2, int a3, uint32_t *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_122b1f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::SendChatChannelMessage  (binary VA: 0x122b950)
// Original: chatv2::ChatLib::SendChatChannelMessage
// ----------------------------------------------------------------------------
int chatv2::ChatLib::SendChatChannelMessage(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return chatv2::ChatLib::SendChatMessage(a1, a2, 1, a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::SendChatRoomMessage  (binary VA: 0x122b990)
// Original: chatv2::ChatLib::SendChatRoomMessage
// ----------------------------------------------------------------------------
int chatv2::ChatLib::SendChatRoomMessage(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return chatv2::ChatLib::SendChatMessage(a1, a2, 0, a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::ChatLib::ReportUser  (binary VA: 0x122b9d0)
// Original: chatv2::ChatLib::ReportUser
// ----------------------------------------------------------------------------
int chatv2::ChatLib::ReportUser(int *a1, uint32_t *a2, int a3, chatv2::Core::ArionUser::Self *a4, int a5, uint32_t *a6, int a7)
{
  return reinterpret_cast<int (*)(int *, uint32_t *, int, void *, int, uint32_t *, int)>(&g4r_122b9d0)(a1, a2, a3, a4, a5, a6, a7);
}


