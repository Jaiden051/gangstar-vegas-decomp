#pragma once

// Phase 2 Wave 26 Slice W26-S7A: 28 Polymorphic `glitch::video::*` Classes
// (Image Loaders/Writers, DataReaders, CImage, Texture Policies, MI OutputBufferPolicies, GLF Tasks;
//  32 sub-vtables, 203 vtable slots, 9 pure virtuals, 0 VTTs — 100% Zero-PCH).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).

#include "GlitchVideoTypes.h"

namespace glitch {
namespace video {

struct STextureDesc;
namespace CTextureManager { struct Self; }
namespace CTextureMemoryPoolManager { struct Self; }
namespace pixel_format { struct Self; }

// Pure abstract interface (no emitted _ZTV in libGangstar4.so, only _ZTI 0x208096c).
// Inherited by CDefaultTexturePolicy (15 slots, 68 B _ZTV).
class ITexturePolicy : public glitch::IReferenceCounted {
public:
    ITexturePolicy() = default;
    ~ITexturePolicy() override = default;
    virtual uint8_t  v_getMipmapCountToSkip(const void *tex) const = 0;         // [3]  +0x0c
    virtual bool     v_useOnlyOneMipmap(const void *tex) const = 0;             // [4]  +0x10
    virtual bool     v_useOnlySmallSubstitute(const void *tex) const = 0;       // [5]  +0x14
    virtual bool     v_addToStreamingQueueOnLoad(const void *tex) const = 0;    // [6]  +0x18
    virtual bool     v_useTextureStreaming(const void *tex) const = 0;          // [7]  +0x1c
    virtual uint8_t  v_getMipmapCountForSubstitute(const void *tex) const = 0;  // [8]  +0x20
    virtual bool     v_useCustomSubstitute(const void *tex) const = 0;          // [9]  +0x24
    virtual G4GlitchIntrusivePtrSret v_customSubstitute(const void *tex) const = 0; // [10] +0x28 [SRET]
    virtual void     v_add(void *tex) = 0;                                      // [11] +0x2c
    virtual void     v_remove(void *tex) = 0;                                   // [12] +0x30
    virtual void     v_touch(void *tex) = 0;                                    // [13] +0x34
    virtual void     v_clearSpace(uint32_t bytes) = 0;                          // [14] +0x38
};

// [01] CDefaultTexturePolicy (0x2080380, 68 B _ZTV, 15 slots, sizeof == 12, dsize == 12, align == 4)
class CDefaultTexturePolicy : public ITexturePolicy {
public:
    struct Self { uint8_t opaque[256]; };
    CDefaultTexturePolicy() = default;
    ~CDefaultTexturePolicy() override;
    uint8_t  v_getMipmapCountToSkip(const void *tex) const override;
    bool     v_useOnlyOneMipmap(const void *tex) const override;
    bool     v_useOnlySmallSubstitute(const void *tex) const override;
    bool     v_addToStreamingQueueOnLoad(const void *tex) const override;
    bool     v_useTextureStreaming(const void *tex) const override;
    uint8_t  v_getMipmapCountForSubstitute(const void *tex) const override;
    bool     v_useCustomSubstitute(const void *tex) const override;
    G4GlitchIntrusivePtrSret v_customSubstitute(const void *tex) const override;
    void     v_add(void *tex) override;
    void     v_remove(void *tex) override;
    void     v_touch(void *tex) override;
    void     v_clearSpace(uint32_t bytes) override;

    void *m_poolManager; // +0x08

    static int getMipmapCountToSkip();
    static int useOnlyOneMipmap();
    static int useOnlySmallSubstitute();
    static int addToStreamingQueueOnLoad();
    static int useTextureStreaming();
    static int getMipmapCountForSubstitute();
    static glitch::video::CDefaultTexturePolicy::Self * customSubstitute(glitch::video::CDefaultTexturePolicy::Self *self, const glitch::video::ITexture::Self *a2);
    static glitch::video::CDefaultTexturePolicy::Self * Construct(glitch::video::CDefaultTexturePolicy::Self *self, glitch::video::CTextureMemoryPoolManager::Self *a2);
    static int touch(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2);
    static int add(glitch::video::ITexture::Self ****self, glitch::video::ITexture::Self *a2);
    static bool clearSpace(glitch::video::CTextureManager::Self ***self, unsigned int a2);
    static int remove(glitch::video::CTextureMemoryPoolManager::Self **self, glitch::video::ITexture::Self *a2);
    static void Destroy(glitch::video::CDefaultTexturePolicy::Self *self);
    static void Destroy_eae547e0(glitch::video::CDefaultTexturePolicy::Self *self);
};

// [02] CDefaultTexturePolicySelector (0x20803f8, 24 B _ZTV, 4 slots, sizeof == 12, dsize == 12, align == 4)
class CDefaultTexturePolicySelector : public CSimpleTexturePolicySelector {
public:
    struct Self { uint8_t opaque[256]; };
    CDefaultTexturePolicySelector() = default;
    ~CDefaultTexturePolicySelector() override;

    static void Destroy(volatile int32_t **self);
    static void Destroy_eae1eb40(volatile int32_t **self);
    static void (**Construct(::glitch::video::CDefaultTexturePolicySelector::Self *self, unsigned int a2, glitch::video::CTextureManager::Self *a3))(::glitch::video::CDefaultTexturePolicySelector::Self *);
    static void (**Construct(::glitch::video::CDefaultTexturePolicySelector::Self *self, glitch::video::CTextureManager::Self *a2))(::glitch::video::CDefaultTexturePolicySelector::Self *);
};

// [03] CImage (0x2080510, 20 B _ZTV, 3 slots, sizeof == 44, dsize == 42 TAILPAD, align == 4)
class CImage : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CImage() = default;
    ~CImage() override;

    void          *m_data;            // +0x08
    void         **m_mipData;         // +0x0c
    G4GlitchDim2i  m_size;            // +0x10..+0x17
    uint32_t       m_pitch;           // +0x18
    uint32_t       m_dataSize;        // +0x1c
    int32_t        m_format;          // +0x20
    uint32_t       m_mipCount;        // +0x24
    bool           m_hasMipPointers;  // +0x28
    bool           m_deleteMemory;    // +0x29 (dsize == 42, sizeof == 44)

    static void Destroy(glitch::video::CImage::Self *self);
    static void Destroy_eadfd490(glitch::video::CImage::Self *self);
    static int initData(glitch::video::CImage::Self *self, bool a2);
    static unsigned int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, int a5, char a6, char a7);
    static void * Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, char a5, char a6);
    static int Construct(int a1, int a2, uint32_t *a3, char a4);
    static int Construct(int a1, int a2, uint32_t *a3);
    static int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, void *src, size_t n, int a6, char a7, char a8);
    static void Construct(glitch::video::CImage::Self *a1, int a2, int *a3);
    static int Construct(glitch::video::CImage::Self *a1, int a2, uint32_t *a3, int *a4);
    static glitch::video::CImage::Self * getDimension(glitch::video::CImage::Self *self, unsigned int a2, char a3);
    static int setPixel(uint32_t *a1, unsigned int a2, unsigned int a3, uint8_t *a4);
    static glitch::video::CImage::Self * getPixel(glitch::video::CImage::Self *self, uint32_t *a2, unsigned int a3, unsigned int a4);
    static int copyToWithAlpha(uint32_t *a1, int a2, int *a3, int *a4, char *a5, int *a6);
    static unsigned int copyToWithBlockTwiddling(uint32_t *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5);
    static signed int copyTo(uint32_t *a1, unsigned int *a2, int *a3, int *a4, signed int *a5, unsigned int a6);
    static signed int copyTo(uint32_t *a1, unsigned int *a2, int *a3, unsigned int a4);
    static int fill(uint32_t *a1, uint8_t *a2);
    static void copyToScaling(int a1, char *a2, unsigned int a3, unsigned int a4, int a5, int a6, int a7);
    static void copyToScaling(uint32_t *a1, unsigned int *a2, int a3);
    static void copyToScalingBoxFilter(uint32_t *a1, unsigned int *a2, int a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value) || (g4_can_pass<A1, glitch::video::CImage::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return glitch::video::CImage::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, uint8_t *>::value)), int>::type = 0> static inline int setPixel(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::CImage::setPixel(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<uint8_t *>(a4)); }
    template <typename A1> static inline unsigned int copyToWithBlockTwiddling(A1 a1) { return glitch::video::CImage::copyToWithBlockTwiddling(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
};

// [04..07] IImageLoader (0x2080920, 52 B _ZTV, 11 slots, 3 pure, sizeof == 8)
class IImageLoader : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };

    // [05] IImageLoader::IDataReader (0x2080800, 32 B _ZTV, 6 slots, 3 pure, sizeof == 28, dsize == 26 TAILPAD)
    class IDataReader : private boost::noncopyable_::noncopyable {
    public:
        struct Self { uint8_t opaque[256]; };

        // [06] IImageLoader::IDataReader::IOutputBufferPolicy (0x20807e8, 20 B _ZTV, 3 slots, 1 pure, sizeof == 8)
        class IOutputBufferPolicy {
        public:
            struct Self { uint8_t opaque[256]; };
            IOutputBufferPolicy() : m_outputBuffer(nullptr) {}
            virtual ~IOutputBufferPolicy();                                    // [0..1] D1: 0xdfc990, D0: 0xdfd130
            virtual void *getBuffer(int32_t face, uint8_t mip) = 0;            // [2]    +0x08

            void *m_outputBuffer; // +0x04

            static void Destroy(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self);
            static void Destroy_eadfd130(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *self);
            template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline void Destroy(A1 a1, A2, A3, A4, A5, A6) { glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(g4_arg_cast<glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *>(a1)); }
        };

        IDataReader() = default;
        virtual ~IDataReader();                                                // [0..1] D1: 0xdfc9b0, D0: 0xdfd310
        virtual bool v_setMipmapRange(const void *rangePair);                  // [2] +0x08 (0xdfc9d0, returns bool)
        virtual bool v_readAllImpl(void *dst) = 0;                             // [3] +0x0c
        virtual bool v_readNextFaceImpl(ITexture *tex, void *dst) = 0;         // [4] +0x10
        virtual bool v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) = 0; // [5] +0x14

        void          *m_file;     // +0x04
        G4GlitchDim2i  m_size;     // +0x08..+0x0f
        uint32_t       m_depth;    // +0x10
        uint8_t        m_minMip;   // +0x14
        uint8_t        m_maxMip;   // +0x15
        bool           m_flag16;   // +0x16
        bool           m_flag17;   // +0x17
        bool           m_flag18;   // +0x18
        bool           m_flag19;   // +0x19 (dsize == 26, sizeof == 28)

        static void Destroy(glitch::video::IImageLoader::IDataReader::Self *self);
        static int setMipmapRange(int a1, uint16_t *a2);
        static void Destroy_eadfd310(glitch::video::IImageLoader::IDataReader::Self *self);
        static int Construct(int a1, int a2, uint32_t *a3, int a4, char a5, char a6, uint8_t a7);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::IImageLoader::IDataReader::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::IImageLoader::IDataReader::Destroy(g4_arg_cast<glitch::video::IImageLoader::IDataReader::Self *>(a1)); }
    };

    // [07] IImageLoader::CPackedContiguousMipmapChainDataReader (0x2080820, 32 B _ZTV, 6 slots, sizeof == 40)
    class CPackedContiguousMipmapChainDataReader : public IDataReader {
    public:
        struct Self { uint8_t opaque[256]; };
        CPackedContiguousMipmapChainDataReader() = default;
        ~CPackedContiguousMipmapChainDataReader() override;
        bool v_setMipmapRange(const void *rangePair) override;
        bool v_readAllImpl(void *dst) override;
        bool v_readNextFaceImpl(ITexture *tex, void *dst) override;
        bool v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) override;

        const void *m_desc;       // +0x1c
        uint32_t    m_field20;    // +0x20
        uint8_t     m_faceCount;  // +0x24
        uint8_t     m_mipCount;   // +0x25
        uint8_t     m_curFace;    // +0x26
        uint8_t     m_curMip;     // +0x27

        static int readNextFaceImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, glitch::video::ITexture::Self *a2, char *a3);
        static int readNextImageImpl(int a1, uint32_t *a2, unsigned int *a3, uint8_t *a4);
        static bool readAllImpl(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self, void *a2);
        static int setMipmapRange(int a1, uint8_t *a2);
        static int Construct(int a1, int a2, int a3, char a4, char a5);
        static void Destroy(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self);
        static void Destroy_eae54790(glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::Self *self);
        template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, unsigned int *>::value && g4_can_pass<A4, uint8_t *>::value)), int>::type = 0> static inline int readNextImageImpl(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::video::IImageLoader::CPackedContiguousMipmapChainDataReader::readNextImageImpl(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<unsigned int *>(a3), g4_arg_cast<uint8_t *>(a4)); }
    };

    IImageLoader() = default;
    ~IImageLoader() override;                                                             // [0..1] D1: 0xe54120, D0: 0xe54550
    virtual bool v_isALoadableFileExtension(const char *filename) const = 0;              // [3]  +0x0c
    virtual bool v_isALoadableFileFormat(void *file) const = 0;                           // [4]  +0x10
    virtual G4GlitchIntrusivePtrSret v_loadImage(void *file) const = 0;                   // [5]  +0x14 [SRET]
    virtual bool v_hasTextureLoadInterface() const;                                       // [6]  +0x18 (0xe54080)
    virtual bool v_hasImageLoadInterface() const;                                         // [7]  +0x1c (0xe54090)
    virtual bool v_loadTextureHeader(void *file, void *desc) const;                       // [8]  +0x20 (0xe540a0)
    virtual bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const; // [9]  +0x24 (0xe540b0)
    virtual bool v_loadTextureDataTexFirst(void *file, const void *tex, const STextureDesc &desc) const; // [10] +0x28 (0xe540c0)

    static int hasTextureLoadInterface();
    static int hasImageLoadInterface();
    static int loadTextureHeader();
    static int loadTextureData();
    static int loadTextureData_eae540c0();
    static void Destroy(glitch::video::IImageLoader::Self *self);
    static void Destroy_eae54550(glitch::video::IImageLoader::Self *self);
    static int loadData(void *reader, uint32_t *texDesc, void *texture);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int loadTextureData(A1, A2, A3, A4, A5, A6) { return glitch::video::IImageLoader::loadTextureData(); }
};

// [08] CImageLoaderDDS (0x2080540, 52 B _ZTV, 11 slots, sizeof == 8)
class CImageLoaderDDS : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };
    CImageLoaderDDS() = default;
    ~CImageLoaderDDS() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static bool isALoadableFileFormat(int a1, int a2);
    static bool isALoadableFileExtension(glitch::video::CImageLoaderDDS::Self *self, char *haystack);
    static int loadTextureHeader(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, unsigned int a26, unsigned int a27, int a28, int a29, unsigned int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, unsigned int a44, int a45, glitch::video::pixel_format::Self *a46, glitch::video::pixel_format::Self *a47, unsigned int a48, unsigned int a49, int a50, int a51);
    static glitch::video::CImageLoaderDDS::Self * Construct(glitch::video::CImageLoaderDDS::Self *self);
    static int hasTextureLoadInterface();
    static void Destroy(glitch::video::CImageLoaderDDS::Self *self);
    static void Destroy_eae543a0(glitch::video::CImageLoaderDDS::Self *self);
};

// [09..10] CImageLoaderJPG (0x2080580, 52 B _ZTV, sizeof == 8) + nested CDataReader (0x2080880, 32 B _ZTV, sizeof == 40, dsize == 37 TAILPAD)
class CImageLoaderJPG : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };

    class CDataReader : public IImageLoader::IDataReader {
    public:
        struct Self { uint8_t opaque[256]; };
        CDataReader() = default;
        ~CDataReader() override;
        bool v_setMipmapRange(const void *rangePair) override;
        bool v_readAllImpl(void *dst) override;
        bool v_readNextFaceImpl(ITexture *tex, void *dst) override;
        bool v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) override;

        const void *m_desc;        // +0x1c
        void       *m_jpegStruct;  // +0x20
        bool        m_done;        // +0x24 (dsize == 37, sizeof == 40)

        static int readAllImpl();
        static int readNextFaceImpl();
        static void Destroy(glitch::video::CImageLoaderJPG::CDataReader::Self *self);
        static int setMipmapRange(int a1, int a2);
        static void Destroy_eae546a0(glitch::video::CImageLoaderJPG::CDataReader::Self *self);
        static int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
    };

    CImageLoaderJPG() = default;
    ~CImageLoaderJPG() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static void Destroy(glitch::video::CImageLoaderJPG::Self *self);
    static void Destroy_eadfd230(glitch::video::CImageLoaderJPG::Self *self);
    static int isALoadableFileFormat(int a1, int *a2);
    static int isALoadableFileExtension(glitch::video::CImageLoaderJPG::Self *self, char *haystack);
    static int loadTextureHeader(int a1, int a2, int a3);
    static glitch::video::CImageLoaderJPG::Self * Construct(glitch::video::CImageLoaderJPG::Self *self);
    static int hasTextureLoadInterface();
};

// [11..12] CImageLoaderKTX (0x20805c0, 52 B _ZTV, sizeof == 8) + nested CDataReader (0x2080860, 32 B _ZTV, sizeof == 40, dsize == 38 TAILPAD)
class CImageLoaderKTX : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };

    class CDataReader : public IImageLoader::IDataReader {
    public:
        struct Self { uint8_t opaque[256]; };
        CDataReader() = default;
        ~CDataReader() override;
        bool v_setMipmapRange(const void *rangePair) override;
        bool v_readAllImpl(void *dst) override;
        bool v_readNextFaceImpl(ITexture *tex, void *dst) override;
        bool v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) override;

        const void *m_header;     // +0x1c
        uint32_t    m_field20;    // +0x20
        uint8_t     m_curMip;     // +0x24
        uint8_t     m_curFace;    // +0x25 (dsize == 38, sizeof == 40)

        static int readAllImpl();
        static int readNextFaceImpl();
        static void Destroy(glitch::video::CImageLoaderKTX::CDataReader::Self *self);
        static void Destroy_eae546f0(glitch::video::CImageLoaderKTX::CDataReader::Self *self);
        static int setMipmapRange(int a1, uint16_t *a2);
        static uint32_t readImageSize(int a1, int a2);
        static int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
    };

    CImageLoaderKTX() = default;
    ~CImageLoaderKTX() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_hasImageLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static void Destroy(glitch::video::CImageLoaderKTX::Self *self);
    static void Destroy_eadfd1f0(glitch::video::CImageLoaderKTX::Self *self);
    static bool isALoadableFileExtension(glitch::video::CImageLoaderKTX::Self *self, char *haystack);
    static int isALoadableFileFormat(int a1, int a2);
    static int loadTextureHeader(int a1, int a2, int a3, int s1, int a5, int a6, char a7, unsigned int a8, int a9, unsigned int a10, unsigned int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18);
    static uint32_t * loadImage(uint32_t *a1);
    static glitch::video::CImageLoaderKTX::Self * Construct(glitch::video::CImageLoaderKTX::Self *self);
    static int loadTextureData(int a1, int a2, uint32_t *a3, int a4);
    static int hasTextureLoadInterface();
    static int hasImageLoadInterface();
};

// [13] CImageLoaderPVR (0x2080640, 52 B _ZTV, sizeof == 8)
class CImageLoaderPVR : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };
    CImageLoaderPVR() = default;
    ~CImageLoaderPVR() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static void Destroy(glitch::video::CImageLoaderPVR::Self *self);
    static void Destroy_eadfd170(glitch::video::CImageLoaderPVR::Self *self);
    static int isALoadableFileFormat(int a1, int a2);
    static bool isALoadableFileExtension(glitch::video::CImageLoaderPVR::Self *self, char *haystack);
    static int loadTextureHeader(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, unsigned int a9, glitch::video::pixel_format::Self *a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, unsigned int a20);
    static glitch::video::CImageLoaderPVR::Self * Construct(glitch::video::CImageLoaderPVR::Self *self);
    static int hasTextureLoadInterface();
};

// [14..15] CImageLoaderPng (0x2080600, 52 B _ZTV, sizeof == 8) + nested CDataReader (0x2080840, 32 B _ZTV, sizeof == 40, dsize == 37 TAILPAD)
class CImageLoaderPng : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };

    class CDataReader : public IImageLoader::IDataReader {
    public:
        struct Self { uint8_t opaque[256]; };
        CDataReader() = default;
        ~CDataReader() override;
        bool v_setMipmapRange(const void *rangePair) override;
        bool v_readAllImpl(void *dst) override;
        bool v_readNextFaceImpl(ITexture *tex, void *dst) override;
        bool v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) override;

        const void *m_desc;       // +0x1c
        void       *m_pngStruct;  // +0x20
        bool        m_done;       // +0x24 (dsize == 37, sizeof == 40)

        static int readAllImpl();
        static int readNextFaceImpl();
        static void Destroy(glitch::video::CImageLoaderPng::CDataReader::Self *self);
        static int setMipmapRange(int a1, int a2);
        static void Destroy_eae54740(glitch::video::CImageLoaderPng::CDataReader::Self *self);
        static int readNextImageImpl(int a1, uint32_t *a2, uint32_t *a3, uint8_t *a4);
    };

    CImageLoaderPng() = default;
    ~CImageLoaderPng() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static void Destroy(glitch::video::CImageLoaderPng::Self *self);
    static void Destroy_eadfd1b0(glitch::video::CImageLoaderPng::Self *self);
    static char * isALoadableFileExtension(glitch::video::CImageLoaderPng::Self *self, const char *s);
    static int isALoadableFileFormat(int a1, int a2);
    static glitch::video::CImageLoaderPng::Self * Construct(glitch::video::CImageLoaderPng::Self *self);
    static int hasTextureLoadInterface();
};

// [16] CImageLoaderTGA (0x2080680, 52 B _ZTV, sizeof == 8)
class CImageLoaderTGA : public IImageLoader {
public:
    struct Self { uint8_t opaque[256]; };
    CImageLoaderTGA() = default;
    ~CImageLoaderTGA() override;
    bool v_isALoadableFileExtension(const char *filename) const override;
    bool v_isALoadableFileFormat(void *file) const override;
    G4GlitchIntrusivePtrSret v_loadImage(void *file) const override;
    bool v_hasTextureLoadInterface() const override;
    bool v_loadTextureHeader(void *file, void *desc) const override;
    bool v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const override;

    static int isALoadableFileFormat(int a1, int a2);
    static int isALoadableFileExtension(glitch::video::CImageLoaderTGA::Self *self, char *haystack);
    static int loadTextureHeader(int a1, int a2, uint32_t *a3, uint8_t a4);
    static int hasTextureLoadInterface();
    static void Destroy(glitch::video::CImageLoaderTGA::Self *self);
    static void Destroy_eae543d0(glitch::video::CImageLoaderTGA::Self *self);
};

// [17..21] CImageWriter{DDS, JPG, KTX, PNG, PVR} (each 36 B _ZTV, 7 slots, sizeof == 8)
class CImageWriterDDS : public IImageWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CImageWriterDDS() = default;
    ~CImageWriterDDS() override;
    using IImageWriter::v_writeTexture;
    bool isAWriteableFileExtension(const char *filename) const override;
    bool v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const override;

    static int isAWriteableFileExtension(glitch::video::CImageWriterDDS::Self *self, char *haystack);
    static glitch::video::CImageWriterDDS::Self * Construct(glitch::video::CImageWriterDDS::Self *self);
    static void Destroy(glitch::video::CImageWriterDDS::Self *self);
    static void Destroy_eae54400(glitch::video::CImageWriterDDS::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterDDS::Self *>::value)), int>::type = 0> static inline glitch::video::CImageWriterDDS::Self * Construct(A1 a1) { return glitch::video::CImageWriterDDS::Construct(g4_arg_cast<glitch::video::CImageWriterDDS::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterDDS::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int isAWriteableFileExtension(A1 a1, A2 a2) { return glitch::video::CImageWriterDDS::isAWriteableFileExtension(g4_arg_cast<glitch::video::CImageWriterDDS::Self *>(a1), g4_arg_cast<char *>(a2)); }
};

class CImageWriterJPG : public IImageWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CImageWriterJPG() = default;
    ~CImageWriterJPG() override;
    using IImageWriter::v_writeTexture;
    bool isAWriteableFileExtension(const char *filename) const override;
    bool writeImage(void *file, const void *img, uint32_t param) const override;
    bool v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const override;

    static int writeTexture();
    static char * isAWriteableFileExtension(glitch::video::CImageWriterJPG::Self *self, const char *s);
    static int writeImage(int a1, int a2, int *a3, int a4);
    static glitch::video::CImageWriterJPG::Self * Construct(glitch::video::CImageWriterJPG::Self *self);
    static void Destroy(glitch::video::CImageWriterJPG::Self *self);
    static void Destroy_eae54430(glitch::video::CImageWriterJPG::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterJPG::Self *>::value)), int>::type = 0> static inline void Destroy_eae54430(A1 a1) { glitch::video::CImageWriterJPG::Destroy_eae54430(g4_arg_cast<glitch::video::CImageWriterJPG::Self *>(a1)); }
};

class CImageWriterKTX : public IImageWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CImageWriterKTX() = default;
    ~CImageWriterKTX() override;
    using IImageWriter::v_writeTexture;
    bool isAWriteableFileExtension(const char *filename) const override;
    bool v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const override;

    static int isAWriteableFileExtension(glitch::video::CImageWriterKTX::Self *self, char *haystack);
    static int writeTexture(int a1, int *a2, int *a3, uint32_t *a4, uint8_t a5);
    static glitch::video::CImageWriterKTX::Self * Construct(glitch::video::CImageWriterKTX::Self *self);
    static void Destroy(glitch::video::CImageWriterKTX::Self *self);
    static void Destroy_eae54460(glitch::video::CImageWriterKTX::Self *self);
};

class CImageWriterPNG : public IImageWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CImageWriterPNG() = default;
    ~CImageWriterPNG() override;
    using IImageWriter::v_writeTexture;
    bool isAWriteableFileExtension(const char *filename) const override;
    bool writeImage(void *file, const void *img, uint32_t param) const override;
    bool v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const override;

    static int writeTexture();
    static int isAWriteableFileExtension(glitch::video::CImageWriterPNG::Self *self, char *haystack);
    static int writeImage(int a1, int a2, int *a3);
    static glitch::video::CImageWriterPNG::Self * Construct(glitch::video::CImageWriterPNG::Self *self);
    static void Destroy(glitch::video::CImageWriterPNG::Self *self);
    static void Destroy_eae54490(glitch::video::CImageWriterPNG::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int writeImage(A1 a1, A2 a2, A3 a3) { return glitch::video::CImageWriterPNG::writeImage(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterPNG::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline int isAWriteableFileExtension(A1 a1, A2 a2) { return glitch::video::CImageWriterPNG::isAWriteableFileExtension(g4_arg_cast<glitch::video::CImageWriterPNG::Self *>(a1), g4_arg_cast<char *>(a2)); }
};

class CImageWriterPVR : public IImageWriter {
public:
    struct Self { uint8_t opaque[256]; };
    CImageWriterPVR() = default;
    ~CImageWriterPVR() override;
    using IImageWriter::v_writeTexture;
    bool isAWriteableFileExtension(const char *filename) const override;
    bool v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const override;

    static int isAWriteableFileExtension(glitch::video::CImageWriterPVR::Self *self, char *haystack);
    static glitch::video::CImageWriterPVR::Self * Construct(glitch::video::CImageWriterPVR::Self *self);
    static void Destroy(glitch::video::CImageWriterPVR::Self *self);
    static void Destroy_eae544c0(glitch::video::CImageWriterPVR::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::video::CImageWriterPVR::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::video::CImageWriterPVR::Destroy(g4_arg_cast<glitch::video::CImageWriterPVR::Self *>(a1)); }
};

namespace detail {

// [22] (anon)::CGLDeleteTextureTask (0x2031398, 20 B _ZTV, 3 slots, sizeof == 40, dsize == 40)
// Inherits glf::Task::operator delete -> _ZN3glf4Task8opDeleteEPv.
class CGLDeleteTextureTask : public ::glf::Task {
public:
    CGLDeleteTextureTask() = default;
    ~CGLDeleteTextureTask() override;
    int Run() override;

    uint32_t m_glTexId; // +0x24
};

// [23..24] (anon)::CBindImplTask<boost::intrusive_ptr<IBuffer>> (0x2031698, 20 B _ZTV, sizeof == 44)
//          (anon)::CBindImplTask<boost::intrusive_ptr<ITexture>> (0x20316b0, 20 B _ZTV, sizeof == 44)
// Inherits glf::Task::operator delete -> _ZN3glf4Task8opDeleteEPv.
template <typename PtrT>
class CBindImplTask : public ::glf::Task {
public:
    CBindImplTask() = default;
    ~CBindImplTask() override;
    int Run() override;

    PtrT     m_resource; // +0x24 (4 B boost::intrusive_ptr<T>)
    uint32_t m_flags;    // +0x28
};

template <> CBindImplTask<boost::intrusive_ptr<IBuffer>>::~CBindImplTask();
template <> int CBindImplTask<boost::intrusive_ptr<IBuffer>>::Run();
template <> CBindImplTask<boost::intrusive_ptr<ITexture>>::~CBindImplTask();
template <> int CBindImplTask<boost::intrusive_ptr<ITexture>>::Run();

extern template class CBindImplTask<boost::intrusive_ptr<IBuffer>>;
extern template class CBindImplTask<boost::intrusive_ptr<ITexture>>;

// [25] (anon)::IOutputBufferPolicyBase (0x20809e0, 40 B _ZTV: sub0 top=0 3sl + sub1 top=-8 3sl, sizeof == 16)
// MI: IImageLoader::IDataReader::IOutputBufferPolicy (+0x00) + detail::ITextureOutputDataPolicy (+0x08).
// x86 proof (0xe33c20/0xe338b0/0xe33ac0/0xe33a10): D0 has ZERO _ZdlPv calls (stack-allocated policy[6]
// in IImageLoader::loadData destroyed via G4_VCALL<void>(policy, 4)); custom no-op operator delete matches x86!
class IOutputBufferPolicyBase
    : public IImageLoader::IDataReader::IOutputBufferPolicy,
      public ITextureOutputDataPolicy {
public:
    IOutputBufferPolicyBase() = default;
    ~IOutputBufferPolicyBase() override;

    static void operator delete(void *) noexcept {}
    static void operator delete(void *, void *) noexcept {}
};

// [26] (anon)::CTextureMapWholeOutputBufferPolicy (0x2032460, 44 B _ZTV: sub0 4sl top=0 + sub1 3sl top=-8, sizeof == 20)
class CTextureMapWholeOutputBufferPolicy : public IOutputBufferPolicyBase {
public:
    CTextureMapWholeOutputBufferPolicy() = default;
    ~CTextureMapWholeOutputBufferPolicy() override;
    void *getBuffer(int32_t face, uint8_t mip) override;
    void *lockBuffer(int32_t face, uint8_t mip) override;

    void *m_mappedWholePtr; // +0x10
};

// [27] (anon)::CTextureMapOutputBufferPolicy (0x20324a0, 44 B _ZTV: sub0 4sl top=0 + sub1 3sl top=-8, sizeof == 16)
class CTextureMapOutputBufferPolicy : public IOutputBufferPolicyBase {
public:
    CTextureMapOutputBufferPolicy() = default;
    ~CTextureMapOutputBufferPolicy() override;
    void *getBuffer(int32_t face, uint8_t mip) override;
    void *lockBuffer(int32_t face, uint8_t mip) override;
};

// [28] (anon)::CIntermediateOutputBufferPolicy (0x20324e0, 44 B _ZTV: sub0 4sl top=0 + sub1 3sl top=-8, sizeof == 16)
class CIntermediateOutputBufferPolicy : public IOutputBufferPolicyBase {
public:
    CIntermediateOutputBufferPolicy() = default;
    ~CIntermediateOutputBufferPolicy() override;
    void *getBuffer(int32_t face, uint8_t mip) override;
    void *lockBuffer(int32_t face, uint8_t mip) override;
};

} // namespace detail

} // namespace video
} // namespace glitch
