#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"
#include "boost/BoostAsioCoreLegacyDecls.h"
#include "chatv2_Connectivity.h"
extern "C" void g4r_125c4d0(void);
extern "C" void g4r_1274bf0(void);
extern "C" void g4r_1277230(void);
extern "C" void g4r_1277840(void);
extern "C" void g4r_1282a10(void);
extern "C" void g4r_1282c80(void);
extern "C" void g4r_1283200(void);
extern "C" void g4r_1283930(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_1260aa0(void);
extern "C" void g4r_1262410(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_125ff00(void);
extern "C" void g4r_1274100(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_125ad40(void);
extern "C" void g4r_125f9c0(void);
extern "C" void g4r_1274b00(void);
extern "C" void g4r_1274b80(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_125f8f0(void);
extern "C" void g4r_1275b70(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_125f8f0(void);
extern "C" void g4r_1275b70(void);


// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_1262020(void);
}

int g4_asio_create_stream_socket_tcp(uint32_t a1);
void g4_asio_resolver_basic_io_object_construct(void *self, void *io_svc);
pthread_mutex_t *g4_asio_epoll_deregister_descriptor(void *self, int fd, void *a3, bool a4);
int g4_asio_socket_ops_close(int a1, int a2, void *self, uint8_t *a4, uint8_t *a5, uint32_t *a6);
int g4_asio_ssl_stream_construct(void *self, void *io_svc, void *ssl_ctx);

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::Construct  (binary VA: 0x1259c60)
// Original: chatv2::Connectivity::HTTPHeaderOptions::HTTPHeaderOptions
// ----------------------------------------------------------------------------
chatv2::Connectivity::HTTPHeaderOptions::Self * chatv2::Connectivity::HTTPHeaderOptions::Construct(chatv2::Connectivity::HTTPHeaderOptions::Self *self)
{
  chatv2::Connectivity::HTTPHeaderOptions::Self *result;

  sub_1900810((char *)self + 44);
  *((uint32_t *)self + 39) = 0;
  *((uint8_t *)self + 160) = 0;
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *((uint8_t *)self + 161) = 0;
  *((uint32_t *)self + 41) = 0;
  *((uint32_t *)self + 42) = 0;
  *((uint32_t *)self + 43) = 0;
  *((uint32_t *)self + 44) = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + (uint32_t)(uintptr_t)(self)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)self + *(uint32_t *)(*(uint32_t *)self - 12), 0);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70((char *)self + 32);
  *((uint32_t *)self + 9) = 16;
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&off_20AADA8);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&dword_213B814);
  result = (chatv2::Connectivity::HTTPHeaderOptions::Self *)sub_19119D0((char *)self + 44, (char *)self + 4);
  *((uint32_t *)self + 46) = (uint32_t)(uintptr_t)(&dword_213B814);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::Construct  (binary VA: 0x1259db0)
// Original: chatv2::Connectivity::HTTPHeaderOptions::HTTPHeaderOptions
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPHeaderOptions::Construct(int a1, int a2, int a3, int a4)
{
  sub_1900810(a1 + 44);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint8_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(uint8_t *)(a1 + 161) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + a1) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0(a1 + *(uint32_t *)(*(uint32_t *)a1 - 12), 0);
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 44) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(a1 + 32);
  *(uint32_t *)(a1 + 36) = 16;
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(&off_20AADA8);
  *(uint32_t *)(a1 + 40) = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_19119D0(a1 + 44, a1 + 4);
  *(uint32_t *)(a1 + 180) = a2;
  g4_std::string::construct_copy(a1 + 184, a3);
  *(uint32_t *)(a1 + 188) = a4;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::Destroy  (binary VA: 0x1259f00)
// Original: chatv2::Connectivity::HTTPHeaderOptions::~HTTPHeaderOptions
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPHeaderOptions::Destroy(chatv2::Connectivity::HTTPHeaderOptions::Self *self)
{
  int v1;
  int v2;

  v1 = *((uint32_t *)self + 46);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&off_20AADA8);
  v2 = *((uint32_t *)self + 10);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180((char *)self + 32);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + (uint32_t)(uintptr_t)(self)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90((char *)self + 44);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::GetRequestType  (binary VA: 0x125a000)
// Original: chatv2::Connectivity::HTTPHeaderOptions::GetRequestType
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPHeaderOptions::GetRequestType(chatv2::Connectivity::HTTPHeaderOptions::Self *self)
{
  return *((uint32_t *)self + 45);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::GetUserAgent  (binary VA: 0x125a010)
// Original: chatv2::Connectivity::HTTPHeaderOptions::GetUserAgent
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::HTTPHeaderOptions::GetUserAgent(chatv2::Connectivity::HTTPHeaderOptions::Self *self)
{
  return (char *)self + 184;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::GetConnectionType  (binary VA: 0x125a020)
// Original: chatv2::Connectivity::HTTPHeaderOptions::GetConnectionType
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPHeaderOptions::GetConnectionType(chatv2::Connectivity::HTTPHeaderOptions::Self *self)
{
  return *((uint32_t *)self + 47);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPHeaderOptions::ToString  (binary VA: 0x125a030)
// Original: chatv2::Connectivity::HTTPHeaderOptions::ToString
// ----------------------------------------------------------------------------
uint32_t * chatv2::Connectivity::HTTPHeaderOptions::ToString(uint32_t *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5)
{
  int v5;
  int v6;
  void *v7;
  int v8;
  int v9;
  uint8_t *v10;
  uint8_t *v11;
  uint8_t *v12;
  size_t *v13;
  size_t *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  size_t v17;
  char v18;
  const char *v19;
  int v20;
  size_t v21;
  const char *v22;
  char v23;
  int v24;
  int v25;
  int v26;
  int v27;
  void *v28;
  void *v29;
  void *v30;
  int v32;
  int v33;
  int v34;
  size_t *v35;
  void *v36;
  int v37;
  uint32_t *v38;
  int v39;
  size_t v40;
  char v41;
  int v42;
  int v43;
  union { char v44; char v45; uint32_t *v46; };
  union {
    int v47;
    size_t *v48;
    size_t v49;
    const char *v50;
    int v51;
    int v52;
    int v53;
    int v54;
    int v55;
    int v56;
    size_t *v57;
    const char *v58;
    const char *v59;
    const char *v60;
    const char *v61;
  };
  union { int v62; const char *v63; };
  int v64;
  size_t v65;
  union {
    size_t v66;
    size_t v67;
    size_t v68;
    int v69;
    size_t v70;
  };
  int v71;
  alignas(8) uint32_t v72[4];
  alignas(8) int v73[4];
  alignas(8) int v74;
  int v75;
  alignas(16) volatile int32_t *v76;
  volatile int32_t *v77;

  sub_1911530(a2 + 44, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v74), (char *)&unk_1B15112, (int)(uintptr_t)(&v71));
  g4_std_compat::string_assign(a2 + 40, (void *)v74, *(uint32_t *)(v74 - 12));
  v5 = 0;
  v6 = *(uint32_t *)(a2 + 40);
  if ( (*(uint8_t *)(a2 + 36) & 3) != 0 )
    v5 = *(uint32_t *)(v6 - 12);
  sub_1931CD0(a2 + 4, v6, 0, v5);
  v7 = (void *)(v74 - 12);
  if ( (uint32_t *)(v74 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v74 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  v8 = *(uint32_t *)(a2 + 180);
  if ( v8 != 0 )
  {
    if ( v8 == 1 )
    {
      v62 = *(uint32_t *)(*a4 - 12);
      g4_std_compat::ostream_write(a2, "POST ", 5);
      v51 = (int)(uintptr_t)(g4_std_compat::ostream_write(a2, *a3, *(uint32_t *)(*a3 - 12)));
      g4_std_compat::ostream_write(v51, " HTTP/1.1", 9);
      v52 = (int)(uintptr_t)(g4_std_compat::ostream_write(v51, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
      g4_std_compat::ostream_write(v52, "Host: ", 6);
      v32 = (int)(uintptr_t)(g4_std_compat::ostream_write(v52, *a5, *(uint32_t *)(*a5 - 12)));
      v53 = (int)(uintptr_t)(g4_std_compat::ostream_write(v32, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
      g4_std_compat::ostream_write(v53, "Accept: */*", 11);
      v54 = (int)(uintptr_t)(g4_std_compat::ostream_write(v53, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
      g4_std_compat::ostream_write(v54, "User-Agent: ", 12);
      v33 = (int)(uintptr_t)(g4_std_compat::ostream_write(v54, *(uint32_t *)(a2 + 184), *(uint32_t *)(*(uint32_t *)(a2 + 184) - 12)));
      v55 = (int)(uintptr_t)(g4_std_compat::ostream_write(v33, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
      g4_std_compat::ostream_write(v55, "Content-Type: application/x-www-form-urlencoded", 47);
      v56 = (int)(uintptr_t)(g4_std_compat::ostream_write(v55, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
      g4_std_compat::ostream_write(v56, "Content-Length: ", 16);
      v34 = (int)(uintptr_t)(sub_192D8B0(v56, v62));
      g4_std_compat::ostream_write(v34, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
    }
  }
  else
  {
    g4_std_compat::ostream_write(a2, "GET ", 4);
    v47 = (int)(uintptr_t)(g4_std_compat::ostream_write(a2, *a3, *(uint32_t *)(*a3 - 12)));
    g4_std_compat::ostream_write(v47, " HTTP/1.1", 9);
    g4_std_compat::ostream_write(v47, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
  }
  v9 = *(uint32_t *)(a2 + 188);
  if ( v9 == 0 )
  {
    g4_std_compat::ostream_write(a2, "Connection: close", 17);
LABEL_8:
    g4_std_compat::ostream_write(a2, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
    goto LABEL_9;
  }
  if ( v9 == 1 )
  {
    g4_std_compat::ostream_write(a2, "Connection: keep-alive", 22);
    goto LABEL_8;
  }
LABEL_9:
  g4_std_compat::ostream_write(a2, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
  if ( *(uint32_t *)(*a4 - 12) != 0 )
    g4_std_compat::ostream_write(a2, *a4, *(uint32_t *)(*a4 - 12));
  *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
  v10 = *(uint8_t **)(a2 + 24);
  if ( v10 == nullptr )
  {
    g4_std::string::assign_str(a1, a2 + 40);
    goto LABEL_20;
  }
  v11 = *(uint8_t **)(a2 + 16);
  v12 = *(uint8_t **)(a2 + 20);
  if ( v10 > v11 )
  {
    if ( v10 == v12 )
    {
      v15 = (volatile int32_t *)&dword_213B814;
      goto LABEL_19;
    }
    if ( v12 != nullptr )
    {
      v66 = v10 - v12;
      v13 = (size_t *)sub_1938930(v10 - v12, 0);
      v14 = v13;
      v15 = (volatile int32_t *)(v13 + 3);
      if ( v66 == 1 )
      {
        *((uint8_t *)v13 + 12) = *v12;
      }
      else
      {
        v48 = v13;
        memcpy(v13 + 3, v12, v66);
        v14 = v48;
      }
      if ( v14 != (size_t *)(uintptr_t)(dword_213B808) )
      {
        v14[2] = 0;
        *v14 = v66;
        *((uint8_t *)v14 + v66 + 12) = 0;
      }
LABEL_19:
      v77 = v15;
      g4_std::string::assign_str(a1, &v77);
      v16 = v77 - 3;
      if ( v77 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add(v77 - 1, 0xFFFFFFFF) > 0 )
        goto LABEL_20;
      goto LABEL_54;
    }
LABEL_80:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
  if ( v11 == v12 )
  {
    v36 = &dword_213B814;
    goto LABEL_52;
  }
  if ( v12 == nullptr )
  {
    if ( v11 != nullptr )
      goto LABEL_80;
    v35 = (size_t *)sub_1938930(0, 0);
    v36 = v35 + 3;
    v68 = 0;
    goto LABEL_49;
  }
  v68 = v11 - v12;
  v35 = (size_t *)sub_1938930(v11 - v12, 0);
  v36 = v35 + 3;
  if ( v68 != 1 )
  {
LABEL_49:
    v57 = v35;
    memcpy(v36, v12, v68);
    v35 = v57;
    goto LABEL_50;
  }
  *((uint8_t *)v35 + 12) = *v12;
LABEL_50:
  if ( v35 != (size_t *)(uintptr_t)(dword_213B808) )
  {
    v35[2] = 0;
    *v35 = v68;
    *((uint8_t *)v36 + v68) = 0;
  }
LABEL_52:
  v76 = (volatile int32_t *)v36;
  g4_std::string::assign_str(a1, &v76);
  v16 = v76 - 3;
  if ( v76 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v76 - 1, 0xFFFFFFFF) <= 0 )
LABEL_54:
    g4_std::string::Rep::M_destroy((void *)v16);
LABEL_20:
  v17 = 0;
  v73[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v73), 0x80u, 0);
  v18 = aHttpheaderopti /* " HTTPHeaderOptions , message: {0}\n" */[0];
  v19 = " HTTPHeaderOptions , message: {0}\n";
  v64 = 0;
  while ( 1 )
  {
    v22 = v19 + 1;
    if ( v18 != 123 )
    {
      v20 = v73[0];
      v21 = v17 + 1;
      if ( v17 + 1 > *(uint32_t *)(v73[0] - 12) )
      {
        v45 = v18;
        sub_1939D80((int)(uintptr_t)(v73), v17 + 65, 0);
        v20 = v73[0];
        v21 = v17 + 1;
        v18 = v45;
      }
      if ( *(int *)(v20 - 4) >= 0 )
      {
        v49 = v21;
        v44 = v18;
        sub_19397C0(v73);
        v20 = v73[0];
        v21 = v49;
        v18 = v44;
      }
      *(uint8_t *)(v20 + v17) = v18;
      v19 = v22;
      v17 = v21;
      goto LABEL_26;
    }
    v23 = v19[1];
    if ( v23 == 123 )
    {
      v42 = v73[0];
      if ( v17 + 2 > *(uint32_t *)(v73[0] - 12) )
      {
        v61 = v19;
        sub_1939D80((int)(uintptr_t)(v73), v17 + 66, 0);
        v42 = v73[0];
        v19 = v61;
      }
      v70 = v17 + 1;
      if ( *(int *)(v42 - 4) >= 0 )
      {
        v58 = v19;
        sub_19397C0(v73);
        v42 = v73[0];
        v19 = v58;
      }
      *(uint8_t *)(v42 + v17) = 123;
      v43 = v73[0];
      if ( *(int *)(v73[0] - 4) >= 0 )
      {
        v59 = v19;
        sub_19397C0(v73);
        v43 = v73[0];
        v19 = v59;
      }
      v19 += 2;
      v17 += 2;
      *(uint8_t *)(v43 + v70) = 123;
      goto LABEL_26;
    }
    if ( v23 == 0 )
      goto LABEL_66;
    v67 = v17;
    v24 = 1;
    v25 = 0;
    while ( 1 )
    {
      v23 = *v22;
      if ( (uint8_t)(*v22 - 48) > 9u )
        break;
      v26 = v24 * v25;
      ++v22;
      v24 *= 10;
      v25 = v26 + v23 - 48;
      if ( *v22 == 0 )
      {
        v27 = v25;
        v23 = 0;
        v17 = v67;
        goto LABEL_34;
      }
    }
    v27 = v25;
    v17 = v67;
    if ( v24 == 1 )
LABEL_66:
      v27 = v64++;
    if ( v23 == 58 )
    {
      v23 = v22[1];
      if ( v23 == 120 || (v19 = v22 + 2, v23 == 88) )
      {
        v23 = v22[2];
        v19 = v22 + 3;
      }
    }
    else
    {
LABEL_34:
      v19 = v22 + 1;
    }
    if ( v23 != 125 )
      break;
    if ( v27 != 0 )
    {
      v50 = v19;
      sub_1939D80((int)(uintptr_t)(v73), v17, 0);
      v19 = v50;
      v18 = *v50;
      if ( *v50 == 0 )
        goto LABEL_38;
    }
    else
    {
      v69 = *(uint32_t *)(*a1 - 12);
      if ( v17 + v69 > *(uint32_t *)(v73[0] - 12) )
      {
        v60 = v19;
        sub_1939D80((int)(uintptr_t)(v73), v17 + v69 + 64, 0);
        v19 = v60;
        v69 = *(uint32_t *)(*a1 - 12);
      }
      if ( v69 != 0 )
      {
        v37 = 0;
        v63 = v19;
        v65 = v17;
        v38 = a1;
        do
        {
          v39 = v73[0];
          v40 = v37 + v65;
          if ( *(int *)(v73[0] - 4) >= 0 )
          {
            v46 = v38;
            sub_19397C0(v73);
            v39 = v73[0];
            v38 = v46;
          }
          v41 = *(uint8_t *)(*v38 + v37++);
          *(uint8_t *)(v39 + v40) = v41;
        }
        while ( v37 != v69 );
        v19 = v63;
        v17 = v37 + v65;
      }
LABEL_26:
      v18 = *v19;
      if ( *v19 == 0 )
        goto LABEL_38;
    }
  }
  sub_1939D80((int)(uintptr_t)(v73), v17, 0);
LABEL_38:
  sub_1939D80((int)(uintptr_t)(v73), v17, 0);
  g4_std::string::construct_copy(v72, v73);
  v28 = (void *)(v73[0] - 12);
  if ( (uint32_t *)(v73[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v73[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v28);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "ChatLib", (int)(uintptr_t)(&v71) + 1);
  chatv2::Utils::Log(
    3,
    0,
    &v75,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPHeaderOptions.cpp",
    75,
    v72);
  v29 = (void *)(v75 - 12);
  if ( (uint32_t *)(v75 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v29);
  }
  v30 = (void *)(v72[0] - 12);
  if ( (uint32_t *)(v72[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v72[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v30);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPParameter::Construct  (binary VA: 0x125aac0)
// Original: chatv2::Connectivity::HTTPParameter::HTTPParameter
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPParameter::Construct(int a1, int a2, int a3)
{
  g4_std::string::construct_copy(a1, a2);
  return (int)(uintptr_t)(g4_std::string::construct_copy(a1 + 4, a3));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPParameter::Destroy  (binary VA: 0x125ab10)
// Original: chatv2::Connectivity::HTTPParameter::~HTTPParameter
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPParameter::Destroy(chatv2::Connectivity::HTTPParameter::Self *self)
{
  int v1;
  uint32_t *v2;

  v1 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = (uint32_t *)(*(uint32_t *)self - 12);
  if ( v2 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)self - 4), 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPParameter::GetName  (binary VA: 0x125aba0)
// Original: chatv2::Connectivity::HTTPParameter::GetName
// ----------------------------------------------------------------------------
chatv2::Connectivity::HTTPParameter::Self * chatv2::Connectivity::HTTPParameter::GetName(chatv2::Connectivity::HTTPParameter::Self *self)
{
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPParameter::GetValue  (binary VA: 0x125abb0)
// Original: chatv2::Connectivity::HTTPParameter::GetValue
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::HTTPParameter::GetValue(chatv2::Connectivity::HTTPParameter::Self *self)
{
  return (char *)self + 4;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::Construct  (binary VA: 0x125abc0)
// Original: chatv2::Connectivity::HTTPRequest::HTTPRequest
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPRequest::Construct(int a1, int a2, uint32_t *a3)
{
  int v3;
  int result;

  *(uint32_t *)a1 = *a3;
  v3 = a3[1];
  *(uint32_t *)(a1 + 4) = v3;
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
  sub_1900810(a1 + 52);
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(uint8_t *)(a1 + 168) = 0;
  *(uint8_t *)(a1 + 169) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + a1 + 8) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0(*(uint32_t *)(*(uint32_t *)(a1 + 8) - 12) + a1 + 8, 0);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(a1 + 40);
  *(uint32_t *)(a1 + 44) = 16;
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&off_20AADA8);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_19119D0(a1 + 52, a1 + 12);
  result = (int)(uintptr_t)(g4_std::string::construct_copy(a1 + 188, a2));
  *(uint32_t *)(a1 + 192) = 0;
  *(uint32_t *)(a1 + 196) = 0;
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::Destroy  (binary VA: 0x125ad40)
// Original: chatv2::Connectivity::HTTPRequest::~HTTPRequest
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPRequest::Destroy(char **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_125ad40)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::OnHTTPResponseReceivedHandler  (binary VA: 0x125af50)
// Original: chatv2::Connectivity::HTTPRequest::OnHTTPResponseReceivedHandler
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPRequest::OnHTTPResponseReceivedHandler(int a1, int *a2)
{
  int result;
  int v3;
  volatile int32_t *v4;
  int v5;
  int v6;
  int (*v7)(int, int *);
  volatile int32_t *v8;
  int (*v9)(int, int *);
  uint8_t alloc_err;
  int err_str;
  struct {
    int px;
    volatile int32_t *pn;
  } resp_sp;
  struct {
    int (**vtable)(std::exception *);
    int msg;
  } exc;

  result = a1;
  v3 = *(uint32_t *)(a1 + 204);
  if ( v3 != 0 )
  {
    v4 = (volatile int32_t *)a2[1];
    v5 = *a2;
    if ( v4 != nullptr )
    {
      __sync_add_and_fetch(v4 + 1, 1);
      v6 = *(uint32_t *)(a1 + 204);
      if ( v6 == 0 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&err_str), "call to empty boost::function", (int)(uintptr_t)(&alloc_err));
        sub_19042E0(&exc, &err_str);
        g4_std::string::Destroy(&err_str);
        exc.vtable = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
        std::terminate();
      }
      resp_sp.px = v5;
      v7 = *(int (**)(int, int *))((v6 & 0xFFFFFFFE) + 4);
      resp_sp.pn = v4;
      __sync_add_and_fetch(v4 + 1, 1);
      result = v7(a1 + 208, &resp_sp.px);
    }
    else
    {
      resp_sp.px = *a2;
      v9 = *(int (**)(int, int *))((v3 & 0xFFFFFFFE) + 4);
      resp_sp.pn = nullptr;
      result = v9(a1 + 208, &resp_sp.px);
    }
    v8 = resp_sp.pn;
    if ( resp_sp.pn != nullptr )
    {
      result = __sync_fetch_and_add(v8 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        result = G4_VCALL<int>(v8, 8);
        if ( __sync_fetch_and_add(v8 + 2, 0xFFFFFFFF) == 1 )
          result = G4_VCALL<int>(v8, 12);
      }
    }
    if ( v4 != nullptr )
    {
      result = __sync_fetch_and_add(v4 + 1, 0xFFFFFFFF);
      if ( result == 1 )
      {
        result = G4_VCALL<int>(v4, 8);
        if ( __sync_fetch_and_add(v4 + 2, 0xFFFFFFFF) == 1 )
          return G4_VCALL<int>(v4, 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::FillContent  (binary VA: 0x125b0b0)
// Original: chatv2::Connectivity::HTTPRequest::FillContent
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPRequest::FillContent(int a1, uint32_t *a2)
{
  chatv2::Connectivity::HTTPParameter::Self **i;
  chatv2::Connectivity::HTTPParameter::Self *v3;
  chatv2::Connectivity::HTTPParameter::Self *v4;
  int Name;
  void *v6;
  void *v7;
  void *v8;
  size_t v9;
  char v10;
  int v11;
  size_t v12;
  uint8_t *v13;
  char v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  uint32_t *v20;
  int v21;
  size_t v22;
  char v23;
  void *v24;
  void *v25;
  void *v26;
  int result;
  int v28;
  int v29;
  union { size_t v30; uint32_t *v31; };
  union { char v32; char v33; };
  int v34;
  size_t v35;
  union { int v36; size_t v37; };
  union { int Value; const char *v39; size_t v40; };
  int v41;
  alignas(8) uint32_t v42[4];
  alignas(8) uint32_t v43[4];
  alignas(8) uint32_t v44[4];
  alignas(8) int v45[2];
  alignas(16) int v46;
  int v47[4];

  for ( i = *(chatv2::Connectivity::HTTPParameter::Self ***)(a1 + 192);
        i != *(chatv2::Connectivity::HTTPParameter::Self ***)(a1 + 196);
        i += 2 )
  {
    v3 = *i;
    if ( *i == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Con"
        "nectivity::HTTPParameter, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPParameter*]",
        "px != 0");
      v3 = *i;
    }
    Value = (int)(uintptr_t)(chatv2::Connectivity::HTTPParameter::GetValue(v3));
    v4 = *i;
    if ( *i == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Con"
        "nectivity::HTTPParameter, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPParameter*]",
        "px != 0");
      v4 = *i;
    }
    Name = (int)(uintptr_t)(chatv2::Connectivity::HTTPParameter::GetName(v4));
    g4_std::string::construct_copy(v42, Name);
    g4_std::string::append((int)(uintptr_t)(v42), "=", 1u);
    g4_std::string::construct_copy(v43, v42);
    g4_std::string::append_str(v43, Value);
    g4_std::string::construct_copy(&v46, v43);
    g4_std::string::append((int)(uintptr_t)(&v46), "&", 1u);
    g4_std::string::append_str(a2, &v46);
    v6 = (void *)(v46 - 12);
    if ( (uint32_t *)(v46 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v46 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v6);
    }
    v7 = (void *)(v43[0] - 12);
    if ( (uint32_t *)(v43[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v43[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v42[0] - 12);
    if ( (uint32_t *)(v42[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v42[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
  }
  v9 = 0;
  v45[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v45), 0x80u, 0);
  v34 = 0;
  v10 = aHttprequestFil /* " HTTPRequest FillContent , content: {0}\n" */[0];
  v39 = " HTTPRequest FillContent , content: {0}\n";
  while ( 1 )
  {
    v13 = (uint8_t *)(v39 + 1);
    if ( v10 != 123 )
    {
      v11 = v45[0];
      v12 = v9 + 1;
      if ( v9 + 1 > *(uint32_t *)(v45[0] - 12) )
      {
        v32 = v10;
        sub_1939D80((int)(uintptr_t)(v45), v9 + 65, 0);
        v11 = v45[0];
        v12 = v9 + 1;
        v10 = v32;
      }
      if ( *(int *)(v11 - 4) >= 0 )
      {
        v33 = v10;
        v30 = v12;
        sub_19397C0(v45);
        v11 = v45[0];
        v12 = v30;
        v10 = v33;
      }
      *(uint8_t *)(v11 + v9) = v10;
      ++v39;
      v9 = v12;
      goto LABEL_16;
    }
    v14 = v39[1];
    if ( v14 == 123 )
    {
      v28 = v45[0];
      if ( v9 + 2 > *(uint32_t *)(v45[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v45), v9 + 66, 0);
        v28 = v45[0];
        v37 = v9 + 1;
        if ( *(int *)(v45[0] - 4) < 0 )
          goto LABEL_51;
      }
      else
      {
        v37 = v9 + 1;
        if ( *(int *)(v45[0] - 4) < 0 )
        {
LABEL_51:
          *(uint8_t *)(v28 + v9) = 123;
          v29 = v45[0];
          if ( *(int *)(v45[0] - 4) >= 0 )
          {
            sub_19397C0(v45);
            v29 = v45[0];
          }
          v39 += 2;
          v9 += 2;
          *(uint8_t *)(v29 + v37) = 123;
          goto LABEL_16;
        }
      }
      sub_19397C0(v45);
      v28 = v45[0];
      goto LABEL_51;
    }
    if ( v14 == 0 )
      goto LABEL_41;
    v40 = v9;
    v15 = 1;
    v16 = 0;
    while ( 1 )
    {
      v14 = *v13;
      if ( (uint8_t)(*v13 - 48) > 9u )
        break;
      v17 = v15 * v16;
      ++v13;
      v15 *= 10;
      v16 = v17 + v14 - 48;
      if ( *v13 == 0 )
      {
        v18 = v16;
        v14 = 0;
        v9 = v40;
        goto LABEL_24;
      }
    }
    v18 = v16;
    v9 = v40;
    if ( v15 == 1 )
LABEL_41:
      v18 = v34++;
    if ( v14 == 58 )
    {
      v14 = v13[1];
      if ( v14 == 120 || v14 == 88 )
      {
        v14 = v13[2];
        v39 = (const char *)(v13 + 3);
      }
      else
      {
        v39 = (const char *)(v13 + 2);
      }
    }
    else
    {
LABEL_24:
      v39 = (const char *)(v13 + 1);
    }
    if ( v14 != 125 )
      break;
    if ( v18 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v45), v9, 0);
LABEL_16:
      v10 = *v39;
      if ( *v39 == 0 )
        goto LABEL_35;
    }
    else
    {
      v36 = *(uint32_t *)(*a2 - 12);
      if ( v9 + v36 > *(uint32_t *)(v45[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v45), v9 + v36 + 64, 0);
        v36 = *(uint32_t *)(*a2 - 12);
      }
      if ( v36 == 0 )
        goto LABEL_16;
      v19 = 0;
      v35 = v9;
      v20 = a2;
      do
      {
        v21 = v45[0];
        v22 = v19 + v35;
        if ( *(int *)(v45[0] - 4) >= 0 )
        {
          v31 = v20;
          sub_19397C0(v45);
          v21 = v45[0];
          v20 = v31;
        }
        v23 = *(uint8_t *)(*v20 + v19++);
        *(uint8_t *)(v21 + v22) = v23;
      }
      while ( v19 != v36 );
      v9 = v19 + v35;
      v10 = *v39;
      if ( *v39 == 0 )
        goto LABEL_35;
    }
  }
  sub_1939D80((int)(uintptr_t)(v45), v9, 0);
LABEL_35:
  sub_1939D80((int)(uintptr_t)(v45), v9, 0);
  g4_std::string::construct_copy(v44, v45);
  v24 = (void *)(v45[0] - 12);
  if ( (uint32_t *)(v45[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v45[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v24);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v47), "ChatLib", (int)(uintptr_t)(&v41));
  chatv2::Utils::Log(3, 0, v47, "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPRequest.cpp", 33, v44);
  v25 = (void *)(v47[0] - 12);
  if ( (uint32_t *)(v47[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v47[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v25);
  }
  v26 = (void *)(v44[0] - 12);
  if ( (uint32_t *)(v44[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v44[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v26);
  }
  result = *(uint32_t *)(*a2 - 12);
  if ( result != 0 )
    return (int)(uintptr_t)(g4_std::string::clear(a2, result - 1, 1, 0));
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::FillFullRequest  (binary VA: 0x125b7f0)
// Original: chatv2::Connectivity::HTTPRequest::FillFullRequest
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPRequest::FillFullRequest(int a1, uint32_t *a2, uint32_t *a3)
{
  int v3;
  int v4;
  void *v5;
  chatv2::Connectivity::HTTPHeaderOptions::Self *v6;
  int RequestType;
  int v8;
  void *v9;
  chatv2::Connectivity::HTTPHeaderOptions::Self *v10;
  int v11;
  int v12;
  int v13;
  chatv2::Connectivity::HTTPHeaderOptions::Self *v14;
  int ConnectionType;
  uint8_t *v16;
  uint8_t *v17;
  uint8_t *v18;
  size_t *v19;
  size_t *v20;
  volatile int32_t *v21;
  volatile int32_t *v22;
  void *v23;
  size_t v24;
  char v25;
  int v26;
  size_t v27;
  uint8_t *v28;
  char v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  uint32_t *v35;
  int v36;
  size_t v37;
  char v38;
  void *v39;
  void *v40;
  void *v41;
  int result;
  char *v43;
  size_t *v44;
  volatile int32_t *v45;
  int v46;
  int v47;
  union { size_t v48; uint32_t *v49; };
  union {
    int v50;
    int v51;
    int v52;
    int v53;
    int v54;
    size_t *v55;
    char v56;
    char v57;
    size_t *v58;
  };
  uint32_t *UserAgent;
  int v60;
  union { int v61; size_t v62; };
  union { int v63; int v64; size_t v65; };
  union {
    int v66;
    size_t v67;
    const char *v68;
    size_t v69;
    size_t v70;
  };
  int v71;
  int v72;
  alignas(16) uint32_t *v73;
  alignas(16) uint32_t v74[4];
  alignas(16) uint32_t v75[4];
  alignas(16) int v76[3];
  int v77;
  alignas(16) int v78;
  int v79;
  alignas(8) volatile int32_t *v80;
  volatile int32_t *v81;

  sub_1911530(a1 + 52, 0);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), (char *)&unk_1B15112, (int)(uintptr_t)(&v71));
  g4_std_compat::string_assign(a1 + 48, (void *)v77, *(uint32_t *)(v77 - 12));
  v3 = 0;
  v4 = *(uint32_t *)(a1 + 48);
  if ( (*(uint8_t *)(a1 + 44) & 3) != 0 )
    v3 = *(uint32_t *)(v4 - 12);
  sub_1931CD0(a1 + 12, v4, 0, v3);
  v5 = (void *)(v77 - 12);
  if ( (uint32_t *)(v77 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v73 = &dword_213B814;
  chatv2::Connectivity::HTTPRequest::FillContent(a1, (uint32_t *)(&v73));
  v6 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  if ( *(uint32_t *)a1 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPHeaderOptions, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPHeaderOptions*]",
      "px != 0");
    v6 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  }
  RequestType = chatv2::Connectivity::HTTPHeaderOptions::GetRequestType(v6);
  v63 = RequestType;
  if ( RequestType != 0 )
  {
    if ( RequestType == 1 )
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v78), "POST", (int)(uintptr_t)(&v72));
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v78), (char *)&off_1B6AF81, (int)(uintptr_t)(&v71) + 2);
  }
  v66 = a1 + 8;
  v8 = (int)(uintptr_t)(g4_std_compat::ostream_write(a1 + 8, v78, *(uint32_t *)(v78 - 12)));
  g4_std_compat::ostream_write(v8, " ", 1);
  g4_std_compat::ostream_write(v8, *(uint32_t *)(a1 + 188), *(uint32_t *)(*(uint32_t *)(a1 + 188) - 12));
  v9 = (void *)(v78 - 12);
  if ( (uint32_t *)(v78 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  if ( v63 == 0 )
  {
    v61 = 0;
    if ( *(v73 - 3) == 0 )
      goto LABEL_11;
    g4_std_compat::ostream_write(v66, "?", 1);
    g4_std_compat::ostream_write(v66, v73, *(v73 - 3));
  }
  v61 = *(v73 - 3);
LABEL_11:
  v10 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  if ( *(uint32_t *)a1 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPHeaderOptions, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPHeaderOptions*]",
      "px != 0");
    v10 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  }
  UserAgent = (uint32_t *)chatv2::Connectivity::HTTPHeaderOptions::GetUserAgent(v10);
  g4_std_compat::ostream_write(v66, " HTTP/1.1", 9);
  v50 = (int)(uintptr_t)(g4_std_compat::ostream_write(v66, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
  g4_std_compat::ostream_write(v50, "Host: ", 6);
  v11 = (int)(uintptr_t)(g4_std_compat::ostream_write(v50, *a3, *(uint32_t *)(*a3 - 12)));
  v51 = (int)(uintptr_t)(g4_std_compat::ostream_write(v11, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
  g4_std_compat::ostream_write(v51, "Accept: */*", 11);
  v52 = (int)(uintptr_t)(g4_std_compat::ostream_write(v51, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
  g4_std_compat::ostream_write(v52, "User-Agent: ", 12);
  v12 = (int)(uintptr_t)(g4_std_compat::ostream_write(v52, *UserAgent, *(uint32_t *)(*UserAgent - 12)));
  v53 = (int)(uintptr_t)(g4_std_compat::ostream_write(v12, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
  g4_std_compat::ostream_write(v53, "Content-Type: application/x-www-form-urlencoded", 47);
  v54 = (int)(uintptr_t)(g4_std_compat::ostream_write(v53, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12)));
  g4_std_compat::ostream_write(v54, "Content-Length: ", 16);
  v13 = (int)(uintptr_t)(sub_192D8B0(v54, v61));
  g4_std_compat::ostream_write(v13, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
  v14 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  if ( *(uint32_t *)a1 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPHeaderOptions, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPHeaderOptions*]",
      "px != 0");
    v14 = *(chatv2::Connectivity::HTTPHeaderOptions::Self **)a1;
  }
  ConnectionType = chatv2::Connectivity::HTTPHeaderOptions::GetConnectionType(v14);
  if ( ConnectionType != 0 )
  {
    if ( ConnectionType != 1 )
      goto LABEL_18;
    g4_std_compat::ostream_write(v66, "Connection: keep-alive", 22);
  }
  else
  {
    g4_std_compat::ostream_write(v66, "Connection: close", 17);
  }
  g4_std_compat::ostream_write(v66, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
LABEL_18:
  g4_std_compat::ostream_write(v66, chatv2::System::NIX_EOL, *(uint32_t *)(chatv2::System::NIX_EOL - 12));
  if ( v63 == 1 && *(v73 - 3) != 0 )
    g4_std_compat::ostream_write(v66, v73, *(v73 - 3));
  v16 = *(uint8_t **)(a1 + 32);
  v74[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v16 != nullptr )
  {
    v17 = *(uint8_t **)(a1 + 24);
    v18 = *(uint8_t **)(a1 + 28);
    if ( v16 > v17 )
    {
      if ( v16 == v18 )
      {
        v21 = (volatile int32_t *)&dword_213B814;
        goto LABEL_27;
      }
      if ( v18 != nullptr )
      {
        v67 = v16 - v18;
        v19 = (size_t *)sub_1938930(v16 - v18, 0);
        v20 = v19;
        v21 = (volatile int32_t *)(v19 + 3);
        if ( v67 == 1 )
        {
          *((uint8_t *)v19 + 12) = *v18;
        }
        else
        {
          v55 = v19;
          memcpy(v19 + 3, v18, v67);
          v20 = v55;
        }
        if ( v20 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v20[2] = 0;
          *v20 = v67;
          *((uint8_t *)v20 + v67 + 12) = 0;
        }
LABEL_27:
        v81 = v21;
        g4_std::string::assign_str(v74, &v81);
        v22 = v81 - 3;
        if ( v81 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add(v81 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_28;
        goto LABEL_73;
      }
LABEL_96:
      sub_18FFFD0("basic_string::_S_construct null not valid");
    }
    if ( v17 == v18 )
    {
      v45 = (volatile int32_t *)&dword_213B814;
      goto LABEL_71;
    }
    if ( v18 != nullptr )
    {
      v70 = v17 - v18;
      v44 = (size_t *)sub_1938930(v17 - v18, 0);
      v45 = (volatile int32_t *)(v44 + 3);
      if ( v70 == 1 )
      {
        *((uint8_t *)v44 + 12) = *v18;
LABEL_69:
        if ( v44 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v44[2] = 0;
          *v44 = v70;
          *((uint8_t *)v45 + v70) = 0;
        }
LABEL_71:
        v80 = v45;
        g4_std::string::assign_str(v74, &v80);
        v22 = v80 - 3;
        if ( v80 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add(v80 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_28;
LABEL_73:
        g4_std::string::Rep::M_destroy((void *)v22);
        goto LABEL_28;
      }
    }
    else
    {
      if ( v17 != nullptr )
        goto LABEL_96;
      v44 = (size_t *)sub_1938930(0, 0);
      v45 = (volatile int32_t *)(v44 + 3);
      v70 = 0;
    }
    v58 = v44;
    memcpy((void *)v45, v18, v70);
    v44 = v58;
    goto LABEL_69;
  }
  g4_std::string::assign_str(v74, a1 + 48);
LABEL_28:
  g4_std::string::assign_str(a2, v74);
  v23 = (void *)(v74[0] - 12);
  if ( (uint32_t *)(v74[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v74[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v23);
  }
  v24 = 0;
  v76[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v76), 0x80u, 0);
  v60 = 0;
  v25 = aHttprequestFil_0 /* " HTTPRequest FillFullRequest , request: {0}\n" */[0];
  v68 = " HTTPRequest FillFullRequest , request: {0}\n";
  while ( 1 )
  {
    v28 = (uint8_t *)(v68 + 1);
    if ( v25 != 123 )
    {
      v26 = v76[0];
      v27 = v24 + 1;
      if ( v24 + 1 > *(uint32_t *)(v76[0] - 12) )
      {
        v56 = v25;
        sub_1939D80((int)(uintptr_t)(v76), v24 + 65, 0);
        v26 = v76[0];
        v27 = v24 + 1;
        v25 = v56;
      }
      if ( *(int *)(v26 - 4) >= 0 )
      {
        v57 = v25;
        v48 = v27;
        sub_19397C0(v76);
        v26 = v76[0];
        v27 = v48;
        v25 = v57;
      }
      *(uint8_t *)(v26 + v24) = v25;
      ++v68;
      v24 = v27;
      goto LABEL_35;
    }
    v29 = v68[1];
    if ( v29 == 123 )
    {
      v46 = v76[0];
      if ( v24 + 2 > *(uint32_t *)(v76[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v76), v24 + 66, 0);
        v46 = v76[0];
      }
      v65 = v24 + 1;
      if ( *(int *)(v46 - 4) >= 0 )
      {
        sub_19397C0(v76);
        v46 = v76[0];
      }
      *(uint8_t *)(v46 + v24) = 123;
      v47 = v76[0];
      if ( *(int *)(v76[0] - 4) >= 0 )
      {
        sub_19397C0(v76);
        v47 = v76[0];
      }
      v68 += 2;
      v24 += 2;
      *(uint8_t *)(v47 + v65) = 123;
      goto LABEL_35;
    }
    if ( v29 == 0 )
      goto LABEL_79;
    v69 = v24;
    v30 = 1;
    v31 = 0;
    while ( 1 )
    {
      v29 = *v28;
      if ( (uint8_t)(*v28 - 48) > 9u )
        break;
      v32 = v30 * v31;
      ++v28;
      v30 *= 10;
      v31 = v32 + v29 - 48;
      if ( *v28 == 0 )
      {
        v33 = v31;
        v29 = 0;
        v24 = v69;
        goto LABEL_43;
      }
    }
    v33 = v31;
    v24 = v69;
    if ( v30 == 1 )
LABEL_79:
      v33 = v60++;
    if ( v29 == 58 )
    {
      v29 = v28[1];
      if ( v29 == 120 || v29 == 88 )
      {
        v29 = v28[2];
        v68 = (const char *)(v28 + 3);
      }
      else
      {
        v68 = (const char *)(v28 + 2);
      }
    }
    else
    {
LABEL_43:
      v68 = (const char *)(v28 + 1);
    }
    if ( v29 != 125 )
      break;
    if ( v33 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v76), v24, 0);
LABEL_35:
      v25 = *v68;
      if ( *v68 == 0 )
        goto LABEL_54;
    }
    else
    {
      v64 = *(uint32_t *)(*a2 - 12);
      if ( v24 + v64 > *(uint32_t *)(v76[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v76), v24 + v64 + 64, 0);
        v64 = *(uint32_t *)(*a2 - 12);
      }
      if ( v64 == 0 )
        goto LABEL_35;
      v34 = 0;
      v62 = v24;
      v35 = a2;
      do
      {
        v36 = v76[0];
        v37 = v34 + v62;
        if ( *(int *)(v76[0] - 4) >= 0 )
        {
          v49 = v35;
          sub_19397C0(v76);
          v36 = v76[0];
          v35 = v49;
        }
        v38 = *(uint8_t *)(*v35 + v34++);
        *(uint8_t *)(v36 + v37) = v38;
      }
      while ( v34 != v64 );
      v24 = v34 + v62;
      v25 = *v68;
      if ( *v68 == 0 )
        goto LABEL_54;
    }
  }
  sub_1939D80((int)(uintptr_t)(v76), v24, 0);
LABEL_54:
  sub_1939D80((int)(uintptr_t)(v76), v24, 0);
  g4_std::string::construct_copy(v75, v76);
  v39 = (void *)(v76[0] - 12);
  if ( (uint32_t *)(v76[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v76[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v39);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "ChatLib", (int)(uintptr_t)(&v71) + 1);
  chatv2::Utils::Log(
    3,
    0,
    &v79,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPRequest.cpp",
    77,
    v75);
  v40 = (void *)(v79 - 12);
  if ( (uint32_t *)(v79 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v40);
  }
  v41 = (void *)(v75[0] - 12);
  if ( (uint32_t *)(v75[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v75[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v41);
  }
  result = (int)(uintptr_t)(v73);
  v43 = (char *)(v73 - 3);
  if ( v73 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v73 - 1, 0xFFFFFFFF) <= 0 )
    return ((g4_std::string::Rep::M_destroy(v43)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPRequest::AddHTTPParameter  (binary VA: 0x125c4d0)
// Original: chatv2::Connectivity::HTTPRequest::AddHTTPParameter
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPRequest::AddHTTPParameter(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_125c4d0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::HTTPStatus::ToStatusEnum  (binary VA: 0x125ca00)
// Original: chatv2::Connectivity::HTTPResponse::HTTPStatus::ToStatusEnum
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPResponse::HTTPStatus::ToStatusEnum(chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *self)
{
  int result;

  result = 403;
  if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_184)->st_shndx + 1) )
  {
    if ( (int)(uintptr_t)(self) <= 403 )
    {
      result = 202;
      if ( self == (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&dword_C8 + 2) )
        return result;
      if ( (int)(uintptr_t)(self) <= 202 )
      {
        result = 200;
        if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&dword_C8 )
        {
          result = 201;
          if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&dword_C8 + 1) )
            return -100;
        }
      }
      else
      {
        result = 400;
        if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_184)->st_info )
        {
          result = 401;
          if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_184)->st_other )
          {
            result = 302;
            if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_124)->st_size + 2) )
              return -100;
          }
        }
      }
    }
    else
    {
      result = 409;
      if ( self == (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_194)->st_value + 1) )
        return result;
      if ( (int)(uintptr_t)(self) > 409 )
      {
        result = 500;
        if ( self == (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&stru_1F4 )
          return result;
        result = 503;
        if ( self == (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1F4)->st_name + 3) )
          return result;
        result = 429;
        if ( self == (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_1A4)->st_size + 1) )
          return result;
        return -100;
      }
      result = 404;
      if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&stru_194 )
      {
        result = 408;
        if ( self != (chatv2::Connectivity::HTTPResponse::HTTPStatus::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_194)->st_value )
          return -100;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0x125cac0 (size: 44 bytes)
// Symbol:    _ZN6chatv212Connectivity12HTTPResponseC2Ev
// Demangled: chatv2::Connectivity::HTTPResponse::HTTPResponse(void)
// ============================================================================
// Alternative name is '_ZN6chatv212Connectivity12HTTPResponseC1Ev'
chatv2::Connectivity::HTTPResponse::Self *chatv2::Connectivity::HTTPResponse::Construct(
        chatv2::Connectivity::HTTPResponse::Self *self)
{
  *(uint32_t *)self = -100;
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 3) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::Destroy  (binary VA: 0x125caf0)
// Original: chatv2::Connectivity::HTTPResponse::~HTTPResponse
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPResponse::Destroy(chatv2::Connectivity::HTTPResponse::Self *self)
{
  int v1;
  int v2;

  v1 = *((uint32_t *)self + 2);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::ToString  (binary VA: 0x125cb80)
// Original: chatv2::Connectivity::HTTPResponse::ToString
// ----------------------------------------------------------------------------
chatv2::Connectivity::HTTPResponse::Self * chatv2::Connectivity::HTTPResponse::ToString(chatv2::Connectivity::HTTPResponse::Self *self, uint32_t *a2)
{
  volatile int32_t *v2;
  uint8_t *v3;
  uint32_t *v4;
  size_t *v5;
  volatile int32_t *v6;
  size_t *v7;
  void *v8;
  void *v9;
  void *v10;
  size_t v11;
  char v12;
  const char *v13;
  int v14;
  size_t v15;
  const char *v16;
  char v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void *v22;
  void *v23;
  void *v24;
  volatile int32_t *v25;
  int v27;
  chatv2::Connectivity::HTTPResponse::Self *v28;
  int v29;
  size_t v30;
  char v31;
  int v32;
  int v33;
  char v34;
  char v35;
  chatv2::Connectivity::HTTPResponse::Self *v36;
  size_t *v37;
  size_t *v38;
  size_t v39;
  const char *v40;
  const char *v41;
  const char *v42;
  const char *v43;
  const char *v44;
  const char *v45;
  int v46;
  size_t v47;
  size_t v48;
  size_t v49;
  size_t v50;
  int v51;
  size_t v52;
  uint8_t alloc_tag;
  uint32_t v54;
  int v55;
  int v56;
  uint32_t v57;
  int v58;
  int v59;
  volatile int32_t *v60;
  volatile int32_t *v61;
  struct OStringStreamObj {
    int (**v62)(int);
    uint32_t v63[3];
    uint8_t *v64;
    uint8_t *v65;
    uint8_t *v66;
    int v67;
    uint32_t v68[2];
    volatile int32_t *v69;
    uint32_t v70[29];
    int16_t v71;
    int v72;
    int v73;
    int v74;
    int v75;
  } oss;

  v2 = (volatile int32_t *)&dword_213B814;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  sub_1900810(oss.v70);
  oss.v70[28] = 0;
  oss.v71 = 0;
  oss.v72 = 0;
  oss.v73 = 0;
  oss.v74 = 0;
  oss.v70[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  oss.v75 = 0;
  oss.v62 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&oss.v62 + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)&oss.v62 + (uint32_t)(uintptr_t)(*(oss.v62 - 3)), 0);
  oss.v63[1] = 0;
  oss.v63[2] = 0;
  oss.v64 = nullptr;
  oss.v65 = nullptr;
  oss.v66 = nullptr;
  oss.v67 = 0;
  oss.v62 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  oss.v70[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  oss.v63[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(oss.v68);
  oss.v68[1] = 16;
  oss.v69 = (volatile int32_t *)&dword_213B814;
  oss.v63[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_19119D0(oss.v70, oss.v63);
  g4_std::ostream::op_shl_int(&oss.v62, *a2);
  v54 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( oss.v66 != nullptr )
  {
    v3 = oss.v65;
    if ( oss.v66 > oss.v64 )
    {
      if ( oss.v66 == oss.v65 )
        goto LABEL_9;
      if ( oss.v65 != nullptr )
      {
        v47 = oss.v66 - oss.v65;
        v4 = (uint32_t *)sub_1938930(oss.v66 - oss.v65, 0);
        v5 = (size_t *)(v4);
        v2 = (volatile int32_t *)(v4 + 3);
        if ( v47 == 1 )
        {
          *((uint8_t *)v4 + 12) = *v3;
        }
        else
        {
          v37 = (size_t *)(v4);
          memcpy(v4 + 3, v3, v47);
          v5 = v37;
        }
        if ( v5 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v5[2] = 0;
          *v5 = v47;
          *((uint8_t *)v5 + v47 + 12) = 0;
        }
LABEL_9:
        v61 = v2;
        g4_std::string::assign_str(&v54, &v61);
        v6 = v61 - 3;
        if ( v61 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add(v61 - 1, 0xFFFFFFFF) > 0 )
          goto LABEL_19;
        goto LABEL_11;
      }
LABEL_68:
      sub_18FFFD0("basic_string::_S_construct null not valid");
    }
    if ( oss.v64 == oss.v65 )
    {
LABEL_18:
      v60 = v2;
      g4_std::string::assign_str(&v54, &v60);
      v6 = v60 - 3;
      if ( v60 - 3 == (volatile int32_t *)(uintptr_t)(dword_213B808) || __sync_fetch_and_add(v60 - 1, 0xFFFFFFFF) > 0 )
        goto LABEL_19;
LABEL_11:
      g4_std::string::Rep::M_destroy((void *)v6);
      goto LABEL_19;
    }
    if ( oss.v65 != nullptr )
    {
      v48 = oss.v64 - oss.v65;
      v7 = (size_t *)sub_1938930(oss.v64 - oss.v65, 0);
      v2 = (volatile int32_t *)(v7 + 3);
      if ( v48 == 1 )
      {
        *((uint8_t *)v7 + 12) = *v3;
LABEL_16:
        if ( v7 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v7[2] = 0;
          *v7 = v48;
          *((uint8_t *)v2 + v48) = 0;
        }
        goto LABEL_18;
      }
    }
    else
    {
      if ( oss.v64 != nullptr )
        goto LABEL_68;
      v7 = (size_t *)sub_1938930(0, 0);
      v2 = (volatile int32_t *)(v7 + 3);
      v48 = 0;
    }
    v38 = v7;
    memcpy((void *)v2, v3, v48);
    v7 = v38;
    goto LABEL_16;
  }
  g4_std::string::assign_str(&v54, &oss.v69);
LABEL_19:
  v55 = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80(&v55, *(uint32_t *)(v54 - 12) + 28);
  g4_std::string::append((int)(uintptr_t)(&v55), "HTTP Response: Status code: ", 0x1Cu);
  g4_std::string::append_str(&v55, &v54);
  g4_std::string::assign_str(self, &v55);
  v8 = (void *)(v55 - 12);
  if ( (uint32_t *)(v55 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v55 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v8);
  }
  v9 = (void *)(v54 - 12);
  if ( (uint32_t *)(v54 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v54 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  v56 = (int)(uintptr_t)(&dword_213B814);
  sub_1939B80(&v56, *(uint32_t *)(a2[2] - 12) + 10);
  g4_std::string::append((int)(uintptr_t)(&v56), "; Content:", 0xAu);
  g4_std::string::append_str(&v56, a2 + 2);
  g4_std::string::append_str(self, &v56);
  v10 = (void *)(v56 - 12);
  if ( (uint32_t *)(v56 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v56 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = 0;
  v58 = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(&v58), 0x80u, 0);
  v12 = aHttpresponseTo /* " HTTPResponse ToString , content: {0}\n" */[0];
  v13 = " HTTPResponse ToString , content: {0}\n";
  v46 = 0;
  while ( 1 )
  {
    v16 = v13 + 1;
    if ( v12 != 123 )
    {
      v14 = v58;
      v15 = v11 + 1;
      if ( v11 + 1 > *(uint32_t *)(v58 - 12) )
      {
        v35 = v12;
        sub_1939D80((int)(uintptr_t)(&v58), v11 + 65, 0);
        v14 = v58;
        v15 = v11 + 1;
        v12 = v35;
      }
      if ( *(int *)(v14 - 4) >= 0 )
      {
        v39 = v15;
        v34 = v12;
        sub_19397C0(&v58);
        v14 = v58;
        v15 = v39;
        v12 = v34;
      }
      *(uint8_t *)(v14 + v11) = v12;
      v13 = v16;
      v11 = v15;
      goto LABEL_28;
    }
    v17 = v13[1];
    if ( v17 == 123 )
    {
      v32 = v58;
      if ( v11 + 2 > *(uint32_t *)(v58 - 12) )
      {
        v44 = v13;
        sub_1939D80((int)(uintptr_t)(&v58), v11 + 66, 0);
        v32 = v58;
        v13 = v44;
      }
      v52 = v11 + 1;
      if ( *(int *)(v32 - 4) >= 0 )
      {
        v41 = v13;
        sub_19397C0(&v58);
        v32 = v58;
        v13 = v41;
      }
      *(uint8_t *)(v32 + v11) = 123;
      v33 = v58;
      if ( *(int *)(v58 - 4) >= 0 )
      {
        v42 = v13;
        sub_19397C0(&v58);
        v33 = v58;
        v13 = v42;
      }
      v13 += 2;
      v11 += 2;
      *(uint8_t *)(v33 + v52) = 123;
      goto LABEL_28;
    }
    if ( v17 == 0 )
      goto LABEL_54;
    v50 = v11;
    v18 = 1;
    v19 = 0;
    while ( 1 )
    {
      v17 = *v16;
      if ( (uint8_t)(*v16 - 48) > 9u )
        break;
      v20 = v18 * v19;
      ++v16;
      v18 *= 10;
      v19 = v20 + v17 - 48;
      if ( *v16 == 0 )
      {
        v21 = v19;
        v17 = 0;
        v11 = v50;
        goto LABEL_36;
      }
    }
    v21 = v19;
    v11 = v50;
    if ( v18 == 1 )
LABEL_54:
      v21 = v46++;
    if ( v17 == 58 )
    {
      v17 = v16[1];
      if ( v17 == 120 || (v13 = v16 + 2, v17 == 88) )
      {
        v17 = v16[2];
        v13 = v16 + 3;
      }
    }
    else
    {
LABEL_36:
      v13 = v16 + 1;
    }
    if ( v17 != 125 )
      break;
    if ( v21 != 0 )
    {
      v40 = v13;
      sub_1939D80((int)(uintptr_t)(&v58), v11, 0);
      v13 = v40;
      v12 = *v40;
      if ( *v40 == 0 )
        goto LABEL_40;
    }
    else
    {
      v51 = *(uint32_t *)(*(uint32_t *)self - 12);
      if ( v11 + v51 > *(uint32_t *)(v58 - 12) )
      {
        v43 = v13;
        sub_1939D80((int)(uintptr_t)(&v58), v11 + v51 + 64, 0);
        v13 = v43;
        v51 = *(uint32_t *)(*(uint32_t *)self - 12);
      }
      if ( v51 != 0 )
      {
        v27 = 0;
        v45 = v13;
        v49 = v11;
        v28 = self;
        do
        {
          v29 = v58;
          v30 = v27 + v49;
          if ( *(int *)(v58 - 4) >= 0 )
          {
            v36 = v28;
            sub_19397C0(&v58);
            v29 = v58;
            v28 = v36;
          }
          v31 = *(uint8_t *)(*(uint32_t *)v28 + v27++);
          *(uint8_t *)(v29 + v30) = v31;
        }
        while ( v27 != v51 );
        v13 = v45;
        v11 = v27 + v49;
      }
LABEL_28:
      v12 = *v13;
      if ( *v13 == 0 )
        goto LABEL_40;
    }
  }
  sub_1939D80((int)(uintptr_t)(&v58), v11, 0);
LABEL_40:
  sub_1939D80((int)(uintptr_t)(&v58), v11, 0);
  g4_std::string::construct_copy(&v57, &v58);
  v22 = (void *)(v58 - 12);
  if ( (uint32_t *)(v58 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v58 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v22);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v59), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3,
    0,
    &v59,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPResponse.cpp",
    64,
    &v57);
  v23 = (void *)(v59 - 12);
  if ( (uint32_t *)(v59 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v59 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v23);
  }
  v24 = (void *)(v57 - 12);
  if ( (uint32_t *)(v57 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v57 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v24);
  }
  oss.v62 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  oss.v70[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  oss.v63[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v25 = oss.v69 - 3;
  if ( oss.v69 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(oss.v69 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v25);
  oss.v63[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(oss.v68);
  oss.v62 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&oss.v62 + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  oss.v70[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(oss.v70);
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::IsOK  (binary VA: 0x125d660)
// Original: chatv2::Connectivity::HTTPResponse::IsOK
// ----------------------------------------------------------------------------
bool chatv2::Connectivity::HTTPResponse::IsOK(chatv2::Connectivity::HTTPResponse::Self *self)
{
  return (unsigned int)(*(uint32_t *)self - 200) <= 2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::SetStatus  (binary VA: 0x125d680)
// Original: chatv2::Connectivity::HTTPResponse::SetStatus
// ----------------------------------------------------------------------------
uint32_t * chatv2::Connectivity::HTTPResponse::SetStatus(uint32_t *a1, int a2)
{
  *a1 = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::SetStatusMessage  (binary VA: 0x125d690)
// Original: chatv2::Connectivity::HTTPResponse::SetStatusMessage
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPResponse::SetStatusMessage(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 4, a2));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::SetContentLength  (binary VA: 0x125d6c0)
// Original: chatv2::Connectivity::HTTPResponse::SetContentLength
// ----------------------------------------------------------------------------
chatv2::Connectivity::HTTPResponse::Self * chatv2::Connectivity::HTTPResponse::SetContentLength(chatv2::Connectivity::HTTPResponse::Self *self, int a2)
{
  *((uint32_t *)self + 3) = a2;
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::SetContent  (binary VA: 0x125d6d0)
// Original: chatv2::Connectivity::HTTPResponse::SetContent
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPResponse::SetContent(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 8, a2));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::GetStatus  (binary VA: 0x125d700)
// Original: chatv2::Connectivity::HTTPResponse::GetStatus
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPResponse::GetStatus(chatv2::Connectivity::HTTPResponse::Self *self)
{
  return *(uint32_t *)self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::GetStatusMessage  (binary VA: 0x125d710)
// Original: chatv2::Connectivity::HTTPResponse::GetStatusMessage
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::HTTPResponse::GetStatusMessage(chatv2::Connectivity::HTTPResponse::Self *self)
{
  return (char *)self + 4;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::GetContentLength  (binary VA: 0x125d720)
// Original: chatv2::Connectivity::HTTPResponse::GetContentLength
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPResponse::GetContentLength(chatv2::Connectivity::HTTPResponse::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPResponse::GetContent  (binary VA: 0x125d730)
// Original: chatv2::Connectivity::HTTPResponse::GetContent
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::HTTPResponse::GetContent(chatv2::Connectivity::HTTPResponse::Self *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPSClient::Destroy  (binary VA: 0x125d740)
// Original: chatv2::Connectivity::HTTPSClient::~HTTPSClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPSClient::Destroy(chatv2::Connectivity::HTTPSClient::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092768);
  chatv2::Connectivity::HTTPClient::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPSClient::Destroy_ea125d770  (binary VA: 0x125d770)
// Original: chatv2::Connectivity::HTTPSClient::~HTTPSClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPSClient::Destroy_ea125d770(chatv2::Connectivity::HTTPSClient::Self *self)
{
  chatv2::Connectivity::HTTPSClient::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x125d7b0 (size: 92 bytes)
// Symbol:    _ZN6chatv212Connectivity11HTTPSClientC1ERKSsRN5boost4asio10io_serviceERNS5_3ssl7contextEb
// Demangled: chatv2::Connectivity::HTTPSClient::HTTPSClient(std::string const&,boost::asio::io_service &,boost::asio::ssl::context &,bool)
// ============================================================================
// Alternative name is '_ZN6chatv212Connectivity11HTTPSClientC2ERKSsRN5boost4asio10io_serviceERNS5_3ssl7contextEb'
int (**chatv2::Connectivity::HTTPSClient::Construct(
        uint32_t *a1,
        int a2,
        int a3,
        int a4,
        uint8_t a5))(chatv2::Connectivity::IClient::Self *, int)
{
  chatv2::Connectivity::HTTPClient::Construct(a1, a2, a3, a4, a5);
  *a1 = (uint32_t)(uintptr_t)(&off_2092768);
  return (int (**)(chatv2::Connectivity::IClient::Self *, int))(uintptr_t)(&off_2092768);
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::Destroy  (binary VA: 0x125dc40)
// Original: chatv2::Connectivity::IClient::~IClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::IClient::Destroy(chatv2::Connectivity::IClient::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  void (*v10)(char *, char *, int);
  void (*v11)(char *, char *, int);
  void (*v12)(char *, char *, int);
  void (*v13)(char *, char *, int);
  void (*v14)(char *, char *, int);
  void (*v15)(char *, char *, int);

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20927A8);
  v1 = *((uint32_t *)self + 25);
  if ( v1 != 0 )
  {
    if ( (v1 & 1) == 0 )
    {
      v12 = *(void (**)(char *, char *, int))(v1 & 0xFFFFFFFE);
      if ( v12 != nullptr )
        v12((char *)self + 104, (char *)self + 104, 2);
    }
    *((uint32_t *)self + 25) = 0;
  }
  v2 = *((uint32_t *)self + 21);
  if ( v2 != 0 )
  {
    if ( (v2 & 1) == 0 )
    {
      v11 = *(void (**)(char *, char *, int))(v2 & 0xFFFFFFFE);
      if ( v11 != nullptr )
        v11((char *)self + 88, (char *)self + 88, 2);
    }
    *((uint32_t *)self + 21) = 0;
  }
  v3 = *((uint32_t *)self + 17);
  if ( v3 != 0 )
  {
    if ( (v3 & 1) == 0 )
    {
      v10 = *(void (**)(char *, char *, int))(v3 & 0xFFFFFFFE);
      if ( v10 != nullptr )
        v10((char *)self + 72, (char *)self + 72, 2);
    }
    *((uint32_t *)self + 17) = 0;
  }
  v4 = *((uint32_t *)self + 13);
  if ( v4 != 0 )
  {
    if ( (v4 & 1) == 0 )
    {
      v15 = *(void (**)(char *, char *, int))(v4 & 0xFFFFFFFE);
      if ( v15 != nullptr )
        v15((char *)self + 56, (char *)self + 56, 2);
    }
    *((uint32_t *)self + 13) = 0;
  }
  v5 = *((uint32_t *)self + 9);
  if ( v5 != 0 )
  {
    if ( (v5 & 1) == 0 )
    {
      v14 = *(void (**)(char *, char *, int))(v5 & 0xFFFFFFFE);
      if ( v14 != nullptr )
        v14((char *)self + 40, (char *)self + 40, 2);
    }
    *((uint32_t *)self + 9) = 0;
  }
  v6 = *((uint32_t *)self + 5);
  if ( v6 != 0 )
  {
    if ( (v6 & 1) == 0 )
    {
      v13 = *(void (**)(char *, char *, int))(v6 & 0xFFFFFFFE);
      if ( v13 != nullptr )
        v13((char *)self + 24, (char *)self + 24, 2);
    }
    *((uint32_t *)self + 5) = 0;
  }
  v7 = *((uint32_t *)self + 4);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *((uint32_t *)self + 2);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::Destroy_ea125de80  (binary VA: 0x125de80)
// Original: chatv2::Connectivity::IClient::~IClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::IClient::Destroy_ea125de80(chatv2::Connectivity::IClient::Self *self)
{
  chatv2::Connectivity::IClient::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::GetAddress  (binary VA: 0x125dec0)
// Original: chatv2::Connectivity::IClient::GetAddress
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::IClient::GetAddress(chatv2::Connectivity::IClient::Self *self)
{
  return (char *)self + 12;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::GetId  (binary VA: 0x125ded0)
// Original: chatv2::Connectivity::IClient::GetId
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::IClient::GetId(chatv2::Connectivity::IClient::Self *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::SetState  (binary VA: 0x125dee0)
// Original: chatv2::Connectivity::IClient::SetState
// ----------------------------------------------------------------------------
int32_t chatv2::Connectivity::IClient::SetState(int a1, int32_t a2)
{
  return __atomic_exchange_n((volatile int32_t *)(a1 + 4), a2, __ATOMIC_SEQ_CST);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::OnStartupCompleted  (binary VA: 0x125def0)
// Original: chatv2::Connectivity::IClient::OnStartupCompleted
// ----------------------------------------------------------------------------
int chatv2::Connectivity::IClient::OnStartupCompleted(chatv2::Connectivity::IClient::Self *self)
{
  int result;

  chatv2::Connectivity::IClient::SetState((int)(uintptr_t)(self), 1);
  result = *((uint32_t *)self + 5);
  if ( result != 0 && boost::function0<void>::dummy::nonnull != nullptr )
    return (*(int (**)(char *))((result & 0xFFFFFFFE) + 4))((char *)self + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::Construct  (binary VA: 0x125df50)
// Original: chatv2::Connectivity::IClient::IClient
// ----------------------------------------------------------------------------
int32_t chatv2::Connectivity::IClient::Construct(uint32_t *a1, int a2)
{
  *a1 = ((uint32_t)(uintptr_t)&off_20927A8);
  g4_std::string::construct_copy(a1 + 2, a2);
  a1[5] = 0;
  a1[9] = 0;
  a1[3] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  a1[13] = 0;
  a1[17] = 0;
  a1[21] = 0;
  a1[25] = 0;
  return chatv2::Connectivity::IClient::SetState((int)(uintptr_t)(a1), 2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::GetState  (binary VA: 0x125dfe0)
// Original: chatv2::Connectivity::IClient::GetState
// ----------------------------------------------------------------------------
int chatv2::Connectivity::IClient::GetState(chatv2::Connectivity::IClient::Self *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::IClient::IsStarted  (binary VA: 0x125dff0)
// Original: chatv2::Connectivity::IClient::IsStarted
// ----------------------------------------------------------------------------
bool chatv2::Connectivity::IClient::IsStarted(chatv2::Connectivity::IClient::Self *self)
{
  return *((uint32_t *)self + 1) == 1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Stop  (binary VA: 0x125e330)
// Original: chatv2::Connectivity::TCPClient::Stop
// ----------------------------------------------------------------------------
int chatv2::Connectivity::TCPClient::Stop(chatv2::Connectivity::TCPClient::Self *self)
{
  int result;
  size_t v2;
  char v3;
  uint8_t *v4;
  int v5;
  size_t v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  size_t v20;
  char v21;
  int v22;
  uint32_t *v23;
  int v24;
  size_t v25;
  char v26;
  int v27;
  uint32_t *v28;
  int v29;
  size_t v30;
  char v31;
  int v32;
  int v33;
  union { size_t v34; uint32_t *v35; uint32_t *v36; uint32_t *v37; };
  union { char v38; char v39; };
  int v40;
  union { size_t v41; size_t v42; size_t v43; };
  union { int v44; int v45; int v46; size_t v47; };
  union { const char *v48; size_t v49; };
  int v50;
  alignas(16) uint32_t v51[2];
  alignas(8) int v52;
  int v53[4];

  result = chatv2::Connectivity::IClient::GetState((chatv2::Connectivity::IClient::Self *)(self));
  if ( result == 2 )
    return result;
  v51[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  v2 = 0;
  sub_1939D80((int)(uintptr_t)(v51), 0x80u, 0);
  v40 = 0;
  v3 = aTcpclientStopI /* " TCPClient Stop, identifier : {0}, host: {1},..." */[0];
  v48 = " TCPClient Stop, identifier : {0}, host: {1}, port: {2}\n";
  while ( 1 )
  {
    v4 = (uint8_t *)(v48 + 1);
    if ( v3 == 123 )
      break;
    v5 = v51[0];
    v6 = v2 + 1;
    if ( v2 + 1 > *(uint32_t *)(v51[0] - 12) )
    {
      v38 = v3;
      sub_1939D80((int)(uintptr_t)(v51), v2 + 65, 0);
      v5 = v51[0];
      v6 = v2 + 1;
      v3 = v38;
    }
    if ( *(int *)(v5 - 4) >= 0 )
    {
      v39 = v3;
      v34 = v6;
      sub_19397C0(v51);
      v5 = v51[0];
      v6 = v34;
      v3 = v39;
    }
    *(uint8_t *)(v5 + v2) = v3;
    ++v48;
    v2 = v6;
LABEL_9:
    v3 = *v48;
    if ( *v48 == 0 )
      goto LABEL_10;
  }
  v12 = v48[1];
  if ( v12 == 123 )
  {
    v32 = v51[0];
    if ( v2 + 2 > *(uint32_t *)(v51[0] - 12) )
    {
      sub_1939D80((int)(uintptr_t)(v51), v2 + 66, 0);
      v32 = v51[0];
    }
    v47 = v2 + 1;
    if ( *(int *)(v32 - 4) >= 0 )
    {
      sub_19397C0(v51);
      v32 = v51[0];
    }
    *(uint8_t *)(v32 + v2) = 123;
    v33 = v51[0];
    if ( *(int *)(v51[0] - 4) >= 0 )
    {
      sub_19397C0(v51);
      v33 = v51[0];
    }
    v48 += 2;
    v2 += 2;
    *(uint8_t *)(v33 + v47) = 123;
    goto LABEL_9;
  }
  if ( v12 == 0 )
    goto LABEL_29;
  v49 = v2;
  v13 = 1;
  v14 = 0;
  while ( 1 )
  {
    v12 = *v4;
    if ( (uint8_t)(*v4 - 48) > 9u )
      break;
    v15 = v13 * v14;
    ++v4;
    v13 *= 10;
    v14 = v15 + v12 - 48;
    if ( *v4 == 0 )
    {
      v16 = v14;
      v12 = 0;
      v2 = v49;
      goto LABEL_22;
    }
  }
  v16 = v14;
  v2 = v49;
  if ( v13 == 1 )
LABEL_29:
    v16 = v40++;
  if ( v12 == 58 )
  {
    v12 = v4[1];
    if ( v12 == 120 || v12 == 88 )
    {
      v12 = v4[2];
      v48 = (const char *)(v4 + 3);
    }
    else
    {
      v48 = (const char *)(v4 + 2);
    }
  }
  else
  {
LABEL_22:
    v48 = (const char *)(v4 + 1);
  }
  if ( v12 == 125 )
  {
    if ( v16 == 1 )
    {
      v45 = *(uint32_t *)(*((uint32_t *)self + 29) - 12);
      if ( v2 + v45 > *(uint32_t *)(v51[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v51), v2 + v45 + 64, 0);
        v45 = *(uint32_t *)(*((uint32_t *)self + 29) - 12);
      }
      if ( v45 != 0 )
      {
        v22 = 0;
        v23 = (uint32_t *)((char *)self + 116);
        v42 = v2;
        do
        {
          v24 = v51[0];
          v25 = v22 + v42;
          if ( *(int *)(v51[0] - 4) >= 0 )
          {
            v36 = v23;
            sub_19397C0(v51);
            v24 = v51[0];
            v23 = v36;
          }
          v26 = *(uint8_t *)(*v23 + v22++);
          *(uint8_t *)(v24 + v25) = v26;
        }
        while ( v22 != v45 );
        v2 = v22 + v42;
      }
    }
    else if ( v16 != 0 )
    {
      if ( v16 == 2 )
      {
        v46 = *(uint32_t *)(*((uint32_t *)self + 30) - 12);
        if ( v2 + v46 > *(uint32_t *)(v51[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v51), v2 + v46 + 64, 0);
          v46 = *(uint32_t *)(*((uint32_t *)self + 30) - 12);
        }
        if ( v46 != 0 )
        {
          v27 = 0;
          v28 = (uint32_t *)((char *)self + 120);
          v43 = v2;
          do
          {
            v29 = v51[0];
            v30 = v27 + v43;
            if ( *(int *)(v51[0] - 4) >= 0 )
            {
              v37 = v28;
              sub_19397C0(v51);
              v29 = v51[0];
              v28 = v37;
            }
            v31 = *(uint8_t *)(*v28 + v27++);
            *(uint8_t *)(v29 + v30) = v31;
          }
          while ( v27 != v46 );
          v2 = v27 + v43;
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v51), v2, 0);
      }
    }
    else
    {
      v44 = *(uint32_t *)(*((uint32_t *)self + 2) - 12);
      if ( v2 + v44 > *(uint32_t *)(v51[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v51), v2 + v44 + 64, 0);
        v44 = *(uint32_t *)(*((uint32_t *)self + 2) - 12);
      }
      if ( v44 != 0 )
      {
        v17 = 0;
        v18 = (uint32_t *)((char *)self + 8);
        v41 = v2;
        do
        {
          v19 = v51[0];
          v20 = v17 + v41;
          if ( *(int *)(v51[0] - 4) >= 0 )
          {
            v35 = v18;
            sub_19397C0(v51);
            v19 = v51[0];
            v18 = v35;
          }
          v21 = *(uint8_t *)(*v18 + v17++);
          *(uint8_t *)(v19 + v20) = v21;
        }
        while ( v17 != v44 );
        v2 = v17 + v41;
      }
    }
    goto LABEL_9;
  }
  sub_1939D80((int)(uintptr_t)(v51), v2, 0);
LABEL_10:
  sub_1939D80((int)(uintptr_t)(v51), v2, 0);
  g4_std::string::construct_copy(&v52, v51);
  g4_std::string::Destroy(v51);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v53), "ChatLib", (int)(uintptr_t)(&v50));
  chatv2::Utils::Log(3, 0, v53, "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/TCPClient.cpp", 235, &v52);
  g4_std::string::Destroy(v53);
  g4_std::string::Destroy(&v52);
  v7 = *((uint32_t *)self + 31);
  if ( v7 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::ISocketBase, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::ISocketBase*]",
      "px != 0");
    v7 = *((uint32_t *)self + 31);
  }
  G4_VCALL<void>(v7, 20);
  v8 = *((uint32_t *)self + 41);
  v9 = *((uint32_t *)self + 38);
  v10 = v8 - v9;
  if ( v8 > *((uint32_t *)self + 39) )
  {
    *((uint32_t *)self + 37) = *((uint32_t *)self + 45);
    *((uint32_t *)self + 39) = v8;
  }
  v11 = *((uint32_t *)self + 93);
  *((uint32_t *)self + 38) = v10 + v9;
  *((uint32_t *)self + 94) = v11;
  return chatv2::Connectivity::IClient::SetState((int)(uintptr_t)(self), 2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Destroy  (binary VA: 0x125f670)
// Original: chatv2::Connectivity::TCPClient::~TCPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::Destroy(chatv2::Connectivity::TCPClient::Self *self)
{
  volatile int32_t *v1;
  int v2;
  int v3;
  volatile int32_t *v4;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20927C8);
  chatv2::Connectivity::TCPClient::Stop(self);
  if ( *((uint32_t *)self + 93) != 0 )
    opDelete(*((void **)self + 93));
  *((uint32_t *)self + 59) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *((uint32_t *)self + 48) = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *((uint32_t *)self + 49) = (uint32_t)(uintptr_t)(&off_20AADA8);
  g4_std::string::Destroy((char *)self + 232);
  *((uint32_t *)self + 49) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180((char *)self + 224);
  *((uint32_t *)self + 48) = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + (uint32_t)(uintptr_t)(self) + 192) = (uint32_t)(uintptr_t)(&off_20AAE80);
  *((uint32_t *)self + 59) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90((char *)self + 236);
  *((uint32_t *)self + 36) = ((uint32_t)(uintptr_t)&off_20928A8);
  if ( *((uint32_t *)self + 45) != 0 )
    opDelete(*((void **)self + 45));
  *((uint32_t *)self + 36) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180((char *)self + 172);
  *((uint32_t *)self + 34) = 0;
  v1 = *((volatile int32_t **)self + 35);
  *((uint32_t *)self + 35) = 0;
  v4 = v1;
  boost::detail::shared_count::Destroy(&v4);
  boost::detail::shared_count::Destroy((volatile int32_t **)self + 35);
  boost::detail::shared_count::Destroy((volatile int32_t **)self + 32);
  v2 = *((uint32_t *)self + 30);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 29);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  chatv2::Connectivity::IClient::Destroy((chatv2::Connectivity::IClient::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Destroy_ea125f830  (binary VA: 0x125f830)
// Original: chatv2::Connectivity::TCPClient::~TCPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::Destroy_ea125f830(chatv2::Connectivity::TCPClient::Self *self)
{
  chatv2::Connectivity::TCPClient::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::OnWrite  (binary VA: 0x125f870)
// Original: chatv2::Connectivity::TCPClient::OnWrite
// ----------------------------------------------------------------------------
int chatv2::Connectivity::TCPClient::OnWrite(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)self;
  if ( *(uint32_t *)a2 == 0 || boost::system::error_code::unspecified_bool_true == nullptr )
    return (*(int (**)(chatv2::Connectivity::TCPClient::Self *))(v2 + 28))(self);
  (*(void (**)(chatv2::Connectivity::TCPClient::Self *))(v2 + 4))(self);
  result = *((uint32_t *)self + 21);
  if ( result != 0 && boost::function1<void,boost::system::error_code::Self const&>::dummy::nonnull != nullptr )
    return (*(int (**)(char *, const boost::system::error_code::Self *))((result & 0xFFFFFFFE) + 4))(
             (char *)self + 88,
             a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::ReadComplete  (binary VA: 0x125f8f0)
// Original: chatv2::Connectivity::TCPClient::ReadComplete
// ----------------------------------------------------------------------------
bool chatv2::Connectivity::TCPClient::ReadComplete(char **self, const boost::system::error_code::Self *a2, unsigned int a3)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_125f8f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::OnRead  (binary VA: 0x125f9c0)
// Original: chatv2::Connectivity::TCPClient::OnRead
// ----------------------------------------------------------------------------
const boost::system::error_code::Self * chatv2::Connectivity::TCPClient::OnRead(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2, signed int a3)
{
  return (const boost::system::error_code::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_125f9c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}



// ============================================================================
// Address:   0x125ff00 (size: 485 bytes)
// Symbol:    _ZN6chatv212Connectivity9TCPClient6DoReadEv
// Demangled: chatv2::Connectivity::TCPClient::DoRead(void)
// ============================================================================
int (*chatv2::Connectivity::TCPClient::DoRead(
        chatv2::Connectivity::TCPClient::Self *self,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        unsigned int a20,
        int a21))(int *, int *, int)
{
  return reinterpret_cast<decltype(chatv2::Connectivity::TCPClient::DoRead(self, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21))>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_125ff00)((uint32_t)(uintptr_t)self));
}


// ============================================================================
// Address:   0x12600f0 (size: 714 bytes)
// Symbol:    _ZN6chatv212Connectivity9TCPClient7DoWriteERKSs
// Demangled: chatv2::Connectivity::TCPClient::DoWrite(std::string const&)
// ============================================================================
int (*chatv2::Connectivity::TCPClient::DoWrite(
        chatv2::Connectivity::IClient::Self *a1,
        char **a2))(uint32_t *, uint32_t *, int)
{
  int (*result)(uint32_t *, uint32_t *, int);
  void **v3;
  char *v4;
  char *v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  size_t n;
  chatv2::Connectivity::IClient::Self *v13;
  int v14;
  int v15;
  void *src;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint8_t *dest;
  void (*v25)(int, void **, unsigned int *);
  char *v26;
  size_t v27;
  uint32_t v28[3];
  struct {
    unsigned int vtable;
    uint32_t functor[3];
  } fn;

  result = (int (*)(uint32_t *, uint32_t *, int))chatv2::Connectivity::IClient::GetState(a1);
  if ( result == (int (*)(uint32_t *, uint32_t *, int))((char *)&dword_0 + 1) )
  {
    v3 = (void **)((char *)a1 + 372);
    v4 = *((char **)a1 + 93);
    *((uint32_t *)a1 + 94) = (uint32_t)(uintptr_t)(v4);
    v5 = *a2;
    v6 = *((uint32_t *)*a2 - 3);
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        if ( *((char **)a1 + 95) == v4 )
        {
          v8 = v4 - (char *)((uint8_t *)*v3);
          if ( v8 == -1 )
            sub_1900180("vector::_M_insert_aux");
          v27 = 1;
          if ( v8 != 0 )
          {
            v9 = -1;
            if ( v8 <= 2 * v8 )
              v9 = 2 * v8;
            v27 = v9;
          }
          v21 = v4 - (char *)((uint8_t *)*v3);
          v17 = v6;
          dest = (uint8_t *)opNew(v27);
          v6 = v17;
          if ( &dest[v21] != nullptr )
            dest[v21] = *v5;
          src = *v3;
          v10 = 0;
          if ( v4 != *v3 )
          {
            memmove(dest, src, v4 - (char *)((uint8_t *)src));
            v6 = v17;
            v10 = v4 - (char *)((uint8_t *)src);
          }
          v26 = (char *)(&dest[v10 + 1]);
          v11 = 0;
          n = *((uint32_t *)a1 + 94) - (uint32_t)(uintptr_t)(v4);
          if ( n != 0 )
          {
            v22 = *((uint32_t *)a1 + 94) - (uint32_t)(uintptr_t)(v4);
            v18 = v6;
            memmove(v26, v4, n);
            v6 = v18;
            v11 = v22;
          }
          v4 = &v26[v11];
          if ( *v3 != nullptr )
          {
            v19 = v6;
            opDelete(*v3);
            v6 = v19;
          }
          *((uint32_t *)a1 + 94) = (uint32_t)(uintptr_t)(v4);
          *v3 = dest;
          *((uint32_t *)a1 + 95) = (uint32_t)(uintptr_t)(&dest[v27]);
        }
        else
        {
          v7 = 0;
          if ( v4 != nullptr )
          {
            *v4 = *v5;
            v7 = *((uint32_t *)a1 + 94);
          }
          v4 = (char *)(v7 + 1);
          *((uint32_t *)a1 + 94) = v7 + 1;
        }
        if ( --v6 == 0 )
          break;
        ++v5;
      }
    }
    v13 = a1;
    v14 = *((uint32_t *)a1 + 31);
    if ( v14 == 0 )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Con"
        "nectivity::ISocketBase, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::ISocketBase*]",
        "px != 0");
      v13 = a1;
      v14 = *((uint32_t *)a1 + 31);
    }
    v25 = *(void (**)(int, void **, unsigned int *))(*(uint32_t *)v14 + 12);
    sub_125E160(v28, (int)(uintptr_t)(chatv2::Connectivity::TCPClient::OnWrite), 0, (int)(uintptr_t)(v13));
    v15 = v28[1];
    v23 = v28[0];
    v20 = v28[2];
    fn.vtable = 0;
    if ( (uint8_t)sub_59D630() == 0 )
    {
      fn.functor[0] = v23;
      fn.functor[1] = v15;
      fn.functor[2] = v20;
      fn.vtable = (unsigned int)(uintptr_t)(g4_fnstatic_b719f5d536)
          + 1;
    }
    v25(v14, v3, &fn.vtable);
    result = (int (*)(uint32_t *, uint32_t *, int))fn.vtable;
    if ( fn.vtable != 0 && (fn.vtable & 1) == 0 )
    {
      result = *(int (**)(uint32_t *, uint32_t *, int))(fn.vtable & 0xFFFFFFFE);
      if ( result != nullptr )
        return (int (*)(uint32_t *, uint32_t *, int))result(fn.functor, fn.functor, 2);
    }
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::OnVerifyConnection  (binary VA: 0x1260aa0)
// Original: chatv2::Connectivity::TCPClient::OnVerifyConnection
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::OnVerifyConnection(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1260aa0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Construct  (binary VA: 0x1261c10)
// Original: chatv2::Connectivity::TCPClient::TCPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::Construct(int a1, int a2, boost::asio::io_service *a3, uint32_t *a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, uint8_t *a12, volatile int32_t *a13)
{
  int v13;
  int v14;
  int v15;
  uint8_t *v16;
  uint8_t *v17;
  uint8_t *v18;
  volatile int32_t *v19;
  uint8_t *v20;
  volatile int32_t *v21;
  char *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  uint8_t *v37;

  chatv2::Connectivity::IClient::Construct((uint32_t *)a1, a2);
  *(uint32_t *)(a1 + 124) = 0;
  *(uint32_t *)(a1 + 128) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_20927C8);
  *(uint32_t *)(a1 + 116) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 120) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_asio_resolver_basic_io_object_construct(
    (void *)(a1 + 132),
    a3);
  *(uint32_t *)(a1 + 148) = 0;
  *(uint32_t *)(a1 + 152) = 0;
  *(uint32_t *)(a1 + 144) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  *(uint32_t *)(a1 + 156) = 0;
  *(uint32_t *)(a1 + 160) = 0;
  *(uint32_t *)(a1 + 164) = 0;
  *(uint32_t *)(a1 + 168) = 0;
  sub_1903A70(a1 + 172);
  *(uint32_t *)(a1 + 176) = -1;
  *(uint32_t *)(a1 + 144) = ((uint32_t)(uintptr_t)&off_20928A8);
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)(a1 + 188) = 0;
  sub_125E1C0((char *)(a1 + 180), 128);
  v13 = *(uint32_t *)(a1 + 180);
  *(uint32_t *)(a1 + 148) = v13;
  *(uint32_t *)(a1 + 152) = v13;
  *(uint32_t *)(a1 + 156) = v13;
  *(uint32_t *)(a1 + 164) = v13;
  *(uint32_t *)(a1 + 160) = v13;
  *(uint32_t *)(a1 + 168) = v13 + 128;
  sub_1900810(a1 + 236);
  *(uint32_t *)(a1 + 348) = 0;
  *(uint32_t *)(a1 + 236) = (uint32_t)(uintptr_t)(&off_20AA2C0);
  *(uint8_t *)(a1 + 352) = 0;
  *(uint8_t *)(a1 + 353) = 0;
  *(uint32_t *)(a1 + 356) = 0;
  *(uint32_t *)(a1 + 360) = 0;
  *(uint32_t *)(a1 + 192) = (uint32_t)(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)(a1 + 364) = 0;
  *(uint32_t *)(a1 + 368) = 0;
  *(uint32_t *)((char *)*(&off_20AAE6C - 3) + a1 + 192) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0(*(uint32_t *)(*(uint32_t *)(a1 + 192) - 12) + a1 + 192, 0);
  *(uint32_t *)(a1 + 200) = 0;
  *(uint32_t *)(a1 + 204) = 0;
  *(uint32_t *)(a1 + 208) = 0;
  *(uint32_t *)(a1 + 212) = 0;
  *(uint32_t *)(a1 + 216) = 0;
  *(uint32_t *)(a1 + 220) = 0;
  *(uint32_t *)(a1 + 236) = (uint32_t)(uintptr_t)(&off_20AAEC0);
  *(uint32_t *)(a1 + 192) = (uint32_t)(uintptr_t)(&off_20AAEAC);
  *(uint32_t *)(a1 + 196) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(a1 + 224);
  *(uint32_t *)(a1 + 232) = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)(a1 + 228) = 16;
  *(uint32_t *)(a1 + 196) = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_19119D0(a1 + 236, a1 + 196);
  *(uint32_t *)(a1 + 372) = 0;
  *(uint32_t *)(a1 + 376) = 0;
  *(uint32_t *)(a1 + 380) = 0;
  v22 = (char *)opNew(0x800u);
  *(uint32_t *)(a1 + 372) = (uint32_t)(uintptr_t)(v22);
  *(uint32_t *)(a1 + 380) = (uint32_t)(uintptr_t)(v22 + 2048);
  *(uint32_t *)(a1 + 376) = (uint32_t)(uintptr_t)(v22);
  memset(v22, 0, 0x800u);
  *(uint32_t *)(a1 + 376) = *(uint32_t *)(a1 + 380);
  SSL_CTX_ctrl(*a4, 32, -2147463169, 0);
  v14 = opNew(0xB4u);
  *(uint32_t *)(v14 + 4) = 1;
  *(uint32_t *)(v14 + 8) = 1;
  *(uint32_t *)v14 = ((uint32_t)(uintptr_t)&off_20928E8);
  v15 = *(uint32_t *)v14;
  *(uint32_t *)(v14 + 12) = 0;
  *(uint8_t *)(v14 + 16) = 0;
  v16 = (uint8_t *)(*(int (**)(int, int, int, int, int, int, int, int (**)(int), int, int, int, int, uint32_t, int, int, int, int, int, int, int))(v15 + 20))(
                   v14,
                   v23,
                   v24,
                   v25,
                   v26,
                   a1 + 196,
                   a1 + 236,
                   (int (**)(int))(uintptr_t)(&off_20AB2C8),
                   v27,
                   v28,
                   v29,
                   v30,
                   0,
                   v14,
                   v31,
                   v32,
                   v33,
                   v34,
                   v35,
                   v36);
  v17 = v16 + 4;
  if ( v16 != (uint8_t *)-4 )
  {
    chatv2::Connectivity::SSLSocket::Construct(v17, a3, a4);
    v17 = v16 + 4;
  }
  *v16 = 1;
  v37 = v17;
  a5 = a9;
  if ( a9 != nullptr )
    __sync_add_and_fetch(a9 + 1, 1);
  boost::detail::shared_count::Destroy(&a9);
  v18 = v37;
  v19 = nullptr;
  a12 = v37;
  a13 = a5;
  if ( a5 != nullptr )
  {
    __sync_add_and_fetch(a5 + 1, 1);
    v18 = a12;
    v19 = a13;
  }
  v20 = *(uint8_t **)(a1 + 124);
  *(uint32_t *)(a1 + 124) = (uint32_t)(uintptr_t)(v18);
  a12 = v20;
  v21 = *(volatile int32_t **)(a1 + 128);
  *(uint32_t *)(a1 + 128) = (uint32_t)(uintptr_t)(v19);
  a13 = v21;
  boost::detail::shared_count::Destroy(&a13);
  boost::detail::shared_count::Destroy(&a5);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Construct  (binary VA: 0x1262020)
// Original: chatv2::Connectivity::TCPClient::TCPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::Construct(int a1, int a2, boost::asio::io_service *a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, chatv2::Connectivity::SimpleSocket::Self *a12, volatile int32_t *a13)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1262020)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::TCPClient::Start  (binary VA: 0x1262410)
// Original: chatv2::Connectivity::TCPClient::Start
// ----------------------------------------------------------------------------
void chatv2::Connectivity::TCPClient::Start(chatv2::Connectivity::IClient::Self *a1, uint32_t *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1262410)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::DirectWriteRequest  (binary VA: 0x1273650)
// Original: chatv2::Connectivity::HTTPClient::DirectWriteRequest
// ----------------------------------------------------------------------------
char * chatv2::Connectivity::HTTPClient::DirectWriteRequest(chatv2::Connectivity::IClient::Self *a1, int *a2)
{
  int v2;
  uint32_t *v3;
  char *result;
  char *v5;
  char *v6[4];

  v6[0] = (char *)&dword_213B814;
  v2 = *a2;
  v3 = (uint32_t *)((char *)a1 + 116);
  if ( *a2 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPRequest, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPRequest::Self*]",
      "px != 0");
    v3 = (uint32_t *)((char *)a1 + 116);
    v2 = *a2;
  }
  chatv2::Connectivity::HTTPRequest::FillFullRequest(v2, (uint32_t *)(v6), v3);
  chatv2::Connectivity::TCPClient::DoWrite(a1, v6);
  result = v6[0];
  v5 = v6[0] - 12;
  if ( (uint32_t *)v6[0] - 3 != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v6[0] - 1, 0xFFFFFFFF) <= 0 )
  {
    return (g4_std::string::Rep::M_destroy(v5), (char *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::Destroy  (binary VA: 0x1273d10)
// Original: chatv2::Connectivity::HTTPClient::~HTTPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::Destroy(chatv2::Connectivity::HTTPClient::Self *self)
{
  int v1;
  void *v2;
  void **v3;
  unsigned int v4;
  void *v5;
  alignas(16) g4_int128_t v6;
  alignas(16) int v7[11];

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092A28);
  do
    v1 = pthread_mutex_destroy((pthread_mutex_t *)((char *)self + 428));
  while ( v1 == 4 );
  if ( v1 != 0 )
    __assert2(
      "../../../../../lib/boost/thread/pthread/mutex.hpp",
      108,
      "boost::mutex::Destroy()",
      "!posix::pthread_mutex_destroy(&m)");
  v7[0] = *((uint32_t *)self + 103);
  v7[1] = *((uint32_t *)self + 104);
  v7[2] = *((uint32_t *)self + 105);
  v7[3] = *((uint32_t *)self + 106);
  v6 = *(g4_int128_t *)((char *)self + 396);
  sub_1273C00((int *)&v6, v7);
  v2 = *((void **)self + 97);
  if ( v2 != nullptr )
  {
    v3 = *((void ***)self + 102);
    v4 = *((uint32_t *)self + 106) + 4;
    if ( v4 > (unsigned int)(uintptr_t)(v3) )
    {
      do
      {
        v5 = *v3++;
        opDelete(v5);
      }
      while ( v4 > (unsigned int)(uintptr_t)(v3) );
      v2 = *((void **)self + 97);
    }
    opDelete(v2);
  }
  chatv2::Connectivity::TCPClient::Destroy((chatv2::Connectivity::TCPClient::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::Destroy_ea1273e30  (binary VA: 0x1273e30)
// Original: chatv2::Connectivity::HTTPClient::~HTTPClient
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::Destroy_ea1273e30(chatv2::Connectivity::HTTPClient::Self *self)
{
  chatv2::Connectivity::HTTPClient::Destroy(self);
  opDelete(self);
}



// ============================================================================
// Address:   0x1274100 (size: 1916 bytes)
// Symbol:    _ZN6chatv212Connectivity10HTTPClient6DoReadEv
// Demangled: chatv2::Connectivity::HTTPClient::DoRead(void)
// ============================================================================
int (*chatv2::Connectivity::HTTPClient::DoRead(
        chatv2::Connectivity::HTTPClient::Self *self,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        unsigned int a32,
        int a33))(int *, int *, int)
{
  return reinterpret_cast<decltype(chatv2::Connectivity::HTTPClient::DoRead(self, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33))>(reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1274100)((uint32_t)(uintptr_t)self));
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::OnReadEnded  (binary VA: 0x1274bf0)
// Original: chatv2::Connectivity::HTTPClient::OnReadEnded
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::OnReadEnded(int a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1274bf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::SetContent  (binary VA: 0x1275120)
// Original: chatv2::Connectivity::HTTPClient::SetContent
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPClient::SetContent(uint32_t *a1, int a2)
{
  chatv2::Connectivity::HTTPResponse::Self *v2;
  bool v3;
  int v4;
  chatv2::Connectivity::HTTPResponse::Self **v5;
  int ContentLength;
  chatv2::Connectivity::HTTPResponse::Self **v7;
  int v8;
  int v9;
  chatv2::Connectivity::HTTPResponse::Self **v10;
  chatv2::Connectivity::HTTPResponse::Self *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  size_t v15;
  char v16;
  int v17;
  size_t v18;
  uint8_t *v19;
  char v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  size_t v27;
  char v28;
  void *v29;
  void *v30;
  void *v31;
  chatv2::Connectivity::HTTPResponse::Self *v32;
  int result;
  char *v34;
  chatv2::Connectivity::HTTPResponse::Self *v35;
  chatv2::Connectivity::HTTPResponse::Self *v36;
  chatv2::Connectivity::HTTPResponse::Self **v37;
  chatv2::Connectivity::HTTPResponse::Self **v38;
  unsigned int v39;
  unsigned int v40;
  chatv2::Connectivity::HTTPResponse::Self **v41;
  int v42;
  int v43;
  size_t v44;
  chatv2::Connectivity::HTTPResponse::Self *v45;
  char v46;
  char v47;
  chatv2::Connectivity::HTTPResponse::Self *v48;
  int v49;
  chatv2::Connectivity::HTTPResponse::Self **v50;
  int v51;
  uint32_t *v52;
  chatv2::Connectivity::HTTPResponse::Self *v53;
  chatv2::Connectivity::HTTPResponse::Self *v54;
  uint8_t *v55;
  size_t v56;
  unsigned int v57;
  int v58;
  int v59;
  int v60;
  size_t v61;
  int v62;
  const char *v63;
  size_t v64;
  int v65;
  uint8_t alloc_tag;
  uint32_t *v67;
  uint32_t v68;
  int v69;
  int v70;
  uint32_t v71[2];
  struct {
    chatv2::Connectivity::HTTPResponse::Self *px;
    int pn;
  } resp_sp;

  v2 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  v3 = *(uint32_t *)a2 == 0;
  v53 = (chatv2::Connectivity::HTTPResponse::Self *)a1[38];
  v62 = a1[41] - (uint32_t)(uintptr_t)(v53);
  v4 = v62;
  v71[0] = (uint32_t)(uintptr_t)(v53);
  v71[1] = v62;
  if ( v3 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPResponse, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPResponse*]",
      "px != 0");
    v2 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  }
  chatv2::Connectivity::HTTPResponse::Self **const v71_end = (chatv2::Connectivity::HTTPResponse::Self **)(v71 + 2);
  v5 = (chatv2::Connectivity::HTTPResponse::Self **)v71;
  ContentLength = chatv2::Connectivity::HTTPResponse::GetContentLength(v2);
  if ( v62 == 0 )
    v5 = v71_end;
  if ( ContentLength <= 0 )
  {
    v59 = 0;
    if ( ContentLength != 0 )
    {
      v57 = -ContentLength;
      __assert2(
        "../../../../../lib/boost/asio/buffers_iterator.hpp",
        406,
        "void boost::asio::buffers_iterator<BufferSequence, ByteType>::advance(std::ptrdiff_t) [with BufferSequence = boo"
        "st::asio::const_buffers_1, ByteType = char, std::ptrdiff_t = int]",
        "position_ >= abs_n && \"iterator out of bounds\"");
      if ( v5 != (chatv2::Connectivity::HTTPResponse::Self **)(uintptr_t)(v71) )
      {
        v39 = 0;
        do
        {
          if ( v5 != (chatv2::Connectivity::HTTPResponse::Self **)(uintptr_t)(v71) )
          {
            v40 = (unsigned int)(uintptr_t)(*(v5 - 1));
            if ( v40 != 0 )
            {
              v5 -= 2;
              v39 = v40;
            }
            else
            {
              v41 = v5 - 2;
              while ( v41 != (chatv2::Connectivity::HTTPResponse::Self **)(uintptr_t)(v71) )
              {
                v41 -= 2;
                if ( v41[1] != nullptr )
                {
                  v5 = v41;
                  v39 = (unsigned int)(uintptr_t)(v41[1]);
                  break;
                }
              }
            }
          }
          if ( v39 >= v57 )
          {
            v4 = v62;
            v59 -= v57;
            goto LABEL_16;
          }
          v57 -= v39;
          v59 -= v39;
        }
        while ( v5 != (chatv2::Connectivity::HTTPResponse::Self **)(uintptr_t)(v71) );
        v4 = v62;
        if ( v57 == 0 )
          goto LABEL_16;
      }
      __assert2(
        "../../../../../lib/boost/asio/buffers_iterator.hpp",
        424,
        "void boost::asio::buffers_iterator<BufferSequence, ByteType>::advance(std::ptrdiff_t) [with BufferSequence = boo"
        "st::asio::const_buffers_1, ByteType = char, std::ptrdiff_t = int]",
        "abs_n == 0 && \"iterator out of bounds\"");
    }
  }
  else
  {
    if ( v5 == v71_end )
    {
      v49 = ContentLength;
      __assert2(
        "../../../../../lib/boost/asio/buffers_iterator.hpp",
        371,
        "void boost::asio::buffers_iterator<BufferSequence, ByteType>::advance(std::ptrdiff_t) [with BufferSequence = boo"
        "st::asio::const_buffers_1, ByteType = char, std::ptrdiff_t = int]",
        "current_ != end_ && \"iterator out of bounds\"");
      ContentLength = v49;
    }
    if ( ContentLength < v62 )
    {
      v58 = 0;
LABEL_15:
      v59 = ContentLength + v58;
    }
    else
    {
      ContentLength -= v62;
      v7 = v5 + 2;
      if ( v5 + 2 == v71_end )
      {
        v59 = v62;
      }
      else
      {
        v8 = v62;
        while ( 1 )
        {
          v9 = (int)(uintptr_t)(v5[3]);
          if ( v9 > ContentLength )
          {
            v58 = v8;
            v4 = v62;
            goto LABEL_15;
          }
          ContentLength -= v9;
          v8 += v9;
          if ( v7 + 2 == v71_end )
            break;
          v5 = v7;
          v7 += 2;
        }
        v59 = v8;
        v4 = v62;
      }
      if ( ContentLength != 0 )
        __assert2(
          "../../../../../lib/boost/asio/buffers_iterator.hpp",
          394,
          "void boost::asio::buffers_iterator<BufferSequence, ByteType>::advance(std::ptrdiff_t) [with BufferSequence = b"
          "oost::asio::const_buffers_1, ByteType = char, std::ptrdiff_t = int]",
          "n == 0 && \"iterator out of bounds\"");
    }
  }
LABEL_16:
  v10 = (chatv2::Connectivity::HTTPResponse::Self **)v71;
  if ( v62 == 0 )
    v10 = v71_end;
  if ( v59 == 0 )
  {
    v55 = (uint8_t *)(&dword_213B814);
    goto LABEL_20;
  }
  v52 = (uint32_t *)sub_1938930(v59, 0);
  v65 = 0;
  v55 = (uint8_t *)(v52 + 3);
  v35 = v53;
  v36 = nullptr;
  v50 = v10;
  v54 = (chatv2::Connectivity::HTTPResponse::Self *)v4;
  while ( 1 )
  {
LABEL_72:
    v55[v65] = *((uint8_t *)v36 + (uint32_t)(uintptr_t)(v35));
    if ( v50 == v71_end )
    {
      v48 = v36;
      v45 = v35;
      __assert2(
        "../../../../../lib/boost/asio/buffers_iterator.hpp",
        316,
        "void boost::asio::buffers_iterator<BufferSequence, ByteType>::increment() [with BufferSequence = boost::asio::co"
        "nst_buffers_1, ByteType = char]",
        "current_ != end_ && \"iterator out of bounds\"");
      v35 = v45;
      v36 = v48;
    }
    ++v65;
    v36 = (chatv2::Connectivity::HTTPResponse::Self *)((char *)v36 + 1);
    if ( v36 == v54 )
    {
      if ( v50 + 2 != v71_end )
        break;
      v54 = v36;
      v36 = nullptr;
      v50 = v71_end;
    }
LABEL_71:
    if ( v65 == v59 )
      goto LABEL_81;
  }
  v35 = v50[2];
  v36 = v50[3];
  if ( v36 != nullptr )
  {
    v54 = v50[3];
    v50 += 2;
    v36 = nullptr;
    goto LABEL_71;
  }
  v37 = v50 + 4;
  while ( 1 )
  {
    v38 = v37;
    if ( v37 == v71_end )
      break;
    v35 = *v37;
    v37 += 2;
    if ( *(v37 - 1) != nullptr )
    {
      v50 = v38;
      v54 = *(v37 - 1);
      goto LABEL_71;
    }
  }
  v54 = nullptr;
  v50 = v71_end;
  if ( v65 != v59 )
    goto LABEL_72;
LABEL_81:
  if ( v52 != dword_213B808 )
  {
    v52[2] = 0;
    *v52 = v65;
    *((uint8_t *)v52 + v65 + 12) = 0;
  }
LABEL_20:
  v67 = (uint32_t *)(v55);
  v11 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPResponse, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPResponse*]",
      "px != 0");
    v11 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  }
  v12 = chatv2::Connectivity::HTTPResponse::GetContentLength(v11);
  v13 = a1[41];
  if ( a1[39] < v13 )
  {
    a1[37] = a1[45];
    a1[39] = v13;
  }
  v14 = a1[38] + v12;
  if ( v13 < v14 )
    v14 = v13;
  a1[38] = v14;
  v15 = 0;
  v69 = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(&v69), 0x80u, 0);
  v16 = aHttpSetContent /* " HTTP Set content , content: {0}\n" */[0];
  v63 = " HTTP Set content , content: {0}\n";
  v51 = 0;
  while ( 1 )
  {
    v19 = (uint8_t *)(v63 + 1);
    if ( v16 != 123 )
    {
      v17 = v69;
      v18 = v15 + 1;
      if ( v15 + 1 > *(uint32_t *)(v69 - 12) )
      {
        v46 = v16;
        sub_1939D80((int)(uintptr_t)(&v69), v15 + 65, 0);
        v17 = v69;
        v18 = v15 + 1;
        v16 = v46;
      }
      if ( *(int *)(v17 - 4) >= 0 )
      {
        v47 = v16;
        v44 = v18;
        sub_19397C0(&v69);
        v17 = v69;
        v18 = v44;
        v16 = v47;
      }
      *(uint8_t *)(v17 + v15) = v16;
      ++v63;
      v15 = v18;
LABEL_32:
      v16 = *v63;
      if ( *v63 == 0 )
        goto LABEL_51;
      continue;
    }
    v20 = v63[1];
    if ( v20 == 123 )
    {
      v42 = v69;
      if ( v15 + 2 > *(uint32_t *)(v69 - 12) )
      {
        sub_1939D80((int)(uintptr_t)(&v69), v15 + 66, 0);
        v42 = v69;
        v61 = v15 + 1;
        if ( *(int *)(v69 - 4) < 0 )
          goto LABEL_100;
      }
      else
      {
        v61 = v15 + 1;
        if ( *(int *)(v69 - 4) < 0 )
        {
LABEL_100:
          *(uint8_t *)(v42 + v15) = 123;
          v43 = v69;
          if ( *(int *)(v69 - 4) >= 0 )
          {
            sub_19397C0(&v69);
            v43 = v69;
          }
          v63 += 2;
          v15 += 2;
          *(uint8_t *)(v43 + v61) = 123;
          goto LABEL_32;
        }
      }
      sub_19397C0(&v69);
      v42 = v69;
      goto LABEL_100;
    }
    if ( v20 == 0 )
      goto LABEL_61;
    v64 = v15;
    v21 = 1;
    v22 = 0;
    while ( 1 )
    {
      v20 = *v19;
      if ( (uint8_t)(*v19 - 48) > 9u )
        break;
      v23 = v21 * v22;
      ++v19;
      v21 *= 10;
      v22 = v23 + v20 - 48;
      if ( *v19 == 0 )
      {
        v24 = v22;
        v20 = 0;
        v15 = v64;
        goto LABEL_40;
      }
    }
    v24 = v22;
    v15 = v64;
    if ( v21 == 1 )
LABEL_61:
      v24 = v51++;
    if ( v20 == 58 )
    {
      v20 = v19[1];
      if ( v20 == 120 || v20 == 88 )
      {
        v20 = v19[2];
        v63 = (const char *)(v19 + 3);
      }
      else
      {
        v63 = (const char *)(v19 + 2);
      }
    }
    else
    {
LABEL_40:
      v63 = (const char *)(v19 + 1);
    }
    if ( v20 != 125 )
      break;
    if ( v24 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(&v69), v15, 0);
      goto LABEL_32;
    }
    v60 = *(v67 - 3);
    if ( v15 + v60 > *(uint32_t *)(v69 - 12) )
    {
      sub_1939D80((int)(uintptr_t)(&v69), v15 + v60 + 64, 0);
      v60 = *(v67 - 3);
    }
    if ( v60 == 0 )
      goto LABEL_32;
    v25 = 0;
    v56 = v15;
    do
    {
      v26 = v69;
      v27 = v25 + v56;
      if ( *(int *)(v69 - 4) >= 0 )
      {
        sub_19397C0(&v69);
        v26 = v69;
      }
      v28 = *((uint8_t *)v67 + v25++);
      *(uint8_t *)(v26 + v27) = v28;
    }
    while ( v25 != v60 );
    v15 = v25 + v56;
    v16 = *v63;
    if ( *v63 == 0 )
      goto LABEL_51;
  }
  sub_1939D80((int)(uintptr_t)(&v69), v15, 0);
LABEL_51:
  sub_1939D80((int)(uintptr_t)(&v69), v15, 0);
  g4_std::string::construct_copy(&v68, &v69);
  v29 = (void *)(v69 - 12);
  if ( (uint32_t *)(v69 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v29);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v70), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3,
    0,
    &v70,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPClient.cpp",
    200,
    &v68);
  v30 = (void *)(v70 - 12);
  if ( (uint32_t *)(v70 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v70 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v30);
  }
  v31 = (void *)(v68 - 12);
  if ( (uint32_t *)(v68 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v68 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v31);
  }
  v32 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Conne"
      "ctivity::HTTPResponse, typename boost::detail::sp_member_access<T>::type = chatv2::Connectivity::HTTPResponse*]",
      "px != 0");
    v32 = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  }
  chatv2::Connectivity::HTTPResponse::SetContent((int)(uintptr_t)(v32), (int)(uintptr_t)(&v67));
  resp_sp.px = *(chatv2::Connectivity::HTTPResponse::Self **)a2;
  resp_sp.pn = *(uint32_t *)(a2 + 4);
  if ( resp_sp.pn != 0 )
    __sync_add_and_fetch((volatile int32_t *)(resp_sp.pn + 4), 1);
  chatv2::Connectivity::HTTPClient::OnReadEnded((int)(uintptr_t)(a1), (int *)(&resp_sp));
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&resp_sp.pn);
  result = (int)(uintptr_t)(v67);
  v34 = (char *)(v67 - 3);
  if ( v67 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v67 - 1, 0xFFFFFFFF) <= 0 )
    return ((g4_std::string::Rep::M_destroy(v34)), (int)0);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::ReadContent  (binary VA: 0x1275b70)
// Original: chatv2::Connectivity::HTTPClient::ReadContent
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::ReadContent(uint32_t *a1, int a2, int a3, int *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1275b70)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::ReadStatusLine  (binary VA: 0x12771d0)
// Original: chatv2::Connectivity::HTTPClient::ReadStatusLine
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::ReadStatusLine(chatv2::Connectivity::HTTPClient::Self *self, const boost::system::error_code::Self *a5)
{
  extern void g4r_12771d0(uint32_t *, uint32_t *) __asm__("g4r_12771d0");
  g4r_12771d0((uint32_t *)self, (uint32_t *)a5);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::ClearRequests  (binary VA: 0x1277230)
// Original: chatv2::Connectivity::HTTPClient::ClearRequests
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::ClearRequests(chatv2::Connectivity::HTTPClient::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1277230)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::OnStartupCompleted  (binary VA: 0x1277670)
// Original: chatv2::Connectivity::HTTPClient::OnStartupCompleted
// ----------------------------------------------------------------------------
int chatv2::Connectivity::HTTPClient::OnStartupCompleted(chatv2::Connectivity::HTTPClient::Self *self)
{
  void *v1;
  void *v2;
  int result;
  void (*v4)(uint32_t *, uint32_t *, int);
  uint8_t alloc_tag;
  uint8_t alloc_msg;
  int msg_str;
  int tag_str;
  int bind_tmp[3];
  struct {
    unsigned int vtable;
    uint32_t functor[3];
  } fn;

  chatv2::Connectivity::IClient::SetState((int)(uintptr_t)(self), 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&msg_str), " HTTP StartupCompleted \n", (int)(uintptr_t)(&alloc_msg));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&tag_str), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3u,
    0,
    (int)(uintptr_t)(&tag_str),
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/HTTPClient.cpp",
    37,
    (int)(uintptr_t)(&msg_str));
  v1 = (void *)(tag_str - 12);
  if ( (uint32_t *)(tag_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(tag_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  v2 = (void *)(msg_str - 12);
  if ( (uint32_t *)(msg_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(msg_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  fn.vtable = 0;
  bind_tmp[0] = (int)(uintptr_t)(chatv2::Connectivity::HTTPClient::DirectWriteRequest);
  bind_tmp[1] = 0;
  bind_tmp[2] = (int)(uintptr_t)(self);
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn.functor[0] = (uint32_t)(uintptr_t)(chatv2::Connectivity::HTTPClient::DirectWriteRequest);
    fn.functor[1] = 0;
    fn.functor[2] = (uint32_t)(uintptr_t)(self);
    fn.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_46320b0105)
       + 1;
  }
  chatv2::Utils::SyncQueue_shared_ptr_chatv2_Connec_02c069::ForEach((char *)self + 388, &fn.vtable);
  if ( fn.vtable != 0 )
  {
    if ( (fn.vtable & 1) == 0 )
    {
      v4 = *(void (**)(uint32_t *, uint32_t *, int))(fn.vtable & 0xFFFFFFFE);
      if ( v4 != nullptr )
        v4(fn.functor, fn.functor, 2);
    }
    fn.vtable = 0;
  }
  result = *((uint32_t *)self + 5);
  if ( result != 0 && boost::function0<void>::dummy::nonnull != nullptr )
    return (*(int (**)(char *))((result & 0xFFFFFFFE) + 4))((char *)self + 24);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::DoWrite  (binary VA: 0x1277840)
// Original: chatv2::Connectivity::HTTPClient::DoWrite
// ----------------------------------------------------------------------------
void chatv2::Connectivity::HTTPClient::DoWrite(int **a1, int *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1277840)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::VerifyConnection  (binary VA: 0x127ab70)
// Original: chatv2::Connectivity::SimpleSocket::VerifyConnection
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SimpleSocket::VerifyConnection(const void *a1, int *a2)
{
  int result;
  uint32_t v3[3];

  v3[0] = 0;
  v3[1] = (uint32_t)(uintptr_t)(sub_18F81E0());
  result = *a2;
  if ( *a2 != 0 && boost::function1<void,boost::system::error_code::Self const&>::dummy::nonnull != nullptr )
    return (*(int (**)(int *, uint32_t *))((result & 0xFFFFFFFE) + 4))(a2 + 1, v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::Close  (binary VA: 0x127abd0)
// Original: chatv2::Connectivity::SimpleSocket::Close
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SimpleSocket::Close(chatv2::Connectivity::SimpleSocket::Self *self)
{
  void *v1;
  void *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  alignas(16) int v7;
  int v8[2];
  int v9;
  alignas(16) int v10;

  if ( *((uint32_t *)self + 2) != -1 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), " SimpleSocket Close \n", (int)(uintptr_t)(&v7) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "ChatLib", (int)(uintptr_t)(&v7));
    chatv2::Utils::Log(
      3,
      0,
      &v9,
      "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/SimpleSocket.cpp",
      46,
      v8);
    v1 = (void *)(v9 - 12);
    if ( (uint32_t *)(v9 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v1);
    }
    v2 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v2);
    }
    sub_18F81E0();
    if ( *((uint32_t *)self + 2) == -1 )
      goto LABEL_7;
    g4_asio_epoll_deregister_descriptor(
      *(void **)(*((uint32_t *)self + 1) + 20),
      *((uint32_t *)self + 2),
      (void *)((char *)self + 16),
      (*((uint8_t *)self + 12) & 0x40) == 0);
    v3 = *((uint32_t *)self + 2);
    if ( v3 == -1 )
      goto LABEL_7;
    *(uint32_t *)__errno() = 0;
    v6 = close(v3);
    v5 = (int)(uintptr_t)(sub_18F81E0());
    v4 = *(uint32_t *)__errno();
    if ( v6 == 0 )
      goto LABEL_7;
    if ( sub_18F81E0() == (int *)(intptr_t)(v5) && v4 == 11 || sub_18F81E0() == (int *)(intptr_t)(v5) && v4 == 11 )
    {
      v10 = 0;
      ioctl(v3, 0x5421u, &v10);
      *((uint8_t *)self + 12) &= 0xFCu;
      *(uint32_t *)__errno() = 0;
      v6 = close(v3);
      sub_18F81E0();
      __errno();
    }
    if ( v6 == 0 )
LABEL_7:
      sub_18F81E0();
    *((uint32_t *)self + 2) = -1;
    *((uint8_t *)self + 12) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::Construct  (binary VA: 0x127adf0)
// Original: chatv2::Connectivity::SimpleSocket::SimpleSocket
// ----------------------------------------------------------------------------
chatv2::Connectivity::SimpleSocket::Self * chatv2::Connectivity::SimpleSocket::Construct(chatv2::Connectivity::SimpleSocket::Self *self, boost::asio::io_service *a2)
{
  int v2;
  boost::asio::io_service::service *v3;
  void *v4;
  chatv2::Connectivity::SimpleSocket::Self *result;
  boost::asio::io_service::service *v6;
  int v7;
  void *v8;
  int v9;
  boost::asio::io_service *v10;
  boost::asio::io_service::service *v11;
  pthread_mutex_t *mutex;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092AA8);
  v2 = *(uint32_t *)a2;
  mutex = (pthread_mutex_t *)(*(uint32_t *)a2 + 4);
  pthread_mutex_lock(mutex);
  v3 = *(boost::asio::io_service::service **)(v2 + 12);
  if ( v3 != nullptr )
  {
    if ( &boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id != nullptr )
    {
      while ( 1 )
      {
        v4 = *((void **)v3 + 2);
        if ( v4 != nullptr
          && v4 == &boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id )
        {
          goto LABEL_7;
        }
        v3 = *((boost::asio::io_service::service **)v3 + 4);
        if ( v3 == nullptr )
          goto LABEL_9;
      }
    }
    do
      v3 = *((boost::asio::io_service::service **)v3 + 4);
    while ( v3 != nullptr );
  }
LABEL_9:
  pthread_mutex_unlock(mutex);
  v6 = (boost::asio::io_service::service *)(uintptr_t)g4_asio_create_stream_socket_tcp(*(uint32_t *)(v2 + 8));
  *((uint32_t *)v6 + 1) = 0;
  *((uint32_t *)v6 + 2) = (uint32_t)(uintptr_t)(&boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id);
  v11 = v6;
  pthread_mutex_lock(mutex);
  v7 = *(uint32_t *)(v2 + 12);
  if ( v7 == 0 )
  {
LABEL_17:
    *((uint32_t *)v11 + 4) = v7;
    v3 = v11;
    *(uint32_t *)(v2 + 12) = (uint32_t)(uintptr_t)(v11);
    goto LABEL_7;
  }
  v3 = *(boost::asio::io_service::service **)(v2 + 12);
  if ( &boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id == nullptr )
  {
    v9 = *(uint32_t *)(v2 + 12);
    do
      v9 = *(uint32_t *)(v9 + 16);
    while ( v9 != 0 );
    goto LABEL_17;
  }
  while ( 1 )
  {
    v8 = *((void **)v3 + 2);
    if ( v8 != nullptr
      && v8 == &boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id )
    {
      break;
    }
    v3 = *((boost::asio::io_service::service **)v3 + 4);
    if ( v3 == nullptr )
      goto LABEL_17;
  }
  G4_VCALL<void>(v11, 4);
LABEL_7:
  result = (chatv2::Connectivity::SimpleSocket::Self *)pthread_mutex_unlock(mutex);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 5) = 2;
  *((uint32_t *)self + 2) = -1;
  *((uint8_t *)self + 12) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::AsyncConnect  (binary VA: 0x127af10)
// Original: chatv2::Connectivity::SimpleSocket::AsyncConnect
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SimpleSocket::AsyncConnect(void *a1_raw, const void *a2_raw, void *a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  void *v3;
  void *v4;
  uint32_t *v5;
  int v6;
  int v7;
  uint8_t alloc_tag;
  uint8_t alloc_msg;
  int msg_str;
  int tag_str;
  struct {
    struct sockaddr addr;
    int extra[3];
  } ep;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&msg_str), " SimpleSocket AsyncConnect \n", (int)(uintptr_t)(&alloc_msg));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&tag_str), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3,
    0,
    &tag_str,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/SimpleSocket.cpp",
    56,
    &msg_str);
  v3 = (void *)(tag_str - 12);
  if ( (uint32_t *)(tag_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(tag_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(msg_str - 12);
  if ( (uint32_t *)(msg_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(msg_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = *(uint32_t **)a2;
  v6 = *(uint32_t *)(a2 + 8);
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      646,
      "typename boost::detail::sp_dereference<T>::type boost::shared_ptr<T>::operator*() const [with T = std::vector<boos"
      "t::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>, std::allocator<boost::asio::ip::basic_resolver_entry<boos"
      "t::asio::ip::tcp> > >, typename boost::detail::sp_dereference<T>::type = std::vector<boost::asio::ip::basic_resolv"
      "er_entry<boost::asio::ip::tcp>, std::allocator<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp> > >&]",
      "px != 0");
    v5 = *(uint32_t **)a2;
  }
  v7 = *v5 + 36 * v6;
  ep.addr = *(struct sockaddr *)v7;
  ep.extra[0] = *(uint32_t *)(v7 + 16);
  ep.extra[1] = *(uint32_t *)(v7 + 20);
  ep.extra[2] = *(uint32_t *)(v7 + 24);
  return boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::AsyncConnect<boost::function<void(boost::system::error_code::Self const&)>>(
           a1 + 4,
           &ep.addr,
           a3);
}



// ============================================================================
// Address:   0x127b0b0 (size: 488 bytes)
// Symbol:    _ZN6chatv212Connectivity12SimpleSocket10AsyncWriteERSt6vectorIcSaIcEEN5boost8functionIFvRKNS6_6system10error_codeEjEEE
// Demangled: chatv2::Connectivity::SimpleSocket::AsyncWrite(std::vector<char,std::allocator<char>> &,boost::function<void ()(boost::system::error_code const&,unsigned int)>)
// ============================================================================
int (*chatv2::Connectivity::SimpleSocket::AsyncWrite(
        void *a1_raw,
        int *a2,
        unsigned int *a3))(unsigned int *, unsigned int *, int)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  int v9;
  int (*result)(unsigned int *, unsigned int *, int);
  void (*v11)(uint32_t *, uint32_t *, int);
  uint32_t v12[2];
  struct {
    unsigned int vtable;
    unsigned int functor[3];
  } handler_copy;
  struct {
    uint32_t *socket;
    int buf_data;
    unsigned int buf_size;
    int start;
    unsigned int total_transferred;
    unsigned int handler_vtable;
    uint32_t handler_functor[3];
  } op;

  handler_copy.vtable = 0;
  v3 = *a2;
  v4 = *a3;
  v5 = a2[1] - *a2;
  if ( *a2 == a2[1] )
    v3 = 0;
  if ( v4 != 0 )
  {
    handler_copy.vtable = *a3;
    if ( (v4 & 1) != 0 )
    {
      handler_copy.functor[0] = a3[1];
      v6 = a3[3];
      handler_copy.functor[1] = a3[2];
      handler_copy.functor[2] = v6;
    }
    else
    {
      (*(void (**)(unsigned int *, unsigned int *, uint32_t))(v4 & 0xFFFFFFFE))(a3 + 1, handler_copy.functor, 0);
    }
  }
  sub_18F81E0();
  op.buf_data = v3;
  op.socket = (uint32_t *)(a1 + 4);
  op.buf_size = v5;
  op.start = 0;
  op.total_transferred = 0;
  op.handler_vtable = 0;
  if ( handler_copy.vtable == 0 )
    goto LABEL_9;
  op.handler_vtable = handler_copy.vtable;
  if ( (handler_copy.vtable & 1) != 0 )
  {
    op.handler_functor[0] = handler_copy.functor[0];
    op.handler_functor[1] = handler_copy.functor[1];
    op.handler_functor[2] = handler_copy.functor[2];
LABEL_9:
    op.start = 1;
    v7 = 0;
    goto LABEL_10;
  }
  (*(void (**)(unsigned int *, uint32_t *, uint32_t))(handler_copy.vtable & 0xFFFFFFFE))(handler_copy.functor, op.handler_functor, 0);
  v7 = op.total_transferred;
  v5 = op.buf_size;
  op.start = 1;
  if ( op.total_transferred > op.buf_size )
  {
    v8 = 0;
    v9 = 0;
    goto LABEL_12;
  }
LABEL_10:
  v8 = v5 - v7;
  v9 = v7 + op.buf_data;
  if ( v8 > 0x10000 )
    v8 = 0x10000;
LABEL_12:
  v12[0] = v9;
  v12[1] = v8;
  boost::asio::stream_socket_service<boost::asio::ip::tcp>::async_send<boost::asio::mutable_buffers_1,boost::asio::detail::write_op<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,boost::asio::mutable_buffers_1,boost::asio::detail::transfer_all_t,boost::function<void(boost::system::error_code::Self const&,unsigned int)>>>(
    *op.socket,
    op.socket + 1,
    v12,
    0,
    &op.socket);
  if ( op.handler_vtable != 0 )
  {
    if ( (op.handler_vtable & 1) == 0 )
    {
      v11 = *(void (**)(uint32_t *, uint32_t *, int))(op.handler_vtable & 0xFFFFFFFE);
      if ( v11 != nullptr )
        v11(op.handler_functor, op.handler_functor, 2);
    }
    op.handler_vtable = 0;
  }
  result = (int (*)(unsigned int *, unsigned int *, int))handler_copy.vtable;
  if ( handler_copy.vtable != 0 && (handler_copy.vtable & 1) == 0 )
  {
    result = *(int (**)(unsigned int *, unsigned int *, int))(handler_copy.vtable & 0xFFFFFFFE);
    if ( result != nullptr )
      return (int (*)(unsigned int *, unsigned int *, int))result(handler_copy.functor, handler_copy.functor, 2);
  }
  return result;
}


// ============================================================================
// Address:   0x127b2a0 (size: 461 bytes)
// Symbol:    _ZN6chatv212Connectivity12SimpleSocket14AsyncReadUntilERN5boost4asio15basic_streambufISaIcEEERKSsNS2_8functionIFvRKNS2_6system10error_codeEjEEE
// Demangled: chatv2::Connectivity::SimpleSocket::AsyncReadUntil(boost::asio::basic_streambuf<std::allocator<char>> &,std::string const&,boost::function<void ()(boost::system::error_code const&,unsigned int)>)
// ============================================================================
int (*chatv2::Connectivity::SimpleSocket::AsyncReadUntil(
        void *a1_raw,
        void *a2,
        const void *a3,
        unsigned int *a4))(unsigned int *, unsigned int *, int)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  unsigned int v4;
  void *v5;
  int (*result)(unsigned int *, unsigned int *, int);
  void (*v7)(uint32_t *, uint32_t *, int);
  uint32_t v8[2];
  struct {
    unsigned int vtable;
    unsigned int functor[3];
  } handler_copy;
  struct {
    uint32_t socket;
    uint32_t streambuf;
    uint32_t delim_str;
    uint32_t start;
    uint32_t search_pos;
    unsigned int handler_vtable;
    uint32_t handler_functor[3];
  } op;

  handler_copy.vtable = 0;
  v4 = *a4;
  if ( *a4 != 0 )
  {
    handler_copy.vtable = *a4;
    if ( (v4 & 1) != 0 )
    {
      handler_copy.functor[0] = a4[1];
      handler_copy.functor[1] = a4[2];
      handler_copy.functor[2] = a4[3];
    }
    else
    {
      (*(void (**)(unsigned int *, unsigned int *, uint32_t))(v4 & 0xFFFFFFFE))(a4 + 1, handler_copy.functor, 0);
    }
  }
  v8[0] = 0;
  v8[1] = (uint32_t)(uintptr_t)(sub_18F81E0());
  op.streambuf = (uint32_t)(uintptr_t)(a2);
  op.socket = (uint32_t)(uintptr_t)(a1 + 4);
  g4_std::string::construct_copy(&op.delim_str, a3);
  op.start = 0;
  op.search_pos = 0;
  op.handler_vtable = 0;
  if ( handler_copy.vtable != 0 )
  {
    op.handler_vtable = handler_copy.vtable;
    if ( (handler_copy.vtable & 1) != 0 )
    {
      op.handler_functor[0] = handler_copy.functor[0];
      op.handler_functor[1] = handler_copy.functor[1];
      op.handler_functor[2] = handler_copy.functor[2];
    }
    else
    {
      (*(void (**)(unsigned int *, uint32_t *, uint32_t))(handler_copy.vtable & 0xFFFFFFFE))(handler_copy.functor, op.handler_functor, 0);
    }
  }
  boost::asio::detail::read_until_delim_string_op<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,std::allocator<char>,boost::function<void(boost::system::error_code::Self const&,unsigned int)>>::opCall(
    &op.socket,
    v8,
    0,
    1);
  if ( op.handler_vtable != 0 )
  {
    if ( (op.handler_vtable & 1) == 0 )
    {
      v7 = *(void (**)(uint32_t *, uint32_t *, int))(op.handler_vtable & 0xFFFFFFFE);
      if ( v7 != nullptr )
        v7(op.handler_functor, op.handler_functor, 2);
    }
    op.handler_vtable = 0;
  }
  v5 = (void *)(op.delim_str - 12);
  if ( (uint32_t *)(op.delim_str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(op.delim_str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  result = (int (*)(unsigned int *, unsigned int *, int))handler_copy.vtable;
  if ( handler_copy.vtable != 0 && (handler_copy.vtable & 1) == 0 )
  {
    result = *(int (**)(unsigned int *, unsigned int *, int))(handler_copy.vtable & 0xFFFFFFFE);
    if ( result != nullptr )
      return (int (*)(unsigned int *, unsigned int *, int))result(handler_copy.functor, handler_copy.functor, 2);
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::ISocketBase::Destroy  (binary VA: 0x127bde0)
// Original: chatv2::Connectivity::ISocketBase::~ISocketBase
// ----------------------------------------------------------------------------
void chatv2::Connectivity::ISocketBase::Destroy(chatv2::Connectivity::ISocketBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092AE8);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::ISocketBase::Destroy_ea127c2b0  (binary VA: 0x127c2b0)
// Original: chatv2::Connectivity::ISocketBase::~ISocketBase
// ----------------------------------------------------------------------------
void chatv2::Connectivity::ISocketBase::Destroy_ea127c2b0(chatv2::Connectivity::ISocketBase::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092AE8);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::Destroy  (binary VA: 0x127e000)
// Original: chatv2::Connectivity::SimpleSocket::~SimpleSocket
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SimpleSocket::Destroy(chatv2::Connectivity::SimpleSocket::Self *self)
{
  int fd;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  alignas(8) uint32_t optval[5];

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092AA8);
  if ( *((uint32_t *)self + 2) != -1 )
  {
    g4_asio_epoll_deregister_descriptor(
      *(void **)(*((uint32_t *)self + 1) + 20),
      *((uint32_t *)self + 2),
      (void *)((pthread_mutex_t **)self + 4),
      (*((uint8_t *)self + 12) & 0x40) == 0);
    sub_18F81E0();
    fd = *((uint32_t *)self + 2);
    if ( fd == -1 )
      goto LABEL_5;
    if ( (*((uint8_t *)self + 12) & 8) != 0 )
    {
      optval[0] = 0;
      optval[1] = 0;
      sub_18F81E0();
      *((uint8_t *)self + 12) |= 8u;
      *(uint32_t *)__errno() = 0;
      v3 = setsockopt(fd, 1, 13, optval, 8u);
      sub_18F81E0();
      __errno();
      if ( v3 == 0 )
        sub_18F81E0();
    }
    *(uint32_t *)__errno() = 0;
    v2 = close(fd);
    v4 = (int)(uintptr_t)(sub_18F81E0());
    v5 = *(uint32_t *)__errno();
    if ( v2 == 0 )
      goto LABEL_5;
    if ( sub_18F81E0() == (int *)(intptr_t)(v4) && v5 == 11 || sub_18F81E0() == (int *)(intptr_t)(v4) && v5 == 11 )
    {
      v6 = 0;
      ioctl(fd, 0x5421u, &v6);
      *((uint8_t *)self + 12) &= 0xFCu;
      *(uint32_t *)__errno() = 0;
      v2 = close(fd);
      sub_18F81E0();
      __errno();
    }
    if ( v2 == 0 )
LABEL_5:
      sub_18F81E0();
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092AE8);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SimpleSocket::Destroy_ea127e1d0  (binary VA: 0x127e1d0)
// Original: chatv2::Connectivity::SimpleSocket::~SimpleSocket
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SimpleSocket::Destroy_ea127e1d0(chatv2::Connectivity::SimpleSocket::Self *self)
{
  int fd;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  alignas(8) uint32_t optval[5];

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092AA8);
  if ( *((uint32_t *)self + 2) != -1 )
  {
    g4_asio_epoll_deregister_descriptor(
      *(void **)(*((uint32_t *)self + 1) + 20),
      *((uint32_t *)self + 2),
      (void *)((pthread_mutex_t **)self + 4),
      (*((uint8_t *)self + 12) & 0x40) == 0);
    sub_18F81E0();
    fd = *((uint32_t *)self + 2);
    if ( fd == -1 )
      goto LABEL_5;
    if ( (*((uint8_t *)self + 12) & 8) != 0 )
    {
      optval[0] = 0;
      optval[1] = 0;
      sub_18F81E0();
      *((uint8_t *)self + 12) |= 8u;
      *(uint32_t *)__errno() = 0;
      v3 = setsockopt(fd, 1, 13, optval, 8u);
      sub_18F81E0();
      __errno();
      if ( v3 == 0 )
        sub_18F81E0();
    }
    *(uint32_t *)__errno() = 0;
    v2 = close(fd);
    v4 = (int)(uintptr_t)(sub_18F81E0());
    v5 = *(uint32_t *)__errno();
    if ( v2 == 0 )
      goto LABEL_5;
    if ( sub_18F81E0() == (int *)(intptr_t)(v4) && v5 == 11 || sub_18F81E0() == (int *)(intptr_t)(v4) && v5 == 11 )
    {
      v6 = 0;
      ioctl(fd, 0x5421u, &v6);
      *((uint8_t *)self + 12) &= 0xFCu;
      *(uint32_t *)__errno() = 0;
      v2 = close(fd);
      sub_18F81E0();
      __errno();
    }
    if ( v2 == 0 )
LABEL_5:
      sub_18F81E0();
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092AE8);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::Close  (binary VA: 0x12821b0)
// Original: chatv2::Connectivity::SSLSocket::Close
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SSLSocket::Close(chatv2::Connectivity::SSLSocket::Self *self)
{
  int result;
  int fd;
  int v3;
  int v4;
  int v5;
  int v6;
  boost::system::error_code::Self *v7;
  int v8;
  alignas(16) int v9;
  int v10;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[8]; bool _m[4]; } _s0;
    struct { uint8_t _p[12]; int _m; } _s1;
  } _g4_u0;
  bool (&v11)[4] = _g4_u0._s0._m;
  int &v12 = _g4_u0._s1._m;

  result = *((uint32_t *)self + 39);
  if ( *(uint32_t *)(result + 4) != -1 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), " SSLSocket Close \n", (int)(uintptr_t)(&v8) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10), "ChatLib", (int)(uintptr_t)(&v8));
    chatv2::Utils::Log(
      3,
      0,
      &v10,
      "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/SSLSocket.cpp",
      (char *)off_3C + 1,
      &v9);
    g4_std::string::Destroy(&v10);
    g4_std::string::Destroy(&v9);
    *(uint32_t *)v11 = 0;
    v12 = (int)(uintptr_t)(sub_18F81E0());
    fd = *(uint32_t *)(*((uint32_t *)self + 39) + 4);
    if ( fd == -1 )
    {
      v12 = (int)(uintptr_t)(sub_18F81E0());
      *(uint32_t *)v11 = 9;
    }
    else
    {
      *(uint32_t *)__errno() = 0;
      v3 = shutdown(fd, 2);
      v4 = (int)(uintptr_t)(sub_18F81E0());
      *(uint32_t *)v11 = *(uint32_t *)__errno();
      v12 = v4;
      if ( v3 == 0 )
      {
        v12 = (int)(uintptr_t)(sub_18F81E0());
        *(uint32_t *)v11 = 0;
      }
    }
    v5 = *((uint32_t *)self + 39);
    v6 = -1;
    if ( *(uint32_t *)(v5 + 4) != -1 )
    {
      g4_asio_epoll_deregister_descriptor(
        *(void **)(*(uint32_t *)v5 + 20),
        *(uint32_t *)(v5 + 4),
        (void *)(v5 + 12),
        (*(uint8_t *)(v5 + 8) & 0x40) == 0);
      v6 = *(uint32_t *)(v5 + 4);
    }
    result = g4_asio_socket_ops_close(
               0,
               0,
               (void *)(uintptr_t)v6,
               (uint8_t *)(v5 + 8),
               nullptr,
               (uint32_t *)v11);
    *(uint32_t *)(v5 + 4) = -1;
    *(uint8_t *)(v5 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::VerifyCertificate  (binary VA: 0x1282370)
// Original: chatv2::Connectivity::SSLSocket::VerifyCertificate
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SSLSocket::VerifyCertificate(const void *a1, int a2, uint32_t *a3)
{
  int current_cert;
  int subject_name;
  uint8_t alloc_tag;
  uint32_t msg_str;
  int tag_str;
  char dest[256];

  current_cert = X509_STORE_CTX_get_current_cert(*a3);
  subject_name = X509_get_subject_name(current_cert);
  X509_NAME_oneline(subject_name, dest, 0x100u);
  jcore::Format_std_string_char_39_char_99f235(&msg_str, (char *)" SSLSocket verifying certificate: {0}\n", (uint8_t *)dest);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&tag_str), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3,
    0,
    &tag_str,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/SSLSocket.cpp",
    26,
    &msg_str);
  g4_std::string::Destroy(&tag_str);
  g4_std::string::Destroy(&msg_str);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::Construct  (binary VA: 0x1282a10)
// Original: chatv2::Connectivity::SSLSocket::SSLSocket
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SSLSocket::Construct(uint32_t *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1282a10)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::AsyncConnect  (binary VA: 0x1282b40)
// Original: chatv2::Connectivity::SSLSocket::AsyncConnect
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SSLSocket::AsyncConnect(const void *a1_raw, const void *a2_raw, uint32_t *a3)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  uint32_t *v3;
  int v4;
  int v5;
  uint8_t alloc_tag;
  uint8_t alloc_msg;
  int msg_str;
  int tag_str;
  struct {
    struct sockaddr addr;
    int extra[3];
  } ep;

  v3 = *(uint32_t **)a2;
  v4 = *(uint32_t *)(a2 + 8);
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      646,
      "typename boost::detail::sp_dereference<T>::type boost::shared_ptr<T>::operator*() const [with T = std::vector<boos"
      "t::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>, std::allocator<boost::asio::ip::basic_resolver_entry<boos"
      "t::asio::ip::tcp> > >, typename boost::detail::sp_dereference<T>::type = std::vector<boost::asio::ip::basic_resolv"
      "er_entry<boost::asio::ip::tcp>, std::allocator<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp> > >&]",
      "px != 0");
    v3 = *(uint32_t **)a2;
  }
  v5 = *v3 + 36 * v4;
  ep.addr = *(struct sockaddr *)v5;
  ep.extra[0] = *(uint32_t *)(v5 + 16);
  ep.extra[1] = *(uint32_t *)(v5 + 20);
  ep.extra[2] = *(uint32_t *)(v5 + 24);
  boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>::AsyncConnect<boost::function<void(boost::system::error_code::Self const&)>>(
    *(int **)(a1 + 156),
    &ep.addr,
    a3);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&msg_str), " SSLSocket AsyncConnect \n", (int)(uintptr_t)(&alloc_msg));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&tag_str), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3u,
    0,
    (int)(uintptr_t)(&tag_str),
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Connectivity/SSLSocket.cpp",
    72,
    (int)(uintptr_t)(&msg_str));
  g4_std::string::Destroy(&tag_str);
  return ((g4_std::string::Destroy(&msg_str)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::VerifyConnection  (binary VA: 0x1282c80)
// Original: chatv2::Connectivity::SSLSocket::VerifyConnection
// ----------------------------------------------------------------------------
int chatv2::Connectivity::SSLSocket::VerifyConnection(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1282c80)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x1282eb0 (size: 840 bytes)
// Symbol:    _ZN6chatv212Connectivity9SSLSocket9AsyncReadERN5boost4asio15basic_streambufISaIcEEENS2_8functionIFjRKNS2_6system10error_codeEjEEENS8_IFvSC_jEEE
// Demangled: chatv2::Connectivity::SSLSocket::AsyncRead(boost::asio::basic_streambuf<std::allocator<char>> &,boost::function<unsigned int ()(boost::system::error_code const&,unsigned int)>,boost::function<void ()(boost::system::error_code const&,unsigned int)>)
// ============================================================================
int (*chatv2::Connectivity::SSLSocket::AsyncRead(
        int a1,
        int a2,
        unsigned int *a3,
        boost::function<void(boost::system::error_code::Self const&, unsigned int)> *a4))(unsigned int *, unsigned int *, int)
{
  unsigned int v4;
  int v5;
  int v6;
  unsigned int v7;
  int (*result)(unsigned int *, unsigned int *, int);
  void (*v9)(unsigned int *, unsigned int *, int);
  void (*v10)(uint32_t *, uint32_t *, int);
  void (*v11)(unsigned int *, unsigned int *, int);
  struct BoostFunctionU32 {
    unsigned int vtable;
    unsigned int functor[3];
  };
  uint32_t ec[2];
  BoostFunctionU32 cond_copy;
  BoostFunctionU32 cond_tmp2;
  BoostFunctionU32 cond_tmp1;
  BoostFunctionU32 handler_copy;
  struct {
    unsigned int cond_vtable;
    uint32_t cond_functor[3];
    uint32_t stream;
    uint32_t streambuf;
    uint32_t start;
    uint32_t total_transferred;
    BoostFunctionU32 handler;
  } op;

  cond_copy.vtable = 0;
  v4 = *a3;
  if ( *a3 != 0 )
  {
    cond_copy.vtable = *a3;
    if ( (v4 & 1) != 0 )
    {
      cond_copy.functor[0] = a3[1];
      cond_copy.functor[1] = a3[2];
      cond_copy.functor[2] = a3[3];
    }
    else
    {
      (*(void (**)(unsigned int *, unsigned int *, uint32_t))(v4 & 0xFFFFFFFE))(a3 + 1, cond_copy.functor, 0);
    }
  }
  boost::function_void_system_error_code_c_982356::Construct(
    (boost::function<void(boost::system::error_code::Self const&, unsigned int)> *)&handler_copy,
    a4);
  ec[0] = 0;
  ec[1] = (uint32_t)(uintptr_t)(sub_18F81E0(v6, v5));
  v7 = cond_copy.vtable;
  cond_tmp1.vtable = 0;
  if ( cond_copy.vtable == 0 )
  {
    cond_tmp2.vtable = 0;
    op.cond_vtable = 0;
    goto LABEL_13;
  }
  cond_tmp1.vtable = cond_copy.vtable;
  if ( (cond_copy.vtable & 1) != 0 )
  {
    cond_tmp1.functor[0] = cond_copy.functor[0];
    cond_tmp1.functor[1] = cond_copy.functor[1];
    cond_tmp1.functor[2] = cond_copy.functor[2];
  }
  else
  {
    (*(void (**)(unsigned int *, unsigned int *, uint32_t))(cond_copy.vtable & 0xFFFFFFFE))(cond_copy.functor, cond_tmp1.functor, 0);
    v7 = cond_tmp1.vtable;
    cond_tmp2.vtable = 0;
    if ( cond_tmp1.vtable == 0 )
    {
      op.cond_vtable = 0;
      goto LABEL_13;
    }
  }
  cond_tmp2.vtable = v7;
  if ( (v7 & 1) != 0 )
  {
    cond_tmp2.functor[0] = cond_tmp1.functor[0];
    cond_tmp2.functor[1] = cond_tmp1.functor[1];
    cond_tmp2.functor[2] = cond_tmp1.functor[2];
  }
  else
  {
    (*(void (**)(unsigned int *, unsigned int *, uint32_t))(v7 & 0xFFFFFFFE))(cond_tmp1.functor, cond_tmp2.functor, 0);
    v7 = cond_tmp2.vtable;
    op.cond_vtable = 0;
    if ( cond_tmp2.vtable == 0 )
      goto LABEL_13;
  }
  op.cond_vtable = v7;
  if ( (v7 & 1) != 0 )
  {
    op.cond_functor[0] = cond_tmp2.functor[0];
    op.cond_functor[1] = cond_tmp2.functor[1];
    op.cond_functor[2] = cond_tmp2.functor[2];
  }
  else
  {
    (*(void (**)(unsigned int *, uint32_t *, uint32_t))(v7 & 0xFFFFFFFE))(cond_tmp2.functor, op.cond_functor, 0);
    v7 = cond_tmp2.vtable;
    if ( cond_tmp2.vtable == 0 )
      goto LABEL_13;
  }
  if ( (v7 & 1) == 0 )
  {
    v11 = *(void (**)(unsigned int *, unsigned int *, int))(v7 & 0xFFFFFFFE);
    if ( v11 != nullptr )
      v11(cond_tmp2.functor, cond_tmp2.functor, 2);
  }
  cond_tmp2.vtable = 0;
LABEL_13:
  op.stream = a1 + 4;
  op.streambuf = a2;
  op.start = 0;
  op.total_transferred = 0;
  boost::function_void_system_error_code_c_982356::Construct(
    (boost::function<void(boost::system::error_code::Self const&, unsigned int)> *)&op.handler,
    (const boost::function<void(boost::system::error_code::Self const&, unsigned int)> *)&handler_copy);
  boost::asio::detail::read_streambuf_op<boost::asio::ssl::stream<boost::asio::basic_stream_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>>,std::allocator<char>,boost::function<unsigned int(boost::system::error_code::Self const&,unsigned int)>,boost::function<void(boost::system::error_code::Self const&,unsigned int)>>::opCall(
    (int *)(uintptr_t)(&op),
    (int *)(uintptr_t)(ec),
    0,
    1);
  g4_noop_dtor((boost::function<void(boost::system::error_code::Self const&, unsigned int)> *)&op.handler);
  if ( op.cond_vtable != 0 )
  {
    if ( (op.cond_vtable & 1) == 0 )
    {
      v10 = *(void (**)(uint32_t *, uint32_t *, int))(op.cond_vtable & 0xFFFFFFFE);
      if ( v10 != nullptr )
        v10(op.cond_functor, op.cond_functor, 2);
    }
    op.cond_vtable = 0;
  }
  if ( cond_tmp1.vtable != 0 )
  {
    if ( (cond_tmp1.vtable & 1) == 0 )
    {
      v9 = *(void (**)(unsigned int *, unsigned int *, int))(cond_tmp1.vtable & 0xFFFFFFFE);
      if ( v9 != nullptr )
        v9(cond_tmp1.functor, cond_tmp1.functor, 2);
    }
    cond_tmp1.vtable = 0;
  }
  g4_noop_dtor((boost::function<void(boost::system::error_code::Self const&, unsigned int)> *)&handler_copy);
  result = (int (*)(unsigned int *, unsigned int *, int))cond_copy.vtable;
  if ( cond_copy.vtable != 0 && (cond_copy.vtable & 1) == 0 )
  {
    result = *(int (**)(unsigned int *, unsigned int *, int))(cond_copy.vtable & 0xFFFFFFFE);
    if ( result != nullptr )
      return (int (*)(unsigned int *, unsigned int *, int))result(cond_copy.functor, cond_copy.functor, 2);
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::AsyncReadUntil  (binary VA: 0x1283200)
// Original: chatv2::Connectivity::SSLSocket::AsyncReadUntil
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SSLSocket::AsyncReadUntil(int a1, int a2, int a3, const boost::function<void(boost::system::error_code::Self const&, unsigned int)> *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1283200)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)&a4);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::AsyncWrite  (binary VA: 0x1283930)
// Original: chatv2::Connectivity::SSLSocket::AsyncWrite
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SSLSocket::AsyncWrite(int a1, int *a2, boost::function<void(boost::system::error_code::Self const&, unsigned int)> *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1283930)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)&a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::Destroy  (binary VA: 0x1285650)
// Original: chatv2::Connectivity::SSLSocket::~SSLSocket
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SSLSocket::Destroy(int a1, int a2, void **self)
{
  void **v3;
  int v4;
  int v5;
  int v6;
  int v7;
  void **v8;
  void (*v9)(uint32_t, uint32_t, uint32_t, uint32_t);
  bool v10;
  uint32_t *v11;
  void **v12;
  int v13;
  int v14;
  int v15;
  void **v16;
  void (*v17)(uint32_t, uint32_t, uint32_t, uint32_t);
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  void **v23;
  uint32_t ec1[2];
  uint32_t ec2[2];
  uint32_t ec3[2];

  v3 = self;
  *self = &off_2092B88;
  if ( *(self + 31) != nullptr )
    opDelete(*(self + 31));
  if ( *(self + 26) != nullptr )
    opDelete(*(self + 26));
  v4 = (int)(uintptr_t)(*(self + 17));
  ec2[0] = 0;
  ec2[1] = (uint32_t)(uintptr_t)(sub_18F81E0(a1, a2));
  sub_1282480((uint32_t *)(v4 + 20), (int)(uintptr_t)(self + 18), v5, (bool *)ec2);
  v8 = (void **)*(self + 21);
  if ( v8 != nullptr )
  {
    do
    {
      v10 = *v8 == nullptr;
      *(self + 21) = *v8;
      if ( v10 )
        *(self + 22) = nullptr;
      *v8 = nullptr;
      v9 = (void (*)(uint32_t, uint32_t, uint32_t, uint32_t))v8[1];
      ec1[0] = 0;
      ec1[1] = (uint32_t)(uintptr_t)(sub_18F81E0(v7, v6));
      v9(0, (uint32_t)(uintptr_t)(v8), (uint32_t)(uintptr_t)(ec1), 0);
      v8 = (void **)*(self + 21);
    }
    while ( v8 != nullptr );
    v3 = self;
  }
  v11 = (uint32_t *)(v3[8]);
  ec2[0] = 0;
  v12 = v3 + 8;
  ec2[1] = (uint32_t)(uintptr_t)(sub_18F81E0(v7, v6));
  sub_1282480(v11 + 5, (int)(uintptr_t)(v3 + 9), v13, (bool *)ec2);
  v16 = (void **)v3[12];
  if ( v16 != nullptr )
  {
    v23 = v3;
    do
    {
      v10 = *v16 == nullptr;
      v12[4] = *v16;
      if ( v10 )
        v12[5] = nullptr;
      *v16 = nullptr;
      v17 = (void (*)(uint32_t, uint32_t, uint32_t, uint32_t))v16[1];
      ec3[0] = 0;
      ec3[1] = (uint32_t)(uintptr_t)(sub_18F81E0(v15, v14));
      v17(0, (uint32_t)(uintptr_t)(v16), (uint32_t)(uintptr_t)(ec3), 0);
      v16 = (void **)v12[4];
    }
    while ( v16 != nullptr );
    v3 = v23;
  }
  if ( SSL_get_ex_data(v3[6], 0) != 0 )
  {
    v18 = SSL_get_ex_data(v3[6], 0);
    if ( v18 != 0 )
      G4_VCALL<void>(v18, 4);
    SSL_set_ex_data(v3[6], 0, 0);
  }
  BIO_free(v3[7]);
  SSL_free(v3[6]);
  if ( v3[2] != (void *)-1 )
  {
    g4_asio_epoll_deregister_descriptor(
      *((void **)v3[1] + 5),
      (int)(uintptr_t)(v3[2]),
      (void *)((pthread_mutex_t **)v3 + 4),
      ((uint8_t)(uintptr_t)(v3)[3] & 0x40) == 0);
    ec2[0] = 0;
    ec2[1] = (uint32_t)(uintptr_t)(sub_18F81E0(v20, v19));
    g4_asio_socket_ops_close(
      v22,
      v21,
      v3[2],
      (uint8_t *)v3 + 12,
      (uint8_t *)&dword_0 + 1,
      ec2);
  }
  *v3 = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2092AE8));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::SSLSocket::Destroy_ea12858a0  (binary VA: 0x12858a0)
// Original: chatv2::Connectivity::SSLSocket::~SSLSocket
// ----------------------------------------------------------------------------
void chatv2::Connectivity::SSLSocket::Destroy_ea12858a0(int a1, int a2, void **self)
{
  chatv2::Connectivity::SSLSocket::Destroy(a1, a2, self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::Construct  (binary VA: 0x1274b00)
// Original: chatv2::Connectivity::HTTPClient::HTTPClient(std::string const&, boost::asio::io_service &, boost::asio::ssl::context &, bool)
// ----------------------------------------------------------------------------
// (declared as static member on class chatv2::Connectivity::HTTPClient)
int chatv2::Connectivity::HTTPClient::Construct(uint32_t *a1, int a2, int a3, int a4, uint8_t a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1274b00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Connectivity::HTTPClient::Construct  (binary VA: 0x1274b80)
// Original: chatv2::Connectivity::HTTPClient::HTTPClient(std::string const&, boost::asio::io_service &, bool)
// ----------------------------------------------------------------------------
// (declared as static member on class chatv2::Connectivity::HTTPClient)
int chatv2::Connectivity::HTTPClient::Construct(int a1, uint32_t *a2, int a3, uint8_t a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1274b80)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}



