#pragma once

#include <cstddef>
#include <cstdint>

// Base stream interface (original: sources/IO/DataStream/Stream.h, vtable off_206B7E8).
class Stream {
public:
    Stream();
    virtual ~Stream();                                  // vtable +0x00 (D1: 0xc22a90), +0x04 (D0: 0xc22ac0)
    virtual void Close();                               // vtable +0x08 (0xc22920)
    virtual int Read(void *buf, int size) = 0;          // vtable +0x0c (pure)
    virtual int Write(const void *buf, int size) = 0;   // vtable +0x10 (pure)
    virtual int Seek(int offset, int origin) = 0;       // vtable +0x14 (pure)
    virtual int Tell() const = 0;                       // vtable +0x18 (pure)
    virtual void Write(Stream &src, int size);          // vtable +0x1c (0xc22930)
    virtual int Peek(void *buf, int size);              // vtable +0x20 (0xc229b0)
    virtual int Size();                                 // vtable +0x24 (0xc22ab0)

    uint8_t Read();                                     // 0xc22a30
    int Write(char c);                                  // 0xc22a60
    bool IsOpen() const { return m_isOpen; }

protected:
    bool m_isOpen;                                      // +0x04

private:
    static void VerifyLayout();
};
