#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "TU36_AnimationDescriptor.h"
#include "Game/IO/FileStream.h"

#include <new>

// ----------------------------------------------------------------------------
// Function: sub_C21BC0  (binary VA: 0xc21bc0)
// Original: _GLOBAL__I_..._sources_IO_DataStream_FileStream.cpp
// ----------------------------------------------------------------------------
int sub_C21BC0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE9C4);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE9C4, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9C8), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9C8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9CC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9CC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9D0), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9D0, &unk_20D1280);
  dword_20DE9D4 = 1056964608;
  dword_20DE9D8 = 1056964608;
  dword_20DE9DC = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// ABI compatibility bridges -> FileStream (sources/Game/IO/FileStream.cpp)
// ----------------------------------------------------------------------------

// Function: sub_C21CC0  (binary VA: 0xc21cc0) -> FileStream::Size
int sub_C21CC0(int a1)
{
  return reinterpret_cast<FileStream *>(a1)->FileStream::Size();
}

// Function: sub_C21D10  (binary VA: 0xc21d10) -> FileStream::Tell
int sub_C21D10(int a1)
{
  return reinterpret_cast<const FileStream *>(a1)->FileStream::Tell();
}

// Function: sub_C21D60  (binary VA: 0xc21d60) -> FileStream::Seek
int sub_C21D60(int a1, int a2, int a3)
{
  return reinterpret_cast<FileStream *>(a1)->FileStream::Seek(a2, a3);
}

// Function: sub_C21DF0  (binary VA: 0xc21df0) -> FileStream::Write
int sub_C21DF0(int a1, void *a2, unsigned int a3)
{
  return reinterpret_cast<FileStream *>(a1)->FileStream::Write(a2, (int)a3);
}

// Function: sub_C21E40  (binary VA: 0xc21e40) -> FileStream::Read
int sub_C21E40(int a1, void *a2, unsigned int a3)
{
  return reinterpret_cast<FileStream *>(a1)->FileStream::Read(a2, (int)a3);
}

// Function: sub_C21EB0  (binary VA: 0xc21eb0) -> FileStream::Close
int sub_C21EB0(int a1)
{
  reinterpret_cast<FileStream *>(a1)->FileStream::Close();
  return 0;
}

// Function: sub_C21F30  (binary VA: 0xc21f30) -> FileStream::~FileStream (D1)
int (**sub_C21F30(int a1))(int)
{
  reinterpret_cast<FileStream *>(a1)->FileStream::~FileStream();
  return (int (**)(int))(uintptr_t)(&off_206B7E8);
}

// Function: sub_C22010  (binary VA: 0xc22010) -> FileStream::~FileStream (D0)
void sub_C22010(char *a1)
{
  reinterpret_cast<FileStream *>(a1)->FileStream::~FileStream();
  opDelete(a1);
}

// Function: sub_C220F0  (binary VA: 0xc220f0) -> FileStream::FileStream()
int (**sub_C220F0(uint32_t *a1))(glf::FileStreamImpl::Self *)
{
  new (reinterpret_cast<void *>(a1)) FileStream();
  return (int (**)(glf::FileStreamImpl::Self *))(uintptr_t)(&off_2048D28);
}

// Function: sub_C22150  (binary VA: 0xc22150) -> FileStream::IsValid
char sub_C22150(int a1)
{
  return reinterpret_cast<const FileStream *>(a1)->IsValid() ? 1 : 0;
}

// Function: sub_C221A0  (binary VA: 0xc221a0) -> FileStream::Open
char sub_C221A0(int a1, char *haystack, char a3)
{
  return reinterpret_cast<FileStream *>(a1)->Open(haystack, static_cast<int>(static_cast<uint8_t>(a3))) ? 1 : 0;
}

// Function: sub_C22380  (binary VA: 0xc22380) -> FileStream::Create
int sub_C22380(int a1, char *a2)
{
  return reinterpret_cast<FileStream *>(a1)->Create(a2) ? 1 : 0;
}

// Function: sub_C223C0  (binary VA: 0xc223c0) -> FileStream::FileStream(const char*, int)
char sub_C223C0(uint32_t *a1, char *a2, char a3)
{
  FileStream *fs = new (reinterpret_cast<void *>(a1)) FileStream(a2, static_cast<int>(static_cast<uint8_t>(a3)));
  return fs->IsOpen() ? 1 : 0;
}

// Function: sub_C22440  (binary VA: 0xc22440) -> FileStream::Exist
int sub_C22440(char *a1)
{
  return FileStream::Exist(a1) ? 1 : 0;
}

// Function: sub_C225F0  (binary VA: 0xc225f0) -> FileStream::Delete
int sub_C225F0(char *haystack, char a2)
{
  return FileStream::Delete(haystack, static_cast<int>(static_cast<uint8_t>(a2))) ? 1 : 0;
}

// Function: sub_C227C0  (binary VA: 0xc227c0) -> FileStream::AssignReadFile
volatile int32_t ** sub_C227C0(volatile int32_t **a1, volatile int32_t *a2)
{
  return FileStream::AssignReadFile(a1, a2);
}
