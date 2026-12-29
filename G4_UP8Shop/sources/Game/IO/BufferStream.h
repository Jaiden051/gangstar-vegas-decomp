#pragma once

#include "Game/IO/Stream.h"

// In-memory resizable buffer stream (original: sources/IO/DataStream/BufferStream.h, vtable off_206B728).
class BufferStream : public Stream {
public:
    using Stream::Read;
    using Stream::Write;

    BufferStream();                                                     // 0xc20d90
    BufferStream(int mode, int size, void *buf);                        // 0xc20ec0
    BufferStream(int mode, int size, void *buf, bool ownsBuffer);       // 0xc20df0

    ~BufferStream() override;                                           // vtable +0x00 (D1: 0xc20a00), +0x04 (D0: 0xc20980)
    void Close() override;                                              // vtable +0x08 (0xc20870)
    int Read(void *buf, int size) override;                             // vtable +0x0c (0xc20800)
    int Write(const void *buf, int size) override;                      // vtable +0x10 (0xc20c00)
    int Seek(int offset, int origin) override;                          // vtable +0x14 (0xc20a80)
    int Tell() const override;                                          // vtable +0x18 (0xc211a0)
    void Write(Stream &src, int size) override;                         // vtable +0x1c (0xc20b10)
    int Size() override;                                                // vtable +0x24 (0xc21190)
    virtual uint8_t *GetPtr() const;                                    // vtable +0x28 (0xc207e0)
    virtual uint8_t *GetBufferPtr() const;                              // vtable +0x2c (0xc207f0)

    void Open(int mode, int size, void *buf);                           // 0xc21030
    void Open(int mode, int size, void *buf, bool ownsBuffer);          // 0xc20f90
    void ReserveBuffer(int capacity);                                   // 0xc20cf0
    int ReadString(char **outStr);                                      // 0xc210c0
    uint8_t *GetBytes(int count);                                       // 0xc21150
    void AllocateBuffer(int newCapacity);                               // 0xc208e0

private:
    static void VerifyLayout();

    uint8_t m_emptyByte;        // +0x05 (packs into Stream non-POD tail padding)
    int m_mode;                 // +0x08 (bit 1 = writeable)
    uint8_t *m_data;            // +0x0c
    int m_size;                 // +0x10
    int m_capacity;             // +0x14
    int m_pos;                  // +0x18
    bool m_ownsBuffer;          // +0x1c
};
