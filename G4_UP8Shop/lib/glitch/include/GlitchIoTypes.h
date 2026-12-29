#pragma once

// Phase 2 Wave 26 Slice W26-S4: 62 Zero-PCH `glitch::io::*` Classes (61 polymorphic + non-ZTV `IReadFile`)
// (61 sub-vtables, 2,895 vtable slots, 243 pure, 0 VTTs, 100% Zero-PCH).

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlfLegacyFwd.h"
namespace glitch { namespace core { struct Self; namespace quaternion { struct Self; } } }

#include <cstddef>
#include <cstdint>

#ifndef G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
#define G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
struct G4GlitchCowStringRaw { char *m_data; };
struct G4GlitchCowWStringRaw { wchar_t *m_data; };
struct G4GlitchColorf { float r, g, b, a; };
struct G4GlitchDim2i { int32_t Width, Height; };
template <typename T> struct G4GlitchVec4 { T X, Y, Z, W; };
template <typename T> struct G4GlitchLine2 { glitch::core::vector2d<T> start, end; };
template <typename T> struct G4GlitchLine3 { glitch::core::vector3d<T> start, end; };
struct G4GlitchPlane3f { glitch::core::vector3d<float> Normal; float D; };
struct G4GlitchMat2f { float M[4]; };
struct G4GlitchMat3f { float M[9]; };

template <typename T>
struct G4GlitchIntrusivePtr {
    T *m_ptr;
    G4GlitchIntrusivePtr() : m_ptr(nullptr) {}
    ~G4GlitchIntrusivePtr() {}
    G4GlitchIntrusivePtr(const G4GlitchIntrusivePtr &o) : m_ptr(o.m_ptr) {}
};
struct G4GlitchCowStringSret {
    char *m_data;
    G4GlitchCowStringSret() : m_data(nullptr) {}
    ~G4GlitchCowStringSret() {}
    G4GlitchCowStringSret(const G4GlitchCowStringSret &o) : m_data(o.m_data) {}
};
struct G4GlitchCowWStringSret {
    wchar_t *m_data;
    G4GlitchCowWStringSret() : m_data(nullptr) {}
    ~G4GlitchCowWStringSret() {}
    G4GlitchCowWStringSret(const G4GlitchCowWStringSret &o) : m_data(o.m_data) {}
};
struct G4GlitchColorSret {
    uint32_t m_color;
    G4GlitchColorSret() : m_color(0) {}
    ~G4GlitchColorSret() {}
    G4GlitchColorSret(const G4GlitchColorSret &o) : m_color(o.m_color) {}
};
struct G4GlitchVecSret {
    void *m_start; void *m_finish; void *m_endOfStorage;
    G4GlitchVecSret() : m_start(nullptr), m_finish(nullptr), m_endOfStorage(nullptr) {}
    ~G4GlitchVecSret() {}
    G4GlitchVecSret(const G4GlitchVecSret &o) : m_start(o.m_start), m_finish(o.m_finish), m_endOfStorage(o.m_endOfStorage) {}
};

#endif

#ifndef G4_BOOST_NONCOPYABLE_DEFINED
#define G4_BOOST_NONCOPYABLE_DEFINED
namespace boost {
namespace noncopyable_ {
class noncopyable {
protected:
    noncopyable() {}
    ~noncopyable() {}
private:
    noncopyable(const noncopyable &);
    noncopyable &operator=(const noncopyable &);
};
} // namespace noncopyable_
} // namespace boost
#endif

struct G4TagTex;
struct G4TagLight;

namespace glf { namespace CrcChecker { struct Self; } }
namespace glitch { namespace io { struct Self; } }

namespace glitch {
namespace io {

typedef int32_t E_ATTRIBUTE_TYPE;
class IAttributes;

struct IReadFile : public glitch::IReferenceCounted {
    struct Self { uint8_t opaque[256]; };
    typedef void (*AsyncReadCallback)(int32_t, int32_t, IReadFile *, void *);
    IReadFile() = default;
    ~IReadFile() override {}
    virtual int32_t read(void * buffer, uint32_t sizeToRead) = 0;
    virtual bool v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) = 0;
    virtual bool v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) = 0;
    virtual bool seek(long finalPos, bool relativeMovement) = 0;
    virtual G4GlitchIntrusivePtrSret clone(bool keepPos) const = 0;
    virtual long getSize() const = 0;
    virtual long getPos() const = 0;
    virtual const char * getFileName() const = 0;
    virtual void setFileName(const char * name) = 0;
    virtual const char * getFullPath() const = 0;
    virtual void * getBuffer(long * outPos) { (void)outPos; return nullptr; }
    virtual void * getReservedSlot14() { return nullptr; }
    virtual bool v_isAllInMemory() const { return false; }

    bool m_isReadingAsync;
};

class CGlfReadFile : public IReadFile {
public:
    struct Self { uint8_t opaque[256]; };
    struct SAsyncReadDesc;
    CGlfReadFile() = default;
    ~CGlfReadFile() override;
    int32_t read(void * buffer, uint32_t sizeToRead) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) override;
    bool seek(long finalPos, bool relativeMovement) override;
    G4GlitchIntrusivePtrSret clone(bool keepPos) const override;
    long getSize() const override;
    long getPos() const override;
    const char * getFileName() const override;
    void setFileName(const char * name) override;
    const char * getFullPath() const override;

    void *m_file;
    G4GlitchCowStringRaw m_fileName;
    G4GlitchCowStringRaw m_fullPath;

    struct SAsyncReadDesc;
    static uintptr_t PoolMutex;
    static uintptr_t ReadDescPool[64];
    static int read(glitch::io::CGlfReadFile::Self *self, void *a2, unsigned int a3);
    static int readAsync(int a1, int a2, int a3, int a4, int a5);
    static int seek(glitch::io::CGlfReadFile::Self *self, int a2, bool a3);
    static int getSize(glitch::io::CGlfReadFile::Self *self);
    static int getPos(glitch::io::CGlfReadFile::Self *self);
    static int getFileName(glitch::io::CGlfReadFile::Self *self);
    static int getFullPath(glitch::io::CGlfReadFile::Self *self);
    static int glfReadAsyncCallback(glitch::io::CGlfReadFile::Self *self, int a2, glf::Stream::Self *a3);
    static void Destroy(glitch::io::CGlfReadFile::Self *self);
    static void Destroy_eaeb4d90(glitch::io::CGlfReadFile::Self *self);
    static int readAsync(int a1, int a2, int a3, int a4, int a5, int a6);
    static int setFileName(glitch::io::CGlfReadFile::Self *self, const char *a2);
    static int openFile(glitch::io::CGlfReadFile::Self *self);
    static glitch::io::CGlfReadFile::Self * Construct(glitch::io::CGlfReadFile::Self *self, const char *a2);
    static glitch::io::CGlfReadFile::Self * clone(glitch::io::CGlfReadFile::Self *self, uint32_t *a2, char a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CGlfReadFile::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::io::CGlfReadFile::Destroy(g4_arg_cast<glitch::io::CGlfReadFile::Self *>(a1)); }
};

class CUnzipReadFile : public CGlfReadFile {
public:
    struct Self { uint8_t opaque[256]; };
    CUnzipReadFile() = default;
    ~CUnzipReadFile() override;
    const char * getFileName() const override;

    G4GlitchCowStringRaw m_unzipFileName;

    static int getFileName(glitch::io::CUnzipReadFile::Self *self);
    static void Destroy(glitch::io::CUnzipReadFile::Self *self);
    static void Destroy_eae95290(glitch::io::CUnzipReadFile::Self *self);
};

class CLimitReadFile : public IReadFile {
public:
    struct Self { uint8_t opaque[256]; };
    CLimitReadFile() = default;
    ~CLimitReadFile() override;
    int32_t read(void * buffer, uint32_t sizeToRead) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) override;
    bool seek(long finalPos, bool relativeMovement) override;
    G4GlitchIntrusivePtrSret clone(bool keepPos) const override;
    long getSize() const override;
    long getPos() const override;
    const char * getFileName() const override;
    void setFileName(const char * name) override;
    const char * getFullPath() const override;

    G4GlitchCowStringRaw m_fileName;
    G4GlitchCowStringRaw m_fullPath;
    long m_areaStart;
    long m_areaEnd;
    IReadFile *m_file;
    long m_pos;

    static int read(glitch::io::CLimitReadFile::Self *self, void *a2, unsigned int a3);
    static int readAsync(int a1, int a2, int a3, int a4, int a5);
    static int readAsync(int a1, int a2, int a3, int a4, int a5, int a6);
    static int seek(glitch::io::CLimitReadFile::Self *self, int a2, bool a3);
    static int getSize(glitch::io::CLimitReadFile::Self *self);
    static int getPos(glitch::io::CLimitReadFile::Self *self);
    static int getFileName(glitch::io::CLimitReadFile::Self *self);
    static int getFullPath(glitch::io::CLimitReadFile::Self *self);
    static void Destroy(volatile int32_t **self);
    static void Destroy_eaeb4e40(volatile int32_t **self);
    static int setFileName(glitch::io::CLimitReadFile::Self *self, const char *a2);
    static volatile int32_t * init(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, char *a4, bool a5);
    static glitch::io::CLimitReadFile::Self * Construct(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, const char *a4, char *a5, bool a6);
    static glitch::io::CLimitReadFile::Self * clone(glitch::io::CLimitReadFile::Self *self, int a2, char a3);
    static glitch::io::CLimitReadFile::Self * Construct(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, const char *a4);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CLimitReadFile::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, const char *>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, bool>::value)), int>::type = 0> static inline glitch::io::CLimitReadFile::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glitch::io::CLimitReadFile::Construct(g4_arg_cast<glitch::io::CLimitReadFile::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<const char *>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<bool>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CLimitReadFile::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> static inline glitch::io::CLimitReadFile::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::io::CLimitReadFile::Construct(g4_arg_cast<glitch::io::CLimitReadFile::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<const char *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::io::CLimitReadFile::Destroy(g4_arg_cast<volatile int32_t **>(a1)); }
};

class CZipPoolReadFile : public CLimitReadFile {
public:
    struct Self { uint8_t opaque[256]; };
    CZipPoolReadFile() = default;
    ~CZipPoolReadFile() override;

    void *m_zipReader;
    uint32_t m_poolIndex;

    static void Destroy(glitch::io::CZipPoolReadFile::Self *self);
    static void Destroy_eae94a00(glitch::io::CZipPoolReadFile::Self *self);
};

class CMemoryReadFile : public IReadFile {
public:
    struct Self { uint8_t opaque[256]; };
    CMemoryReadFile() = default;
    ~CMemoryReadFile() override;
    int32_t read(void * buffer, uint32_t sizeToRead) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, AsyncReadCallback cb, void * ud) override;
    bool v_readAsync(void * buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void * ud) override;
    bool seek(long finalPos, bool relativeMovement) override;
    G4GlitchIntrusivePtrSret clone(bool keepPos) const override;
    long getSize() const override;
    long getPos() const override;
    const char * getFileName() const override;
    void setFileName(const char * name) override;
    const char * getFullPath() const override;
    void * getBuffer(long * outPos) override;
    bool v_isAllInMemory() const override;

    const void *m_buffer;
    void *m_sharedPtrPx;
    void *m_sharedPtrPn;
    long m_len;
    long m_pos;
    G4GlitchCowStringRaw m_fileName;

    static int readAsync(int a1, int a2, int a3, void (*a4)(int, bool, int, int), int a5);
    static int readAsync(int a1, int a2, int a3, int a4, void (*a5)(int, bool, int, int), int a6);
    static int getSize(glitch::io::CMemoryReadFile::Self *self);
    static int getPos(glitch::io::CMemoryReadFile::Self *self);
    static int getFileName(glitch::io::CMemoryReadFile::Self *self);
    static int getFullPath(glitch::io::CMemoryReadFile::Self *self);
    static int getBuffer(glitch::io::CMemoryReadFile::Self *self, int *a2);
    static int isAllInMemory();
    static signed int read(glitch::io::CMemoryReadFile::Self *self, void *dest, size_t a3);
    static int seek(glitch::io::CMemoryReadFile::Self *self, int a2, bool a3);
    static glitch::io::CMemoryReadFile::Self * Construct(glitch::io::CMemoryReadFile::Self *self, bool a2);
    static int Construct(glitch::io::CMemoryReadFile::Self *self, const void *a2, int a3, const char *a4, bool a5, bool a6);
    static bool isValid(glitch::io::CMemoryReadFile::Self *self);
    static void Destroy(glitch::io::CMemoryReadFile::Self *self);
    static void Destroy_eaeb4bd0(glitch::io::CMemoryReadFile::Self *self);
    static glitch::io::CMemoryReadFile::Self * clone(glitch::io::CMemoryReadFile::Self *self, uint32_t *a2, char a3);
    static int setFileName(glitch::io::CMemoryReadFile::Self *self, const char *a2);
    static int set(glitch::io::CMemoryReadFile::Self *self, const void *a2, int a3, const char *a4);
};

class IWriteFile : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IWriteFile() = default;
    ~IWriteFile() override;
    virtual int32_t write(const void * buffer, uint32_t sizeToWrite) = 0;
    virtual void v_flush() = 0;
    virtual bool seek(long finalPos, bool relativeMovement) = 0;
    virtual long getPos() const = 0;
    virtual const char * v_getFileName() const = 0;
    virtual const char * v_getFullPath() const = 0;

    static void Destroy(glitch::io::IWriteFile::Self *self);
    static void Destroy_eaefaf50(glitch::io::IWriteFile::Self *self);
};

class CGlfWriteFile : public IWriteFile {
public:
    struct Self { uint8_t opaque[256]; };
    CGlfWriteFile() = default;
    ~CGlfWriteFile() override;
    int32_t write(const void * buffer, uint32_t sizeToWrite) override;
    void v_flush() override;
    bool seek(long finalPos, bool relativeMovement) override;
    long getPos() const override;
    const char * v_getFileName() const override;
    const char * v_getFullPath() const override;

    G4GlitchCowStringRaw m_fileName;
    uint32_t m_fileStreamImpl[13];
    bool m_isOpen;

    static void flush();
    static int getFileName(glitch::io::CGlfWriteFile::Self *self);
    static int getFullPath(glitch::io::CGlfWriteFile::Self *self);
    static int getPos(glitch::io::CGlfWriteFile::Self *self);
    static int seek(glitch::io::CGlfWriteFile::Self *self, int a2, bool a3);
    static int write(glitch::io::CGlfWriteFile::Self *self, void *a2, unsigned int a3);
    static int openFile(glitch::io::CGlfWriteFile::Self *self, bool a2);
    static glitch::io::CGlfWriteFile::Self * Construct(glitch::io::CGlfWriteFile::Self *self, const char *a2, bool a3);
    static void Destroy(glitch::io::CGlfWriteFile::Self *self);
    static void Destroy_eaeb4ce0(glitch::io::CGlfWriteFile::Self *self);
    template <typename A1> static inline glitch::io::CGlfWriteFile::Self * Construct(A1 a1) { return glitch::io::CGlfWriteFile::Construct(g4_arg_cast<glitch::io::CGlfWriteFile::Self *>(a1), g4_arg_cast<const char *>(0), g4_arg_cast<bool>(0)); }
};

class CGlfWriteFileCRC : public CGlfWriteFile {
public:
    struct Self { uint8_t opaque[256]; };
    CGlfWriteFileCRC() = default;
    ~CGlfWriteFileCRC() override;
    int32_t write(const void * buffer, uint32_t sizeToWrite) override;

    bool m_crcFlag;

    static int write(glf::CrcChecker::Self **self, glf::CrcChecker::Self *a2, void *a3);
    static glitch::io::CGlfWriteFileCRC::Self * Construct(glitch::io::CGlfWriteFileCRC::Self *self, glf::CrcChecker::Self *a2, bool a3);
    static glitch::io::CGlfWriteFileCRC::Self * begin(glitch::io::CGlfWriteFileCRC::Self *self);
    static void end(glf::CrcChecker::Self **self);
    static void Destroy(glitch::io::CGlfWriteFileCRC::Self *self);
    static void Destroy_eaeb4ca0(glitch::io::CGlfWriteFileCRC::Self *self);
};

class CMemoryWriteFile : public IWriteFile {
public:
    struct Self { uint8_t opaque[256]; };
    CMemoryWriteFile() = default;
    ~CMemoryWriteFile() override;
    int32_t write(const void * buffer, uint32_t sizeToWrite) override;
    void v_flush() override;
    bool seek(long finalPos, bool relativeMovement) override;
    long getPos() const override;
    const char * v_getFileName() const override;
    const char * v_getFullPath() const override;

    uint32_t m_pos;
    G4GlitchVecRaw m_buffer;

    static void flush();
    static int getPos(glitch::io::CMemoryWriteFile::Self *self);
    static const char * getFileName();
    static const char * getFullPath();
    static int getBuffer(glitch::io::CMemoryWriteFile::Self *self);
    static int getBuffer_eaeb4820(glitch::io::CMemoryWriteFile::Self *self);
    static int getBufferSize(glitch::io::CMemoryWriteFile::Self *self);
    static size_t write(glitch::io::CMemoryWriteFile::Self *self, void *src, size_t n);
    static int seek(glitch::io::CMemoryWriteFile::Self *self, int a2, bool a3);
    static void Destroy(glitch::io::CMemoryWriteFile::Self *self);
    static void Destroy_eaefb8b0(glitch::io::CMemoryWriteFile::Self *self);
    static void (**Construct(::glitch::io::CMemoryWriteFile::Self *self, size_t a2, bool a3))(::glitch::io::CMemoryWriteFile::Self *);
};

class IXMLWriter : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IXMLWriter() = default;
    ~IXMLWriter() override;
    virtual void writeXMLHeader() = 0;
    virtual void writeElement(const wchar_t * name, bool empty, const wchar_t * a1, const wchar_t * v1, const wchar_t * a2, const wchar_t * v2, const wchar_t * a3, const wchar_t * v3, const wchar_t * a4, const wchar_t * v4, const wchar_t * a5, const wchar_t * v5) = 0;
    virtual void writeElement(const wchar_t * name, bool empty, const G4GlitchVecRaw & names, const G4GlitchVecRaw & values) = 0;
    virtual void writeComment(const wchar_t * comment) = 0;
    virtual void writeClosingTag(const wchar_t * name) = 0;
    virtual void writeText(const wchar_t * text) = 0;
    virtual void writeLineBreak() = 0;

    static void Destroy(glitch::io::IXMLWriter::Self *self);
    static void Destroy_eae94890(glitch::io::IXMLWriter::Self *self);
};

class CXMLWriter : public IXMLWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CXMLWriter() = default;
    ~CXMLWriter() override;
    void writeXMLHeader() override;
    void writeElement(const wchar_t * name, bool empty, const wchar_t * a1, const wchar_t * v1, const wchar_t * a2, const wchar_t * v2, const wchar_t * a3, const wchar_t * v3, const wchar_t * a4, const wchar_t * v4, const wchar_t * a5, const wchar_t * v5) override;
    void writeElement(const wchar_t * name, bool empty, const G4GlitchVecRaw & names, const G4GlitchVecRaw & values) override;
    void writeComment(const wchar_t * comment) override;
    void writeClosingTag(const wchar_t * name) override;
    void writeText(const wchar_t * text) override;
    void writeLineBreak() override;

    IWriteFile *m_file;
    int32_t m_tabs;
    bool m_textWrittenLast;

    static int writeLineBreak(glitch::io::CXMLWriter::Self *self);
    static int writeXMLHeader(glitch::io::CXMLWriter::Self *self);
    static int writeClosingTag(glitch::io::CXMLWriter::Self *self, wchar_t *s);
    static int writeComment(glitch::io::CXMLWriter::Self *self, const wchar_t *a2);
    static wchar_t * writeText(glitch::io::CXMLWriter::Self *self, const wchar_t *a2);
    static void Destroy(volatile int32_t **self);
    static void Destroy_eae87970(volatile int32_t **self);
    static int Construct(int a1, int *a2, uint8_t a3);
    static void writeAttribute(glitch::io::CXMLWriter::Self *self, wchar_t *s, const wchar_t *a3);
    static int writeElement(glitch::io::CXMLWriter::Self *self, wchar_t *s, bool a3, wchar_t *a4, wchar_t *a5, wchar_t *a6, wchar_t *a7, wchar_t *a8, wchar_t *a9, wchar_t *a10, wchar_t *a11, wchar_t *a12, wchar_t *a13);
    static int writeElement(glitch::io::CXMLWriter::Self *a1, wchar_t *s, char a3, int *a4, int *a5);
};

class IFileList : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IFileList() = default;
    ~IFileList() override;
    virtual uint32_t getFileCount() const = 0;
    virtual const char * getFileName(uint32_t idx) const = 0;
    virtual const char * getFullFileName(uint32_t idx) = 0;
    virtual bool isDirectory(uint32_t idx) const = 0;

    static void Destroy(glitch::io::IFileList::Self *self);
    static void Destroy_eaefafb0(glitch::io::IFileList::Self *self);
};

class CGlfFileList : public IFileList {
public:
    struct Self { uint8_t opaque[256]; };
    CGlfFileList() = default;
    ~CGlfFileList() override;
    uint32_t getFileCount() const override;
    const char * getFileName(uint32_t idx) const override;
    const char * getFullFileName(uint32_t idx) override;
    bool isDirectory(uint32_t idx) const override;

    G4GlitchCowStringRaw m_path;
    G4GlitchVecRaw m_files;

    static int getFileCount(glitch::io::CGlfFileList::Self *self);
    static int getFileName(glitch::io::CGlfFileList::Self *self, unsigned int a2);
    static int isDirectory(glitch::io::CGlfFileList::Self *self, unsigned int a2);
    static int getFullFileName(glitch::io::CGlfFileList::Self *self, unsigned int a2);
    static void Construct(glitch::io::CGlfFileList::Self *self, char *a2);
    static void Destroy(glitch::io::CGlfFileList::Self *self);
    static void Destroy_eaf03c50(glitch::io::CGlfFileList::Self *self);
};

class IFileSystem : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IFileSystem() = default;
    ~IFileSystem() override;
    virtual G4GlitchIntrusivePtrSret createAndOpenFile(const char * filename) = 0;
    virtual G4GlitchIntrusivePtrSret createMemoryReadFile(void * mem, int32_t len, const char * fn, bool del) = 0;
    virtual G4GlitchIntrusivePtrSret createAndWriteFile(const char * filename, bool append, bool crc) = 0;
    virtual G4GlitchIntrusivePtrSret createAndWriteTempFile() = 0;
    virtual bool addZipFileArchive(const char * filename, bool ignCase, bool ignPaths, uint32_t poolSz) = 0;
    virtual bool addFolderFileArchive(const char * filename, bool ignCase, bool ignPaths) = 0;
    virtual bool addPakFileArchive(const char * filename, bool ignCase, bool ignPaths) = 0;
    virtual bool v_addObfuscationFileMap(const char * fn, uint8_t key, const G4GlitchCowStringRaw & prefix) = 0;
    virtual bool removeFileArchive(const char * filename) = 0;
    virtual const char * v_getWorkingDirectory() const = 0;
    virtual bool changeWorkingDirectoryTo(const char * newDir) = 0;
    virtual G4GlitchCowStringSret getAbsolutePath(const G4GlitchCowStringRaw & fn) const = 0;
    virtual G4GlitchCowStringSret getFileDir(const G4GlitchCowStringRaw & fn) const = 0;
    virtual G4GlitchCowStringSret v_getFileBasename(const G4GlitchCowStringRaw & fn, bool keepExt) const = 0;
    virtual G4GlitchIntrusivePtrSret createFileList() const = 0;
    virtual bool existFile(const char * filename) const = 0;
    virtual bool existFile(const G4GlitchCowStringRaw & filename) const = 0;
    virtual G4GlitchIntrusivePtrSret createXMLReader(const char * filename) = 0;
    virtual G4GlitchIntrusivePtrSret createXMLReader(const void * filePtr) = 0;
    virtual G4GlitchIntrusivePtrSret createXMLReaderUTF8(const char * filename) = 0;
    virtual G4GlitchIntrusivePtrSret createXMLReaderUTF8(const void * filePtr) = 0;
    virtual G4GlitchIntrusivePtrSret createXMLWriter(const char * filename) = 0;
    virtual G4GlitchIntrusivePtrSret createXMLWriter(const void * filePtr) = 0;
    virtual G4GlitchIntrusivePtrSret createEmptyAttributes(void * driver) = 0;
    virtual void clear() = 0;
    virtual void releaseUnusedPoolHandles() = 0;
    virtual void v_releaseUnusedPoolHandles(const char * archive) = 0;

    static void Destroy(glitch::io::IFileSystem::Self *self);
    static void Destroy_eaefaf80(glitch::io::IFileSystem::Self *self);
};

class CGlfFileSystem : public IFileSystem {
public:
    struct Self { uint8_t opaque[256]; };
    CGlfFileSystem() = default;
    ~CGlfFileSystem() override;
    G4GlitchIntrusivePtrSret createAndOpenFile(const char * filename) override;
    G4GlitchIntrusivePtrSret createMemoryReadFile(void * mem, int32_t len, const char * fn, bool del) override;
    G4GlitchIntrusivePtrSret createAndWriteFile(const char * filename, bool append, bool crc) override;
    G4GlitchIntrusivePtrSret createAndWriteTempFile() override;
    bool addZipFileArchive(const char * filename, bool ignCase, bool ignPaths, uint32_t poolSz) override;
    bool addFolderFileArchive(const char * filename, bool ignCase, bool ignPaths) override;
    bool addPakFileArchive(const char * filename, bool ignCase, bool ignPaths) override;
    bool v_addObfuscationFileMap(const char * fn, uint8_t key, const G4GlitchCowStringRaw & prefix) override;
    bool removeFileArchive(const char * filename) override;
    const char * v_getWorkingDirectory() const override;
    bool changeWorkingDirectoryTo(const char * newDir) override;
    G4GlitchCowStringSret getAbsolutePath(const G4GlitchCowStringRaw & fn) const override;
    G4GlitchCowStringSret getFileDir(const G4GlitchCowStringRaw & fn) const override;
    G4GlitchCowStringSret v_getFileBasename(const G4GlitchCowStringRaw & fn, bool keepExt) const override;
    G4GlitchIntrusivePtrSret createFileList() const override;
    bool existFile(const char * filename) const override;
    bool existFile(const G4GlitchCowStringRaw & filename) const override;
    G4GlitchIntrusivePtrSret createXMLReader(const char * filename) override;
    G4GlitchIntrusivePtrSret createXMLReader(const void * filePtr) override;
    G4GlitchIntrusivePtrSret createXMLReaderUTF8(const char * filename) override;
    G4GlitchIntrusivePtrSret createXMLReaderUTF8(const void * filePtr) override;
    G4GlitchIntrusivePtrSret createXMLWriter(const char * filename) override;
    G4GlitchIntrusivePtrSret createXMLWriter(const void * filePtr) override;
    G4GlitchIntrusivePtrSret createEmptyAttributes(void * driver) override;
    void clear() override;
    void releaseUnusedPoolHandles() override;
    void v_releaseUnusedPoolHandles(const char * archive) override;

    G4GlitchVecRaw m_zipFileSystems;
    G4GlitchVecRaw m_pakFileSystems;
    G4GlitchVecRaw m_unZipFileSystems;
    void *m_glfFs;

    static uintptr_t ObfuscationMap;
    static uintptr_t RWLock;
    static uintptr_t WorkingDirectory;
    static void * getWorkingDirectory();
    static int existFile(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2);
    static int releaseUnusedPoolHandles(glitch::io::CGlfFileSystem::Self *self, char *s2);
    static int changeWorkingDirectoryTo(glitch::io::CGlfFileSystem::Self *self, char *src);
    static int releaseUnusedPoolHandles(glitch::io::CGlfFileSystem::Self *self);
    static char ** getFileDir(char **self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, uint8_t **a3);
    static glitch::io::CGlfFileSystem::Self * createAndWriteTempFile(glitch::io::CGlfFileSystem::Self *self);
    static int * createXMLWriter(int *a1, int a2, int *a3);
    static glitch::io::CGlfFileSystem::Self * createXMLWriter(glitch::io::CGlfFileSystem::Self *self, const char *a2, const char *a3);
    static int addFolderFileArchive(volatile int32_t ***self, char *a2, bool a3, bool a4);
    static volatile int32_t ** clear(glitch::io::CGlfFileSystem::Self *self);
    static void Destroy(volatile int32_t ***self);
    static void Destroy_eaea61a0(volatile int32_t ***self);
    static int removeFileArchive(glitch::io::CGlfFileSystem::Self *self, char *s1);
    static volatile int32_t ** createXMLReader(volatile int32_t **self, const char *a2, const char *a3);
    static int addZipFileArchive(glitch::io::CGlfFileSystem::Self *self, const char *a2, bool a3, bool a4, unsigned int a5);
    static glitch::io::CGlfFileSystem::Self * createEmptyAttributes(glitch::io::CGlfFileSystem::Self *self, void *a2, uint32_t *a3) __asm__("_ZN6glitch2io14CGlfFileSystem21createEmptyAttributesEPNS1_4SelfEPNS_5video12IVideoDriver4SelfEPj");
    static glitch::io::CGlfFileSystem::Self * Construct(glitch::io::CGlfFileSystem::Self *self, glf::Fs::Self *a2);
    static int open(int a1, char *a2, char *a3, char a4);
    static glitch::io::CGlfFileSystem::Self * createAndWriteFile(glitch::io::CGlfFileSystem::Self *self, const char *a2, char *a3, bool a4, bool a5);
    static glitch::io::CGlfFileSystem::Self * createMemoryReadFile(glitch::io::CGlfFileSystem::Self *self, void *a2, void *a3, const char *a4, char *a5, bool a6);
    static glitch::io::CGlfFileSystem::Self * getFileBasename(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a3, char a4);
    static char ** normalizePath(char **a1, int a2, const void **a3);
    static glitch::io::CGlfFileSystem::Self * resolvePath(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a3);
    static glitch::io::Self * createAndOpenFile(glitch::io::CGlfFileSystem::Self *self, const char *a2, char *a3);
    static int existFile(glitch::io::CGlfFileSystem::Self *self, char *s);
    static glitch::io::CGlfFileSystem::Self * getAbsolutePath(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a3);
    static glitch::io::CGlfFileSystem::Self * createFileList(glitch::io::CGlfFileSystem::Self *self);
    static int addObfuscationFileMap(glitch::io::CGlfFileSystem::Self *self, const char *a2, uint8_t a3);
    static int addPakFileArchive(glitch::io::CGlfFileSystem::Self *self, const char *a2, bool a3, bool a4);
    static glitch::io::CGlfFileSystem::Self * createXMLReader(glitch::io::CGlfFileSystem::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3);
    static glitch::io::CGlfFileSystem::Self * createXMLReaderUTF8(glitch::io::CGlfFileSystem::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3);
    static volatile int32_t ** createXMLReaderUTF8(volatile int32_t **self, const char *a2, const char *a3);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline int open(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::io::CGlfFileSystem::open(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t ***>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::io::CGlfFileSystem::Destroy(g4_arg_cast<volatile int32_t ***>(a1)); }
};

class CZipReader : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CZipReader() = default;
    ~CZipReader() override;
    virtual G4GlitchIntrusivePtrSret openFile(const char * filename);

    IReadFile *m_file;
    bool m_ignoreCase;
    bool m_ignorePaths;
    G4GlitchVecRaw m_fileList;
    G4GlitchVecRaw m_fileHandlePool;
    uint32_t m_activePoolHandles;

    static glitch::io::CZipReader::Self * Construct(glitch::io::CZipReader::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, bool a4, unsigned int a5, bool a6, bool a7);
    static int getFileCount(glitch::io::CZipReader::Self *self);
    static int getFileInfo(glitch::io::CZipReader::Self *self, int a2);
    static int releaseUnusedPoolHandles(glitch::io::CZipReader::Self *self);
    static bool isValid(int a1);
    static bool isValid(glitch::io::CZipReader::Self *self);
    static void Destroy(glitch::io::CZipReader::Self *self);
    static void Destroy_eae8be00(glitch::io::CZipReader::Self *self);
    static glitch::io::CZipReader::Self * openFile(glitch::io::CZipReader::Self *self, uint32_t *a2, int a3);
    static int findFile(glitch::io::CZipReader::Self *self, char *s);
    static glitch::io::CZipReader::Self * openFile(glitch::io::CZipReader::Self *self, glitch::io::CZipReader::Self *a2, char *s);
    static void extractFilename(int a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2);
    static void scanLocalHeaders(glitch::io::CZipReader::Self *self, void *indexOut);
    static void scanCDHeaders(glitch::io::CZipReader::Self *self, void *indexOut);
    static int scanHeaders(glitch::io::CZipReader::Self *self);
    static void init(glitch::io::CZipReader::Self *self, bool a2, bool a3, bool a4, unsigned int a5);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CZipReader::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value) || (g4_can_pass<A1, glitch::io::CZipReader::Self *>::value && g4_can_pass<A2, glitch::io::CZipReader::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline glitch::io::CZipReader::Self * openFile(A1 a1, A2 a2, A3 a3) { return glitch::io::CZipReader::openFile(g4_arg_cast<glitch::io::CZipReader::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CZipReader::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void scanCDHeaders(A1 a1, A2 a2) { glitch::io::CZipReader::scanCDHeaders(g4_arg_cast<glitch::io::CZipReader::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CZipReader::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, bool>::value && g4_can_pass<A7, bool>::value)), int>::type = 0> static inline glitch::io::CZipReader::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glitch::io::CZipReader::Construct(g4_arg_cast<glitch::io::CZipReader::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<bool>(a6), g4_arg_cast<bool>(a7)); }
    template <typename A1, typename A2> static inline glitch::io::CZipReader::Self * openFile(A1 a1, A2 a2) { return glitch::io::CZipReader::openFile(g4_arg_cast<glitch::io::CZipReader::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(0)); }
};

class CUnZipReader : public CZipReader {
public:
    struct Self { uint8_t opaque[256]; };
    CUnZipReader() = default;
    ~CUnZipReader() override;
    G4GlitchIntrusivePtrSret openFile(const char * filename) override;

    IFileSystem *m_parentFs;
    G4GlitchCowStringRaw m_baseDir;

    static void buildDirectory();
    static int findFile(glitch::io::CUnZipReader::Self *self, char *s);
    static glitch::io::CUnZipReader::Self * openFile(glitch::io::CUnZipReader::Self *self, glitch::io::CUnZipReader::Self *a2, char *s);
    static glitch::io::CUnZipReader::Self * Construct(glitch::io::CUnZipReader::Self *self, glitch::io::IFileSystem::Self *a2, char *s, bool a4, bool a5, bool a6);
    static void Destroy(glitch::io::CUnZipReader::Self *self);
    static void Destroy_eae95330(glitch::io::CUnZipReader::Self *self);
};

class CZipWriter : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CZipWriter() = default;
    ~CZipWriter() override;

    IWriteFile *m_file;
    bool m_closed;
    uint32_t m_cdOffset;
    uint32_t m_cdSize;
    G4GlitchVecRaw m_headers;
    G4GlitchVecRaw m_fileNames;

    static int Construct(int a1, int *a2);
    static int close(glitch::io::CZipWriter::Self *self);
    static void Destroy(glitch::io::CZipWriter::Self *self);
    static void Destroy_eae8bd00(glitch::io::CZipWriter::Self *self);
    static int addNewFile(glitch::io::CZipWriter::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, char *a3, unsigned int a4);
    static void addNewFile(glitch::io::CZipWriter::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2, const boost::intrusive_ptr<glitch::io::IReadFile> *a3);
    static void addNewFile(glitch::io::CZipWriter::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
};

class CPakReader : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CPakReader() = default;
    ~CPakReader() override;
    virtual G4GlitchIntrusivePtrSret openFile(const char * filename);

    IReadFile *m_file;
    uint32_t m_header[3];
    G4GlitchVecRaw m_fileList;
    bool m_ignoreCase;
    bool m_ignorePaths;

    static glitch::io::CPakReader::Self * Construct(glitch::io::CPakReader::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, bool a4, bool a5);
    static int getFileCount(glitch::io::CPakReader::Self *self);
    static int getFileInfo(glitch::io::CPakReader::Self *self, int a2);
    static void Destroy(glitch::io::CPakReader::Self *self);
    static void Destroy_eaeb5480(glitch::io::CPakReader::Self *self);
    static int deletePathFromFilename(glitch::io::CPakReader::Self *self, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a2);
    static std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> * extractFilename(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> *a1, const char **a2);
    static glitch::io::CPakReader::Self * openFile(glitch::io::CPakReader::Self *self, int a2, int a3);
    static int findFile(glitch::io::CPakReader::Self *self, const char *a2);
    static glitch::io::CPakReader::Self * openFile(glitch::io::CPakReader::Self *self, glitch::io::CPakReader::Self *a2, char *a3);
    static int scanLocalHeader(glitch::io::CPakReader::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CPakReader::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::io::IReadFile> *>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, bool>::value)), int>::type = 0> static inline glitch::io::CPakReader::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::io::CPakReader::Construct(g4_arg_cast<glitch::io::CPakReader::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::io::IReadFile> *>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<bool>(a5)); }
};

class IFileReadCallBack {
public:
    struct Self { uint8_t opaque[256]; };
    IFileReadCallBack() = default;
    virtual ~IFileReadCallBack();
    virtual int32_t read(void * buffer, int32_t sizeToRead) = 0;
    virtual int32_t getSize() const = 0;

    static void Destroy(glitch::io::IFileReadCallBack::Self *self);
    static void Destroy_eae948c0(glitch::io::IFileReadCallBack::Self *self);
};

class CFileReadCallBack : public IFileReadCallBack {
public:
    struct Self { uint8_t opaque[256]; };
    CFileReadCallBack() = default;
    ~CFileReadCallBack() override;
    int32_t read(void * buffer, int32_t sizeToRead) override;
    int32_t getSize() const override;

    void *m_file;
    int32_t m_size;
    bool m_closeFile;

    static void Destroy(glitch::io::CFileReadCallBack::Self *self);
    static int read(glitch::io::CFileReadCallBack::Self *self, void *a2, int a3);
    static int getSize(glitch::io::CFileReadCallBack::Self *self);
    static void Destroy_eae948f0(glitch::io::CFileReadCallBack::Self *self);
};

class CIrrXMLFileReadCallBack : public IFileReadCallBack {
public:
    struct Self { uint8_t opaque[256]; };
    CIrrXMLFileReadCallBack() = default;
    ~CIrrXMLFileReadCallBack() override;
    int32_t read(void * buffer, int32_t sizeToRead) override;
    int32_t getSize() const override;

    IReadFile *m_readFile;

    static int read(glitch::io::CIrrXMLFileReadCallBack::Self *self, void *a2, int a3);
    static int getSize(glitch::io::CIrrXMLFileReadCallBack::Self *self);
    static void Destroy(volatile int32_t **self);
    static void Destroy_eaefdca0(volatile int32_t **self);
};

class IAttributes : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IAttributes() = default;
    ~IAttributes() override;
    virtual uint32_t getAttributeCount() const = 0;
    virtual const char * getAttributeName(int32_t index) = 0;
    virtual E_ATTRIBUTE_TYPE getAttributeType(const char * name) = 0;
    virtual E_ATTRIBUTE_TYPE getAttributeType(int32_t index) = 0;
    virtual const wchar_t * getAttributeTypeString(const char * name) = 0;
    virtual const wchar_t * getAttributeTypeString(int32_t index) = 0;
    virtual bool existsAttribute(const char * name) = 0;
    virtual int32_t findAttribute(const char * name) = 0;
    virtual void clear() = 0;
    virtual void push(const char * name) = 0;
    virtual void v_push(const char * name, int32_t index) = 0;
    virtual void push(int32_t index) = 0;
    virtual void pop() = 0;
    virtual uint32_t getGroupsCount() = 0;
    virtual void setGroup(uint32_t idx) = 0;
    virtual const G4GlitchCowStringRaw & getGroupName() = 0;
    virtual void addInt(const char * name, int32_t val, bool ro) = 0;
    virtual void addStringAsInt(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, int32_t val) = 0;
    virtual int32_t getInt(const char * name) = 0;
    virtual int32_t getInt(int32_t index) = 0;
    virtual void setAttribute(int32_t index, int32_t val) = 0;
    virtual void addFloat(const char * name, float val, bool ro) = 0;
    virtual void addStringAsFloat(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, float val) = 0;
    virtual double getFloat(const char * name) = 0;
    virtual double getFloat(int32_t index) = 0;
    virtual void setAttribute(int32_t index, float val) = 0;
    virtual void addString(const char * name, const char * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const char * val) = 0;
    virtual G4GlitchCowStringSret getString(const char * name) = 0;
    virtual void getString(const char * name, char * target) = 0;
    virtual G4GlitchCowStringSret getString(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const char * val) = 0;
    virtual void addString(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const wchar_t * val) = 0;
    virtual G4GlitchCowWStringSret getStringW(const char * name) = 0;
    virtual void getStringW(const char * name, wchar_t * target) = 0;
    virtual G4GlitchCowWStringSret getStringW(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const wchar_t * val) = 0;
    virtual void addBinary(const char * name, void * data, int32_t sz, bool ro) = 0;
    virtual void addStringAsBinary(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void v_setAttribute(const char * name, void * data, int32_t sz) = 0;
    virtual void getBinaryData(const char * name, void * outData, int32_t maxSz) = 0;
    virtual void getBinaryData(int32_t index, void * outData, int32_t maxSz) = 0;
    virtual void v_setAttribute(int32_t index, void * data, int32_t sz) = 0;
    virtual void v_addArray(const char * name, const G4GlitchVecRaw & val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchVecRaw & val) = 0;
    virtual G4GlitchVecSret getArray(const char * name) = 0;
    virtual G4GlitchVecSret getArray(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchVecRaw & val) = 0;
    virtual void addBool(const char * name, bool val, bool ro) = 0;
    virtual void addStringAsBool(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, bool val) = 0;
    virtual bool getBool(const char * name) = 0;
    virtual bool getBool(int32_t index) = 0;
    virtual void setAttribute(int32_t index, bool val) = 0;
    virtual void addEnum(const char * name, const char * val, const char *const * lits, bool ro) = 0;
    virtual void addEnum(const char * name, int32_t val, const char *const * lits, bool ro) = 0;
    virtual void v_setAttribute(const char * name, const char * val, const char *const * lits) = 0;
    virtual const char * getEnum(const char * name) = 0;
    virtual int32_t v_getEnum(const char * name, const char *const * lits) = 0;
    virtual int32_t v_getEnum(int32_t index, const char *const * lits) = 0;
    virtual const char * getEnum(int32_t index) = 0;
    virtual void getAttributeEnumerationLiteralsOfEnumeration(const char * name, G4GlitchVecRaw & out) = 0;
    virtual void getAttributeEnumerationLiteralsOfEnumeration(int32_t index, G4GlitchVecRaw & out) = 0;
    virtual void v_setAttribute(int32_t index, const char * val, const char *const * lits) = 0;
    virtual void addColor(const char * name, glitch::video::SColor val, bool ro) = 0;
    virtual void addStringAsColor(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, glitch::video::SColor val) = 0;
    virtual G4GlitchColorSret getColor(const char * name) = 0;
    virtual G4GlitchColorSret getColor(int32_t index) = 0;
    virtual void setAttribute(int32_t index, glitch::video::SColor val) = 0;
    virtual void addColorf(const char * name, const G4GlitchColorf & val, bool ro) = 0;
    virtual void addStringAsColorf(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchColorf & val) = 0;
    virtual G4GlitchColorf getColorf(const char * name) = 0;
    virtual G4GlitchColorf getColorf(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchColorf & val) = 0;
    virtual void addVector2di(const char * name, const glitch::core::vector2d<int32_t> & val, bool ro) = 0;
    virtual void addStringAsVector2di(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::vector2d<int32_t> & val) = 0;
    virtual glitch::core::vector2d<int32_t> getVector2di(const char * name) = 0;
    virtual glitch::core::vector2d<int32_t> getVector2di(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::vector2d<int32_t> & val) = 0;
    virtual void addVector3di(const char * name, const glitch::core::vector3d<int32_t> & val, bool ro) = 0;
    virtual void addStringAsVector3di(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::vector3d<int32_t> & val) = 0;
    virtual glitch::core::vector3d<int32_t> getVector3di(const char * name) = 0;
    virtual glitch::core::vector3d<int32_t> getVector3di(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::vector3d<int32_t> & val) = 0;
    virtual void addVector4di(const char * name, const G4GlitchVec4<int32_t> & val, bool ro) = 0;
    virtual void addStringAsVector4di(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchVec4<int32_t> & val) = 0;
    virtual G4GlitchVec4<int32_t> getVector4di(const char * name) = 0;
    virtual G4GlitchVec4<int32_t> getVector4di(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchVec4<int32_t> & val) = 0;
    virtual void addVector2d(const char * name, const glitch::core::vector2d<float> & val, bool ro) = 0;
    virtual void addStringAsVector2d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::vector2d<float> & val) = 0;
    virtual glitch::core::vector2d<float> getVector2d(const char * name) = 0;
    virtual glitch::core::vector2d<float> getVector2d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::vector2d<float> & val) = 0;
    virtual void addVector3d(const char * name, const glitch::core::vector3d<float> & val, bool ro) = 0;
    virtual void addStringAsVector3d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::vector3d<float> & val) = 0;
    virtual glitch::core::vector3d<float> getVector3d(const char * name) = 0;
    virtual glitch::core::vector3d<float> getVector3d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::vector3d<float> & val) = 0;
    virtual void addVector4d(const char * name, const G4GlitchVec4<float> & val, bool ro) = 0;
    virtual void addStringAsVector4d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchVec4<float> & val) = 0;
    virtual G4GlitchVec4<float> getVector4d(const char * name) = 0;
    virtual G4GlitchVec4<float> getVector4d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchVec4<float> & val) = 0;
    virtual void addRect(const char * name, const glitch::core::rect<int32_t> & val, bool ro) = 0;
    virtual void addStringAsRect(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::rect<int32_t> & val) = 0;
    virtual glitch::core::rect<int32_t> getRect(const char * name) = 0;
    virtual glitch::core::rect<int32_t> getRect(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::rect<int32_t> & val) = 0;
    virtual void addMatrix2(const char * name, const G4GlitchMat2f & val, bool ro) = 0;
    virtual void addStringAsMatrix2(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchMat2f & val) = 0;
    virtual G4GlitchMat2f getMatrix2(const char * name) = 0;
    virtual G4GlitchMat2f getMatrix2(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchMat2f & val) = 0;
    virtual void addMatrix3(const char * name, const G4GlitchMat3f & val, bool ro) = 0;
    virtual void addStringAsMatrix3(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchMat3f & val) = 0;
    virtual G4GlitchMat3f getMatrix3(const char * name) = 0;
    virtual G4GlitchMat3f getMatrix3(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchMat3f & val) = 0;
    virtual void addMatrix(const char * name, const glitch::core::CMatrix4<float> & val, bool ro) = 0;
    virtual void addStringAsMatrix(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::CMatrix4<float> & val) = 0;
    virtual glitch::core::CMatrix4<float> getMatrix(const char * name) = 0;
    virtual glitch::core::CMatrix4<float> getMatrix(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::CMatrix4<float> & val) = 0;
    virtual void addQuaternion(const char * name, const G4GlitchQuat & val, bool ro) = 0;
    virtual void addStringAsQuaternion(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchQuat & val) = 0;
    virtual G4GlitchQuat getQuaternion(const char * name) = 0;
    virtual G4GlitchQuat getQuaternion(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchQuat & val) = 0;
    virtual void addBox3d(const char * name, const glitch::core::aabbox3d<float> & val, bool ro) = 0;
    virtual void addStringAsBox3d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::aabbox3d<float> & val) = 0;
    virtual glitch::core::aabbox3d<float> getBox3d(const char * name) = 0;
    virtual glitch::core::aabbox3d<float> getBox3d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::aabbox3d<float> & val) = 0;
    virtual void addPlane3d(const char * name, const G4GlitchPlane3f & val, bool ro) = 0;
    virtual void addStringAsPlane3d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchPlane3f & val) = 0;
    virtual G4GlitchPlane3f getPlane3d(const char * name) = 0;
    virtual G4GlitchPlane3f getPlane3d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchPlane3f & val) = 0;
    virtual void addTriangle3d(const char * name, const glitch::core::triangle3d<float> & val, bool ro) = 0;
    virtual void addStringAsTriangle3d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const glitch::core::triangle3d<float> & val) = 0;
    virtual glitch::core::triangle3d<float> getTriangle3d(const char * name) = 0;
    virtual glitch::core::triangle3d<float> getTriangle3d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const glitch::core::triangle3d<float> & val) = 0;
    virtual void addLine2d(const char * name, const G4GlitchLine2<float> & val, bool ro) = 0;
    virtual void addStringAsLine2d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchLine2<float> & val) = 0;
    virtual G4GlitchLine2<float> getLine2d(const char * name) = 0;
    virtual G4GlitchLine2<float> getLine2d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchLine2<float> & val) = 0;
    virtual void addLine3d(const char * name, const G4GlitchLine3<float> & val, bool ro) = 0;
    virtual void addStringAsLine3d(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, const G4GlitchLine3<float> & val) = 0;
    virtual G4GlitchLine3<float> getLine3d(const char * name) = 0;
    virtual G4GlitchLine3<float> getLine3d(int32_t index) = 0;
    virtual void setAttribute(int32_t index, const G4GlitchLine3<float> & val) = 0;
    virtual void addTexture(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex, bool ro) = 0;
    virtual void addStringAsTexture(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex) = 0;
    virtual G4GlitchIntrusivePtrSret getTexture(const char * name) = 0;
    virtual G4GlitchIntrusivePtrSret getTexture(int32_t index) = 0;
    virtual void setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagTex> tex) = 0;
    virtual void addLight(const char * name, G4GlitchIntrusivePtr<G4TagLight> light, bool ro) = 0;
    virtual void addStringAsLight(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagLight> light) = 0;
    virtual G4GlitchIntrusivePtrSret getLight(const char * name) = 0;
    virtual G4GlitchIntrusivePtrSret getLight(int32_t index) = 0;
    virtual void setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagLight> light) = 0;
    virtual void addUserPointer(const char * name, void * ptr, bool ro) = 0;
    virtual void addStringAsUserPointer(const char * name, const wchar_t * val, bool ro) = 0;
    virtual void setAttribute(const char * name, void * ptr) = 0;
    virtual void * getUserPointer(const char * name) = 0;
    virtual void * getUserPointer(int32_t index) = 0;
    virtual void setAttribute(int32_t index, void * ptr) = 0;

    static void Destroy(glitch::io::IAttributes::Self *self);
    static void Destroy_eaefafe0(glitch::io::IAttributes::Self *self);
};

class IAttributesReader {
public:
    struct Self { uint8_t opaque[256]; };
    IAttributesReader() = default;
    virtual ~IAttributesReader();
    virtual bool read(IAttributes * attrs) = 0;

    static void Destroy(glitch::io::IAttributesReader::Self *self);
    static void Destroy_eaefb230(glitch::io::IAttributesReader::Self *self);
};

class IAttributesWriter {
public:
    struct Self { uint8_t opaque[256]; };
    IAttributesWriter() = default;
    virtual ~IAttributesWriter();
    virtual bool v_write(IAttributes * attrs) = 0;

    static void Destroy(glitch::io::IAttributesWriter::Self *self);
    static void Destroy_eaefb260(glitch::io::IAttributesWriter::Self *self);
    template <typename A1, typename A2, typename A3> static inline void Destroy_eaefb260(A1 a1, A2, A3) { glitch::io::IAttributesWriter::Destroy_eaefb260(g4_arg_cast<glitch::io::IAttributesWriter::Self *>(a1)); }
};

class CBinaryAttributesReader : public IAttributesReader {
public:
    struct Self { uint8_t opaque[256]; };
    CBinaryAttributesReader() = default;
    ~CBinaryAttributesReader() override;
    bool read(IAttributes * attrs) override;

    IReadFile *m_file;
    void *m_driver;
    bool m_swapEndian;

    static uintptr_t readStringImpl;
    static void readGroup(glitch::io::CBinaryAttributesReader::Self *self, glitch::io::IAttributes::Self *a2, int a3, int a4, int a5, int a6, int a7, unsigned int a8, int a9, int a10, int a11, unsigned int a12);
    static void Destroy(volatile int32_t **self);
    static void Destroy_eaefdd00(volatile int32_t **self);
    static void readStringImpl_wchar_t_char_traits_wcha_f2e7c4(glitch::io::CBinaryAttributesReader::Self *self, const wchar_t **a2, int a3, int a4, int a5, int a6, int a7, unsigned int a8);
    template <typename A1, typename A2> static inline void readGroup(A1 a1, A2 a2) { glitch::io::CBinaryAttributesReader::readGroup(g4_arg_cast<glitch::io::CBinaryAttributesReader::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0)); }
    template <typename... Args> static inline int readAttribute(Args...) { return 0; }
    static Self *Construct( Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, void *a3) __asm__("_ZN6glitch2io23CBinaryAttributesReader9ConstructEPNS1_4SelfEPKN5boost13intrusive_ptrINS0_9IReadFileEEEPNS_5video12IVideoDriver4SelfE");
};

class CBinaryAttributesWriter : public IAttributesWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CBinaryAttributesWriter() = default;
    ~CBinaryAttributesWriter() override;
    bool v_write(IAttributes * attrs) override;

    IWriteFile *m_file;
    void *m_driver;
    uint32_t m_field0c;
    uint32_t m_field10;

    template <typename T1, typename T2, typename T3> static int writeString(glitch::io::CBinaryAttributesWriter::Self *self, const std::basic_string<T1, T2, T3> *a2);
    static int Construct(int a1, int a2, int a3, int a4);
    static void writeAttribute(glitch::io::CBinaryAttributesWriter::Self *self, int a2, glitch::io::IAttributes::Self *a3);
    static void writeGroup(glitch::io::CBinaryAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2, int a3, uint32_t a4, int a5, int a6, int a7, uint32_t a8);
    static int write(glitch::io::CBinaryAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2);
    static void Destroy(glitch::io::CBinaryAttributesWriter::Self *self);
    static void Destroy_eaefadd0(glitch::io::CBinaryAttributesWriter::Self *self);
    template <typename A1, typename A2> static inline void writeGroup(A1 a1, A2 a2) { glitch::io::CBinaryAttributesWriter::writeGroup(g4_arg_cast<glitch::io::CBinaryAttributesWriter::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<uint32_t>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t>(0)); }
    static int writeString_glitch(glitch::io::CBinaryAttributesWriter::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2);
};

class CXMLAttributesReader : public IAttributesReader {
public:
    struct Self { uint8_t opaque[256]; };
    CXMLAttributesReader() = default;
    ~CXMLAttributesReader() override;
    bool read(IAttributes * attrs) override;

    void *m_reader;
    void *m_driver;
    void *m_fileSystem;

    static void Destroy(volatile int32_t **self);
    static void Destroy_eaea5b50(volatile int32_t **self);
    static int Construct(int a1, int *a2, char a3, int a4);
    static void readAttributeFromXML(glitch::io::CXMLAttributesReader::Self *self, glitch::io::IAttributes::Self *a2);
    static int read(glitch::io::CXMLAttributesReader::Self *self, glitch::io::IAttributes::Self *a2, int a3, wchar_t *a4, int a5, int a6, const wchar_t *a7);
};

class CXMLAttributesWriter : public IAttributesWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CXMLAttributesWriter() = default;
    ~CXMLAttributesWriter() override;
    bool v_write(IAttributes * attrs) override;

    IXMLWriter *m_writer;
    void *m_driver;
    void *m_fileSystem;

    static void Destroy(volatile int32_t **self);
    static void Destroy_eaea5be0(volatile int32_t **self);
    static int Construct(int a1, int *a2, char a3, int a4);
    static int writeGroup(glitch::io::CXMLAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2, int a3, int a4, int a5, int a6, int a7);
    template <typename... Args> static inline int write(Args... a) { return g4_recovered_call<int, 2>(&g4r_ef6460, a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::io::CXMLAttributesWriter::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::io::CXMLAttributesWriter::Destroy(g4_arg_cast<volatile int32_t **>(a1)); }
    template <typename A1, typename A2> static inline int writeGroup(A1 a1, A2 a2) { return glitch::io::CXMLAttributesWriter::writeGroup(g4_arg_cast<glitch::io::CXMLAttributesWriter::Self *>(a1), g4_arg_cast<glitch::io::IAttributes::Self *>(a2), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
};

class CAttributes : public IAttributes {
public:
    struct Self { uint8_t opaque[256]; };
    class CContext : public glitch::IReferenceCounted, private boost::noncopyable_::noncopyable {
    public:
        struct Self { uint8_t opaque[256]; };
        CContext() = default;
        ~CContext() override;

        G4GlitchCowStringRaw m_name;
        G4GlitchVecRaw m_attributes;
        G4GlitchVecRaw m_subGroups;
        uint32_t m_field24;

        static glitch::io::CAttributes::CContext::Self * Construct(glitch::io::CAttributes::CContext::Self *self, const char *a2);
        static volatile int32_t ** clear(glitch::io::CAttributes::CContext::Self *self);
        static int hasContext(glitch::io::CAttributes::CContext::Self *self, char *s);
        static volatile int32_t * getContext(glitch::io::CAttributes::CContext::Self *self, char *s, bool a3);
        static void Destroy(glitch::io::CAttributes::CContext::Self *self);
        static void Destroy_eaeb5080(glitch::io::CAttributes::CContext::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CAttributes::CContext::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::io::CAttributes::CContext::Destroy(g4_arg_cast<glitch::io::CAttributes::CContext::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CAttributes::CContext::Self *>::value)), int>::type = 0> static inline volatile int32_t ** clear(A1 a1) { return glitch::io::CAttributes::CContext::clear(g4_arg_cast<glitch::io::CAttributes::CContext::Self *>(a1)); }
    };
    CAttributes() = default;
    ~CAttributes() override;
    uint32_t getAttributeCount() const override;
    const char * getAttributeName(int32_t index) override;
    E_ATTRIBUTE_TYPE getAttributeType(const char * name) override;
    E_ATTRIBUTE_TYPE getAttributeType(int32_t index) override;
    const wchar_t * getAttributeTypeString(const char * name) override;
    const wchar_t * getAttributeTypeString(int32_t index) override;
    bool existsAttribute(const char * name) override;
    int32_t findAttribute(const char * name) override;
    void clear() override;
    void push(const char * name) override;
    void v_push(const char * name, int32_t index) override;
    void push(int32_t index) override;
    void pop() override;
    uint32_t getGroupsCount() override;
    void setGroup(uint32_t idx) override;
    const G4GlitchCowStringRaw & getGroupName() override;
    void addInt(const char * name, int32_t val, bool ro) override;
    void addStringAsInt(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, int32_t val) override;
    int32_t getInt(const char * name) override;
    int32_t getInt(int32_t index) override;
    void setAttribute(int32_t index, int32_t val) override;
    void addFloat(const char * name, float val, bool ro) override;
    void addStringAsFloat(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, float val) override;
    double getFloat(const char * name) override;
    double getFloat(int32_t index) override;
    void setAttribute(int32_t index, float val) override;
    void addString(const char * name, const char * val, bool ro) override;
    void setAttribute(const char * name, const char * val) override;
    G4GlitchCowStringSret getString(const char * name) override;
    void getString(const char * name, char * target) override;
    G4GlitchCowStringSret getString(int32_t index) override;
    void setAttribute(int32_t index, const char * val) override;
    void addString(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const wchar_t * val) override;
    G4GlitchCowWStringSret getStringW(const char * name) override;
    void getStringW(const char * name, wchar_t * target) override;
    G4GlitchCowWStringSret getStringW(int32_t index) override;
    void setAttribute(int32_t index, const wchar_t * val) override;
    void addBinary(const char * name, void * data, int32_t sz, bool ro) override;
    void addStringAsBinary(const char * name, const wchar_t * val, bool ro) override;
    void v_setAttribute(const char * name, void * data, int32_t sz) override;
    void getBinaryData(const char * name, void * outData, int32_t maxSz) override;
    void getBinaryData(int32_t index, void * outData, int32_t maxSz) override;
    void v_setAttribute(int32_t index, void * data, int32_t sz) override;
    void v_addArray(const char * name, const G4GlitchVecRaw & val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchVecRaw & val) override;
    G4GlitchVecSret getArray(const char * name) override;
    G4GlitchVecSret getArray(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchVecRaw & val) override;
    void addBool(const char * name, bool val, bool ro) override;
    void addStringAsBool(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, bool val) override;
    bool getBool(const char * name) override;
    bool getBool(int32_t index) override;
    void setAttribute(int32_t index, bool val) override;
    void addEnum(const char * name, const char * val, const char *const * lits, bool ro) override;
    void addEnum(const char * name, int32_t val, const char *const * lits, bool ro) override;
    void v_setAttribute(const char * name, const char * val, const char *const * lits) override;
    const char * getEnum(const char * name) override;
    int32_t v_getEnum(const char * name, const char *const * lits) override;
    int32_t v_getEnum(int32_t index, const char *const * lits) override;
    const char * getEnum(int32_t index) override;
    void getAttributeEnumerationLiteralsOfEnumeration(const char * name, G4GlitchVecRaw & out) override;
    void getAttributeEnumerationLiteralsOfEnumeration(int32_t index, G4GlitchVecRaw & out) override;
    void v_setAttribute(int32_t index, const char * val, const char *const * lits) override;
    void addColor(const char * name, glitch::video::SColor val, bool ro) override;
    void addStringAsColor(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, glitch::video::SColor val) override;
    G4GlitchColorSret getColor(const char * name) override;
    G4GlitchColorSret getColor(int32_t index) override;
    void setAttribute(int32_t index, glitch::video::SColor val) override;
    void addColorf(const char * name, const G4GlitchColorf & val, bool ro) override;
    void addStringAsColorf(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchColorf & val) override;
    G4GlitchColorf getColorf(const char * name) override;
    G4GlitchColorf getColorf(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchColorf & val) override;
    void addVector2di(const char * name, const glitch::core::vector2d<int32_t> & val, bool ro) override;
    void addStringAsVector2di(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::vector2d<int32_t> & val) override;
    glitch::core::vector2d<int32_t> getVector2di(const char * name) override;
    glitch::core::vector2d<int32_t> getVector2di(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::vector2d<int32_t> & val) override;
    void addVector3di(const char * name, const glitch::core::vector3d<int32_t> & val, bool ro) override;
    void addStringAsVector3di(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::vector3d<int32_t> & val) override;
    glitch::core::vector3d<int32_t> getVector3di(const char * name) override;
    glitch::core::vector3d<int32_t> getVector3di(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::vector3d<int32_t> & val) override;
    void addVector4di(const char * name, const G4GlitchVec4<int32_t> & val, bool ro) override;
    void addStringAsVector4di(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchVec4<int32_t> & val) override;
    G4GlitchVec4<int32_t> getVector4di(const char * name) override;
    G4GlitchVec4<int32_t> getVector4di(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchVec4<int32_t> & val) override;
    void addVector2d(const char * name, const glitch::core::vector2d<float> & val, bool ro) override;
    void addStringAsVector2d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::vector2d<float> & val) override;
    glitch::core::vector2d<float> getVector2d(const char * name) override;
    glitch::core::vector2d<float> getVector2d(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::vector2d<float> & val) override;
    void addVector3d(const char * name, const glitch::core::vector3d<float> & val, bool ro) override;
    void addStringAsVector3d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::vector3d<float> & val) override;
    glitch::core::vector3d<float> getVector3d(const char * name) override;
    glitch::core::vector3d<float> getVector3d(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::vector3d<float> & val) override;
    void addVector4d(const char * name, const G4GlitchVec4<float> & val, bool ro) override;
    void addStringAsVector4d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchVec4<float> & val) override;
    G4GlitchVec4<float> getVector4d(const char * name) override;
    G4GlitchVec4<float> getVector4d(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchVec4<float> & val) override;
    void addRect(const char * name, const glitch::core::rect<int32_t> & val, bool ro) override;
    void addStringAsRect(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::rect<int32_t> & val) override;
    glitch::core::rect<int32_t> getRect(const char * name) override;
    glitch::core::rect<int32_t> getRect(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::rect<int32_t> & val) override;
    void addMatrix2(const char * name, const G4GlitchMat2f & val, bool ro) override;
    void addStringAsMatrix2(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchMat2f & val) override;
    G4GlitchMat2f getMatrix2(const char * name) override;
    G4GlitchMat2f getMatrix2(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchMat2f & val) override;
    void addMatrix3(const char * name, const G4GlitchMat3f & val, bool ro) override;
    void addStringAsMatrix3(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchMat3f & val) override;
    G4GlitchMat3f getMatrix3(const char * name) override;
    G4GlitchMat3f getMatrix3(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchMat3f & val) override;
    void addMatrix(const char * name, const glitch::core::CMatrix4<float> & val, bool ro) override;
    void addStringAsMatrix(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::CMatrix4<float> & val) override;
    glitch::core::CMatrix4<float> getMatrix(const char * name) override;
    glitch::core::CMatrix4<float> getMatrix(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::CMatrix4<float> & val) override;
    void addQuaternion(const char * name, const G4GlitchQuat & val, bool ro) override;
    void addStringAsQuaternion(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchQuat & val) override;
    G4GlitchQuat getQuaternion(const char * name) override;
    G4GlitchQuat getQuaternion(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchQuat & val) override;
    void addBox3d(const char * name, const glitch::core::aabbox3d<float> & val, bool ro) override;
    void addStringAsBox3d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::aabbox3d<float> & val) override;
    glitch::core::aabbox3d<float> getBox3d(const char * name) override;
    glitch::core::aabbox3d<float> getBox3d(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::aabbox3d<float> & val) override;
    void addPlane3d(const char * name, const G4GlitchPlane3f & val, bool ro) override;
    void addStringAsPlane3d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchPlane3f & val) override;
    G4GlitchPlane3f getPlane3d(const char * name) override;
    G4GlitchPlane3f getPlane3d(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchPlane3f & val) override;
    void addTriangle3d(const char * name, const glitch::core::triangle3d<float> & val, bool ro) override;
    void addStringAsTriangle3d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const glitch::core::triangle3d<float> & val) override;
    glitch::core::triangle3d<float> getTriangle3d(const char * name) override;
    glitch::core::triangle3d<float> getTriangle3d(int32_t index) override;
    void setAttribute(int32_t index, const glitch::core::triangle3d<float> & val) override;
    void addLine2d(const char * name, const G4GlitchLine2<float> & val, bool ro) override;
    void addStringAsLine2d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchLine2<float> & val) override;
    G4GlitchLine2<float> getLine2d(const char * name) override;
    G4GlitchLine2<float> getLine2d(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchLine2<float> & val) override;
    void addLine3d(const char * name, const G4GlitchLine3<float> & val, bool ro) override;
    void addStringAsLine3d(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, const G4GlitchLine3<float> & val) override;
    G4GlitchLine3<float> getLine3d(const char * name) override;
    G4GlitchLine3<float> getLine3d(int32_t index) override;
    void setAttribute(int32_t index, const G4GlitchLine3<float> & val) override;
    void addTexture(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex, bool ro) override;
    void addStringAsTexture(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagTex> tex) override;
    G4GlitchIntrusivePtrSret getTexture(const char * name) override;
    G4GlitchIntrusivePtrSret getTexture(int32_t index) override;
    void setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagTex> tex) override;
    void addLight(const char * name, G4GlitchIntrusivePtr<G4TagLight> light, bool ro) override;
    void addStringAsLight(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, G4GlitchIntrusivePtr<G4TagLight> light) override;
    G4GlitchIntrusivePtrSret getLight(const char * name) override;
    G4GlitchIntrusivePtrSret getLight(int32_t index) override;
    void setAttribute(int32_t index, G4GlitchIntrusivePtr<G4TagLight> light) override;
    void addUserPointer(const char * name, void * ptr, bool ro) override;
    void addStringAsUserPointer(const char * name, const wchar_t * val, bool ro) override;
    void setAttribute(const char * name, void * ptr) override;
    void * getUserPointer(const char * name) override;
    void * getUserPointer(int32_t index) override;
    void setAttribute(int32_t index, void * ptr) override;

    void *m_driver;
    void *m_rootContext;
    G4GlitchVecRaw m_contextStack;
    uint32_t m_fields1c[11];

    static glitch::io::CAttributes::Self * getString(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getStringW(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static int getAttributeCount(glitch::io::CAttributes::Self *self);
    static int getAttributeName(glitch::io::CAttributes::Self *self, unsigned int a2);
    static glitch::io::CAttributes::Self * getColor(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getVector2d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getVector3d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getVector2di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getVector3di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getRect(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static int getEnum(glitch::io::CAttributes::Self *self, unsigned int a2);
    static int addEnum(glitch::io::CAttributes::Self *self, const char *a2, int a3, const char *const *a4, bool a5);
    static unsigned int setAttribute(int a1, unsigned int a2, int a3);
    static int getQuaternion(int64_t self, int a2);
    static glitch::io::CAttributes::Self * getBox3d(glitch::io::CAttributes::Self *self, int a2, int a3);
    static int getPlane3d(int64_t self, int a2);
    static glitch::io::CAttributes::Self * getTriangle3d(glitch::io::CAttributes::Self *self, int a2, int a3);
    static int getLine2d(int64_t self, int a2);
    static glitch::io::CAttributes::Self * getLine3d(glitch::io::CAttributes::Self *self, int a2, int a3);
    static int getUserPointer(glitch::io::CAttributes::Self *self, int a2);
    static glitch::io::CAttributes::Self * pop(glitch::io::CAttributes::Self *self);
    static int getGroupsCount(glitch::io::CAttributes::Self *self);
    static glitch::io::CAttributes::Self * setGroup(glitch::io::CAttributes::Self *self, unsigned int a2);
    static int getGroupName(glitch::io::CAttributes::Self *self);
    static int getEnum(glitch::io::CAttributes::Self *self, unsigned int a2, const char **a3);
    static int setAttribute(glitch::io::CAttributes::Self *self, int a2, void *a3);
    static int setAttribute(glitch::io::CAttributes::Self *self, int a2, const glitch::core::quaternion::Self *a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const glitch::core::CMatrix4<float> *a3);
    static unsigned int setAttribute_eae9fbd0(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute_eae9fc10(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute_eae9fc50(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const char *a3, const char *const *a4);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, void *a3, int a4);
    static unsigned int setAttribute_eae9fd10(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute_eae9fd50(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute_eae9fd90(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute_eae9fdd0(int a1, unsigned int a2, int a3);
    static unsigned int setAttribute(int a1, unsigned int a2, uint32_t *a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, float a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, int a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, bool a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const wchar_t *a3);
    static unsigned int setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const char *a3);
    static unsigned int getBinaryData(glitch::io::CAttributes::Self *self, unsigned int a2, void *a3, int a4);
    static glitch::io::CAttributes::Self * getColorf(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static long double getFloat(glitch::io::CAttributes::Self *self, unsigned int a2);
    static int getInt(glitch::io::CAttributes::Self *self, unsigned int a2);
    static int getBool(glitch::io::CAttributes::Self *self, unsigned int a2);
    static void * getAttributeTypeString(glitch::io::CAttributes::Self *self, unsigned int a2);
    static int getAttributeType(glitch::io::CAttributes::Self *self, unsigned int a2);
    static glitch::io::CAttributes::Self * getVector4d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static int setAttribute(int a1, int a2, uint32_t *a3);
    static int setAttribute(glitch::io::CAttributes::Self *self, int a2, const glitch::core::triangle3d<float> *a3);
    static int setAttribute_eaea0430(int a1, int a2, uint32_t *a3);
    static int setAttribute_eaea0490(int a1, int a2, uint32_t *a3);
    static glitch::io::CAttributes::Self * getMatrix2(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getMatrix3(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getVector4di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static unsigned int setAttribute_eaea0690(int a1, unsigned int a2, uint32_t *a3);
    static unsigned int setAttribute_eaea06f0(int a1, unsigned int a2, uint32_t *a3);
    static int setAttribute_eaea0740(int a1, int a2, uint32_t *a3);
    static unsigned int setAttribute_eaea07a0(int a1, unsigned int a2, uint32_t *a3);
    static int findAttribute(glitch::io::CAttributes::Self *self, char *s);
    static glitch::io::CAttributes::Self * getLight(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getTexture(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static char * clear(glitch::io::CAttributes::Self *self);
    static uint32_t * Construct(uint32_t *a1, uint32_t **a2, uint8_t a3);
    static int getAttributeP(glitch::io::CAttributes::Self *self, char *s);
    static int getUserPointer(glitch::io::CAttributes::Self *self, char *a2);
    static glitch::io::CAttributes::Self * getLine3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getTriangle3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getPlane3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getBox3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getQuaternion(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getMatrix3(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getMatrix2(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static bool existsAttribute(glitch::io::CAttributes::Self *self, char *a2);
    static void * getAttributeTypeString(glitch::io::CAttributes::Self *self, char *a2);
    static int getAttributeType(glitch::io::CAttributes::Self *self, char *a2);
    static glitch::io::CAttributes::Self * getLight(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getTexture(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static int getEnum(glitch::io::CAttributes::Self *self, char *a2, const char **a3);
    static int getEnum(glitch::io::CAttributes::Self *self, char *a2);
    static int getBinaryData(glitch::io::CAttributes::Self *self, char *a2, void *a3, int a4);
    static glitch::io::CAttributes::Self * getVector4di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getVector3di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getVector2di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getVector4d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getVector3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getRect(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getColorf(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getColor(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static long double getFloat(glitch::io::CAttributes::Self *self, char *a2);
    static int getInt(glitch::io::CAttributes::Self *self, char *a2);
    static int getBool(glitch::io::CAttributes::Self *self, char *a2);
    static glitch::io::CAttributes::Self * getStringW(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getString(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getLine2d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getVector2d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static glitch::io::CAttributes::Self * getArray(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static void getStringW(glitch::io::CAttributes::Self *self, char *a2, wchar_t *dest);
    static void setAttribute(glitch::io::CAttributes::Self *self, int a2, const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>> **a3);
    static void getString(glitch::io::CAttributes::Self *self, char *a2, char *dest);
    static void push(glitch::io::CAttributes::Self *self, int a2);
    static void push(glitch::io::CAttributes::Self *self, const char *a2, int a3);
    static void push(glitch::io::CAttributes::CContext::Self **self, const char *a2);
    static void Destroy(glitch::io::CAttributes::Self *self);
    static void Destroy_eaeb5550(glitch::io::CAttributes::Self *self);
    static glitch::io::CAttributes::Self * getMatrix(glitch::io::CAttributes::Self *self, int a2, unsigned int a3);
    static glitch::io::CAttributes::Self * getMatrix(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3);
    static void setAttribute(int a1, unsigned int a2, volatile int32_t **a3);
    static glitch::io::CAttributes::Self * getArray(glitch::io::CAttributes::Self *self, int a2, int a3);
    static unsigned int getAttributeEnumerationLiteralsOfEnumeration(glitch::io::CAttributes::Self *self, unsigned int a2, std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>>, (int)0>> *a3);
    static int getAttributeEnumerationLiteralsOfEnumeration(glitch::io::CAttributes::Self *self, char *a2, std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>>, (int)0>> *a3);
    static void setAttribute(glitch::io::CAttributes::Self *a1, char *a2, volatile int32_t **a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *a1, char *a2, int *a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, void *a3, int a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3);
    static volatile int32_t * setAttribute_eaee59a0(glitch::io::CAttributes::Self *a1, char *a2, int *a3);
    static volatile int32_t * setAttribute_eaee5bc0(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3);
    static volatile int32_t * setAttribute_eaee5d90(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3);
    static volatile int32_t * addLine3d(int a1, char *a2, float *a3, char a4);
    static volatile int32_t * addLine2d(int a1, char *a2, float *a3, char a4);
    static int addStringAsTriangle3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addPlane3d(int a1, char *a2, float *a3, char a4);
    static int addStringAsBox3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addQuaternion(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::quaternion::Self *a3, bool a4);
    static int addStringAsMatrix(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addMatrix3(int a1, char *a2, float *a3, char a4);
    static volatile int32_t * addMatrix2(int a1, char *a2, float *a3, char a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * setAttribute_eaee6f50(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * setAttribute_eaee70b0(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *a1, char *a2, unsigned int a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, void *a3);
    static int addStringAsUserPointer(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addUserPointer(glitch::io::CAttributes::Self *self, const char *a2, void *a3, bool a4);
    static volatile int32_t * addEnum(glitch::io::CAttributes::Self *self, const char *a2, const char *a3, const char *const *a4, bool a5);
    static int addStringAsBool(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addBool(glitch::io::CAttributes::Self *self, const char *a2, bool a3, bool a4);
    static int addStringAsFloat(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addFloat(glitch::io::CAttributes::Self *self, const char *a2, float a3, bool a4);
    static int addStringAsInt(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addInt(glitch::io::CAttributes::Self *self, const char *a2, int a3, bool a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, const char *a3, const char *const *a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, float a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, int a3);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, bool a3);
    static void setAttribute(glitch::io::CAttributes::Self *self, char *a2, const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>> **a3);
    static int addArray(glitch::io::CAttributes::Self *self, const char *a2, const std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, (int)0>> *a3, bool a4);
    static int addStringAsBinary(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addBinary(glitch::io::CAttributes::Self *self, const char *a2, void *a3, int a4, bool a5);
    static int addStringAsTexture(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addTexture(int a1, char *a2, int *a3, char a4);
    static volatile int32_t * addString(glitch::io::CAttributes::Self *self, const char *a2, char *a3, bool a4);
    static int setAttribute(glitch::io::CAttributes::Self *self, char *s, char *a3);
    static int addStringAsLight(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addLight(int a1, char *a2, volatile int32_t **a3, char a4);
    static int addStringAsVector2d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector2d(int a1, char *a2, float *a3, char a4);
    static int addStringAsVector2di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector2di(int a1, char *a2, uint32_t *a3, char a4);
    static int addStringAsVector3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector3d(int a1, char *a2, float *a3, char a4);
    static int addStringAsVector3di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector3di(int a1, char *a2, uint32_t *a3, char a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::quaternion::Self *a3);
    static int addStringAsQuaternion(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * setAttribute_eaeebd10(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static int addStringAsMatrix2(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static int addStringAsVector4d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector4d(int a1, char *a2, float *a3, char a4);
    static int addStringAsVector4di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addVector4di(int a1, char *a2, int *a3, char a4);
    static int addStringAsPlane3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * setAttribute_eaeec890(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * setAttribute_eaeeca60(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static int addStringAsMatrix3(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * setAttribute_eaeece20(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static int addStringAsLine2d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addRect(int a1, char *a2, int *a3, char a4);
    static int addStringAsRect(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addMatrix(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::CMatrix4<float> *a3, bool a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::CMatrix4<float> *a3);
    static int addStringAsColorf(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addColorf(int a1, char *a2, float *a3, char a4);
    static int addStringAsColor(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addColor(int a1, char *a2, unsigned int a3, char a4);
    static volatile int32_t * setAttribute_eaeedfd0(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * addBox3d(int a1, char *a2, float *a3, char a4);
    static volatile int32_t * setAttribute_eaeee350(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static volatile int32_t * setAttribute_eaeee5a0(glitch::io::CAttributes::Self *a1, char *a2, float *a3);
    static int addStringAsLine3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    static volatile int32_t * addTriangle3d(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::triangle3d<float> *a3, bool a4);
    static volatile int32_t * setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::triangle3d<float> *a3);
    static int setAttribute(int ***self, const char *a2, wchar_t *a3);
    static volatile int32_t * addString(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t **>::value && g4_can_pass<A3, uint8_t>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3) { return glitch::io::CAttributes::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t **>(a2), g4_arg_cast<uint8_t>(a3)); }
};

class IAttribute : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IAttribute() = default;
    ~IAttribute() override;
    virtual int32_t v_getInt();
    virtual double v_getFloat();
    virtual G4GlitchColorf getColorf();
    virtual G4GlitchColorSret getColor();
    virtual G4GlitchCowStringSret getString();
    virtual G4GlitchCowWStringSret getStringW();
    virtual G4GlitchVecSret getArray();
    virtual bool v_getBool();
    virtual void getBinary(void * outdata, int32_t maxLength);
    virtual glitch::core::vector3d<float> getVector3d();
    virtual G4GlitchVec4<float> getVector4d();
    virtual glitch::core::rect<int32_t> getRect();
    virtual G4GlitchQuat getQuaternion();
    virtual G4GlitchMat2f getMatrix2();
    virtual G4GlitchMat3f getMatrix3();
    virtual glitch::core::CMatrix4<float> getMatrix();
    virtual glitch::core::triangle3d<float> getTriangle();
    virtual glitch::core::vector2d<float> getVector2d();
    virtual glitch::core::vector2d<int32_t> getVector2di();
    virtual glitch::core::vector3d<int32_t> getVector3di();
    virtual G4GlitchVec4<int32_t> getVector4di();
    virtual G4GlitchLine2<float> getLine2d();
    virtual G4GlitchLine2<int32_t> getLine2di();
    virtual G4GlitchLine3<float> getLine3d();
    virtual G4GlitchLine3<int32_t> getLine3di();
    virtual G4GlitchDim2i getDimension2d();
    virtual glitch::core::aabbox3d<float> getBBox();
    virtual G4GlitchPlane3f getPlane();
    virtual G4GlitchIntrusivePtrSret getTexture();
    virtual G4GlitchIntrusivePtrSret getLight();
    virtual const char * v_getEnum();
    virtual void * v_getUserPointer();
    virtual void setInt(int32_t intValue);
    virtual void setFloat(float floatValue);
    virtual void setString(const char * text);
    virtual void setString(const wchar_t * text);
    virtual void setArray(G4GlitchVecSret arr);
    virtual void setColor(G4GlitchColorf color);
    virtual void setColor(glitch::video::SColor color);
    virtual void setBool(bool boolValue);
    virtual void setBinary(void * data, int32_t maxLength);
    virtual void setVector2d(const glitch::core::vector2d<float> & v);
    virtual void setVector3d(const glitch::core::vector3d<float> & v);
    virtual void setVector4d(const G4GlitchVec4<float> & v);
    virtual void setRect(const glitch::core::rect<int32_t> & r);
    virtual void setQuaternion(G4GlitchQuat q);
    virtual void setMatrix2(const G4GlitchMat2f & m);
    virtual void setMatrix3(const G4GlitchMat3f & m);
    virtual void setMatrix(const glitch::core::CMatrix4<float> & m);
    virtual void setTriangle(const glitch::core::triangle3d<float> & t);
    virtual void setVector2di(const glitch::core::vector2d<int32_t> & v);
    virtual void setVector3di(const glitch::core::vector3d<int32_t> & v);
    virtual void setVector4di(const G4GlitchVec4<int32_t> & v);
    virtual void setLine2d(const G4GlitchLine2<float> & l);
    virtual void setLine2d(const G4GlitchLine2<int32_t> & l);
    virtual void setLine3d(const G4GlitchLine3<float> & l);
    virtual void setLine3d(const G4GlitchLine3<int32_t> & l);
    virtual void setDimension2d(G4GlitchDim2i d);
    virtual void setBBox(const glitch::core::aabbox3d<float> & b);
    virtual void setPlane(const G4GlitchPlane3f & p);
    virtual void setUserPointer(void * v);
    virtual void setEnum(const char * enumValue, const char *const * lits);
    virtual void setTexture(const void * texIntrusivePtr);
    virtual void setLight(G4GlitchIntrusivePtrSret light);
    virtual E_ATTRIBUTE_TYPE v_getType() const = 0;
    virtual const wchar_t * v_getTypeString() const = 0;

    G4GlitchCowStringRaw m_name;
    bool m_flag0c;

    static int getInt();
    static long double getFloat();
    static glitch::io::IAttribute::Self * getColorf(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getColor(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getStringW(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getArray(glitch::io::IAttribute::Self *self);
    static int getBool();
    static void getBinary();
    static glitch::io::IAttribute::Self * getVector3d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getVector4d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getRect(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getQuaternion(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getMatrix2(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getMatrix3(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getTriangle(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getVector2d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getVector2di(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getVector3di(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getVector4di(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getLine2d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getLine2di(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getLine3d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getLine3di(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getDimension2d(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getBBox(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getPlane(glitch::io::IAttribute::Self *self);
    static int getEnum();
    static int getUserPointer();
    static void setInt();
    static void setFloat();
    static void setString();
    static void setArray();
    static void setColor();
    static void setColor_eaef8640();
    static void setBool();
    static void setBinary();
    static void setVector2d();
    static void setVector3d();
    static void setVector4d();
    static void setRect();
    static void setQuaternion();
    static void setMatrix2();
    static void setMatrix3();
    static void setMatrix();
    static void setTriangle();
    static void setVector2di();
    static void setVector3di();
    static void setVector4di();
    static void setLine2d();
    static void setLine2d_eaef8740();
    static void setLine3d();
    static void setLine3d_eaef8760();
    static void setDimension2d();
    static void setBBox();
    static void setPlane();
    static void setUserPointer();
    static void setEnum();
    static void setTexture();
    static void setLight();
    static glitch::io::IAttribute::Self * getLight(glitch::io::IAttribute::Self *self);
    static glitch::io::IAttribute::Self * getTexture(glitch::io::IAttribute::Self *self);
    static char ** getString(glitch::io::IAttribute::Self *self, int a2);
    static void Destroy(glitch::io::IAttribute::Self *self);
    static void Destroy_eaf03220(glitch::io::IAttribute::Self *self);
    static void setString(glitch::io::IAttribute::Self *self, wchar_t *s);
    static glitch::io::IAttribute::Self * getMatrix(glitch::io::IAttribute::Self *self);
};

class CBoolAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CBoolAttribute() = default;
    ~CBoolAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    void setBool(bool boolValue) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    bool m_value;

    static int getInt(glitch::io::CBoolAttribute::Self *self);
    static long double getFloat(glitch::io::CBoolAttribute::Self *self);
    static int getBool(glitch::io::CBoolAttribute::Self *self);
    static glitch::io::CBoolAttribute::Self * setInt(glitch::io::CBoolAttribute::Self *self, int a2);
    static glitch::io::CBoolAttribute::Self * setFloat(glitch::io::CBoolAttribute::Self *self, float a2);
    static glitch::io::CBoolAttribute::Self * setBool(glitch::io::CBoolAttribute::Self *self, bool a2);
    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CBoolAttribute::Self * setString(glitch::io::CBoolAttribute::Self *self, const char *a2);
    static glitch::io::CBoolAttribute::Self * getStringW(glitch::io::CBoolAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CBoolAttribute::Self *self);
    static void Destroy_eaf033d0(glitch::io::CBoolAttribute::Self *self);
};

class CIntAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CIntAttribute() = default;
    ~CIntAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    int32_t m_value;

    static int getInt(glitch::io::CIntAttribute::Self *self);
    static long double getFloat(glitch::io::CIntAttribute::Self *self);
    static bool getBool(glitch::io::CIntAttribute::Self *self);
    static glitch::io::CIntAttribute::Self * setInt(glitch::io::CIntAttribute::Self *self, int a2);
    static glitch::io::CIntAttribute::Self * setFloat(glitch::io::CIntAttribute::Self *self, float a2);
    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CIntAttribute::Self * getStringW(glitch::io::CIntAttribute::Self *self, int a2);
    static int setString(glitch::io::CIntAttribute::Self *self, char *nptr);
    static void Destroy(glitch::io::CIntAttribute::Self *self);
    static void Destroy_eaf034f0(glitch::io::CIntAttribute::Self *self);
};

class CFloatAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CFloatAttribute() = default;
    ~CFloatAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    float m_value;

    static int getInt(glitch::io::CFloatAttribute::Self *self);
    static long double getFloat(glitch::io::CFloatAttribute::Self *self);
    static bool getBool(glitch::io::CFloatAttribute::Self *self);
    static glitch::io::CFloatAttribute::Self * setInt(glitch::io::CFloatAttribute::Self *self, int a2);
    static glitch::io::CFloatAttribute::Self * setFloat(glitch::io::CFloatAttribute::Self *self, float a2);
    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CFloatAttribute::Self * setString(glitch::io::CFloatAttribute::Self *self, glitch::core::Self *a2);
    static glitch::io::CFloatAttribute::Self * getStringW(glitch::io::CFloatAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CFloatAttribute::Self *self);
    static void Destroy_eaf03490(glitch::io::CFloatAttribute::Self *self);
};

class CUserPointerAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CUserPointerAttribute() = default;
    ~CUserPointerAttribute() override;
    using IAttribute::getString;
    int32_t v_getInt() override;
    G4GlitchCowStringSret getString() override;
    bool v_getBool() override;
    void * v_getUserPointer() override;
    void setString(const char * text) override;
    void setUserPointer(void * v) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;
    virtual void getString(char * target);

    void *m_value;

    static int getInt(glitch::io::CUserPointerAttribute::Self *self);
    static bool getBool(glitch::io::CUserPointerAttribute::Self *self);
    static int getType();
    static glitch::io::CUserPointerAttribute::Self * setUserPointer(glitch::io::CUserPointerAttribute::Self *self, void *a2);
    static int getUserPointer(glitch::io::CUserPointerAttribute::Self *self);
    static void * getTypeString();
    static int setString(glitch::io::CUserPointerAttribute::Self *self, char *s);
    static int getString(glitch::io::CUserPointerAttribute::Self *self, char *s);
    static char ** getString(char **self, int a2);
    static void Destroy(glitch::io::CUserPointerAttribute::Self *self);
    static void Destroy_eaf03430(glitch::io::CUserPointerAttribute::Self *self);
};

class CStringAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CStringAttribute() = default;
    ~CStringAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowStringSret getString() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    void getBinary(void * outdata, int32_t maxLength) override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    void setString(const wchar_t * text) override;
    void setBinary(void * data, int32_t maxLength) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    G4GlitchCowStringRaw m_value;
    G4GlitchCowWStringRaw m_valueW;

    static int getType();
    static const wchar_t * getTypeString();
    static int getBinary(glitch::io::CStringAttribute::Self *self, int a2, int a3);
    static glitch::io::CStringAttribute::Self * getStringW(glitch::io::CStringAttribute::Self *self, int a2);
    static bool getBool(const char **self);
    static long double getFloat(glitch::core::Self **self);
    static int getInt(const char **self);
    static void Destroy(glitch::io::CStringAttribute::Self *self);
    static void Destroy_eaf036c0(glitch::io::CStringAttribute::Self *self);
    static glitch::io::CStringAttribute::Self * getString(glitch::io::CStringAttribute::Self *self, int a2);
    static void setInt(glitch::io::CStringAttribute::Self *self, int a2);
    static int setFloat(glitch::io::CStringAttribute::Self *self, float a2);
    static char setBinary(const void **self, uint8_t *a2, int a3);
    static void setString(const void **self, char *a2);
    static void setString(glitch::io::CStringAttribute::Self *self, wchar_t *s);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, const void **>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline char setBinary(A1 a1, A2 a2, A3 a3) { return glitch::io::CStringAttribute::setBinary(g4_arg_cast<const void **>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<int>(a3)); }
};

class CBinaryAttribute : public CStringAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CBinaryAttribute() = default;
    ~CBinaryAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CBinaryAttribute::Self *self);
    static void Destroy_eaf037a0(glitch::io::CBinaryAttribute::Self *self);
};

class CTextureAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CTextureAttribute() = default;
    ~CTextureAttribute() override;
    using IAttribute::getString;
    G4GlitchCowStringSret getString() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    G4GlitchIntrusivePtrSret getTexture() override;
    void setString(const char * text) override;
    void setTexture(const void * texIntrusivePtr) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;
    virtual void getString(char * target);

    void *m_value;
    void *m_driver;

    static bool getBool(glitch::io::CTextureAttribute::Self *self);
    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CTextureAttribute::Self * getString(glitch::io::CTextureAttribute::Self *self, int a2);
    static glitch::io::CTextureAttribute::Self * getTexture(glitch::io::CTextureAttribute::Self *self, int a2);
    static int setTexture(glitch::io::CTextureAttribute::Self *self, const void *a2) __asm__("_ZN6glitch2io17CTextureAttribute10setTextureEPNS1_4SelfEPKN5boost13intrusive_ptrINS_5video8ITexture4SelfEEE");
    static void getString(glitch::io::CTextureAttribute::Self *self, char *dest);
    static int setString(char ***self, const char *a2);
    static glitch::core::Self * getStringW(glitch::io::CTextureAttribute::Self *self, uint32_t *a2);
    static void Destroy(glitch::io::CTextureAttribute::Self *self);
    static void Destroy_eaf035e0(glitch::io::CTextureAttribute::Self *self);
};

class CLightAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CLightAttribute() = default;
    ~CLightAttribute() override;
    using IAttribute::setLight;
    G4GlitchCowStringSret getString() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    G4GlitchIntrusivePtrSret getLight() override;
    void setString(const char * text) override;
    void setLight(G4GlitchIntrusivePtrSret light) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;
    virtual void v_getString(char * target);
    virtual void setLight(const void * lightPtrRef);

    void *m_value;
    void *m_driver;

    static bool getBool(glitch::io::CLightAttribute::Self *self);
    static void setString();
    static int getType();
    static void * getTypeString();
    static char * getString(glitch::io::CLightAttribute::Self *self, char *a2);
    static char ** getString(char **self);
    static glitch::io::CLightAttribute::Self * getLight(glitch::io::CLightAttribute::Self *self, int a2);
    static glitch::io::CLightAttribute::Self * getStringW(glitch::io::CLightAttribute::Self *self, int a2);
    static void setLight(glitch::io::CLightAttribute::Self *self, volatile int32_t **a2);
    static void setLight(int a1, volatile int32_t **a2);
    static void Destroy(glitch::io::CLightAttribute::Self *self);
    static void Destroy_eaf06080(glitch::io::CLightAttribute::Self *self);
};

class CStringWArrayAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CStringWArrayAttribute() = default;
    ~CStringWArrayAttribute() override;
    G4GlitchVecSret getArray() override;
    void setArray(G4GlitchVecSret arr) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    G4GlitchVecRaw m_value;

    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CStringWArrayAttribute::Self * getArray(glitch::io::CStringWArrayAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CStringWArrayAttribute::Self *self);
    static void Destroy_eaf03050(glitch::io::CStringWArrayAttribute::Self *self);
    static std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, (int)0>> * setArray(int a1, std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (int)0>>, (int)0>> *a2);
};

class CEnumAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CEnumAttribute() = default;
    ~CEnumAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowStringSret getString() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    const char * v_getEnum() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    void setEnum(const char * enumValue, const char *const * lits) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    G4GlitchCowStringRaw m_value;
    G4GlitchVecRaw m_enumLiterals;

    static long double getFloat(glitch::io::CEnumAttribute::Self *self);
    static bool getBool(glitch::io::CEnumAttribute::Self *self);
    static int setFloat(glitch::io::CEnumAttribute::Self *self, float a2);
    static int getEnum(glitch::io::CEnumAttribute::Self *self);
    static int getType();
    static const wchar_t * getTypeString();
    static int getInt(glitch::io::CEnumAttribute::Self *self);
    static glitch::io::CEnumAttribute::Self * getStringW(glitch::io::CEnumAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CEnumAttribute::Self *self);
    static void Destroy_eaf03810(glitch::io::CEnumAttribute::Self *self);
    static glitch::io::CEnumAttribute::Self * getString(glitch::io::CEnumAttribute::Self *self, int a2);
    static int setEnum(const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> **self, const char *a2, const char **a3);
    static const void ** setString(const void **self, char *a2);
    static const void ** setInt(const void **self, int a2);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> **>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, const char **>::value)), int>::type = 0> static inline int setEnum(A1 a1, A2 a2, A3 a3) { return glitch::io::CEnumAttribute::setEnum(g4_arg_cast<const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (int)0>> **>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<const char **>(a3)); }
};

class CNumbersAttribute : public IAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CNumbersAttribute() = default;
    ~CNumbersAttribute() override;
    using IAttribute::setVector2d;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchColorf getColorf() override;
    G4GlitchColorSret getColor() override;
    G4GlitchCowStringSret getString() override;
    G4GlitchCowWStringSret getStringW() override;
    bool v_getBool() override;
    glitch::core::vector3d<float> getVector3d() override;
    G4GlitchVec4<float> getVector4d() override;
    glitch::core::rect<int32_t> getRect() override;
    G4GlitchQuat getQuaternion() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    glitch::core::triangle3d<float> getTriangle() override;
    glitch::core::vector2d<float> getVector2d() override;
    G4GlitchLine2<float> getLine2d() override;
    G4GlitchLine3<float> getLine3d() override;
    glitch::core::aabbox3d<float> getBBox() override;
    G4GlitchPlane3f getPlane() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    void setColor(G4GlitchColorf color) override;
    void setColor(glitch::video::SColor color) override;
    void setBool(bool boolValue) override;
    void setVector2d(const glitch::core::vector2d<float> & v) override;
    void setVector3d(const glitch::core::vector3d<float> & v) override;
    void setVector4d(const G4GlitchVec4<float> & v) override;
    void setRect(const glitch::core::rect<int32_t> & r) override;
    void setQuaternion(G4GlitchQuat q) override;
    void setMatrix2(const G4GlitchMat2f & m) override;
    void setMatrix3(const G4GlitchMat3f & m) override;
    void setMatrix(const glitch::core::CMatrix4<float> & m) override;
    void setLine2d(const G4GlitchLine2<float> & l) override;
    void setLine2d(const G4GlitchLine2<int32_t> & l) override;
    void setDimension2d(G4GlitchDim2i d) override;
    void setPlane(const G4GlitchPlane3f & p) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;
    virtual G4GlitchVecSret getFloatArray();
    virtual G4GlitchVecSret getIntArray();
    virtual void setBoundingBox(const glitch::core::aabbox3d<float> & box);
    virtual void setTriangle3d(const glitch::core::triangle3d<float> & tri);
    virtual void setVector2d(const glitch::core::vector2d<int32_t> & v);
    virtual void setFloatArray(G4GlitchVecRaw & vals);
    virtual void setIntArray(G4GlitchVecRaw & vals);
    virtual bool v_isNumberList();
    virtual bool isFloat();

    G4GlitchVecRaw m_valueI;
    G4GlitchVecRaw m_valueF;
    uint32_t m_count;
    bool m_isFloat;

    static int getBool(glitch::io::CNumbersAttribute::Self *self);
    static glitch::io::CNumbersAttribute::Self * getVector2d(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getVector3d(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getVector4d(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getColorf(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getColor(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getRect(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getMatrix2(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getMatrix3(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getQuaternion(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getTriangle(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getPlane(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getBBox(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getLine2d(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getLine3d(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * setInt(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * setFloat(glitch::io::CNumbersAttribute::Self *self, float a2);
    static int setBool(glitch::io::CNumbersAttribute::Self *self, bool a2);
    static int isNumberList();
    static int isFloat(glitch::io::CNumbersAttribute::Self *self);
    static int getType(glitch::io::CNumbersAttribute::Self *self);
    static void * getTypeString(glitch::io::CNumbersAttribute::Self *self);
    static long double getFloat(glitch::io::CNumbersAttribute::Self *self);
    static int getInt(float **self);
    static int setMatrix3(int a1, float *a2);
    static unsigned int setFloatArray(glitch::io::CNumbersAttribute::Self *self, std::vector<float, glitch::core::SAllocator<float, (int)0>> *a2);
    static int setDimension2d(int a1, int a2, int a3);
    static int setTriangle3d(int a1, float *a2);
    static int setPlane(int a1, float *a2);
    static int setBoundingBox(int a1, float *a2);
    static int setQuaternion(int a1, float a2, float a3, float a4, float a5);
    static glitch::io::CNumbersAttribute::Self * setMatrix(glitch::io::CNumbersAttribute::Self *self, const glitch::core::CMatrix4<float> *a2);
    static int setColor(int a1, int a2);
    static int setColor(int a1, float a2, float a3, float a4, float a5);
    static int setVector4d(int a1, float *a2);
    static int setVector3d(int a1, float *a2);
    static unsigned int setIntArray(glitch::io::CNumbersAttribute::Self *self, std::vector<int, glitch::core::SAllocator<int, (int)0>> *a2);
    static int setLine2d(int a1, float *a2);
    static int setVector2d(int a1, float *a2);
    static int setLine2d(int a1, uint32_t *a2);
    static int setVector2d(int a1, uint32_t *a2);
    static int setRect(int a1, uint32_t *a2);
    static int setMatrix2(int a1, float *a2);
    static glitch::io::CNumbersAttribute::Self * getIntArray(glitch::io::CNumbersAttribute::Self *self, int a2);
    static unsigned int setString(__m128 a1, glitch::io::CNumbersAttribute::Self *self, const char *a3);
    static wchar_t ** getStringW(wchar_t **self, int a2);
    static volatile int32_t ** getString(volatile int32_t **self, int a2);
    static void Destroy(glitch::io::CNumbersAttribute::Self *self);
    static void Destroy_eaf04530(glitch::io::CNumbersAttribute::Self *self);
    static glitch::io::CNumbersAttribute::Self * getMatrix(glitch::io::CNumbersAttribute::Self *self, int a2);
    static glitch::io::CNumbersAttribute::Self * getFloatArray(glitch::io::CNumbersAttribute::Self *self, int a2);
};

class CColorAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CColorAttribute() = default;
    ~CColorAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    G4GlitchCowWStringSret getStringW() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    void setString(const char * text) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getInt(glitch::io::CColorAttribute::Self *self);
    static long double getFloat(glitch::io::CColorAttribute::Self *self);
    static int setInt(float **self, unsigned int a2);
    static int setFloat(glitch::io::CColorAttribute::Self *self, float a2);
    static int getType();
    static const wchar_t * getTypeString();
    static int setString(glitch::io::CColorAttribute::Self *self, char *s);
    static glitch::io::CColorAttribute::Self * getStringW(glitch::io::CColorAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CColorAttribute::Self *self);
    static void Destroy_eaf03dc0(glitch::io::CColorAttribute::Self *self);
};

class CColorfAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CColorfAttribute() = default;
    ~CColorfAttribute() override;
    int32_t v_getInt() override;
    double v_getFloat() override;
    void setInt(int32_t intValue) override;
    void setFloat(float floatValue) override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getInt(glitch::io::CColorfAttribute::Self *self);
    static long double getFloat(glitch::io::CColorfAttribute::Self *self);
    static int setInt(float **self, unsigned int a2);
    static int setFloat(glitch::io::CColorfAttribute::Self *self, float a2);
    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CColorfAttribute::Self *self);
    static void Destroy_eaf04a70(glitch::io::CColorfAttribute::Self *self);
};

class CRectAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CRectAttribute() = default;
    ~CRectAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CRectAttribute::Self *self);
    static void Destroy_eaf04bc0(glitch::io::CRectAttribute::Self *self);
};

class CVector2DAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector2DAttribute() = default;
    ~CVector2DAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector2DAttribute::Self * getMatrix2(glitch::io::CVector2DAttribute::Self *self, int a2);
    static glitch::io::CVector2DAttribute::Self * getMatrix3(glitch::io::CVector2DAttribute::Self *self, int a2);
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CVector2DAttribute::Self *self);
    static void Destroy_eaf04990(glitch::io::CVector2DAttribute::Self *self);
    static glitch::io::CVector2DAttribute::Self * getMatrix(glitch::io::CVector2DAttribute::Self *self);
};

class CVector3DAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector3DAttribute() = default;
    ~CVector3DAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector3DAttribute::Self * getMatrix2(glitch::io::CVector3DAttribute::Self *self);
    static glitch::io::CVector3DAttribute::Self * getMatrix3(glitch::io::CVector3DAttribute::Self *self, int a2);
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CVector3DAttribute::Self *self);
    static void Destroy_eaf04920(glitch::io::CVector3DAttribute::Self *self);
    static glitch::io::CVector3DAttribute::Self * getMatrix(glitch::io::CVector3DAttribute::Self *self, int a2);
};

class CVector4DAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector4DAttribute() = default;
    ~CVector4DAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector4DAttribute::Self * getMatrix2(glitch::io::CVector4DAttribute::Self *self);
    static glitch::io::CVector4DAttribute::Self * getMatrix3(glitch::io::CVector4DAttribute::Self *self);
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CVector4DAttribute::Self *self);
    static void Destroy_eaf04b50(glitch::io::CVector4DAttribute::Self *self);
    static glitch::io::CVector4DAttribute::Self * getMatrix(glitch::io::CVector4DAttribute::Self *self, int a2);
};

class CVector2DIAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector2DIAttribute() = default;
    ~CVector2DIAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector2DIAttribute::Self * getMatrix2(glitch::io::CVector2DIAttribute::Self *self, int a2);
    static glitch::io::CVector2DIAttribute::Self * getMatrix3(glitch::io::CVector2DIAttribute::Self *self, int a2);
    static void * getTypeString();
    static void Destroy(glitch::io::CVector2DIAttribute::Self *self);
    static void Destroy_eaf04610(glitch::io::CVector2DIAttribute::Self *self);
    static glitch::io::CVector2DIAttribute::Self * getMatrix(glitch::io::CVector2DIAttribute::Self *self);
};

class CVector3DIAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector3DIAttribute() = default;
    ~CVector3DIAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector3DIAttribute::Self * getMatrix2(glitch::io::CVector3DIAttribute::Self *self);
    static glitch::io::CVector3DIAttribute::Self * getMatrix3(glitch::io::CVector3DIAttribute::Self *self, int a2);
    static void * getTypeString();
    static void Destroy(glitch::io::CVector3DIAttribute::Self *self);
    static void Destroy_eaf04ca0(glitch::io::CVector3DIAttribute::Self *self);
    static glitch::io::CVector3DIAttribute::Self * getMatrix(glitch::io::CVector3DIAttribute::Self *self);
};

class CVector4DIAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CVector4DIAttribute() = default;
    ~CVector4DIAttribute() override;
    G4GlitchMat2f getMatrix2() override;
    G4GlitchMat3f getMatrix3() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static glitch::io::CVector4DIAttribute::Self * getMatrix2(glitch::io::CVector4DIAttribute::Self *self);
    static glitch::io::CVector4DIAttribute::Self * getMatrix3(glitch::io::CVector4DIAttribute::Self *self);
    static void * getTypeString();
    static void Destroy(glitch::io::CVector4DIAttribute::Self *self);
    static void Destroy_eaf04a00(glitch::io::CVector4DIAttribute::Self *self);
    static glitch::io::CVector4DIAttribute::Self * getMatrix(glitch::io::CVector4DIAttribute::Self *self);
};

class CMatrix2Attribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CMatrix2Attribute() = default;
    ~CMatrix2Attribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static void * getTypeString();
    static void Destroy(glitch::io::CMatrix2Attribute::Self *self);
    static void Destroy_eaf04760(glitch::io::CMatrix2Attribute::Self *self);
};

class CMatrix3Attribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CMatrix3Attribute() = default;
    ~CMatrix3Attribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static void * getTypeString();
    static void Destroy(glitch::io::CMatrix3Attribute::Self *self);
    static void Destroy_eaf04c30(glitch::io::CMatrix3Attribute::Self *self);
};

class CMatrixAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CMatrixAttribute() = default;
    ~CMatrixAttribute() override;
    G4GlitchQuat getQuaternion() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static glitch::io::CMatrixAttribute::Self * getQuaternion(glitch::io::CMatrixAttribute::Self *self, int a2);
    static void Destroy(glitch::io::CMatrixAttribute::Self *self);
    static void Destroy_eaf048b0(glitch::io::CMatrixAttribute::Self *self);
};

class CQuaternionAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CQuaternionAttribute() = default;
    ~CQuaternionAttribute() override;
    glitch::core::CMatrix4<float> getMatrix() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CQuaternionAttribute::Self *self);
    static void Destroy_eaf04ae0(glitch::io::CQuaternionAttribute::Self *self);
    static glitch::io::CQuaternionAttribute::Self * getMatrix(glitch::io::CQuaternionAttribute::Self *self, int a2);
};

class CBBoxAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CBBoxAttribute() = default;
    ~CBBoxAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CBBoxAttribute::Self *self);
    static void Destroy_eaf045a0(glitch::io::CBBoxAttribute::Self *self);
};

class CPlaneAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CPlaneAttribute() = default;
    ~CPlaneAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CPlaneAttribute::Self *self);
    static void Destroy_eaf04840(glitch::io::CPlaneAttribute::Self *self);
};

class CTriangleAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CTriangleAttribute() = default;
    ~CTriangleAttribute() override;
    G4GlitchPlane3f getPlane() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CTriangleAttribute::Self *self);
    static void Destroy_eaf046f0(glitch::io::CTriangleAttribute::Self *self);
    static float * getPlane(glitch::io::CTriangleAttribute::Self *self, int a2);
};

class CLine2dAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CLine2dAttribute() = default;
    ~CLine2dAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CLine2dAttribute::Self *self);
    static void Destroy_eaf047d0(glitch::io::CLine2dAttribute::Self *self);
};

class CLine3dAttribute : public CNumbersAttribute {
public:
    struct Self { uint8_t opaque[256]; };
    CLine3dAttribute() = default;
    ~CLine3dAttribute() override;
    E_ATTRIBUTE_TYPE v_getType() const override;
    const wchar_t * v_getTypeString() const override;

    static int getType();
    static const wchar_t * getTypeString();
    static void Destroy(glitch::io::CLine3dAttribute::Self *self);
    static void Destroy_eaf04680(glitch::io::CLine3dAttribute::Self *self);
};

} // namespace io
} // namespace glitch

