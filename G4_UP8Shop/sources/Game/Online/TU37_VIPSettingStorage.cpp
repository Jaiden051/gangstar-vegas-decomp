#include "Core/Utils/DecompTypes.h"
#include "TU37_VIPSettingStorage.h"
#include "Game/IO/Stream.h"

// ----------------------------------------------------------------------------
// Function: sub_C22820  (binary VA: 0xc22820)
// Original: _GLOBAL__I_..._sources_IO_DataStream_Stream.cpp
// ----------------------------------------------------------------------------
int sub_C22820()
{
  int v1;

  sub_1900D70(&unk_20DE9E0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE9E0, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9E4), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9E4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9E8), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9E8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9EC), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9EC, &unk_20D1280);
  dword_20DE9F0 = 1056964608;
  dword_20DE9F4 = 1056964608;
  dword_20DE9F8 = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// ABI compatibility bridges -> Stream (sources/Game/IO/Stream.cpp)
// ----------------------------------------------------------------------------

// Function: sub_C22920  (binary VA: 0xc22920) -> Stream::Close
int sub_C22920(int a1)
{
  reinterpret_cast<Stream *>(a1)->Stream::Close();
  return a1;
}

// Function: sub_C22930  (binary VA: 0xc22930) -> Stream::Write(Stream&, int)
void sub_C22930(int a1, int a2, int a3)
{
  reinterpret_cast<Stream *>(a1)->Stream::Write(*reinterpret_cast<Stream *>(a2), a3);
}

// Function: sub_C229B0  (binary VA: 0xc229b0) -> Stream::Peek
int sub_C229B0(int a1, int a2, int a3)
{
  return reinterpret_cast<Stream *>(a1)->Stream::Peek(reinterpret_cast<void *>(a2), a3);
}

// Function: sub_C22A10  (binary VA: 0xc22a10) -> Stream::Stream() (abstract base)
int sub_C22A10(int a1)
{
  *(uint8_t *)(a1 + 4) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B7E8);
  return a1;
}

// Function: sub_C22A30  (binary VA: 0xc22a30) -> Stream::Read()
int sub_C22A30(int a1)
{
  return reinterpret_cast<Stream *>(a1)->Read();
}

// Function: sub_C22A60  (binary VA: 0xc22a60) -> Stream::Write(char)
int sub_C22A60(int a1, char a2)
{
  return reinterpret_cast<Stream *>(a1)->Write(a2);
}

// Function: sub_C22A90  (binary VA: 0xc22a90) -> Stream::~Stream (D1, abstract base)
uint32_t * sub_C22A90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B7E8);
  return a1;
}

// Function: sub_C22AB0  (binary VA: 0xc22ab0) -> Stream::Size
int sub_C22AB0()
{
  return 0;
}

// Function: sub_C22AC0  (binary VA: 0xc22ac0) -> Stream::~Stream (D0, abstract base)
void sub_C22AC0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_206B7E8);
  opDelete(a1);
}
