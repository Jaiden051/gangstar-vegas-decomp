#pragma once
// ============================================================================
// Core/Utils/StreamBase.h
// Phase 2 Slice 53: Binary-accurate StreamBase (off_2068E68, 12 slots) and
// StreamGlfFile (off_2067CE8, 12 slots, tail-padded dsize == 11).
// Referenced verbatim by Core/XmlData/*.xml.cpp (ReadAs / ReadString).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86, TU18).
// ============================================================================

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

// Abstract stream base (TU18, off_2068E68 [12 slots], sizeof == 0x04, align == 4).
class StreamBase
{
public:
    StreamBase() = default;
    virtual ~StreamBase();                                         // [0..1] D1: 0xa86180, D0: 0xa86470

    virtual bool     CanRead() const = 0;                          // [2]  +0x08 (pure)
    virtual bool     CanWrite() const = 0;                         // [3]  +0x0c (pure)
    virtual bool     CanSeek() const = 0;                          // [4]  +0x10 (pure)
    virtual uint32_t Size() const = 0;                             // [5]  +0x14 (pure)
    virtual uint32_t Tell() const = 0;                             // [6]  +0x18 (pure)
    virtual int32_t  Seek(uint32_t pos) = 0;                       // [7]  +0x1c (pure)
    virtual int32_t  Move(int32_t delta);                          // [8]  +0x20 (0xa861a0)
    virtual uint32_t Peek(void *buffer, uint32_t size) = 0;        // [9]  +0x24 (pure)
    virtual uint32_t Read(void *buffer, uint32_t size) = 0;        // [10] +0x28 (pure)
    virtual uint32_t Write(const void *buffer, uint32_t size) = 0; // [11] +0x2c (pure)

    template <typename T>
    void ReadAs(T &outVal)
    {
        Read(&outVal, static_cast<uint32_t>(sizeof(T)));
    }

    void ReadString(const char *&outStr);

    static void VerifyLayout();
};

// Concrete GLF file stream adapter (TU18, off_2067CE8 [12 slots], C1: 0xa46990,
// sizeof == 0x0c, dsize == 0x0b [tail pad], align == 4).
class StreamGlfFile : public StreamBase
{
public:
    StreamGlfFile(void *fileStream, bool ownsFile, bool checkWriteDiff); // C1: 0xa46990
    ~StreamGlfFile() override;                                           // [0..1] D1: 0xa188c0, D0: 0xa391a0

    bool     CanRead() const override;                                   // [2]  0xa18940
    bool     CanWrite() const override;                                  // [3]  0xa18960
    bool     CanSeek() const override;                                   // [4]  0xa18920
    uint32_t Size() const override;                                      // [5]  0xa18980
    uint32_t Tell() const override;                                      // [6]  0xa189a0
    int32_t  Seek(uint32_t pos) override;                                // [7]  0xa189c0
    // [8] Move inherited from StreamBase (0xa861a0)
    uint32_t Peek(void *buffer, uint32_t size) override;                 // [9]  0xa189f0
    uint32_t Read(void *buffer, uint32_t size) override;                 // [10] 0xa18a20
    uint32_t Write(const void *buffer, uint32_t size) override;          // [11] 0xa46a80

    static void VerifyLayout();

    void *m_fileStream;      // +0x04
    bool  m_ownsFile;        // +0x08
    bool  m_checkWriteDiff;  // +0x09
    bool  m_hasWrittenDiff;  // +0x0a (dsize == 11)
};
