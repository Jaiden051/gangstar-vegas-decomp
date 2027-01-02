#include "Core/Utils/DecompTypes.h"
#include <new>
#include <new>
#include "Game/IO/BufferStream.h"

#include <cstring>

void BufferStream::VerifyLayout()
{
    static_assert(sizeof(BufferStream) == 32, "BufferStream size mismatch");
    static_assert(offsetof(BufferStream, m_emptyByte) == 5, "BufferStream::m_emptyByte offset mismatch");
    static_assert(offsetof(BufferStream, m_mode) == 8, "BufferStream::m_mode offset mismatch");
    static_assert(offsetof(BufferStream, m_data) == 12, "BufferStream::m_data offset mismatch");
    static_assert(offsetof(BufferStream, m_size) == 16, "BufferStream::m_size offset mismatch");
    static_assert(offsetof(BufferStream, m_capacity) == 20, "BufferStream::m_capacity offset mismatch");
    static_assert(offsetof(BufferStream, m_pos) == 24, "BufferStream::m_pos offset mismatch");
    static_assert(offsetof(BufferStream, m_ownsBuffer) == 28, "BufferStream::m_ownsBuffer offset mismatch");
}

// Binary VA: 0xc20d90
BufferStream::BufferStream()
    : Stream()
    , m_emptyByte(0)
    , m_mode(0)
    , m_data(nullptr)
    , m_size(0)
    , m_capacity(0)
    , m_pos(0)
    , m_ownsBuffer(false)
{
}

// Binary VA: 0xc20ec0
BufferStream::BufferStream(int mode, int size, void *buf)
    : Stream()
    , m_emptyByte(0)
    , m_mode(0)
    , m_data(nullptr)
    , m_size(0)
    , m_capacity(0)
    , m_pos(0)
    , m_ownsBuffer(true)
{
    BufferStream::Close();
    m_mode = mode;
    m_pos = 0;
    m_size = 0;
    if (buf != nullptr)
    {
        m_data = static_cast<uint8_t *>(buf);
        m_capacity = size;
        m_size = size;
        m_ownsBuffer = false;
    }
    else
    {
        m_ownsBuffer = true;
        m_data = &m_emptyByte;
        m_capacity = 1;
        if (size > 1)
            AllocateBuffer(size);
        m_size = size;
    }
    m_isOpen = true;
}

// Binary VA: 0xc20df0
BufferStream::BufferStream(int mode, int size, void *buf, bool ownsBuffer)
    : Stream()
    , m_emptyByte(0)
    , m_mode(0)
    , m_data(nullptr)
    , m_size(0)
    , m_capacity(0)
    , m_pos(0)
    , m_ownsBuffer(true)
{
    BufferStream::Close();
    m_mode = mode;
    m_pos = 0;
    m_size = 0;
    if (buf != nullptr)
    {
        m_capacity = size;
        m_data = static_cast<uint8_t *>(buf);
    }
    else
    {
        m_ownsBuffer = true;
        m_data = &m_emptyByte;
        m_capacity = 1;
        if (size > 1)
            AllocateBuffer(size);
    }
    m_size = size;
    m_isOpen = true;
    m_ownsBuffer = ownsBuffer;
}

// Binary VA: 0xc20a00 (D1) / 0xc20980 (D0)
BufferStream::~BufferStream()
{
    BufferStream::Close();
}

// Binary VA: 0xc20870
void BufferStream::Close()
{
    if (m_ownsBuffer)
    {
        if (m_data != nullptr && m_data != &m_emptyByte)
            opDeleteArray(m_data);
        m_data = &m_emptyByte;
        m_size = 0;
        m_capacity = 1;
    }
    m_isOpen = false;
}

// Binary VA: 0xc208e0
void BufferStream::AllocateBuffer(int newCapacity)
{
    int cap = newCapacity > 0 ? newCapacity : 1;
    uint8_t *dest = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_4EBC30(static_cast<size_t>(cap), 1)));
    if (m_size > 0)
        std::memcpy(dest, m_data, static_cast<size_t>(m_size));
    if (m_data != &m_emptyByte && m_data != nullptr)
        opDeleteArray(m_data);
    m_data = dest;
    m_capacity = cap;
}

// Binary VA: 0xc20cf0
void BufferStream::ReserveBuffer(int capacity)
{
    if (m_capacity < capacity)
        AllocateBuffer(capacity);
}

// Binary VA: 0xc20800
int BufferStream::Read(void *buf, int size)
{
    int n = size;
    if (m_pos + size > m_size)
        n = m_size - m_pos;
    std::memcpy(buf, m_data + m_pos, static_cast<size_t>(n));
    m_pos += n;
    return n;
}

// Binary VA: 0xc20c00
int BufferStream::Write(const void *buf, int size)
{
    int endPos = m_pos + size;
    if (endPos > m_size)
    {
        if (endPos > m_capacity && m_ownsBuffer)
            AllocateBuffer(endPos);
        m_size = endPos;
    }
    std::memcpy(m_data + m_pos, buf, static_cast<size_t>(size));
    m_pos += size;
    return size;
}

// Binary VA: 0xc20a80
int BufferStream::Seek(int offset, int origin)
{
    int newPos = m_pos;
    if (origin == 0)
        newPos = offset;
    else if (origin == 1)
        newPos += offset;
    else if (origin == 2)
        newPos = m_size + offset;

    if (newPos < 0)
    {
        m_pos = 0;
        return origin;
    }

    int res = m_size;
    if (newPos <= res)
    {
        m_pos = newPos;
    }
    else if (m_ownsBuffer && (m_mode & 2) != 0)
    {
        if (newPos > m_capacity)
        {
            AllocateBuffer(newPos);
            res = m_size;
        }
        m_pos = res;
    }
    return res;
}

// Binary VA: 0xc211a0
int BufferStream::Tell() const
{
    return m_pos;
}

// Binary VA: 0xc20b10
void BufferStream::Write(Stream &src, int size)
{
    int endPos = m_pos + size;
    if (endPos > m_size)
    {
        if (endPos <= m_capacity)
            m_size = endPos;
        else if (m_ownsBuffer)
            AllocateBuffer(endPos);
    }
    src.Read(m_data, size);
    m_pos += size;
}

// Binary VA: 0xc21190
int BufferStream::Size()
{
    return m_size;
}

// Binary VA: 0xc207e0
uint8_t *BufferStream::GetPtr() const
{
    return m_data + m_pos;
}

// Binary VA: 0xc207f0
uint8_t *BufferStream::GetBufferPtr() const
{
    return m_data;
}

// Binary VA: 0xc21030
void BufferStream::Open(int mode, int size, void *buf)
{
    Close();
    m_mode = mode;
    m_pos = 0;
    m_size = 0;
    if (buf != nullptr)
    {
        m_data = static_cast<uint8_t *>(buf);
        m_capacity = size;
        m_size = size;
        m_ownsBuffer = false;
    }
    else
    {
        m_ownsBuffer = true;
        m_data = &m_emptyByte;
        m_capacity = 1;
        if (size > 1)
            AllocateBuffer(size);
        m_size = size;
    }
    m_isOpen = true;
}

// Binary VA: 0xc20f90
void BufferStream::Open(int mode, int size, void *buf, bool ownsBuffer)
{
    Close();
    m_pos = 0;
    m_mode = mode;
    m_size = 0;
    if (buf != nullptr)
    {
        m_capacity = size;
        m_data = static_cast<uint8_t *>(buf);
    }
    else
    {
        m_ownsBuffer = true;
        m_data = &m_emptyByte;
        m_capacity = 1;
        if (size > 1)
            AllocateBuffer(size);
    }
    m_size = size;
    m_isOpen = true;
    m_ownsBuffer = ownsBuffer;
}

// Binary VA: 0xc210c0
int BufferStream::ReadString(char **outStr)
{
    size_t n = static_cast<size_t>(static_cast<signed char>(m_data[m_pos]));
    char *dest = reinterpret_cast<char *>(static_cast<uintptr_t>(sub_4EBC30(n + 1, 1)));
    *outStr = dest;
    std::memcpy(dest, m_data + m_pos + 1, n);
    dest[n] = '\0';
    m_pos += static_cast<int>(n + 1);
    return static_cast<int>(n + 1);
}

// Binary VA: 0xc21150
uint8_t *BufferStream::GetBytes(int count)
{
    Seek(count, 1);
    return m_data + m_pos - count;
}


// ============================================================================
// Stage 1 temporary ABI bridges for unmigrated TU08 & sources/Recovered/*.c callers
// ============================================================================

// Binary VA: 0xc207f0
// Stage 1 temporary ABI bridge for unmigrated TU08 callers (remove once migrated).
const void *sub_C207F0(const void *self)
{
    return static_cast<const BufferStream *>(self)->BufferStream::GetBufferPtr();
}

// Binary VA: 0xc20870
// Stage 1 temporary ABI bridge for unmigrated TU08 & sources/Recovered/*.c callers (remove once migrated).
void sub_C20870(int self)
{
    reinterpret_cast<BufferStream *>(static_cast<uintptr_t>(self))->BufferStream::Close();
}

// Binary VA: 0xc20a00
// Stage 1 temporary ABI bridge for unmigrated TU08 & sources/Recovered/*.c callers (remove once migrated).
int (**sub_C20A00(int self))(int)
{
    reinterpret_cast<BufferStream *>(static_cast<uintptr_t>(self))->BufferStream::~BufferStream();
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(&off_206B7E8)));
}

// Binary VA: 0xc20a80
// Stage 1 temporary ABI bridge for unmigrated sources/Recovered/*.c callers (remove once migrated).
int sub_C20A80(int self, int offset, int origin)
{
    return reinterpret_cast<BufferStream *>(static_cast<uintptr_t>(self))->BufferStream::Seek(offset, origin);
}

// Binary VA: 0xc20df0
// Stage 1 temporary ABI bridge for unmigrated TU08 & sources/Recovered/*.c callers (remove once migrated).
int sub_C20DF0(int self, int mode, int size, int buffer, uint8_t ownsBuffer)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self)))
        BufferStream(mode, size, reinterpret_cast<void *>(static_cast<uintptr_t>(buffer)), ownsBuffer != 0);
    return ownsBuffer;
}

// Binary VA: 0xc20ec0
// Stage 1 temporary ABI bridge for unmigrated TU08 & sources/Recovered/*.c callers (remove once migrated).
int sub_C20EC0(int self, int mode, int size, int buffer)
{
    new (reinterpret_cast<void *>(static_cast<uintptr_t>(self)))
        BufferStream(mode, size, reinterpret_cast<void *>(static_cast<uintptr_t>(buffer)));
    return mode;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B728, _ZTV12BufferStream, 8); // [ZTV] 0x206b728
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
