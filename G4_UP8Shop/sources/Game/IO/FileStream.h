#pragma once

#include "Game/IO/Stream.h"

// File-backed stream supporting GLF writable saves and CGlfReadFile OBB/asset reads
// (original: sources/IO/DataStream/FileStream.h, vtable off_206B7A8).
class FileStream : public Stream {
public:
    using Stream::Read;
    using Stream::Write;

    FileStream();                                                           // 0xc220f0
    FileStream(const char *path, int mode);                                 // 0xc223c0

    ~FileStream() override;                                                 // vtable +0x00 (D1: 0xc21f30), +0x04 (D0: 0xc22010)
    void Close() override;                                                  // vtable +0x08 (0xc21eb0)
    int Read(void *buf, int size) override;                                 // vtable +0x0c (0xc21e40)
    int Write(const void *buf, int size) override;                          // vtable +0x10 (0xc21df0)
    int Seek(int offset, int origin) override;                              // vtable +0x14 (0xc21d60)
    int Tell() const override;                                              // vtable +0x18 (0xc21d10)
    int Size() override;                                                    // vtable +0x24 (0xc21cc0)

    bool IsValid() const;                                                   // 0xc22150
    bool Open(const char *path, int mode);                                  // 0xc221a0
    bool Create(const char *path);                                          // 0xc22380

    static bool Exist(const char *path);                                    // 0xc22440
    static bool Delete(const char *path, int mode);                         // 0xc225f0
    static volatile int32_t **AssignReadFile(volatile int32_t **slot,
                                             volatile int32_t *ptr);        // 0xc227c0

private:
    void ReleaseReadFile();
    static void VerifyLayout();

    alignas(4) uint8_t m_glfFile[0x34];     // +0x08..+0x3b (embedded glf::FileStream / FileStreamImpl, vtable off_2048D28)
    volatile int32_t *m_readFile;           // +0x3c (boost::intrusive_ptr<glitch::io::CGlfReadFile>)
};
