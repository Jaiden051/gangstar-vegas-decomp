#include "Core/Utils/DecompTypes.h"
#include "TU34_MenuControllerPart14.h"
#include "Game/IO/BufferStream.h"

#include <new>

// ----------------------------------------------------------------------------
// Function: sub_C205F0  (binary VA: 0xc205f0)
// Original: _GLOBAL__I_..._sources_IO_DataStream_BufferStream.cpp
// ----------------------------------------------------------------------------
int sub_C205F0()
{
  int result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE968);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE968, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE96C), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE96C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE970), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE970, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE974), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE974, &unk_20D1280);
  dword_20DE978 = 1056964608;
  dword_20DE97C = 1056964608;
  dword_20DE980 = 1056964608;
  dword_20DE984 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE984, &unk_20D1280);
  dword_20DE988 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE988, &unk_20D1280);
  dword_20DE98C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE98C, &unk_20D1280);
  dword_20DE990 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE990, &unk_20D1280);
  dword_20DE994 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE994, &unk_20D1280);
  dword_20DE998 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE998, &unk_20D1280);
  dword_20DE99C = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE99C, &unk_20D1280);
  dword_20DE9A0 = (int)(uintptr_t)(&dword_213B814);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &dword_20DE9A0, &unk_20D1280);
  result = opNewArray(0x10u);
  dword_20DE9A4 = result;
  return result;
}

// ----------------------------------------------------------------------------
// ABI compatibility bridges -> BufferStream (sources/Game/IO/BufferStream.cpp)
// ----------------------------------------------------------------------------

// Function: sub_C207E0  (binary VA: 0xc207e0) -> BufferStream::GetPtr
int sub_C207E0(int a1)
{
  return (int)(uintptr_t)reinterpret_cast<const BufferStream *>(a1)->BufferStream::GetPtr(); // G4_PTR32
}

// Function: sub_C207F0  (binary VA: 0xc207f0) -> BufferStream::GetBufferPtr
int sub_C207F0(int a1)
{
  return (int)(uintptr_t)reinterpret_cast<const BufferStream *>(a1)->BufferStream::GetBufferPtr(); // G4_PTR32
}

// Function: sub_C20800  (binary VA: 0xc20800) -> BufferStream::Read
size_t sub_C20800(uint32_t *a1, void *dest, size_t a3)
{
  return (size_t)reinterpret_cast<BufferStream *>(a1)->BufferStream::Read(dest, (int)a3);
}

// Function: sub_C20870  (binary VA: 0xc20870) -> BufferStream::Close
void sub_C20870(int a1)
{
  reinterpret_cast<BufferStream *>(a1)->BufferStream::Close();
}

// Function: sub_C208E0  (binary VA: 0xc208e0) -> BufferStream::AllocateBuffer
void sub_C208E0(int a1, int a2)
{
  reinterpret_cast<BufferStream *>(a1)->AllocateBuffer(a2);
}

// Function: sub_C20980  (binary VA: 0xc20980) -> BufferStream::~BufferStream (D0)
void sub_C20980(char *a1)
{
  reinterpret_cast<BufferStream *>(a1)->BufferStream::~BufferStream();
  opDelete(a1);
}

// Function: sub_C20A00  (binary VA: 0xc20a00) -> BufferStream::~BufferStream (D1)
int (**sub_C20A00(int a1))(int)
{
  reinterpret_cast<BufferStream *>(a1)->BufferStream::~BufferStream();
  return (int (**)(int))(uintptr_t)(&off_206B7E8);
}

// Function: sub_C20A80  (binary VA: 0xc20a80) -> BufferStream::Seek
int sub_C20A80(int a1, int a2, int a3)
{
  return reinterpret_cast<BufferStream *>(a1)->BufferStream::Seek(a2, a3);
}

// Function: sub_C20B10  (binary VA: 0xc20b10) -> BufferStream::Write(Stream&, int)
int sub_C20B10(int a1, int a2, int a3)
{
  reinterpret_cast<BufferStream *>(a1)->BufferStream::Write(*reinterpret_cast<Stream *>(a2), a3);
  return a3;
}

// Function: sub_C20C00  (binary VA: 0xc20c00) -> BufferStream::Write(const void*, int)
size_t sub_C20C00(int a1, void *src, size_t n)
{
  return (size_t)reinterpret_cast<BufferStream *>(a1)->BufferStream::Write(src, (int)n);
}

// Function: sub_C20CF0  (binary VA: 0xc20cf0) -> BufferStream::ReserveBuffer
void sub_C20CF0(int a1, signed int a2)
{
  reinterpret_cast<BufferStream *>(a1)->ReserveBuffer(a2);
}

// Function: sub_C20D90  (binary VA: 0xc20d90) -> BufferStream::BufferStream()
int (**sub_C20D90(int a1))(int)
{
  new (reinterpret_cast<void *>(a1)) BufferStream();
  return (int (**)(int))(uintptr_t)(&off_206B728);
}

// Function: sub_C20DF0  (binary VA: 0xc20df0) -> BufferStream::BufferStream(int, int, void*, bool)
int sub_C20DF0(int a1, int a2, int a3, int a4, uint8_t a5)
{
  new (reinterpret_cast<void *>(a1)) BufferStream(a2, a3, reinterpret_cast<void *>(a4), a5 != 0);
  return a5;
}

// Function: sub_C20EC0  (binary VA: 0xc20ec0) -> BufferStream::BufferStream(int, int, void*)
int sub_C20EC0(int a1, int a2, int a3, int a4)
{
  new (reinterpret_cast<void *>(a1)) BufferStream(a2, a3, reinterpret_cast<void *>(a4));
  return a2;
}

// Function: sub_C20F90  (binary VA: 0xc20f90) -> BufferStream::Open(int, int, void*, bool)
int sub_C20F90(int a1, int a2, int a3, int a4, uint8_t a5)
{
  reinterpret_cast<BufferStream *>(a1)->Open(a2, a3, reinterpret_cast<void *>(a4), a5 != 0);
  return a5;
}

// Function: sub_C21030  (binary VA: 0xc21030) -> BufferStream::Open(int, int, void*)
void sub_C21030(int a1, int a2, int a3, int a4)
{
  reinterpret_cast<BufferStream *>(a1)->Open(a2, a3, reinterpret_cast<void *>(a4));
}

// Function: sub_C210C0  (binary VA: 0xc210c0) -> BufferStream::ReadString(char**)
size_t sub_C210C0(int a1, uint32_t *a2)
{
  char *str = nullptr;
  int res = reinterpret_cast<BufferStream *>(a1)->ReadString(&str);
  *a2 = (uint32_t)(uintptr_t)str; // G4_PTR32
  return (size_t)res;
}

// Function: sub_C21150  (binary VA: 0xc21150) -> BufferStream::GetBytes
int sub_C21150(uint32_t *a1, int a2)
{
  return (int)(uintptr_t)reinterpret_cast<BufferStream *>(a1)->GetBytes(a2); // G4_PTR32
}

// Function: sub_C21190  (binary VA: 0xc21190) -> BufferStream::Size
int sub_C21190(int a1)
{
  return reinterpret_cast<BufferStream *>(a1)->BufferStream::Size();
}

// Function: sub_C211A0  (binary VA: 0xc211a0) -> BufferStream::Tell
int sub_C211A0(int a1)
{
  return reinterpret_cast<const BufferStream *>(a1)->BufferStream::Tell();
}
