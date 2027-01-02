#include "Core/Utils/DecompTypes.h"
#include <new>
#include <new>
#include "Game/IO/DataStream.h"

#include <cstring>

// Recovered libstdc++ COW std::string readers (sources/Recovered/recovered_flagged.c)
extern "C" int32_t g4r_c21700(void *g4p_a1, void *g4p_a2);
extern "C" uint32_t g4r_c217e0(void *g4p_a1, void *g4p_a2);

namespace {
inline uint16_t Swap16(uint16_t v)
{
    return static_cast<uint16_t>((v << 8) | (v >> 8));
}
} // namespace

void DataStream::VerifyLayout()
{
    static_assert(sizeof(DataStream) == 16, "DataStream size mismatch");
    static_assert(offsetof(DataStream, m_stream) == 8, "DataStream::m_stream offset mismatch");
    static_assert(offsetof(DataStream, m_swapEndian) == 12, "DataStream::m_swapEndian offset mismatch");
}

// Binary VA: 0xc21360
DataStream::DataStream(Stream &stream, endian e)
    : Stream()
    , m_stream(&stream)
    , m_swapEndian(e == BIG_ENDIAN_MODE)
{
    m_isOpen = stream.IsOpen();
}

// Binary VA: 0xc21b50 (D1) / 0xc21b90 (D0)
DataStream::~DataStream()
{
}

// Binary VA: 0xc212b0
int DataStream::Read(void *buf, int size)
{
    return m_stream->Read(buf, size);
}

// Binary VA: 0xc212e0
int DataStream::Write(const void *buf, int size)
{
    return m_stream->Write(buf, size);
}

// Binary VA: 0xc21310
int DataStream::Seek(int offset, int origin)
{
    return m_stream->Seek(offset, origin);
}

// Binary VA: 0xc21340
int DataStream::Tell() const
{
    return m_stream->Tell();
}

// Binary VA: 0xc21b70
int DataStream::Size()
{
    return m_stream->Size();
}

// Binary VA: 0xc213c0
int DataStream::Skip(int bytes)
{
    return Seek(bytes, 1);
}

// Binary VA: 0xc213f0
bool DataStream::ReadBoolean()
{
    return m_stream->Read() != 0;
}

// Binary VA: 0xc21420
int8_t DataStream::ReadByte()
{
    return static_cast<int8_t>(m_stream->Read());
}

// Binary VA: 0xc21450
uint8_t DataStream::ReadUnsignedByte()
{
    return m_stream->Read();
}

// Binary VA: 0xc21480
int16_t DataStream::ReadShort()
{
    uint16_t v = 0;
    Read(&v, 2);
    if (m_swapEndian)
        v = Swap16(v);
    return static_cast<int16_t>(v);
}

// Binary VA: 0xc214d0
uint16_t DataStream::ReadUnsignedShort()
{
    uint16_t v = 0;
    Read(&v, 2);
    if (m_swapEndian)
        v = Swap16(v);
    return v;
}

// Binary VA: 0xc21520
int32_t DataStream::ReadInt()
{
    uint32_t v = 0;
    Read(&v, 4);
    if (m_swapEndian)
        v = __builtin_bswap32(v);
    return static_cast<int32_t>(v);
}

// Binary VA: 0xc21570
float DataStream::ReadFloat()
{
    uint32_t bits = 0;
    Read(&bits, 4);
    if (m_swapEndian)
        bits = __builtin_bswap32(bits);
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

// Binary VA: 0xc215c0
int DataStream::SkipWhite()
{
    int result = 0;
    uint8_t ch = 0;
    while (true)
    {
        result = m_stream->Peek(&ch, 1);
        if (ch != 0)
            break;
        Seek(1, 1);
    }
    return result;
}

// Binary VA: 0xc21610
char *DataStream::ReadUTF(char *outBuf, int /*maxLen*/)
{
    uint16_t len16 = 0;
    Read(&len16, 2);
    if (m_swapEndian)
        len16 = Swap16(len16);
    int len = static_cast<int16_t>(len16);
    Read(outBuf, len);
    outBuf[len] = '\0';
    return outBuf;
}

// Binary VA: 0xc21690
char *DataStream::ReadString(char *outBuf, int /*maxLen*/)
{
    uint32_t len = 0;
    Read(&len, 4);
    if (m_swapEndian)
        len = __builtin_bswap32(len);
    Read(outBuf, static_cast<int>(len));
    outBuf[len] = '\0';
    return outBuf;
}

// Binary VA: 0xc21700
int DataStream::ReadStringShortSize(void *outStdString)
{
    return static_cast<int>(g4r_c21700(this, outStdString));
}

// Binary VA: 0xc217e0
size_t DataStream::ReadString(void *outStdString)
{
    return static_cast<size_t>(g4r_c217e0(this, outStdString));
}

// Binary VA: 0xc218b0
int DataStream::WriteBoolean(bool value)
{
    return m_stream->Write(static_cast<char>(value ? 1 : 0));
}

// Binary VA: 0xc218e0
int DataStream::WriteByte(int value)
{
    return m_stream->Write(static_cast<char>(value));
}

// Binary VA: 0xc21910
int DataStream::WriteShort(int16_t value)
{
    uint16_t v = static_cast<uint16_t>(value);
    if (m_swapEndian)
        v = Swap16(v);
    return Write(&v, 2);
}

// Binary VA: 0xc21960
int DataStream::WriteInt(int32_t value)
{
    uint32_t v = static_cast<uint32_t>(value);
    if (m_swapEndian)
        v = __builtin_bswap32(v);
    return Write(&v, 4);
}

// Binary VA: 0xc219a0
int DataStream::WriteFloat(float value)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    if (m_swapEndian)
        bits = __builtin_bswap32(bits);
    return Write(&bits, 4);
}

// Binary VA: 0xc219e0
int DataStream::WriteUTF(const char *str)
{
    size_t len = std::strlen(str);
    uint16_t len16 = static_cast<uint16_t>(len);
    if (m_swapEndian)
        len16 = Swap16(len16);
    Write(&len16, 2);
    return Write(str, static_cast<int>(len));
}

// Binary VA: 0xc21a70
uint8_t DataStream::Peek1()
{
    uint8_t b = 0;
    m_stream->Peek(&b, 1);
    return b;
}

// Binary VA: 0xc21aa0
int DataStream::Peek2()
{
    uint16_t v = 0;
    m_stream->Peek(&v, 2);
    if (m_swapEndian)
        return (static_cast<int>(static_cast<int16_t>(v)) << 8) | (v >> 8);
    return v;
}

// Binary VA: 0xc21af0
int DataStream::Peek4()
{
    uint32_t v = 0;
    m_stream->Peek(&v, 4);
    if (m_swapEndian)
        v = __builtin_bswap32(v);
    return static_cast<int>(v);
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================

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
char *sub_C21610(uint8_t *a1, char *a2)
{
  return reinterpret_cast<DataStream *>(a1)->ReadUTF(a2);
}

// Function: sub_C21690  (binary VA: 0xc21690) -> DataStream::ReadString(char*, int)
char *sub_C21690(uint8_t *a1, char *a2)
{
  return reinterpret_cast<DataStream *>(a1)->ReadString(a2);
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

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B768, _ZTV10DataStream, 8); // [ZTV] 0x206b768
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
