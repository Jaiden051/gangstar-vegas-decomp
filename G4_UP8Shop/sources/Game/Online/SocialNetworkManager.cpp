#include "Game/Online/OnlineManagers.h"
#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "sociallib/SocialLibLegacyDecls.h"

extern "C" void g4r_5254f0(void);

// ----------------------------------------------------------------------------
// Function: sub_524DA0  (binary VA: 0x524da0)
// Original: sub_524DA0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::SetRunningState(int32_t a2)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v2;
  int *v4;
  int v5;

  *(uint32_t *)(a1 + 168) = a2;
  v2 = *(uint32_t *)(a1 + 328);
  if ( (unsigned int)((((((int32_t)(*(uint32_t *)(a1 + 356) - *(uint32_t *)(a1 + 340))) >> 2) - 1) << 7)
                    + (((int32_t)(*(uint32_t *)(a1 + 344) - *(uint32_t *)(a1 + 348))) >> 2)
                    + (((int32_t)(*(uint32_t *)(a1 + 336) - v2)) >> 2)) > 0x14 )
  {
    if ( v2 == *(uint32_t *)(a1 + 336) - 4 )
    {
      opDelete(*(void **)(a1 + 332));
      v4 = (int *)(*(uint32_t *)(a1 + 340) + 4);
      *(uint32_t *)(a1 + 340) = (uint32_t)(uintptr_t)(v4);
      v5 = *v4;
      *(uint32_t *)(a1 + 332) = *v4;
      *(uint32_t *)(a1 + 328) = v5;
      *(uint32_t *)(a1 + 336) = v5 + 512;
    }
    else
    {
      *(uint32_t *)(a1 + 328) = v2 + 4;
    }
  }
  g4_std::deque_online_socialNetwork_Soc_e93ba4::push_back(a1 + 320, a1 + 168);
}

// ----------------------------------------------------------------------------
// Function: sub_524E90  (binary VA: 0x524e90)
// Original: sub_524E90
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::RestoreRunningState()
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  SetRunningState(*(uint32_t *)(a1 + 516));
}

// ----------------------------------------------------------------------------
// Function: sub_524EB0  (binary VA: 0x524eb0)
// Original: sub_524EB0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::OnPermissionStatusRetrieved(const void *event)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int a2 = static_cast<int>(reinterpret_cast<uintptr_t>(event));
  sociallib::ClientSNSInterface::Self *v2;
  int PermissionStatus;
  int result;
  bool v5;
  int v6;
  void *v7;
  uint8_t v8[24];

  v2 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v2 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v2);
    dword_20D2420 = (int)(uintptr_t)(v2);
  }
  PermissionStatus = sociallib::ClientSNSInterface::retrievePermissionStatus(v2);
  result = *(uint32_t *)(a2 + 124);
  if ( result == 1 )
  {
    *(uint32_t *)(a1 + 408) = PermissionStatus;
  }
  else if ( result == 2 )
  {
    *(uint32_t *)(a1 + 404) = PermissionStatus;
    if ( PermissionStatus == 2 && (uint8_t)sub_5020B0(a1) != 0 )
    {
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v7 = nullptr;
      if ( byte_20D2D64 == 0 )
        v7 = &unk_20D2D60;
      sub_79A420(v7, 29);
      *(uint32_t *)(a1 + 516) = *(uint32_t *)(a1 + 168);
      { SetRunningState(26); return; }
    }
    else
    {
      v5 = PermissionStatus == 1;
      if ( *(uint8_t *)(a1 + 372) == 0 )
        v5 = false;
      *(uint8_t *)(a1 + 372) = v5;
      v6 = (int)(uintptr_t)(sub_6E54F0());
      sub_6E54B0(v8);
      sub_6F5DF0(v8, v6);
      sub_6D4B90(v8);
      { sub_501310(a1); return; }
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// Function: sub_525050  (binary VA: 0x525050)
// Original: sub_525050
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::RequestRelinkAccount()
{
  uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
  int v1;
  int v2;
  int v3;
  gaia::Gaia::Self *v4;
  int v5;
  int v6;
  int v7;

  SetRunningState(21);
  v1 = a1[4];
  v2 = a1[5];
  v3 = a1[59];
  if ( v1 == v2 )
    { SetRunningState(0); return; }
  while ( v3 != *(uint32_t *)(v1 + 4) )
  {
    v1 += 28;
    if ( v1 == v2 )
      { SetRunningState(0); return; }
  }
  if ( v1 == 0 )
    { SetRunningState(0); return; }
  if ( byte_20D2560 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0(&unk_20D2580);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v3 = a1[59];
  }
  v4 = (gaia::Gaia::Self *)&unk_20D2580;
  v5 = v1 + 12;
  if ( byte_20D2584 != 0 )
    v4 = nullptr;
  v6 = v1 + 16;
  v7 = 13;
  if ( v3 != 16 )
  {
    LOBYTE(v7) = 19;
    if ( v3 != 64 )
    {
      LOBYTE(v7) = 20;
      if ( v3 == 4 )
        v7 = 0;
    }
  }
  { sub_581D90(v4, v7, v5, v6, 1); return; }
}

// ----------------------------------------------------------------------------
// Function: sub_525190  (binary VA: 0x525190)
// Original: sub_525190
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::RequestLinkAccount()
{
  uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
  int v1;
  int v2;
  int v3;
  gaia::Gaia::Self *v4;
  int v5;
  int v6;
  int v7;

  SetRunningState(20);
  v1 = a1[4];
  v2 = a1[5];
  v3 = a1[59];
  if ( v1 == v2 )
    { SetRunningState(0); return; }
  while ( v3 != *(uint32_t *)(v1 + 4) )
  {
    v1 += 28;
    if ( v1 == v2 )
      { SetRunningState(0); return; }
  }
  if ( v1 == 0 )
    { SetRunningState(0); return; }
  if ( byte_20D2560 == 0 )
  {
    if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
    {
      sub_56E5D0(&unk_20D2580);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
    }
    v3 = a1[59];
  }
  v4 = (gaia::Gaia::Self *)&unk_20D2580;
  v5 = v1 + 12;
  if ( byte_20D2584 != 0 )
    v4 = nullptr;
  v6 = v1 + 16;
  v7 = 13;
  if ( v3 != 16 )
  {
    LOBYTE(v7) = 19;
    if ( v3 != 64 )
    {
      LOBYTE(v7) = 20;
      if ( v3 == 4 )
        v7 = 0;
    }
  }
  { sub_581D90(v4, v7, v5, v6, 0); return; }
}

// ----------------------------------------------------------------------------
// Function: sub_5252D0  (binary VA: 0x5252d0)
// Original: sub_5252D0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::Unknown_5252D0()
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  uint8_t *v1;

  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0(&unk_20D2580);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v1 = nullptr;
  if ( byte_20D2584 == 0 )
    v1 = (uint8_t *)(&unk_20D2580);
  if ( v1[5] == 0 )
    { SetRunningState(19); return; }
  sub_580EB0(v1);
  { SetRunningState(12); return; }
}

// ----------------------------------------------------------------------------
// Function: sub_5253B0  (binary VA: 0x5253b0)
// Original: sub_5253B0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::FetchFriends(int32_t a2)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v2;
  sociallib::ClientSNSInterface::Self *v3;
  char *v4;
  char *v5;
  char *v6;
  union {
    alignas(16) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  char *&v7 = _g4_u0._m0;
  char *&v8 = _g4_u0._s1._m;
  int &v9 = _g4_u0._s2._m;

  if ( a2 == 64 )
  {
    SetRunningState(0);
  }
  else
  {
    SetRunningState(10);
    v2 = 7;
    if ( a2 != 8 )
    {
      if ( a2 <= 8 )
      {
        LOWORD(v2) = 6;
        if ( a2 != 2 )
        {
          LOWORD(v2) = 4;
          if ( a2 != 4 )
            v2 = 1;
        }
      }
      else
      {
        v2 = 5;
        if ( a2 != 16 )
          v2 = 1;
      }
    }
    v3 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
    v7 = nullptr;
    v8 = nullptr;
    v9 = 0;
    if ( dword_20D2420 == 0 )
    {
      v3 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
      sociallib::ClientSNSInterface::Construct(v3);
      dword_20D2420 = (int)(uintptr_t)(v3);
    }
    sociallib::ClientSNSInterface::getFriends(v3, v2, 2, &v7);
    v4 = v8;
    v5 = v7;
    if ( v8 != v7 )
    {
      do
      {
        v6 = v5;
        v5 += 4;
        g4_std::string::Destroy(v6);
      }
      while ( v4 != v5 );
      v5 = v7;
    }
    if ( v5 != nullptr )
      opDelete(v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_5254F0  (binary VA: 0x5254f0)
// Original: sub_5254F0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::Unknown_5254F0()
{
  reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5254f0)(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)));
}

// ----------------------------------------------------------------------------
// Function: sub_5255D0  (binary VA: 0x5255d0)
// Original: sub_5255D0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::RequestLinkSecondaryNetwork(int32_t a2)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  gaia::Gaia::Self *v13;
  int v14;
  int v15;
  int v16;
  union {
    alignas(16) uint8_t _g4_raw[28];
    void *_m0;
    struct { uint8_t _p[4]; uint32_t _m[6]; } _s1;
  } _g4_u0;
  void *&v17 = _g4_u0._m0;
  uint32_t (&v18)[6] = _g4_u0._s1._m;

  v2 = a1;
  v3 = *(uint32_t *)(a1 + 16);
  if ( v3 == *(uint32_t *)(a1 + 20) )
    { SetRunningState(0); return; }
  while ( (uint8_t)sub_561CD0(v3) == 0 || *(uint8_t *)(v3 + 9) == 0 || *(uint8_t *)(a1 + 165) == 0 )
  {
    v3 += 28;
    if ( v3 == *(uint32_t *)(a1 + 20) )
      { SetRunningState(0); return; }
  }
  v4 = *(uint32_t *)(v3 + 4);
  if ( v4 == 0x80000000 )
    { SetRunningState(0); return; }
  v5 = *(uint32_t *)(a1 + 16);
  v6 = *(uint32_t *)(a1 + 20);
  if ( v5 == v6 )
    { SetRunningState(0); return; }
  v16 = v4;
  while ( 1 )
  {
    while ( a2 != *(uint32_t *)(v5 + 4) )
    {
      v5 += 28;
      if ( v5 == v6 )
        goto LABEL_20;
    }
    if ( (uint8_t)sub_561CD0(v5) != 0 )
      break;
    v5 += 28;
    v6 = *(uint32_t *)(a1 + 20);
    if ( v5 == v6 )
    {
LABEL_20:
      v2 = a1;
      { SetRunningState(0); return; }
    }
  }
  v7 = v16;
  v8 = *(uint32_t *)(a1 + 16);
  v9 = *(uint32_t *)(a1 + 20);
  if ( v8 == v9 )
    goto LABEL_21;
  while ( a2 != *(uint32_t *)(v8 + 4) )
  {
    v8 += 28;
    if ( v8 == v9 )
      goto LABEL_21;
  }
  if ( v8 == 0 )
  {
LABEL_21:
    v17 = &unk_213B814;
    v18[0] = (uint32_t)(uintptr_t)(&unk_213B814);
  }
  else
  {
    g4_std::string::construct_copy(&v17, v8 + 12);
    g4_std::string::construct_copy(v18, v8 + 16);
    v7 = v16;
  }
  v11 = 13;
  if ( v7 != 16 )
  {
    LOBYTE(v11) = 19;
    if ( v7 != 64 )
    {
      LOBYTE(v11) = 20;
      if ( v7 == 4 )
        v11 = 0;
    }
  }
  v12 = 13;
  if ( a2 != 16 )
  {
    LOWORD(v12) = 19;
    if ( a2 != 64 )
    {
      LOWORD(v12) = 20;
      if ( a2 == 4 )
        v12 = 0;
    }
  }
  if ( byte_20D2560 == 0 )
  {
    v15 = v11;
    v14 = _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560);
    v11 = v15;
    if ( v14 != 0 )
    {
      sub_56E5D0(&unk_20D2580);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
      __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
      v11 = v15;
    }
  }
  v13 = nullptr;
  if ( byte_20D2584 == 0 )
    v13 = (gaia::Gaia::Self *)&unk_20D2580;
  sub_5810D0(v13, v11, v12, &v17);
  *(uint32_t *)(a1 + 272) = 0;
  SetRunningState(14);
  g4_std::string::Destroy(v18);
  g4_std::string::Destroy(&v17);
}

// ----------------------------------------------------------------------------
// Function: sub_525870  (binary VA: 0x525870)
// Original: sub_525870
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::RequestUid(int32_t a2)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v2;
  bool v3;
  char v4;
  int v5;
  int v6;
  sociallib::ClientSNSInterface::Self *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  char v13;
  char v14;

  v9 = &unk_213B814;
  v10 = &unk_213B814;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0x40000000;
  v11 = &unk_213B814;
  v12 = &unk_213B814;
  v13 = 0;
  v14 = 0;
  g4_std::string::assign_str(a1 + 208, &v9);
  g4_std::string::assign_str(a1 + 212, &v10);
  g4_std::string::assign_str(a1 + 216, &v11);
  g4_std::string::assign_str(a1 + 220, &v12);
  *(uint8_t *)(a1 + 224) = v13;
  *(uint8_t *)(a1 + 225) = v14;
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(&v11);
  g4_std::string::Destroy(&v10);
  g4_std::string::Destroy(&v9);
  v2 = *(uint32_t *)(a1 + 16);
  v3 = *(uint32_t *)(a1 + 20) == v2;
  *(uint32_t *)(a1 + 204) = a2;
  v4 = 1;
  if ( v3 )
  {
LABEL_5:
    *(uint8_t *)(a1 + 224) = v4;
    if ( a2 == 16 )
      goto LABEL_13;
  }
  else
  {
    do
    {
      if ( (uint8_t)sub_561CD0(v2) != 0 && *(uint8_t *)(a1 + 165) != 0 )
      {
        v4 = 0;
        goto LABEL_5;
      }
      v2 += 28;
    }
    while ( v2 != *(uint32_t *)(a1 + 20) );
    *(uint8_t *)(a1 + 224) = 1;
    if ( a2 == 16 )
    {
LABEL_13:
      *(uint8_t *)(a1 + 225) = *(uint8_t *)(a1 + 400);
      v6 = dword_20D2420;
      v5 = 5;
      if ( dword_20D2420 == 0 )
        goto LABEL_14;
      goto LABEL_10;
    }
  }
  v5 = 7;
  if ( a2 != 8 )
  {
    if ( a2 > 8 )
    {
      v5 = 2;
      if ( a2 == 64 )
        goto LABEL_9;
      goto LABEL_17;
    }
    LOWORD(v5) = 6;
    if ( a2 != 2 )
    {
      LOWORD(v5) = 4;
      if ( a2 != 4 )
LABEL_17:
        v5 = 1;
    }
  }
LABEL_9:
  v6 = dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
LABEL_14:
    v8 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v8);
    v6 = (int)(uintptr_t)(v8);
    dword_20D2420 = (int)(uintptr_t)(v8);
  }
LABEL_10:
  sociallib::ClientSNSInterface::getUid(v6, v5);
  { SetRunningState(1); return; }
}

// ----------------------------------------------------------------------------
// Function: sub_525AA0  (binary VA: 0x525aa0)
// Original: sub_525AA0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::OnSnsLoggedIn(int32_t a2)
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v2;
  int v3;
  int v4;
  char v5; // si
  char v6;
  uint32_t *v7;
  char v8;
  int v9;
  sociallib::ClientSNSInterface::Self *v10;
  sociallib::ClientSNSInterface::Self *v11;
  bool v12;
  int *v13;

  v2 = *(uint32_t *)(a1 + 16);
  if ( v2 != *(uint32_t *)(a1 + 20) )
  {
    do
    {
      if ( (uint8_t)sub_561CD0(v2) != 0 && *(uint8_t *)(a1 + 165) != 0 )
      {
        v3 = *(uint32_t *)(a1 + 16);
        v4 = *(uint32_t *)(a1 + 20);
        v5 = 0;
        v6 = 1;
        goto LABEL_5;
      }
      v2 += 28;
      v4 = *(uint32_t *)(a1 + 20);
    }
    while ( v2 != v4 );
    v3 = *(uint32_t *)(a1 + 16);
    v5 = 1;
    v6 = 0;
LABEL_5:
    if ( v4 != v3 )
    {
      while ( *(uint32_t *)(v3 + 4) != a2 )
      {
        v3 += 28;
        if ( v3 == v4 )
          return;
      }
      *(uint8_t *)v3 = 1;
      *(uint8_t *)(v3 + 9) = v5;
      *(uint8_t *)(v3 + 10) = v6;
      RequestUid(a2);
      if ( a2 == 4 )
      {
        if ( byte_20D2450 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2450) != 0 )
        {
          sub_557B70(&unk_20D2460);
          _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2450);
          __cxa_atexit((void (*)(void *))sub_550A70, &unk_20D2460, &unk_20D1280);
        }
        v7 = nullptr;
        if ( byte_20D2464 == 0 )
          v7 = (uint32_t *)(&unk_20D2460);
        v8 = sub_557AC0(1);
        v9 = 0;
        if ( v8 != 0 )
          v9 = v7[42];
        if ( *(uint8_t *)(v9 + 188) != 0 )
        {
          *(uint32_t *)(v9 + 172) = 1;
          *(uint8_t *)(v9 + 188) = 0;
        }
        v10 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
        if ( dword_20D2420 == 0 )
        {
          v10 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
          sociallib::ClientSNSInterface::Construct(v10);
          dword_20D2420 = (int)(uintptr_t)(v10);
        }
        sociallib::ClientSNSInterface::hasPermission(v10, 4, 1);
        v11 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
        if ( dword_20D2420 == 0 )
        {
          v11 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
          sociallib::ClientSNSInterface::Construct(v11);
          dword_20D2420 = (int)(uintptr_t)(v11);
        }
        sociallib::ClientSNSInterface::hasPermission(v11, 4, 2);
        if ( *(uint8_t *)(a1 + 196) == 0 )
        {
          if ( byte_20D2C40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2C40) != 0 )
          {
            sub_7A0040(&dword_20D2C60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2C40);
            __cxa_atexit((void (*)(void *))sub_7AE4A0, &dword_20D2C60, &unk_20D1280);
          }
          v12 = byte_20D2CF0 == 0;
          *(uint8_t *)(a1 + 196) = 1;
          if ( v12 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2CF0) != 0 )
          {
            sub_6E55D0(&dword_20D2D00);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2CF0);
            __cxa_atexit((void (*)(void *))sub_6D4BF0, &dword_20D2D00, &unk_20D1280);
          }
          v13 = nullptr;
          if ( byte_20D2D0C == 0 )
            v13 = (int *)(&dword_20D2D00);
          sub_6E5770(v13, 0);
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_525D70  (binary VA: 0x525d70)
// Original: sub_525D70
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::LoginGaiaWithPrimarySns()
{
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  int v1;
  int v2;
  int v4;
  int v5;
  int v6;
  gaia::Gaia::Self *v7;
  int v8;
  union {
    alignas(16) uint8_t _g4_raw[16];
    void *_m0;
    struct { uint8_t _p[4]; uint32_t _m[3]; } _s1;
  } _g4_u0;
  void *&v9 = _g4_u0._m0;
  uint32_t (&v10)[3] = _g4_u0._s1._m;
  alignas(16) void *v11;
  uint32_t v12[6];

  v1 = 0x80000000;
  if ( *(uint32_t *)(a1 + 16) != *(uint32_t *)(a1 + 20) )
  {
    v2 = *(uint32_t *)(a1 + 16);
    do
    {
      if ( (uint8_t)sub_561CD0(v2) != 0 && *(uint8_t *)(v2 + 9) != 0 )
      {
        v1 = *(uint32_t *)(v2 + 4);
        goto LABEL_6;
      }
      v2 += 28;
    }
    while ( v2 != *(uint32_t *)(a1 + 20) );
    v1 = 0x80000000;
  }
LABEL_6:
  v9 = &unk_213B814;
  v10[0] = (uint32_t)(uintptr_t)(&unk_213B814);
  if ( v1 != 4 )
  {
    if ( v1 > 4 )
    {
      if ( v1 != 16 && v1 != 64 )
        goto LABEL_9;
    }
    else if ( v1 != 2 )
    {
LABEL_9:
      SetRunningState(0);
      goto LABEL_10;
    }
  }
  v4 = *(uint32_t *)(a1 + 16);
  v5 = *(uint32_t *)(a1 + 20);
  if ( v4 == v5 )
    goto LABEL_31;
  while ( v1 != *(uint32_t *)(v4 + 4) )
  {
    v4 += 28;
    if ( v4 == v5 )
      goto LABEL_31;
  }
  if ( v4 == 0 )
  {
LABEL_31:
    v11 = &unk_213B814;
    v12[0] = (uint32_t)(uintptr_t)(&unk_213B814);
  }
  else
  {
    v8 = v4;
    g4_std::string::construct_copy(&v11, v4 + 12);
    g4_std::string::construct_copy(v12, v8 + 16);
  }
  g4_std::string::assign_str(&v9, &v11);
  g4_std::string::assign_str(v10, v12);
  g4_std::string::Destroy(v12);
  g4_std::string::Destroy(&v11);
  SetRunningState(5);
  v6 = 13;
  if ( v1 != 16 )
  {
    LOWORD(v6) = 19;
    if ( v1 != 64 )
    {
      LOWORD(v6) = 20;
      if ( v1 == 4 )
        v6 = 0;
    }
  }
  if ( byte_20D2560 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2560) != 0 )
  {
    sub_56E5D0(&unk_20D2580);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2560);
    __cxa_atexit((void (*)(void *))sub_57A380, &unk_20D2580, &unk_20D1280);
  }
  v7 = nullptr;
  if ( byte_20D2584 == 0 )
    v7 = (gaia::Gaia::Self *)&unk_20D2580;
  sub_581F20(v7, v6, &v9);
LABEL_10:
  g4_std::string::Destroy(v10);
  g4_std::string::Destroy(&v9);
}

// ----------------------------------------------------------------------------
// Function: sub_525FD0  (binary VA: 0x525fd0)
// Original: sub_525FD0
// ----------------------------------------------------------------------------
void online::socialNetwork::SocialNetworkManager::OnUidRetrievedForPrimaryLogin(int32_t unusedArg)
{
  (void)unusedArg;
  int a1 = static_cast<int>(reinterpret_cast<uintptr_t>(this));
  char *v1;
  void *v2;
  int result;
  union { gaia::Gaia::Self *v4; gaia::Gaia::Self *v5; };
  alignas(16) int v6[4];

  gaia::Gaia::GetInstance(v4);
  if ( (uint8_t)gaia::Gaia::IsInitialized(v5) != 0 )
    SetRunningState(3);
  else
    SetRunningState(4);
  memset(v6, 0, 12);
  v1 = (char *)(uintptr_t)(off_20BB820[0]);
  if ( byte_20D2B90 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2B90) != 0 )
  {
    sub_793360(&unk_20D2B98);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2B90);
    __cxa_atexit((void (*)(void *))sub_77D630, &unk_20D2B98, &unk_20D1280);
  }
  v2 = nullptr;
  if ( byte_20D2B9C == 0 )
    v2 = &unk_20D2B98;
  sub_7B8B70(v2, v1, v6, 0);
  result = v6[0];
  if ( v6[0] != 0 )
    sub_4EB870(v6[0]);
    return;
  return;
}


