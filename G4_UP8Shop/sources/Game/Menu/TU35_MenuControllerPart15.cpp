#include "Core/Utils/DecompTypes.h"
#include "TU35_MenuControllerPart15.h"
#include "Game/IO/DataStream.h"

#include <cstring>
#include <new>

// ----------------------------------------------------------------------------
// Function: sub_C211B0  (binary VA: 0xc211b0)
// Original: _GLOBAL__I_..._sources_IO_DataStream_DataStream.cpp
// ----------------------------------------------------------------------------
int sub_C211B0()
{
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_20DE9A8);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20DE9A8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9AC), "UNKNOWN", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9AC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9B0), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9B0, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_20DE9B4), "HDIDFV", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_20DE9B4, &unk_20D1280);
  dword_20DE9B8 = 1056964608;
  dword_20DE9BC = 1056964608;
  dword_20DE9C0 = 1056964608;
  return 1056964608;
}

// ----------------------------------------------------------------------------
// ABI compatibility bridges -> DataStream (sources/Game/IO/DataStream.cpp)
// ----------------------------------------------------------------------------

// Function: sub_C212B0  (binary VA: 0xc212b0) -> DataStream::Read
int sub_C212B0(int a1, int a2, int a3)
{
  return reinterpret_cast<DataStream *>(a1)->DataStream::Read(reinterpret_cast<void *>(a2), a3);
}

// Function: sub_C212E0  (binary VA: 0xc212e0) -> DataStream::Write
int sub_C212E0(int a1, int a2, int a3)
{
  return reinterpret_cast<DataStream *>(a1)->DataStream::Write(reinterpret_cast<const void *>(a2), a3);
}

// Function: sub_C21310  (binary VA: 0xc21310) -> DataStream::Seek
int sub_C21310(int a1, int a2, int a3)
{
  return reinterpret_cast<DataStream *>(a1)->DataStream::Seek(a2, a3);
}

// Function: sub_C21340  (binary VA: 0xc21340) -> DataStream::Tell
int sub_C21340(int a1)
{
  return reinterpret_cast<const DataStream *>(a1)->DataStream::Tell();
}

// Function: sub_C21360  (binary VA: 0xc21360) -> DataStream::DataStream(Stream&, endian)
int sub_C21360(int a1, int a2, int a3)
{
  DataStream *ds = new (reinterpret_cast<void *>(a1)) DataStream(
      *reinterpret_cast<Stream *>(a2),
      static_cast<DataStream::endian>(a3));
  return ds->IsOpen() ? 1 : 0;
}

// Function: sub_C213C0  (binary VA: 0xc213c0) -> DataStream::Skip
int sub_C213C0(int a1, int a2)
{
  return reinterpret_cast<DataStream *>(a1)->Skip(a2);
}

// Function: sub_C213F0  (binary VA: 0xc213f0) -> DataStream::ReadBoolean
bool sub_C213F0(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->ReadBoolean();
}

// Function: sub_C21420  (binary VA: 0xc21420) -> DataStream::ReadByte
int sub_C21420(int a1)
{
  return static_cast<uint8_t>(reinterpret_cast<DataStream *>(a1)->ReadByte());
}

// Function: sub_C21450  (binary VA: 0xc21450) -> DataStream::ReadUnsignedByte
int sub_C21450(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->ReadUnsignedByte();
}

// Function: sub_C21480  (binary VA: 0xc21480) -> DataStream::ReadShort
int sub_C21480(uint8_t *a1)
{
  return reinterpret_cast<DataStream *>(a1)->ReadShort();
}

// Function: sub_C214D0  (binary VA: 0xc214d0) -> DataStream::ReadUnsignedShort
int sub_C214D0(uint8_t *a1)
{
  return reinterpret_cast<DataStream *>(a1)->ReadUnsignedShort();
}

// Function: sub_C21520  (binary VA: 0xc21520) -> DataStream::ReadInt
unsigned int sub_C21520(uint8_t *a1)
{
  return static_cast<unsigned int>(reinterpret_cast<DataStream *>(a1)->ReadInt());
}

// Function: sub_C21570  (binary VA: 0xc21570) -> DataStream::ReadFloat
long double sub_C21570(uint8_t *a1)
{
  return static_cast<long double>(reinterpret_cast<DataStream *>(a1)->ReadFloat());
}

// Function: sub_C215C0  (binary VA: 0xc215c0) -> DataStream::SkipWhite
int sub_C215C0(uint32_t **a1)
{
  return reinterpret_cast<DataStream *>(a1)->SkipWhite();
}

// Function: sub_C21610  (binary VA: 0xc21610) -> DataStream::ReadUTF(char*, int)
int sub_C21610(uint8_t *a1, int a2)
{
  return (int)(uintptr_t)reinterpret_cast<DataStream *>(a1)->ReadUTF(reinterpret_cast<char *>(a2)); // G4_PTR32
}

// Function: sub_C21690  (binary VA: 0xc21690) -> DataStream::ReadString(char*, int)
int sub_C21690(uint8_t *a1, int a2)
{
  return (int)(uintptr_t)reinterpret_cast<DataStream *>(a1)->ReadString(reinterpret_cast<char *>(a2)); // G4_PTR32
}

// Function: sub_C21700  (binary VA: 0xc21700) -> DataStream::ReadStringShortSize(std::string&)
int sub_C21700(uint32_t *a1, int *a2, int /*a3*/, uint16_t /*a4*/)
{
  return reinterpret_cast<DataStream *>(a1)->ReadStringShortSize(a2);
}

// Function: sub_C217E0  (binary VA: 0xc217e0) -> DataStream::ReadString(std::string&)
size_t sub_C217E0(uint8_t * /*a1*/, uint8_t *a2, int *a3, int /*a4*/, unsigned int /*a5*/)
{
  return reinterpret_cast<DataStream *>(a2)->ReadString(static_cast<void *>(a3));
}

// Function: sub_C218B0  (binary VA: 0xc218b0) -> DataStream::WriteBoolean
int sub_C218B0(int a1, uint8_t a2)
{
  return reinterpret_cast<DataStream *>(a1)->WriteBoolean(a2 != 0);
}

// Function: sub_C218E0  (binary VA: 0xc218e0) -> DataStream::WriteByte
int sub_C218E0(int a1, char a2)
{
  return reinterpret_cast<DataStream *>(a1)->WriteByte(a2);
}

// Function: sub_C21910  (binary VA: 0xc21910) -> DataStream::WriteShort
int sub_C21910(uint8_t *a1, int16_t a2)
{
  return reinterpret_cast<DataStream *>(a1)->WriteShort(a2);
}

// Function: sub_C21960  (binary VA: 0xc21960) -> DataStream::WriteInt
int sub_C21960(uint8_t *a1, unsigned int a2)
{
  return reinterpret_cast<DataStream *>(a1)->WriteInt(static_cast<int32_t>(a2));
}

// Function: sub_C219A0  (binary VA: 0xc219a0) -> DataStream::WriteFloat
int sub_C219A0(uint8_t *a1, unsigned int a2)
{
  float f = 0.0f;
  std::memcpy(&f, &a2, sizeof(f));
  return reinterpret_cast<DataStream *>(a1)->WriteFloat(f);
}

// Function: sub_C219E0  (binary VA: 0xc219e0) -> DataStream::WriteUTF
int sub_C219E0(uint8_t *a1, char *s)
{
  return reinterpret_cast<DataStream *>(a1)->WriteUTF(s);
}

// Function: sub_C21A70  (binary VA: 0xc21a70) -> DataStream::Peek1
int sub_C21A70(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->Peek1();
}

// Function: sub_C21AA0  (binary VA: 0xc21aa0) -> DataStream::Peek2
int sub_C21AA0(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->Peek2();
}

// Function: sub_C21AF0  (binary VA: 0xc21af0) -> DataStream::Peek4
int sub_C21AF0(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->Peek4();
}

// Function: sub_C21B50  (binary VA: 0xc21b50) -> DataStream::~DataStream (D1)
uint32_t * sub_C21B50(uint32_t *a1)
{
  reinterpret_cast<DataStream *>(a1)->DataStream::~DataStream();
  return a1;
}

// Function: sub_C21B70  (binary VA: 0xc21b70) -> DataStream::Size
int sub_C21B70(int a1)
{
  return reinterpret_cast<DataStream *>(a1)->DataStream::Size();
}

// Function: sub_C21B90  (binary VA: 0xc21b90) -> DataStream::~DataStream (D0)
void sub_C21B90(uint32_t *a1)
{
  reinterpret_cast<DataStream *>(a1)->DataStream::~DataStream();
  opDelete(a1);
}
