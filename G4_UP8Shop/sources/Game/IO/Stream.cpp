#include "Core/Utils/DecompTypes.h"
#include "Game/IO/Stream.h"

void Stream::VerifyLayout()
{
    static_assert(sizeof(Stream) == 8, "Stream size mismatch");
    static_assert(offsetof(Stream, m_isOpen) == 4, "Stream::m_isOpen offset mismatch");
}

// Binary VA: 0xc22a10
Stream::Stream()
    : m_isOpen(false)
{
}

// Binary VA: 0xc22a90 (D1) / 0xc22ac0 (D0)
Stream::~Stream()
{
}

// Binary VA: 0xc22920
void Stream::Close()
{
    m_isOpen = false;
}

// Binary VA: 0xc22930
void Stream::Write(Stream &src, int size)
{
    uint8_t chunk[1024];
    int remaining = size;
    while (remaining != 0)
    {
        int n = remaining <= 1024 ? remaining : 1024;
        src.Read(chunk, n);
        Write(chunk, n);
        remaining -= n;
    }
}

// Binary VA: 0xc229b0
int Stream::Peek(void *buf, int size)
{
    int pos = Tell();
    int n = Read(buf, size);
    Seek(pos, 0);
    return n;
}

// Binary VA: 0xc22ab0
int Stream::Size()
{
    return 0;
}

// Binary VA: 0xc22a30
uint8_t Stream::Read()
{
    uint8_t b = 0;
    Read(&b, 1);
    return b;
}

// Binary VA: 0xc22a60
int Stream::Write(char c)
{
    return Write(&c, 1);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206B7E8, _ZTV6Stream, 8); // [ZTV] 0x206b7e8
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
