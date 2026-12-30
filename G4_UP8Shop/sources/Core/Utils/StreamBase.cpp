#include "Core/Utils/DecompTypes.h"
#include "Core/Utils/StreamBase.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// StreamBase (TU18, off_2068E68)
// ============================================================================

void StreamBase::VerifyLayout()
{
    static_assert(sizeof(StreamBase) == 0x04, "StreamBase size mismatch");
    static_assert(alignof(StreamBase) == 4, "StreamBase align mismatch");
}

// Binary VA: 0xa86180 (D1) / 0xa86470 (D0)
StreamBase::~StreamBase() = default;

// [8] Binary VA: 0xa861a0
int32_t StreamBase::Move(int32_t delta)
{
    uint32_t cur = Tell();
    return Seek(static_cast<uint32_t>(static_cast<int32_t>(cur) + delta));
}

void StreamBase::ReadString(const char *&outStr)
{
    uint32 len = 0;
    ReadAs(len);
    if (len > 0)
    {
        char *buf = gll_new char[len + 1];
        Read(buf, len);
        buf[len] = '\0';
        outStr = buf;
    }
    else
    {
        outStr = "";
    }
}

// ============================================================================
// StreamGlfFile (TU18, off_2067CE8)
// ============================================================================

void StreamGlfFile::VerifyLayout()
{
    struct TailProbe : StreamGlfFile {
        uint8_t m_probe;
    };
    static_assert(sizeof(StreamGlfFile) == 0x0c, "StreamGlfFile size mismatch");
    static_assert(alignof(StreamGlfFile) == 4, "StreamGlfFile align mismatch");
    static_assert(offsetof(StreamGlfFile, m_fileStream) == 0x04, "StreamGlfFile::m_fileStream offset mismatch");
    static_assert(offsetof(StreamGlfFile, m_ownsFile) == 0x08, "StreamGlfFile::m_ownsFile offset mismatch");
    static_assert(offsetof(StreamGlfFile, m_checkWriteDiff) == 0x09, "StreamGlfFile::m_checkWriteDiff offset mismatch");
    static_assert(offsetof(StreamGlfFile, m_hasWrittenDiff) == 0x0a, "StreamGlfFile::m_hasWrittenDiff offset mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 11, "StreamGlfFile dsize must be 11");
}

// Binary VA: 0xa46990
StreamGlfFile::StreamGlfFile(void *fileStream, bool ownsFile, bool checkWriteDiff)
    : m_fileStream(fileStream),
      m_ownsFile(ownsFile),
      m_checkWriteDiff(checkWriteDiff),
      m_hasWrittenDiff(false)
{
}

// Binary VA: 0xa188c0 (D1) / 0xa391a0 (D0)
StreamGlfFile::~StreamGlfFile()
{
    if (m_ownsFile)
    {
        G4_VCALL<void>(m_fileStream, 8);
        if (m_fileStream != nullptr)
            G4_VCALL<void>(m_fileStream, 4);
    }
}

// [2] Binary VA: 0xa18940
bool StreamGlfFile::CanRead() const
{
    return G4_VCALL<int>(m_fileStream, 44) != 0;
}

// [3] Binary VA: 0xa18960
bool StreamGlfFile::CanWrite() const
{
    return G4_VCALL<int>(m_fileStream, 40) != 0;
}

// [4] Binary VA: 0xa18920
bool StreamGlfFile::CanSeek() const
{
    return G4_VCALL<int>(m_fileStream, 56) != 0;
}

// [5] Binary VA: 0xa18980
uint32_t StreamGlfFile::Size() const
{
    return static_cast<uint32_t>(G4_VCALL<int>(m_fileStream, 52));
}

// [6] Binary VA: 0xa189a0
uint32_t StreamGlfFile::Tell() const
{
    return static_cast<uint32_t>(G4_VCALL<int>(m_fileStream, 64));
}

// [7] Binary VA: 0xa189c0
int32_t StreamGlfFile::Seek(uint32_t pos)
{
    return G4_VCALL<int32_t>(m_fileStream, 60, static_cast<int>(pos), static_cast<uint32_t>(0));
}

// [9] Binary VA: 0xa189f0
uint32_t StreamGlfFile::Peek(void *buffer, uint32_t size)
{
    return static_cast<uint32_t>(G4_VCALL<int>(
        m_fileStream,
        68,
        static_cast<int>(reinterpret_cast<uintptr_t>(buffer)), // G4_PTR32
        static_cast<int>(size)));
}

// [10] Binary VA: 0xa18a20
uint32_t StreamGlfFile::Read(void *buffer, uint32_t size)
{
    return static_cast<uint32_t>(G4_VCALL<int>(
        m_fileStream,
        12,
        static_cast<int>(reinterpret_cast<uintptr_t>(buffer)), // G4_PTR32
        static_cast<int>(size)));
}

// [11] Binary VA: 0xa46a80
uint32_t StreamGlfFile::Write(const void *buffer, uint32_t size)
{
    return static_cast<uint32_t>(sub_A46A80(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<void *>(buffer),
        size));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2067CE8, _ZTV13StreamGlfFile, 8); // [ZTV] 0x2067ce8
G4_BIND_VTABLE(off_2068E68, _ZTV10StreamBase, 8); // [ZTV] 0x2068e68
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
