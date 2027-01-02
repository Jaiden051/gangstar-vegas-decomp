#include "Core/Utils/DecompTypes.h"
#include "chatv2_Utils.h"
extern "C" void g4r_127a320(void);
extern "C" void g4r_1238430(void);

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::Helper::GetHost  (binary VA: 0x12378b0)
// Original: chatv2::Utils::Helper::GetHost
// ----------------------------------------------------------------------------
int chatv2::Utils::Helper::GetHost(int a1, uint32_t *a2)
{
  unsigned int v2;
  int v3;

  v2 = g4_std_compat::string_find(a2, "//", 0, 2) + 2;
  v3 = (int)(uintptr_t)(sub_1937EB0(a2, 47, v2));
  if ( v2 > *(uint32_t *)(*a2 - 12) )
    sub_1900210("basic_string::substr");
  sub_193A6F0(a1, a2, v2, v3 - v2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::Helper::GetUrl  (binary VA: 0x1237960)
// Original: chatv2::Utils::Helper::GetUrl
// ----------------------------------------------------------------------------
int chatv2::Utils::Helper::GetUrl(int a1, uint32_t *a2)
{
  int v2;
  unsigned int v3;
  unsigned int v4;

  v2 = g4_std_compat::string_find(a2, "//", 0, 2);
  v3 = (unsigned int)(uintptr_t)(sub_1937EB0(a2, 47, v2 + 2));
  v4 = *(uint32_t *)(*a2 - 12);
  if ( v3 > v4 )
    sub_1900210("basic_string::substr");
  sub_193A6F0(a1, a2, v3, v4 - v3);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::Helper::ChatLibThreadSleepFor  (binary VA: 0x1237a00)
// Original: chatv2::Utils::Helper::ChatLibThreadSleepFor
// ----------------------------------------------------------------------------
int chatv2::Utils::Helper::ChatLibThreadSleepFor(chatv2::Utils::Helper::Self *self)
{
  struct tm *v1;
  uint16_t tm_mday;
  uint16_t v3;
  uint16_t v4; // si
  int tm_min;
  int tm_sec;
  int tm_hour;
  int16_t v9;
  uint16_t v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int v14;
  int64_t v15; // rax
  int v17;
  uint16_t v18;
  int64_t v33; // 0:edi.4,4:ebp.4
  __suseconds_t tv_usec;
  int v20;
  uint64_t v21;
  int16_t tm_mon;
  int16_t tm_year;
  uint8_t alloc_utc;
  uint8_t alloc_day;
  time_t utc_sec;
  int v25;
  int v26;
  int64_t v27;
  struct timeval tv;
  struct {
    int (**vtable)(int);
    int msg;
  } v29, v30;
  struct tm tp;

  gettimeofday(&tv, nullptr);
  utc_sec = tv.tv_sec;
  tv_usec = tv.tv_usec;
  v1 = gmtime_r(&utc_sec, &tp);
  if ( v1 == nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v25), "could not convert calendar time to UTC time", (int)(uintptr_t)(&alloc_utc));
    sub_19042E0(&v29, &v25);
    std::terminate();
  }
  tm_mday = v1->tm_mday;
  v20 = tm_mday;
  if ( tm_mday == 0 || tm_mday > 0x1Fu )
    sub_1237ECF();
  tm_mon = v1->tm_mon;
  v3 = tm_mon + 1;
  if ( tm_mon == -1 || v3 > 0xCu )
    sub_1237F81();
  tm_year = v1->tm_year;
  v4 = tm_year + 1900;
  if ( (uint16_t)(tm_year + 1900) <= 0x577u || v4 > 0x2710u )
    sub_1237F28();
  if ( v3 <= 0xBu )
  {
    v17 = 1 << ((v3) & 31);
    v18 = 30;
    if ( (v17 & 0xA50) == 0 )
    {
      if ( (v17 & 4) == 0 )
        goto LABEL_9;
      LOBYTE(v18) = 28;
      if ( (((uint8_t)tm_year + 108) & 3) == 0 )
      {
        v18 = 29;
        if ( v4 == 100 * (v4 / 0x64u) )
          v18 = 29 - (v4 % 0x190u != 0);
      }
    }
    if ( tm_mday > v18 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "Day of month is not valid for year", (int)(uintptr_t)(&alloc_day));
      sub_19042A0(&v30, &v26);
      v30.vtable = (int (**)(int))(uintptr_t)(&off_2068D98);
      std::terminate();
    }
  }
LABEL_9:
  tm_min = v1->tm_min;
  tm_sec = v1->tm_sec;
  tm_hour = v1->tm_hour;
  v21 =g4_m128_lane<uint64_t>(_mm_cvtsi32_si128(tv_usec), 0);
  if ( tm_min < 0 || tm_hour < 0 || tm_sec < 0 )
    v33 = 1000000
        * (-3600LL * (int)__builtin_abs(tm_hour) - 60LL * (int)__builtin_abs(tm_min) - (int)__builtin_abs(tm_sec))
        - v21;
  else
    v33 = v21 + 1000000 * (tm_sec + 60LL * tm_min + 3600LL * tm_hour);
  v9 = (14 - (uint16_t)(tm_mon + 1)) / 12;
  v10 = tm_year + 6700 - v9;
  v11 = (v10 >> 2) + 365 * v10 + v20 + (153 * (uint16_t)(tm_mon + 12 * v9 - 2) + 2) / 5 - v10 / 0x64u;
  v12 = v10 / 0x190u;
  v13 = v11 + v12 - 32045;
  if ( v11 + v12 == 32045 || v11 + v12 == 32044 || v11 + v12 == 32043 )
  {
    if ( ((unsigned int)v33 | (HIDWORD(v33) + 0x80000000)) != 0 )
    {
      if ( v11 + v12 != 32045 && v11 + v12 != 32044 )
      {
        if ( v11 + v12 != 32043 )
        {
LABEL_35:
          v33 += (unsigned int)v13;
          goto LABEL_19;
        }
LABEL_43:
        v33 = 0x7FFFFFFFFFFFFFFELL;
        goto LABEL_19;
      }
    }
    else if ( v11 + v12 == 32043 )
    {
      goto LABEL_43;
    }
LABEL_37:
    if ( ((unsigned int)v33 | (HIDWORD(v33) + 0x80000000)) != 0 )
    {
      if ( v11 + v12 == 32044 )
      {
        v33 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_19;
      }
      if ( v11 + v12 == 32045 )
      {
        v33 = 0x8000000000000000LL;
        goto LABEL_19;
      }
      goto LABEL_35;
    }
    if ( v11 + v12 != 32044 )
      goto LABEL_19;
    goto LABEL_43;
  }
  if ( ((unsigned int)v33 | (HIDWORD(v33) + 0x80000000)) == 0 )
    goto LABEL_37;
  v14 = 20 * v13;
  v15 = 500654080LL * (unsigned int)v13;
  HIDWORD(v15) += v14;
  v33 += v15;
LABEL_19:
  if ( ((unsigned int)v33 | (HIDWORD(v33) + 0x80000000)) != 0
    && (HIDWORD(v33) ^ 0x7FFFFFFF | ~(uint32_t)v33) != 0
    && ((unsigned int)v33 ^ 0xFFFFFFFE | HIDWORD(v33) ^ 0x7FFFFFFF) != 0 )
  {
    v33 += 1000LL * (unsigned int)(uintptr_t)(self);
  }
  v27 = v33;
  return boost::this_thread::sleep((const boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> *)&v27);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::SetLogVerbosity  (binary VA: 0x1238410)
// Original: chatv2::Utils::SetLogVerbosity
// ----------------------------------------------------------------------------
chatv2::Utils::Self * chatv2::Utils::SetLogVerbosity(chatv2::Utils::Self *self)
{
  dword_2115E20 = (int)(uintptr_t)(self);
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::Log  (binary VA: 0x1238430)
// Original: chatv2::Utils::Log
// ----------------------------------------------------------------------------
char * chatv2::Utils::Log(unsigned int a1, int a2, int a3, const char *a4, int a5, int a6)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1238430)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::GetLogVerbosity  (binary VA: 0x12385a0)
// Original: chatv2::Utils::GetLogVerbosity
// ----------------------------------------------------------------------------
int chatv2::Utils::GetLogVerbosity()
{
  return dword_2115E20;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::SyncQueue_shared_ptr_chatv2_Connec_02c069::Construct  (binary VA: 0x1278250)
// Original: chatv2::Utils::SyncQueue<boost::shared_ptr<chatv2::Connectivity::HTTPRequest>>::SyncQueue
// ----------------------------------------------------------------------------
int chatv2::Utils::SyncQueue_shared_ptr_chatv2_Connec_02c069::Construct(chatv2::Utils::SyncQueue<boost::shared_ptr<chatv2::Connectivity::HTTPRequest::Self>> *self)
{
  int v1;
  int v2;
  unsigned int v3;
  unsigned int v4;
  int *v5;
  int v6;
  int v7;
  int result;
  int v9;
  int v10;
  int v11;
  void **v12;
  int *v13;
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[7]; uint8_t _m[4]; } _s0;
  } _g4_u0;
  uint8_t (&v14)[4] = _g4_u0._s0._m;
  int v15[4];
  int v16[4];
  uint32_t v17[12];

  v12 = (void **)opNew(0x20u);
  if ( v12 + 3 >= v12 + 4 )
  {
    v11 = (int)(uintptr_t)(v12[3]);
  }
  else
  {
    v11 = opNew(0x200u);
    v12[3] = (void *)v11;
  }
  *((uint32_t *)self + 1) = 8;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  v1 = opNew(0x20u);
  v2 = *((uint32_t *)self + 1);
  *(uint32_t *)self = v1;
  v3 = v1 + ((2 * v2 - 2) & 0xFFFFFFFC);
  v13 = (int *)v3;
  v4 = v3 + 4;
  if ( v3 < v3 + 4 )
  {
    v5 = (int *)v3;
    do
      *v5++ = opNew(0x200u);
    while ( v4 > (unsigned int)(uintptr_t)(v5) );
  }
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v13);
  v6 = *v13;
  *((uint32_t *)self + 3) = *v13;
  *((uint32_t *)self + 4) = v6 + 512;
  *((uint32_t *)self + 9) = v4 - 4;
  v7 = *(uint32_t *)(v4 - 4);
  *((uint32_t *)self + 2) = v6;
  *((uint32_t *)self + 7) = v7;
  *((uint32_t *)self + 6) = v7;
  v16[0] = v11;
  v16[1] = v11;
  v16[2] = v11 + 512;
  v16[3] = (int)(uintptr_t)(v12 + 3);
  v15[2] = v11 + 512;
  v15[0] = v11;
  v15[1] = v11;
  v15[3] = (int)(uintptr_t)(v12 + 3);
  *((uint32_t *)self + 8) = v7 + 512;
  sub_1273C00(v15, v16);
  if ( v12 != nullptr )
  {
    if ( v12 + 3 < v12 + 4 )
      opDelete(v12[3]);
    opDelete(v12);
  }
  result = pthread_mutex_init((pthread_mutex_t *)((char *)self + 40), nullptr);
  v9 = result;
  if ( result != 0 )
  {
    v10 = (int)(uintptr_t)(sub_18F81E0());
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14) + 1, "boost:: mutex constructor failed in pthread_mutex_init", (int)(uintptr_t)(&v14));
    sub_19042E0(v17, (char *)&v14 + 1);
    g4_std::string::Destroy((char *)&v14 + 1);
    v17[2] = v9;
    v17[3] = v10;
    v17[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v17[0] = ((uint32_t)(uintptr_t)&off_2049568);
    std::terminate();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Utils::SyncQueue_shared_ptr_chatv2_Connec_02c069::ForEach  (binary VA: 0x127a320)
// Original: chatv2::Utils::SyncQueue<boost::shared_ptr<chatv2::Connectivity::HTTPRequest>>::ForEach
// ----------------------------------------------------------------------------
void chatv2::Utils::SyncQueue_shared_ptr_chatv2_Connec_02c069::ForEach(int a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_127a320)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


