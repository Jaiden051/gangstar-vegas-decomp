#pragma once

#include "Game/IO/Stream.h"

// Endian-aware typed data stream wrapper (original: sources/IO/DataStream/DataStream.h, vtable off_206B768).
class DataStream : public Stream {
public:
    using Stream::Read;
    using Stream::Write;

    enum endian {
        LITTLE_ENDIAN_MODE = 0,
        BIG_ENDIAN_MODE = 1
    };

    DataStream(Stream &stream, endian e);                   // 0xc21360
    ~DataStream() override;                                 // vtable +0x00 (D1: 0xc21b50), +0x04 (D0: 0xc21b90)

    int Read(void *buf, int size) override;                 // vtable +0x0c (0xc212b0)
    int Write(const void *buf, int size) override;          // vtable +0x10 (0xc212e0)
    int Seek(int offset, int origin) override;              // vtable +0x14 (0xc21310)
    int Tell() const override;                              // vtable +0x18 (0xc21340)
    int Size() override;                                    // vtable +0x24 (0xc21b70)

    int Skip(int bytes);                                    // 0xc213c0
    bool ReadBoolean();                                     // 0xc213f0
    int8_t ReadByte();                                      // 0xc21420
    uint8_t ReadUnsignedByte();                             // 0xc21450
    int16_t ReadShort();                                    // 0xc21480
    uint16_t ReadUnsignedShort();                           // 0xc214d0
    int32_t ReadInt();                                      // 0xc21520
    float ReadFloat();                                      // 0xc21570
    int SkipWhite();                                        // 0xc215c0
    char *ReadUTF(char *outBuf, int maxLen = 0);            // 0xc21610
    char *ReadString(char *outBuf, int maxLen = 0);         // 0xc21690
    int ReadStringShortSize(void *outStdString);            // 0xc21700
    size_t ReadString(void *outStdString);                  // 0xc217e0
    int WriteBoolean(bool value);                           // 0xc218b0
    int WriteByte(int value);                               // 0xc218e0
    int WriteShort(int16_t value);                          // 0xc21910
    int WriteInt(int32_t value);                            // 0xc21960
    int WriteFloat(float value);                            // 0xc219a0
    int WriteUTF(const char *str);                          // 0xc219e0
    uint8_t Peek1();                                        // 0xc21a70
    int Peek2();                                            // 0xc21aa0
    int Peek4();                                            // 0xc21af0

private:
    static void VerifyLayout();

    Stream *m_stream;           // +0x08
    bool m_swapEndian;          // +0x0c
};
