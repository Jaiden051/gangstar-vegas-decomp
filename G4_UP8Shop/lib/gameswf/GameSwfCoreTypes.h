#pragma once
// Wave 28A GameSwf Phase 2 Zero-PCH Classes (28A-1..2 Core)
// Auto-verified against v1.8.2f x86 libGangstar4.so (sizeof, alignof, dsize, _ZTV).

#include <cstddef>
#include <cstdint>

// Global-namespace ABI helper structs (never pollute namespace gameswf::*).
struct G4PointRaw {
    float x;
    float y;
};

struct G4Sret12 {
    uint32_t w[3];
};

struct G4Sret64 {
    uint32_t w[16];
};

// Non-trivial 4-byte sret wrapper matching SmartPtr<BitmapInfo> return ABI
// (x86 retl $4, ARM32 Itanium ABI r0=sret, r1=this).
struct G4GameSwfPtrSret {
    uint32_t v;
    G4GameSwfPtrSret() noexcept;
    G4GameSwfPtrSret(const G4GameSwfPtrSret &other) noexcept;
    ~G4GameSwfPtrSret() noexcept;
};

namespace gameswf {
struct ASColorTransformMember;
struct Filter;
struct Glyph;
struct SharedDefEntry;
struct StringIPointer;
struct StringPointer;
struct TextAttributes;
struct TextGlyphRecord;
struct TextureTask;
struct Vertex;
struct as_standard_member;
struct glyph_entity;
template <typename T> struct weak_ptr;
} // namespace gameswf

namespace gameswf {

// gameswf::HostInterface (sizeof=4, dsize=4, align=4, ztv=40 B)
class HostInterface {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t Typeface;

    HostInterface() = default;
    virtual ~HostInterface();
    virtual int getPreferedFace(); // [2]
    virtual G4Sret12 getListOfFaces(); // [3]
    virtual G4GameSwfPtrSret getTexture(const void *, void *); // [4]
    virtual G4GameSwfPtrSret v_getTexture(const void *, void *); // [5]
    virtual intptr_t v_getFile(const void *, const void *); // [6]
    virtual void logMessage(bool, const void *); // [7]

    static gameswf::HostInterface::Self * getListOfFaces(gameswf::HostInterface::Self *self);
    static void logMessage(gameswf::HostInterface::Self *self, bool a2, char *a3);
    static glf::IOStream::Self * getFile(gameswf::HostInterface::Self *self, char *a2);
    static void Destroy(gameswf::HostInterface::Self *self);
    static int getTexture(int a1, int a2, int a3, int a4);
    static void Destroy_ea1066c20(gameswf::HostInterface::Self *self);
    static uint32_t * getTexture(uint32_t *a1);
};

// gameswf::RefCounted (sizeof=12, dsize=12, align=4, ztv=16 B)
class RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    RefCounted() = default;
    virtual ~RefCounted();

    static void Destroy(gameswf::RefCounted::Self *self);
    static void Destroy_ea1067c50(gameswf::RefCounted::Self *self);
    static gameswf::RefCounted::Self * addRef(gameswf::RefCounted::Self *self);
    static int dropRef(gameswf::RefCounted::Self *self);
    static int getWeakProxy(gameswf::RefCounted::Self *self);
    static gameswf::Self * detachWeakProxy(gameswf::RefCounted::Self *self);
    static struct gameswf::RefCounted::Self * ConstructLegacy(gameswf::RefCounted::Self *self) __asm__("_ZN7gameswf10RefCounted10RefCountedEPNS0_4SelfE");
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, gameswf::RefCounted::Self *>::value, int>::type = 0> static inline struct gameswf::RefCounted::Self *ConstructLegacy(A1 a1) { return ConstructLegacy(g4_arg_cast<gameswf::RefCounted::Self *>(a1)); }
    template <typename T, typename std::enable_if<!std::is_convertible<T, gameswf::RefCounted::Self *>::value, int>::type = 0> static inline gameswf::RefCounted::Self * addRef(T self) { return addRef((gameswf::RefCounted::Self *)(uintptr_t)self); }
    template <typename T, typename std::enable_if<!std::is_convertible<T, gameswf::RefCounted::Self *>::value, int>::type = 0> static inline int getWeakProxy(T self) { return getWeakProxy((gameswf::RefCounted::Self *)(uintptr_t)self); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::RefCounted::Destroy(g4_arg_cast<gameswf::RefCounted::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self *>::value)), int>::type = 0> static inline int dropRef(A1 a1) { return gameswf::RefCounted::dropRef(g4_arg_cast<gameswf::RefCounted::Self *>(a1)); }

    uint8_t m_rawData[8]; // +4..+11
};

// gameswf::ASObjectInterface (sizeof=12, dsize=12, align=4, ztv=20 B)
class ASObjectInterface : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    ASObjectInterface() = default;
    ~ASObjectInterface() override;
    virtual intptr_t is(int32_t) = 0; // [2]

    static void Destroy(gameswf::ASObjectInterface::Self *self);
    static void Destroy_ea1094660(gameswf::ASObjectInterface::Self *self);
};

// gameswf::CharacterDef (sizeof=28, dsize=28, align=4, ztv=48 B)
class CharacterDef : public ::gameswf::ASObjectInterface {
public:
    struct Self { uint8_t opaque[256]; };

    CharacterDef() = default;
    ~CharacterDef() override;
    intptr_t is(int32_t) override; // [2]
    virtual intptr_t display(void *); // [3]
    virtual intptr_t v_pointTestLocal(float, float); // [4]
    virtual intptr_t getBoundInternal(void *); // [5]
    virtual intptr_t v_createCharacterInstance(void *, int32_t); // [6]
    virtual intptr_t v_csmTextSetting(void *, int32_t); // [7]
    virtual void instanciateClass(void *); // [8]
    virtual intptr_t getMovieDefinition(const void *, void *); // [9]

    static bool is(gameswf::CharacterDef::Self *self, int a2);
    static void display();
    static int pointTestLocal();
    static void getBoundInternal();
    static void csmTextSetting();
    static void instanciateClass();
    static int getMovieDefinition();
    static int createCharacterInstance(gameswf::CharacterDef::Self *self, void *a2, int a3) __asm__("_ZN7gameswf12CharacterDef23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEi");
    static gameswf::Self * setRegisteredClassConstructor(gameswf::CharacterDef::Self *self, const gameswf::ASValue::Self *a2);
    static int instanciateRegisteredClass(gameswf::Self **self, void *a2) __asm__("_ZN7gameswf12CharacterDef26instanciateRegisteredClassEPPNS_4SelfEPNS_9Character4SelfE");
    static void Destroy(gameswf::CharacterDef::Self *self);
    static void Destroy_ea10a4570(gameswf::CharacterDef::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::CharacterDef::Self *>::value)), int>::type = 0> static inline void Destroy_ea10a4570(A1 a1) { gameswf::CharacterDef::Destroy_ea10a4570(g4_arg_cast<gameswf::CharacterDef::Self *>(a1)); }
    template <typename A1, typename A2> static inline int createCharacterInstance(A1 a1, A2 a2) { return gameswf::CharacterDef::createCharacterInstance(g4_arg_cast<gameswf::CharacterDef::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline int instanciateRegisteredClass(A1 a1, A2 a2) { return gameswf::CharacterDef::instanciateRegisteredClass(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::CharacterDef::Self *>::value && g4_can_pass<A2, const gameswf::ASValue::Self *>::value)), int>::type = 0> static inline gameswf::Self * setRegisteredClassConstructor(A1 a1, A2 a2) { return gameswf::CharacterDef::setRegisteredClassConstructor(g4_arg_cast<gameswf::CharacterDef::Self *>(a1), g4_arg_cast<const gameswf::ASValue::Self *>(a2)); }

    uint8_t m_rawData[16]; // +12..+27
};

// gameswf::MovieDefinition (sizeof=28, dsize=28, align=4, ztv=84 B)
class MovieDefinition : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    MovieDefinition() = default;
    ~MovieDefinition() override;
    virtual intptr_t getVersion() = 0; // [10]
    virtual double getWidthPixels() = 0; // [11]
    virtual double getHeightPixels() = 0; // [12]
    virtual intptr_t getFrameCount() = 0; // [13]
    virtual double getFrameRate() = 0; // [14]
    virtual int createInstance() = 0; // [15]
    virtual void visitImportedMovies(void *) = 0; // [16]
    virtual int getBitmapInfoCount() = 0; // [17]
    virtual intptr_t getBitmapInfo(int32_t) = 0; // [18]

    static void Destroy(gameswf::MovieDefinition::Self *self);
    static void Destroy_ea10a4690(gameswf::MovieDefinition::Self *self);
};

// gameswf::MovieDefinitionSub (sizeof=72, dsize=69, align=4, ztv=204 B)
class MovieDefinitionSub : public ::gameswf::MovieDefinition {
public:
    struct Self { uint8_t opaque[256]; };

    MovieDefinitionSub() = default;
    ~MovieDefinitionSub() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getFrameCount() override; // [13]
    virtual intptr_t getPlaylist(int32_t) = 0; // [19]
    virtual intptr_t getInitActions(int32_t) = 0; // [20]
    virtual intptr_t getExportedResource(const void *) = 0; // [21]
    virtual intptr_t getCharacterDef(int32_t) = 0; // [22]
    virtual intptr_t getLabeledFrame(const void *, void *) = 0; // [23]
    virtual intptr_t getCurrentLabels() = 0; // [24]
    virtual intptr_t addSymbolClass(int32_t, const void *) = 0; // [25]
    virtual intptr_t addScene(int32_t, const void *) = 0; // [26]
    virtual intptr_t addFrameLabel(int32_t, const void *) = 0; // [27]
    virtual intptr_t addABC(void *, void *) = 0; // [28]
    virtual intptr_t addCharacter(int32_t, void *) = 0; // [29]
    virtual intptr_t addFont(int32_t, void *) = 0; // [30]
    virtual intptr_t getFont(int32_t) = 0; // [31]
    virtual intptr_t addExecuteTag(void *) = 0; // [32]
    virtual intptr_t addInitAction(int32_t, void *) = 0; // [33]
    virtual int hasInitActions() = 0; // [34]
    virtual intptr_t addFrameName(const void *) = 0; // [35]
    virtual intptr_t setJpegLoader(void *) = 0; // [36]
    virtual int getJpegLoader() = 0; // [37]
    virtual intptr_t getBitmapCharacter(int32_t) = 0; // [38]
    virtual intptr_t addBitmapCharacter(int32_t, void *) = 0; // [39]
    virtual intptr_t getSoundSample(int32_t) = 0; // [40]
    virtual intptr_t addSoundSample(int32_t, void *) = 0; // [41]
    virtual intptr_t exportResource(const void *, int32_t, void *) = 0; // [42]
    virtual intptr_t addImport(void *, int32_t, const void *) = 0; // [43]
    virtual intptr_t getImportCharacter(const void *, void *) = 0; // [44]
    virtual intptr_t addBitmapInfo(void *) = 0; // [45]
    virtual int getCreateBitmaps() = 0; // [46]
    virtual int getCreateFontShapes() = 0; // [47]
    virtual int isMultiThread(); // [48]

    static void Destroy(gameswf::MovieDefinitionSub::Self *self);
    static void Destroy_ea109db80(gameswf::MovieDefinitionSub::Self *self);
    static void * createFrameLabels(int a1, int *a2) __asm__("_ZN7gameswf18MovieDefinitionSub17createFrameLabelsEiPi");
    static bool is(gameswf::MovieDefinitionSub::Self *self, int a2);
    static int getFrameCount(gameswf::MovieDefinitionSub::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::MovieDefinitionSub::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::MovieDefinitionSub::Destroy(g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a1)); }

    uint8_t m_rawData[41]; // +28..+68
};

// gameswf::BitmapInfo (sizeof=60, dsize=60, align=4, ztv=68 B)
class BitmapInfo : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    static uintptr_t Params;

    BitmapInfo() = default;
    ~BitmapInfo() override;
    virtual void layout(); // [2]
    virtual void unlayout(); // [3]
    virtual void activate(); // [4]
    virtual void setWritable(); // [5]
    virtual intptr_t setLocalData(void *); // [6]
    virtual int lock(); // [7]
    virtual void unlock(); // [8]
    virtual intptr_t setTexture(const void *); // [9]
    virtual intptr_t setMinFilter(int32_t); // [10]
    virtual intptr_t setMagFilter(int32_t); // [11]
    virtual int isLayout(); // [12]
    virtual intptr_t getInternalWidth(); // [13]
    virtual intptr_t getInternalHeight(); // [14]

    static void setLocalData();
    static void setTexture();
    static void setMinFilter();
    static void setMagFilter();
    static int getInternalWidth(gameswf::BitmapInfo::Self *self);
    static int getInternalHeight(gameswf::BitmapInfo::Self *self);
    static void Destroy(gameswf::BitmapInfo::Self *self);
    static void Destroy_ea10c36f0(gameswf::BitmapInfo::Self *self);

    uint8_t m_rawData[48]; // +12..+59
};

// gameswf::BitmapInfoImpl (sizeof=92, dsize=92, align=4, ztv=68 B)
class BitmapInfoImpl : public ::gameswf::BitmapInfo {
public:
    struct Self { uint8_t opaque[256]; };

    BitmapInfoImpl() = default;
    ~BitmapInfoImpl() override;
    void layout() override; // [2]
    void unlayout() override; // [3]
    void activate() override; // [4]
    void setWritable() override; // [5]
    intptr_t setLocalData(void *) override; // [6]
    int lock() override; // [7]
    void unlock() override; // [8]
    intptr_t setTexture(const void *) override; // [9]
    intptr_t setMinFilter(int32_t) override; // [10]
    intptr_t setMagFilter(int32_t) override; // [11]
    int isLayout() override; // [12]
    intptr_t getInternalWidth() override; // [13]
    intptr_t getInternalHeight() override; // [14]

    static int p2(gameswf::BitmapInfoImpl::Self *self, int a2);
    static int layout(gameswf::BitmapInfoImpl::Self *self);
    static gameswf::BitmapInfoImpl::Self * setWritable(gameswf::BitmapInfoImpl::Self *self);
    static int setLocalData(gameswf::BitmapInfoImpl::Self *self, gameswf::BitmapInfo::Self *a2);
    static int lock(gameswf::BitmapInfoImpl::Self *self);
    static bool isLayout(gameswf::BitmapInfoImpl::Self *self);
    static uint8_t * unlock(glitch::video::ITexture::Self **self);
    static int setMagFilter(int a1, int a2);
    static int setMinFilter(int a1, int a2);
    static int getInternalHeight(gameswf::BitmapInfoImpl::Self *self);
    static int getInternalWidth(gameswf::BitmapInfoImpl::Self *self);
    static int unlayout(gameswf::BitmapInfoImpl::Self *self);
    static void Destroy(gameswf::BitmapInfoImpl::Self *self);
    static void Destroy_ea10ca4e0(gameswf::BitmapInfoImpl::Self *self);
    static int setTexture(gameswf::BitmapInfoImpl::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2);
    static void (**ConstructLegacy(gameswf::RefCounted::Self *a1, int a2, int a3))(::gameswf::BitmapInfoImpl::Self *) __asm__("_ZN7gameswf14BitmapInfoImpl14BitmapInfoImplEPNS_10RefCounted4SelfEii");
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::BitmapInfoImpl::Self *>::value)), int>::type = 0> static inline void Destroy_ea10ca4e0(A1 a1) { gameswf::BitmapInfoImpl::Destroy_ea10ca4e0(g4_arg_cast<gameswf::BitmapInfoImpl::Self *>(a1)); }

    uint8_t m_rawData[32]; // +60..+91
};

namespace render {
// gameswf::render::DummyBitmapInfo (sizeof=60, dsize=60, align=4, ztv=68 B)
class DummyBitmapInfo : public ::gameswf::BitmapInfo {
public:
    struct Self { uint8_t opaque[256]; };

    DummyBitmapInfo() = default;
    ~DummyBitmapInfo() override;

    static void Destroy(gameswf::render::DummyBitmapInfo::Self *self);
    static void Destroy_ea10c3680(gameswf::render::DummyBitmapInfo::Self *self);
    static void (**ConstructLegacy(gameswf::Self **self))(::gameswf::render::DummyBitmapInfo::Self *) __asm__("_ZN7gameswf6render15DummyBitmapInfo15DummyBitmapInfoEPPNS_4SelfE");
    template <typename A1, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1) -> void (**)( ::gameswf::render::DummyBitmapInfo::Self * ) { return gameswf::render::DummyBitmapInfo::ConstructLegacy(g4_arg_cast<gameswf::Self **>(a1)); }
};
} // namespace render

// gameswf::BaseFillStyle (sizeof=4, dsize=4, align=4, ztv=20 B)
class BaseFillStyle {
public:
    struct Self { uint8_t opaque[256]; };

    BaseFillStyle() = default;
    virtual ~BaseFillStyle();
    virtual intptr_t v_apply(int32_t, float) = 0; // [2]

    static void Destroy(gameswf::BaseFillStyle::Self *self);
    static void Destroy_ea10aa3e0(gameswf::BaseFillStyle::Self *self);
};

// gameswf::FillStyle (sizeof=84, dsize=84, align=4, ztv=20 B)
class FillStyle : public ::gameswf::BaseFillStyle {
public:
    struct Self { uint8_t opaque[256]; };

    FillStyle() = default;
    ~FillStyle() override;
    intptr_t v_apply(int32_t, float) override; // [2]

    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea10ed9b0(gameswf::RefCounted::Self **self);
    static bool isBitmapFill(gameswf::FillStyle::Self *self);
    static gameswf::FillStyle::Self * sampleGradient(gameswf::FillStyle::Self *self, int a2, int a3);
    static gameswf::render::DummyBitmapInfo::Self * createGradientBitmap(__m128 a1, gameswf::FillStyle::Self *self);
    static gameswf::render::DummyBitmapInfo::Self * apply(__m128 a1, gameswf::FillStyle::Self *self);
    static unsigned int read(__m128 a1, gameswf::FillStyle::Self *self, gameswf::Stream::Self *a3, int a4, gameswf::MovieDefinitionSub::Self *a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, unsigned int a29, float a30, int a31, float a32, float a33);
    static gameswf::Matrix::Self * setLerp(gameswf::FillStyle::Self *self, const gameswf::FillStyle::Self *a2, const gameswf::FillStyle::Self *a3, float a4);
    static struct gameswf::FillStyle::Self * ConstructLegacy(gameswf::FillStyle::Self *self) __asm__("_ZN7gameswf9FillStyle9FillStyleEPNS0_4SelfE");
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::FillStyle::Destroy(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline unsigned int read(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::FillStyle::read(g4_arg_cast<__m128>(a1), g4_arg_cast<gameswf::FillStyle::Self *>(a2), g4_arg_cast<gameswf::Stream::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<unsigned int>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::FillStyle::Self *>::value)), int>::type = 0> static inline auto ConstructLegacy(A1 a1) { return ::gameswf::FillStyle::ConstructLegacy(g4_arg_cast<gameswf::FillStyle::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto ConstructLegacy(A1 a1, Extra1, ExtraRest...) { return ::gameswf::FillStyle::ConstructLegacy(g4_arg_cast<gameswf::FillStyle::Self *>(a1)); }

    uint8_t m_rawData[80]; // +4..+83
};

// gameswf::BaseLineStyle (sizeof=12, dsize=12, align=4, ztv=20 B)
class BaseLineStyle {
public:
    struct Self { uint8_t opaque[256]; };

    BaseLineStyle() = default;
    virtual ~BaseLineStyle();
    virtual intptr_t v_apply(float) = 0; // [2]

    static void Destroy(gameswf::BaseLineStyle::Self *self);
    static void Destroy_ea10aa3b0(gameswf::BaseLineStyle::Self *self);

    uint8_t m_rawData[8]; // +4..+11
};

// gameswf::LineStyle (sizeof=108, dsize=106, align=4, ztv=20 B)
class LineStyle : public ::gameswf::BaseLineStyle {
public:
    struct Self { uint8_t opaque[256]; };

    LineStyle() = default;
    ~LineStyle() override;
    intptr_t v_apply(float) override; // [2]

    static uint32_t * apply(gameswf::LineStyle::Self *self);
    static gameswf::LineStyle::Self * Construct(gameswf::LineStyle::Self *self);
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea10ef130(gameswf::RefCounted::Self **self);
    static inline gameswf::LineStyle::Self * Construct() { return gameswf::LineStyle::Construct(g4_arg_cast<gameswf::LineStyle::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::LineStyle::Self *>::value)), int>::type = 0> static inline gameswf::LineStyle::Self * Construct(A1 a1) { return gameswf::LineStyle::Construct(g4_arg_cast<gameswf::LineStyle::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::LineStyle::Destroy(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1, typename A2> static inline void Destroy_ea10ef130(A1 a1, A2) { gameswf::LineStyle::Destroy_ea10ef130(g4_arg_cast<gameswf::RefCounted::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::LineStyle::Self *>::value)), int>::type = 0> static inline uint32_t * apply(A1 a1) { return gameswf::LineStyle::apply(g4_arg_cast<gameswf::LineStyle::Self *>(a1)); }
    static int read(gameswf::LineStyle::Self *self, gameswf::Stream::Self *a2, int a3, gameswf::MovieDefinitionSub::Self *a4);
    template <typename... A> static inline int read(A&&... a) { return g4_adapt_call(static_cast<int (*)(gameswf::LineStyle::Self *, gameswf::Stream::Self *, int, gameswf::MovieDefinitionSub::Self *)>(&read), a...); }

    uint8_t m_rawData[94]; // +12..+105
};

// gameswf::ImageBase (sizeof=24, dsize=24, align=4, ztv=16 B)
class ImageBase {
public:
    struct Self { uint8_t opaque[256]; };

    ImageBase() = default;
    virtual ~ImageBase();

    static void Destroy(gameswf::ImageBase::Self *self);
    static void Destroy_ea11738c0(gameswf::ImageBase::Self *self);
    static uint32_t * Construct(uint32_t *a1, int a2, int a3, int a4, int a5, int a6);
    template <typename A1> static inline uint32_t * Construct(A1 a1) { return gameswf::ImageBase::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::ImageBase::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ImageBase::Destroy(g4_arg_cast<gameswf::ImageBase::Self *>(a1)); }

    uint8_t m_rawData[20]; // +4..+23
};

// gameswf::ImageAlpha (sizeof=24, dsize=24, align=4, ztv=16 B)
class ImageAlpha : public ::gameswf::ImageBase {
public:
    struct Self { uint8_t opaque[256]; };

    ImageAlpha() = default;
    ~ImageAlpha() override;

    static void Destroy(gameswf::ImageAlpha::Self *self);
    static void Destroy_ea11737a0(gameswf::ImageAlpha::Self *self);
    static gameswf::ImageAlpha::Self * Construct(gameswf::ImageAlpha::Self *self, int a2, int a3);
    static int set_pixel(gameswf::ImageAlpha::Self *self, int a2, gameswf::ImageBase::Self *a3, uint8_t a4);
    static int opEq(gameswf::ImageAlpha::Self *self, const gameswf::ImageAlpha::Self *a2);
    static int compute_hash(gameswf::ImageAlpha::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageAlpha::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline gameswf::ImageAlpha::Self * Construct(A1 a1, A2 a2, A3 a3) { return gameswf::ImageAlpha::Construct(g4_arg_cast<gameswf::ImageAlpha::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageAlpha::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ImageAlpha::Destroy(g4_arg_cast<gameswf::ImageAlpha::Self *>(a1)); }
};

// gameswf::ImageRGB (sizeof=24, dsize=24, align=4, ztv=16 B)
class ImageRGB : public ::gameswf::ImageBase {
public:
    struct Self { uint8_t opaque[256]; };

    ImageRGB() = default;
    ~ImageRGB() override;

    static void Destroy(gameswf::ImageRGB::Self *self);
    static void Destroy_ea1173880(gameswf::ImageRGB::Self *self);
    static gameswf::ImageRGB::Self * Construct(gameswf::ImageRGB::Self *self, int a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageRGB::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ImageRGB::Destroy(g4_arg_cast<gameswf::ImageRGB::Self *>(a1)); }
};

// gameswf::ImageRGBA (sizeof=24, dsize=24, align=4, ztv=16 B)
class ImageRGBA : public ::gameswf::ImageBase {
public:
    struct Self { uint8_t opaque[256]; };

    ImageRGBA() = default;
    ~ImageRGBA() override;

    static void Destroy(gameswf::ImageRGBA::Self *self);
    static void Destroy_ea1173810(gameswf::ImageRGBA::Self *self);
    static gameswf::ImageRGBA::Self * Construct(gameswf::ImageRGBA::Self *self, int a2, int a3);
    static uint8_t * set_pixel(gameswf::ImageRGBA::Self *self, int a2, gameswf::ImageBase::Self *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
    static inline void Destroy() { gameswf::ImageRGBA::Destroy(g4_arg_cast<gameswf::ImageRGBA::Self *>(0)); }
    template <typename A1> static inline uint8_t * set_pixel(A1 a1) { return gameswf::ImageRGBA::set_pixel(g4_arg_cast<gameswf::ImageRGBA::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<gameswf::ImageBase::Self *>(0), g4_arg_cast<uint8_t>(0), g4_arg_cast<uint8_t>(0), g4_arg_cast<uint8_t>(0), g4_arg_cast<uint8_t>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageRGBA::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ImageRGBA::Destroy(g4_arg_cast<gameswf::ImageRGBA::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gameswf::ImageRGBA::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, gameswf::ImageBase::Self *>::value && g4_can_pass<A4, uint8_t>::value && g4_can_pass<A5, uint8_t>::value && g4_can_pass<A6, uint8_t>::value && g4_can_pass<A7, uint8_t>::value)), int>::type = 0> static inline uint8_t * set_pixel(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gameswf::ImageRGBA::set_pixel(g4_arg_cast<gameswf::ImageRGBA::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<gameswf::ImageBase::Self *>(a3), g4_arg_cast<uint8_t>(a4), g4_arg_cast<uint8_t>(a5), g4_arg_cast<uint8_t>(a6), g4_arg_cast<uint8_t>(a7)); }
};

// gameswf::Thread (sizeof=40, dsize=40, align=4, ztv=20 B)
class Thread {
public:
    struct Self { uint8_t opaque[256]; };

    Thread() = default;
    virtual ~Thread();
    virtual intptr_t Run(); // [2]

    static int Run(gameswf::Thread::Self *self);
    static void Destroy(gameswf::Thread::Self *self);
    static void Destroy_ea113b950(gameswf::Thread::Self *self);

    uint8_t m_rawData[36]; // +4..+39
};

// gameswf::VideoHandler (sizeof=164, dsize=164, align=4, ztv=16 B)
class VideoHandler : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    struct BufferedBitmap {
        struct Self { uint8_t opaque[64]; };
        static void * Construct(void *self, int a2, int a3, int a4);
        static gameswf::VideoHandler::BufferedBitmap::Self *Construct( gameswf::VideoHandler::BufferedBitmap::Self *self);
    };

    VideoHandler() = default;
    ~VideoHandler() override;

    static void Destroy(pthread_mutex_t **self);
    static void Destroy_ea118def0(pthread_mutex_t **self);
    static gameswf::VideoHandler::Self * Construct(pthread_mutex_t **self);
    static int updateVideo(int a1, uint32_t *a2);
    static int reinit(pthread_mutex_t **self);
    static int createBitmaps(gameswf::VideoHandler::Self *self);
    static void display(pthread_mutex_t **self, const gameswf::Matrix::Self *a2, const gameswf::Rect::Self *a3, const gameswf::Color::Self *a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> static inline gameswf::VideoHandler::Self * Construct(A1 a1) { return gameswf::VideoHandler::Construct(g4_arg_cast<pthread_mutex_t **>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, const gameswf::Matrix::Self *>::value && g4_can_pass<A3, const gameswf::Rect::Self *>::value && g4_can_pass<A4, const gameswf::Color::Self *>::value)), int>::type = 0> static inline void display(A1 a1, A2 a2, A3 a3, A4 a4) { gameswf::VideoHandler::display(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const gameswf::Matrix::Self *>(a2), g4_arg_cast<const gameswf::Rect::Self *>(a3), g4_arg_cast<const gameswf::Color::Self *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value)), int>::type = 0> static inline int reinit(A1 a1) { return gameswf::VideoHandler::reinit(g4_arg_cast<pthread_mutex_t **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int updateVideo(A1 a1, A2 a2) { return gameswf::VideoHandler::updateVideo(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }

    uint8_t m_rawData[152]; // +12..+163
};

// gameswf::PlayerContext (sizeof=48, dsize=48, align=4, ztv=16 B)
class PlayerContext : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    PlayerContext() = default;
    ~PlayerContext() override;

    static void Destroy(gameswf::PlayerContext::Self *self);
    static void Destroy_ea10664c0(gameswf::PlayerContext::Self *self);
    static void (**ConstructLegacy(::gameswf::PlayerContext::Self *self))(::gameswf::PlayerContext::Self *) __asm__("_ZN7gameswf13PlayerContext13PlayerContextEPNS0_4SelfE");

    uint8_t m_rawData[36]; // +12..+47
};

// gameswf::ASClassManager (sizeof=36, dsize=36, align=4, ztv=12 B)
class ASClassManager {
public:
    struct Self { uint8_t opaque[256]; };

    ASClassManager() = default;
    virtual intptr_t init(void *); // [0]

    static gameswf::Self * init(gameswf::ASClassManager::Self *self, void *a2) __asm__("_ZN7gameswf14ASClassManager4initEPNS0_4SelfEPNS_6Player4SelfE");
    static int registerGlobalString(gameswf::ASClassManager::Self *self, const gameswf::String::Self *a2, bool a3);
    static gameswf::RefCounted::Self * registerPackage(gameswf::ASClassManager::Self *self, void *a2) __asm__("_ZN7gameswf14ASClassManager15registerPackageEPNS0_4SelfEPNS_9ASPackage4SelfE");
    static gameswf::RefCounted::Self * findPackage(gameswf::ASClassManager::Self *self, const gameswf::String::Self *a2, bool a3);
    static int findClass(gameswf::ASClassManager::Self *self, const gameswf::String::Self *a2, const gameswf::String::Self *a3, bool a4);
    static void * createObject(gameswf::Self **self, const gameswf::String::Self *a2, const gameswf::String::Self *a3) __asm__("_ZN7gameswf14ASClassManager12createObjectEPPNS_4SelfEPKNS_6String4SelfES7_");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, const gameswf::String::Self *>::value && g4_can_pass<A3, const gameswf::String::Self *>::value)), int>::type = 0> static inline void * createObject(A1 a1, A2 a2, A3 a3) { return gameswf::ASClassManager::createObject(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASClassManager::Self *>::value && g4_can_pass<A2, const gameswf::String::Self *>::value && g4_can_pass<A3, const gameswf::String::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline int findClass(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::ASClassManager::findClass(g4_arg_cast<gameswf::ASClassManager::Self *>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASClassManager::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline gameswf::RefCounted::Self * registerPackage(A1 a1, A2 a2) { return gameswf::ASClassManager::registerPackage(g4_arg_cast<gameswf::ASClassManager::Self *>(a1), g4_arg_cast<void *>(a2)); }

    uint8_t m_rawData[32]; // +4..+35
};

// gameswf::AS3Engine (sizeof=80, dsize=80, align=4, ztv=12 B)
class AS3Engine : public ::gameswf::ASClassManager {
public:
    struct Self { uint8_t opaque[256]; };

    AS3Engine() = default;
    intptr_t init(void *) override; // [0]

    static void Destroy(gameswf::AS3Engine::Self *self);
    static gameswf::Self ** registerABC(gameswf::AS3Engine::Self *self, void *a2) __asm__("_ZN7gameswf9AS3Engine11registerABCEPNS0_4SelfEPNS_7abc_def4SelfE");
    static int alive(gameswf::AS3Engine::Self *self);
    static int getEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getMouseEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getKeyboardEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getTimerEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getNetStatusEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getFocusEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int getModel3DEvent(gameswf::AS3Engine::Self *self, gameswf::Self **a2);
    static int registerTopLevelPackage(gameswf::AS3Engine::Self *self, int a2, int a3, void *a4, int a5, gameswf::Self *a6, void *a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, unsigned int a38, int a39, int a40, unsigned int a41) __asm__("_ZN7gameswf9AS3Engine23registerTopLevelPackageEPNS0_4SelfEiiPNS_7ASClass4SelfEiPNS_4SelfEPNS_9ASPackage4SelfEiiiiiiiiiiiiiiiiiiiiiiiiiiiiiijiij");
    static gameswf::RefCounted::Self * init(gameswf::RefCounted::Self **self, void *a2) __asm__("_ZN7gameswf9AS3Engine4initEPPNS_10RefCounted4SelfEPNS_6Player4SelfE");
    static inline void Destroy() { gameswf::AS3Engine::Destroy(g4_arg_cast<gameswf::AS3Engine::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getFocusEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getFocusEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::AS3Engine::Destroy(g4_arg_cast<gameswf::AS3Engine::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getMouseEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getMouseEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getTimerEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getTimerEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline gameswf::Self ** registerABC(A1 a1, A2 a2) { return gameswf::AS3Engine::registerABC(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::RefCounted::Self **>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline gameswf::RefCounted::Self * init(A1 a1, A2 a2) { return gameswf::AS3Engine::init(g4_arg_cast<gameswf::RefCounted::Self **>(a1), g4_arg_cast<void *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getNetStatusEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getNetStatusEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getModel3DEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getModel3DEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::AS3Engine::Self *>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline int getKeyboardEvent(A1 a1, A2 a2) { return gameswf::AS3Engine::getKeyboardEvent(g4_arg_cast<gameswf::AS3Engine::Self *>(a1), g4_arg_cast<gameswf::Self **>(a2)); }

    uint8_t m_rawData[44]; // +36..+79
};

// gameswf::Player (sizeof=316, dsize=316, align=4, ztv=16 B)
class Player : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    Player() = default;
    ~Player() override;

    static int setFlashVars(gameswf::Player::Self *self, const gameswf::String::Self *a2);
    static uint8_t * verboseAction(gameswf::Player::Self *self, bool a2);
    static void * verboseParse(gameswf::Player::Self *self, bool a2);
    static void actionClear();
    static int getGlobal(gameswf::Player::Self *self);
    static int getStage(gameswf::Player::Self *self);
    static int getRoot(gameswf::Player::Self *self);
    static void notifyKeyEvent();
    static gameswf::Self * setRoot(gameswf::Player::Self *self, void *a2) __asm__("_ZN7gameswf6Player7setRootEPNS0_4SelfEPNS_4Root4SelfE");
    static char * getWorkdir(gameswf::Player::Self *self);
    static void setWorkdir(gameswf::Player::Self *self, gameswf::Self *s);
    static char * getChardefLibrary(gameswf::Player::Self *self);
    static int clearLibrary(gameswf::Player::Self *self);
    static int clearGarbage(gameswf::Player::Self *self, uint64_t a2);
    static int clearGarbageWait(gameswf::Player::Self *self);
    static int setAsGarbage(gameswf::Player::Self *self);
    static gameswf::RefCounted::Self * clearHeap(gameswf::Player::Self *self);
    static void * createSpriteInstance(gameswf::Player::Self *self, gameswf::MovieDefinitionSub::Self *a2, void *a3, void *a4, char *a5) __asm__("_ZN7gameswf6Player20createSpriteInstanceEPNS0_4SelfEPNS_18MovieDefinitionSub4SelfEPNS_9Character4SelfES8_Pc");
    static int createGenericCharacter(gameswf::Player::Self *self, gameswf::CharacterDef::Self *a2, void *a3, int a4) __asm__("_ZN7gameswf6Player22createGenericCharacterEPNS0_4SelfEPNS_12CharacterDef4SelfEPNS_9Character4SelfEi");
    static void * createEditTextCharacter(gameswf::Player::Self *self, void *a2, void *a3, char *a4) __asm__("_ZN7gameswf6Player23createEditTextCharacterEPNS0_4SelfEPNS_20EditTextCharacterDef4SelfEPNS_9Character4SelfEPc");
    static int registerObject(gameswf::Player::Self *self, void *a2) __asm__("_ZN7gameswf6Player14registerObjectEPNS0_4SelfEPNS_8ASObject4SelfE");
    static int contains(gameswf::Player::Self *self, const void *a2) __asm__("_ZN7gameswf6Player8containsEPNS0_4SelfEPKNS_8ASObject4SelfE");
    static int notifyFSCommand(void **self, char *a2, char *a3) __asm__("_ZN7gameswf6Player15notifyFSCommandEPPNS_8RenderFX4SelfEPcS5_");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, void **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value), int>::type = 0> static inline int notifyFSCommand(A1 p1, A2 p2, A3 p3) { return notifyFSCommand(g4_arg_cast<void **>(p1), g4_arg_cast<char *>(p2), g4_arg_cast<char *>(p3)); }
    static void Destroy(gameswf::Player::Self *self);
    static void Destroy_ea10b7120(gameswf::Player::Self *self);
    static void unregisterObject(gameswf::Player::Self *self, void *a2) __asm__("_ZN7gameswf6Player16unregisterObjectEPNS0_4SelfEPNS_8ASObject4SelfE");
    static pthread_mutex_t ** createMovie(gameswf::Player::Self *self, gameswf::Self *a2);
    static gameswf::Player::Self * loadFile(gameswf::Player::Self *self, gameswf::Player::Self *a2, gameswf::Self *a3);
    static int actionInit(gameswf::Player::Self *self);
    static gameswf::Player::Self * Construct(gameswf::RefCounted::Self **self, gameswf::PlayerContext::Self *a2);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self *>::value && g4_can_pass<A2, gameswf::MovieDefinitionSub::Self *>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, char *>::value)), int>::type = 0> static inline void * createSpriteInstance(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Player::createSpriteInstance(g4_arg_cast<gameswf::Player::Self *>(a1), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<char *>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self *>::value)), int>::type = 0> static inline char * getWorkdir(A1 a1) { return gameswf::Player::getWorkdir(g4_arg_cast<gameswf::Player::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self *>::value && g4_can_pass<A2, gameswf::Self *>::value)), int>::type = 0> static inline void setWorkdir(A1 a1, A2 a2) { gameswf::Player::setWorkdir(g4_arg_cast<gameswf::Player::Self *>(a1), g4_arg_cast<gameswf::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self *>::value && g4_can_pass<A2, gameswf::CharacterDef::Self *>::value && g4_can_pass<A3, void *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int createGenericCharacter(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::Player::createGenericCharacter(g4_arg_cast<gameswf::Player::Self *>(a1), g4_arg_cast<gameswf::CharacterDef::Self *>(a2), g4_arg_cast<void *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Player::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline void unregisterObject(A1 a1, A2 a2) { gameswf::Player::unregisterObject(g4_arg_cast<gameswf::Player::Self *>(a1), g4_arg_cast<void *>(a2)); }

    uint8_t m_rawData[304]; // +12..+315
};

// gameswf::BitmapCharacterDef (sizeof=28, dsize=28, align=4, ztv=52 B)
class BitmapCharacterDef : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    BitmapCharacterDef() = default;
    ~BitmapCharacterDef() override;
    virtual intptr_t getBitmapInfo() = 0; // [10]

    static void Destroy(gameswf::BitmapCharacterDef::Self *self);
    static void Destroy_ea1094740(gameswf::BitmapCharacterDef::Self *self);
};

// gameswf::BitmapCharacter (sizeof=80, dsize=80, align=4, ztv=52 B)
class BitmapCharacter : public ::gameswf::BitmapCharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    BitmapCharacter() = default;
    ~BitmapCharacter() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t display(void *) override; // [3]
    intptr_t v_pointTestLocal(float, float) override; // [4]
    intptr_t getBoundInternal(void *) override; // [5]
    intptr_t getBitmapInfo() override; // [10]

    static bool is(gameswf::BitmapCharacter::Self *self, int a2);
    static bool pointTestLocal(gameswf::BitmapCharacter::Self *self, float a2, float a3);
    static gameswf::Rect::Self * getBoundInternal(gameswf::BitmapCharacter::Self *self, gameswf::Rect::Self *a2);
    static int getBitmapInfo(gameswf::BitmapCharacter::Self *self);
    static char * display(gameswf::BitmapCharacter::Self *self, void *a2) __asm__("_ZN7gameswf15BitmapCharacter7displayEPNS0_4SelfEPNS_9Character4SelfE");
    static void Destroy(gameswf::RefCounted::Self **self);
    static void Destroy_ea1094870(gameswf::RefCounted::Self **self);

    uint8_t m_rawData[52]; // +28..+79
};

// gameswf::ShapeCharacterDef (sizeof=128, dsize=128, align=4, ztv=52 B)
class ShapeCharacterDef : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    ShapeCharacterDef() = default;
    ~ShapeCharacterDef() override;
    intptr_t display(void *) override; // [3]
    intptr_t v_pointTestLocal(float, float) override; // [4]
    intptr_t getBoundInternal(void *) override; // [5]
    intptr_t v_createCharacterInstance(void *, int32_t) override; // [6]
    virtual intptr_t createMeshSet(float); // [10]

    static gameswf::Rect::Self * getBoundInternal(gameswf::ShapeCharacterDef::Self *self, gameswf::Rect::Self *a2);
    static int createCharacterInstance(gameswf::ShapeCharacterDef::Self *self, void *a2, int a3) __asm__("_ZN7gameswf17ShapeCharacterDef23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEi");
    static int pointTestLocal(gameswf::ShapeCharacterDef::Self *self, int64_t a2);
    static gameswf::MeshSet::Self * createMeshSet(gameswf::ShapeCharacterDef::Self *self, const gameswf::ShapeCharacterDef::Self *a2);
    static void Destroy(gameswf::ShapeCharacterDef::Self *self);
    static void Destroy_ea10dc710(gameswf::ShapeCharacterDef::Self *self);
    static gameswf::ShapeCharacterDef::Self * opAssign(gameswf::ShapeCharacterDef::Self *self, const gameswf::ShapeCharacterDef::Self *a2);
    static gameswf::Self * read(gameswf::Self **self, gameswf::Stream::Self *a2, signed int a3, bool a4, gameswf::MovieDefinitionSub::Self *a5);
    static void sortAndCleanMeshes(gameswf::ShapeCharacterDef::Self *self);
    static void display(gameswf::ShapeCharacterDef::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6);
    static void display(gameswf::ShapeCharacterDef::Self *self, void *a2) __asm__("_ZN7gameswf17ShapeCharacterDef7displayEPNS0_4SelfEPNS_9Character4SelfE");
    static int computeBound(gameswf::ShapeCharacterDef::Self *self, const gameswf::array<gameswf::Path::Self> *a2);
    static int flushCache(gameswf::ShapeCharacterDef::Self *self);
    static void (**ConstructLegacy(gameswf::Self **self, gameswf::Player::Self *a2))(::gameswf::ShapeCharacterDef::Self *) __asm__("_ZN7gameswf17ShapeCharacterDef17ShapeCharacterDefEPPNS_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, gameswf::Self **>::value && std::is_same<A2, gameswf::Player::Self *>::value), int>::type = 0> static inline auto ConstructLegacy(A1 a1, A2 a2) -> void (**)( ::gameswf::ShapeCharacterDef::Self * ) { return gameswf::ShapeCharacterDef::ConstructLegacy(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ShapeCharacterDef::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gameswf::ShapeCharacterDef::Destroy(g4_arg_cast<gameswf::ShapeCharacterDef::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ShapeCharacterDef::Self *>::value && g4_can_pass<A2, const gameswf::ShapeCharacterDef::Self *>::value)), int>::type = 0> static inline gameswf::MeshSet::Self * createMeshSet(A1 a1, A2 a2) { return gameswf::ShapeCharacterDef::createMeshSet(g4_arg_cast<gameswf::ShapeCharacterDef::Self *>(a1), g4_arg_cast<const gameswf::ShapeCharacterDef::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::ShapeCharacterDef::Self *>::value && g4_can_pass<A2, const gameswf::array<gameswf::Path::Self> *>::value)), int>::type = 0> static inline int computeBound(A1 a1, A2 a2) { return gameswf::ShapeCharacterDef::computeBound(g4_arg_cast<gameswf::ShapeCharacterDef::Self *>(a1), g4_arg_cast<const gameswf::array<gameswf::Path::Self> *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::ShapeCharacterDef::Self *>::value)), int>::type = 0> static inline int flushCache(A1 a1) { return gameswf::ShapeCharacterDef::flushCache(g4_arg_cast<gameswf::ShapeCharacterDef::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Stream::Self *>::value && g4_can_pass<A3, signed int>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, gameswf::MovieDefinitionSub::Self *>::value)), int>::type = 0> static inline gameswf::Self * read(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::ShapeCharacterDef::read(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2), g4_arg_cast<signed int>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::ShapeCharacterDef::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value)), int>::type = 0> static inline void display(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { gameswf::ShapeCharacterDef::display(g4_arg_cast<gameswf::ShapeCharacterDef::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6)); }

    uint8_t m_rawData[100]; // +28..+127
};

// gameswf::Canvas (sizeof=200, dsize=200, align=4, ztv=52 B)
class Canvas : public ::gameswf::ShapeCharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    Canvas() = default;
    ~Canvas() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t createMeshSet(float) override; // [10]

    static gameswf::Self ** opAssign(gameswf::Self **self, gameswf::Self **a2);
    static void Destroy(gameswf::Canvas::Self *self);
    static void Destroy_ea1185d30(gameswf::Canvas::Self *self);
    static gameswf::MeshSet::Self * createMeshSet(gameswf::Canvas::Self *self, const gameswf::ShapeCharacterDef::Self *a2);
    static int closePath(gameswf::Canvas::Self *self);
    static int endFill(gameswf::Canvas::Self *self);
    static int clear(gameswf::Canvas::Self *self);
    static gameswf::Canvas::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2);
    static void beginBitmapFill(gameswf::Canvas::Self *self, gameswf::BitmapInfo::Self *a2, const gameswf::Matrix::Self *a3, bool a4);
    static void beginFill(gameswf::Canvas::Self *self, const gameswf::Color::Self *a2);
    static void setLineStyle(gameswf::Canvas::Self *self, uint16_t a2, const gameswf::Color::Self *a3);
    static int lineTo(gameswf::Canvas::Self *self, unsigned int a2, unsigned int a3);
    static int curveTo(gameswf::Canvas::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
    static bool is(gameswf::Canvas::Self *self, int a2);
    static int moveTo(void *self, float a2, float a3);
    static int addPath(void *self, void *a2);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Canvas::Self *>::value && g4_can_pass<A2, gameswf::BitmapInfo::Self *>::value && g4_can_pass<A3, const gameswf::Matrix::Self *>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline void beginBitmapFill(A1 a1, A2 a2, A3 a3, A4 a4) { gameswf::Canvas::beginBitmapFill(g4_arg_cast<gameswf::Canvas::Self *>(a1), g4_arg_cast<gameswf::BitmapInfo::Self *>(a2), g4_arg_cast<const gameswf::Matrix::Self *>(a3), g4_arg_cast<bool>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Canvas::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, unsigned int>::value)), int>::type = 0> static inline int curveTo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Canvas::curveTo(g4_arg_cast<gameswf::Canvas::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<unsigned int>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Canvas::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool is(A1 a1, A2 a2) { return gameswf::Canvas::is(g4_arg_cast<gameswf::Canvas::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Canvas::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int lineTo(A1 a1, A2 a2, A3 a3) { return gameswf::Canvas::lineTo(g4_arg_cast<gameswf::Canvas::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Canvas::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const gameswf::Color::Self *>::value)), int>::type = 0> static inline void setLineStyle(A1 a1, A2 a2, A3 a3) { gameswf::Canvas::setLineStyle(g4_arg_cast<gameswf::Canvas::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const gameswf::Color::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::Canvas::Self * Construct(A1 a1, A2 a2) { return gameswf::Canvas::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> static inline int addPath(A1 a1, A2 a2) { return gameswf::Canvas::addPath(g4_arg_cast<void *>(a1), g4_arg_cast<void *>(a2)); }
    static gameswf::Edge::Self * addPath(gameswf::Canvas::Self *self, bool a2);
    static gameswf::Edge::Self * moveTo(gameswf::Canvas::Self *self, float a2, float a3);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Self **>::value)), int>::type = 0> static inline gameswf::Self ** opAssign(A1 a1, A2 a2) { return gameswf::Canvas::opAssign(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Self **>(a2)); }

    uint8_t m_rawData[72]; // +128..+199
};

// gameswf::Morph2CharacterDef (sizeof=156, dsize=156, align=4, ztv=52 B)
class Morph2CharacterDef : public ::gameswf::ShapeCharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    Morph2CharacterDef() = default;
    ~Morph2CharacterDef() override;
    intptr_t display(void *) override; // [3]

    static void Destroy(gameswf::Morph2CharacterDef::Self *self);
    static void Destroy_ea10a6a30(gameswf::Morph2CharacterDef::Self *self);
    static int display(gameswf::Morph2CharacterDef::Self *self, void *a2) __asm__("_ZN7gameswf18Morph2CharacterDef7displayEPNS0_4SelfEPNS_9Character4SelfE");
    static gameswf::Morph2CharacterDef::Self * Construct(gameswf::Morph2CharacterDef::Self *self, gameswf::Player::Self *a2);
    static int read(gameswf::Morph2CharacterDef::Self *self, gameswf::Stream::Self *a3, unsigned int a4, bool a5, gameswf::MovieDefinitionSub::Self *a6);

    uint8_t m_rawData[28]; // +128..+155
};

// gameswf::EditTextCharacterDef (sizeof=156, dsize=156, align=4, ztv=48 B)
class EditTextCharacterDef : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    EditTextCharacterDef() = default;
    ~EditTextCharacterDef() override;
    intptr_t getBoundInternal(void *) override; // [5]
    intptr_t v_createCharacterInstance(void *, int32_t) override; // [6]
    intptr_t v_csmTextSetting(void *, int32_t) override; // [7]

    static int csmTextSetting(gameswf::EditTextCharacterDef::Self *self, gameswf::Stream::Self *a2);
    static void Destroy(gameswf::EditTextCharacterDef::Self *self);
    static void Destroy_ea10f9b30(gameswf::EditTextCharacterDef::Self *self);
    static void * createCharacterInstance(gameswf::EditTextCharacterDef::Self *self, void *a2, char *a3) __asm__("_ZN7gameswf20EditTextCharacterDef23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEPc");
    static gameswf::EditTextCharacterDef::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, int a3, int a4);
    static gameswf::EditTextCharacterDef::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::MovieDefinitionSub::Self *a3);
    static char * read(gameswf::EditTextCharacterDef::Self *self, gameswf::Stream::Self *a2);
    static gameswf::Rect::Self * getBoundInternal(gameswf::EditTextCharacterDef::Self *self, gameswf::Rect::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::EditTextCharacterDef::Self *>::value && g4_can_pass<A2, gameswf::Stream::Self *>::value)), int>::type = 0> static inline char * read(A1 a1, A2 a2) { return gameswf::EditTextCharacterDef::read(g4_arg_cast<gameswf::EditTextCharacterDef::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline gameswf::EditTextCharacterDef::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::EditTextCharacterDef::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }

    uint8_t m_rawData[128]; // +28..+155
};

// gameswf::Font (sizeof=132, dsize=132, align=4, ztv=48 B)
class Font : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };
    struct zone_record;
    struct kerning_pair { uint8_t opaque[32]; };
    template <typename T> struct simple_code_hash { typedef simple_code_hash Self; };

    Font() = default;
    ~Font() override;
    intptr_t is(int32_t) override; // [2]

    static gameswf::Font::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2);
    static long double getDescentReal(gameswf::Font::Self *self);
    static long double getHeight(gameswf::Font::Self *self);
    static long double getUnitsPerEM(gameswf::Font::Self *self);
    static int copyFrom(gameswf::Self **self, gameswf::Font::Self *a2);
    static bool getGlyph(gameswf::Font::Self *self, Glyph *a2, uint16_t a3, int a4, int a5);
    static int getGlyphIndex(gameswf::Font::Self *self, uint16_t a2, int a3);
    static int getGlyphIndex(gameswf::Font::Self *self, uint16_t a2, FT_FaceRec_ *a3);
    static int getGlyphByIndex(gameswf::Font::Self *self, int a2);
    static long double getKerningAdjustment(gameswf::Font::Self *self, int16_t a2, int16_t a3);
    static int readFontAlignzones(gameswf::Font::Self *self, gameswf::Stream::Self *a2);
    static void Destroy(gameswf::Font::Self *self);
    static void Destroy_ea11893c0(gameswf::Font::Self *self);
    static int readCodeTable(gameswf::Font::Self *self, gameswf::Stream::Self *a2);
    static int readFontInfo(gameswf::Self **self, gameswf::Self **a2, int a3);
    static int read(gameswf::Font::Self *self, gameswf::Stream::Self *a2, int a3, gameswf::MovieDefinitionSub::Self *a4);
    static bool is(gameswf::Font::Self *self, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value)), int>::type = 0> static inline gameswf::Font::Self * Construct(A1 a1, A2 a2) { return gameswf::Font::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Font::Self *>::value)), int>::type = 0> static inline int copyFrom(A1 a1, A2 a2) { return gameswf::Font::copyFrom(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Font::Self *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int readFontAlignzones(A1 a1, A2 a2, A3) { return gameswf::Font::readFontAlignzones(g4_arg_cast<gameswf::Font::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Self **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int readFontInfo(A1 a1, A2 a2, A3 a3) { return gameswf::Font::readFontInfo(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Self **>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gameswf::Font::Self *>::value && g4_can_pass<A2, gameswf::Stream::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gameswf::MovieDefinitionSub::Self *>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::Font::read(g4_arg_cast<gameswf::Font::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gameswf::Font::Self *>::value && g4_can_pass<A2, Glyph *>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline bool getGlyph(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Font::getGlyph(g4_arg_cast<gameswf::Font::Self *>(a1), g4_arg_cast<Glyph *>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }

    uint8_t m_rawData[104]; // +28..+131
};

// gameswf::SoundSample (sizeof=32, dsize=32, align=4, ztv=48 B)
class SoundSample : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    SoundSample() = default;
    ~SoundSample() override;
    intptr_t is(int32_t) override; // [2]

    static void Destroy(gameswf::SoundSample::Self *self);
    static void Destroy_ea10e05a0(gameswf::SoundSample::Self *self);
    static bool is(gameswf::SoundSample::Self *self, int a2);

    uint8_t m_rawData[4]; // +28..+31
};

// gameswf::TextCharacterDef (sizeof=104, dsize=104, align=4, ztv=48 B)
class TextCharacterDef : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    TextCharacterDef() = default;
    ~TextCharacterDef() override;
    intptr_t display(void *) override; // [3]
    intptr_t getBoundInternal(void *) override; // [5]
    intptr_t v_csmTextSetting(void *, int32_t) override; // [7]

    static gameswf::Rect::Self * getBoundInternal(gameswf::TextCharacterDef::Self *self, gameswf::Rect::Self *a2);
    static int csmTextSetting(gameswf::TextCharacterDef::Self *self, gameswf::Stream::Self *a2);
    static gameswf::Self * display(long double a1, gameswf::TextCharacterDef::Self *self, void *a3) __asm__("_ZN7gameswf16TextCharacterDef7displayEePNS0_4SelfEPNS_9Character4SelfE");
    static gameswf::TextCharacterDef::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, gameswf::MovieDefinitionSub::Self *a3);
    static int read(__m128 a1, gameswf::TextCharacterDef::Self *self, gameswf::Stream::Self *a3, int a4);
    static void Destroy(gameswf::TextCharacterDef::Self *self);
    static void Destroy_ea1108890(gameswf::TextCharacterDef::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, __m128>::value && g4_can_pass<A2, gameswf::TextCharacterDef::Self *>::value && g4_can_pass<A3, gameswf::Stream::Self *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::TextCharacterDef::read(g4_arg_cast<__m128>(a1), g4_arg_cast<gameswf::TextCharacterDef::Self *>(a2), g4_arg_cast<gameswf::Stream::Self *>(a3), g4_arg_cast<int>(a4)); }

    uint8_t m_rawData[76]; // +28..+103
};

// gameswf::VideoStreamDefinition (sizeof=52, dsize=52, align=4, ztv=48 B)
class VideoStreamDefinition : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };

    VideoStreamDefinition() = default;
    ~VideoStreamDefinition() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t getBoundInternal(void *) override; // [5]
    intptr_t v_createCharacterInstance(void *, int32_t) override; // [6]

    static gameswf::Rect::Self * getBoundInternal(gameswf::VideoStreamDefinition::Self *self, gameswf::Rect::Self *a2);
    static int read(gameswf::VideoStreamDefinition::Self *self, gameswf::Stream::Self *a2, int a3);
    static void * createCharacterInstance(gameswf::VideoStreamDefinition::Self *self, void *a2, char *a3) __asm__("_ZN7gameswf21VideoStreamDefinition23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEPc");
    static bool is(gameswf::VideoStreamDefinition::Self *self, int a2);
    static void Destroy(gameswf::VideoStreamDefinition::Self *self);
    static void Destroy_ea1112160(gameswf::VideoStreamDefinition::Self *self);
    template <typename A1, typename A2, typename A3, typename A4> static inline int read(A1 a1, A2 a2, A3 a3, A4) { return gameswf::VideoStreamDefinition::read(g4_arg_cast<gameswf::VideoStreamDefinition::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2), g4_arg_cast<int>(a3)); }

    uint8_t m_rawData[24]; // +28..+51
};

// gameswf::button_character_definition (sizeof=68, dsize=68, align=4, ztv=48 B)
class button_character_definition : public ::gameswf::CharacterDef {
public:
    struct Self { uint8_t opaque[256]; };
    struct sound_info {
        struct Self { uint8_t opaque[256]; };
        static char read(gameswf::button_character_definition::sound_info::Self *self, gameswf::Stream::Self *a2);
    };

    button_character_definition() = default;
    ~button_character_definition() override;
    intptr_t v_createCharacterInstance(void *, int32_t) override; // [6]

    static void * createCharacterInstance(gameswf::button_character_definition::Self *self, void *a2, unsigned int a3) __asm__("_ZN7gameswf27button_character_definition23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEj");
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea1182d60(gameswf::Self **self);
    static char read(long double a1, __m128 a2, gameswf::button_character_definition::Self *self, gameswf::Stream::Self *a4, int a5, gameswf::MovieDefinitionSub::Self *a6);
    static void (**ConstructLegacy(gameswf::Self **self, gameswf::Player::Self *a2))(::gameswf::button_character_definition::Self *) __asm__("_ZN7gameswf27button_character_definition27button_character_definitionEPPNS_4SelfEPNS_6Player4SelfE");
    template <typename A1, typename A2, typename A3, typename A4> static inline char read(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::button_character_definition::read(0.0L, _mm_setzero_ps(), g4_arg_cast<gameswf::button_character_definition::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gameswf::MovieDefinitionSub::Self *>(a4)); }

    uint8_t m_rawData[40]; // +28..+67
};

// gameswf::abc_def (sizeof=176, dsize=176, align=4, ztv=16 B)
class abc_def : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    abc_def() = default;
    ~abc_def() override;

    static void Destroy(gameswf::abc_def::Self *self);
    static void Destroy_ea11762f0(gameswf::abc_def::Self *self);
    static char * getMultiNamespace(gameswf::abc_def::Self *self, int a2);
    static int getMultiNamespaceInfo(gameswf::abc_def::Self *self, int a2);
    static gameswf::abc_def::Self * Construct(gameswf::Self **self, gameswf::Player::Self *a2, const gameswf::String::Self *a3);
    static void read_cpool(gameswf::abc_def::Self *self, gameswf::Stream::Self *a2);
    static gameswf::RefCounted::Self * readMethodInfos(gameswf::abc_def::Self *a1, gameswf::Stream::Self *a2, uint32_t *a3);
    static char readInstanceInfos(gameswf::abc_def::Self *self, gameswf::Stream::Self *a2);
    static void readClassInfos(gameswf::abc_def::Self *a1, gameswf::Stream::Self *a2, uint32_t *a3, uint32_t *a4);
    static int readScriptInfos(gameswf::abc_def::Self *a1, gameswf::Stream::Self *a2, uint32_t *a3);
    static int readBodyInfos(uint32_t *a1, gameswf::Stream::Self *a2, uint32_t *a3, char a4);
    static int assignClasses(gameswf::abc_def::Self *a1, uint32_t *a2, uint32_t *a3);
    static int getClassConstructor(gameswf::abc_def::Self *self, int a2);
    static int findInstance(gameswf::ASClassManager::Self **self, const gameswf::String::Self *a2, const gameswf::String::Self *a3);
    static int getClassConstructor(gameswf::ASClassManager::Self **self, const gameswf::String::Self *a2, const gameswf::String::Self *a3);
    static int findInstanceNoInit(gameswf::ASClassManager::Self **self, const gameswf::String::Self *a2, const gameswf::String::Self *a3);
    static int createObject(gameswf::ASClassManager::Self **self, const gameswf::String::Self *a2, const gameswf::String::Self *a3);
    static char * getFunctionName(gameswf::abc_def::Self *self, int a2);
    static void * getConstant(uint32_t *a1, int a2, int a3, const gameswf::String::Self **a4);
    static int alive(gameswf::abc_def::Self *self);
    static int getEntryScript(gameswf::abc_def::Self *self);
    static int clearScripts(gameswf::abc_def::Self *self);
    static int markUnusedMethods(int a1, uint32_t *a2, uint32_t *a3);
    static int clearUnusedClasses(uint32_t *a1, uint32_t *a2);
    static void clearUnusedMethods(gameswf::abc_def::Self *self);
    static int initializeTraits(gameswf::abc_def::Self *self, void *a2, gameswf::ObjectInfo::Self *a3) __asm__("_ZN7gameswf7abc_def16initializeTraitsEPNS0_4SelfEPNS_8ASObject4SelfEPNS_10ObjectInfo4SelfE");
    static int createGlobalStringRemapping(gameswf::abc_def::Self *self);
    static int readOptimized(gameswf::abc_def::Self *self, gameswf::Stream::Self *a2);
    static int read(gameswf::abc_def::Self *self, gameswf::Stream::Self *a2);
    static int initializeTraitsMapping(gameswf::abc_def::Self *self, gameswf::ObjectInfo::Self *a2, gameswf::ObjectInfo::Self *a3, bool a4);
    static uint32_t * initializeObjectInfo(gameswf::abc_def::Self *self, gameswf::ObjectInfo::Self *a2, gameswf::ObjectInfo::Self *a3);
    static uint32_t * initializeObjectInfo(gameswf::abc_def::Self *self, gameswf::ObjectInfo::Self *a2, void *a3) __asm__("_ZN7gameswf7abc_def20initializeObjectInfoEPNS0_4SelfEPNS_10ObjectInfo4SelfEPNS_7ASClass4SelfE");
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline int assignClasses(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::assignClasses(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline char * getFunctionName(A1 a1, A2 a2) { return gameswf::abc_def::getFunctionName(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline int markUnusedMethods(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::markUnusedMethods(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self *>::value)), int>::type = 0> static inline int alive(A1 a1) { return gameswf::abc_def::alive(g4_arg_cast<gameswf::abc_def::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self *>::value && g4_can_pass<A2, gameswf::ObjectInfo::Self *>::value && g4_can_pass<A3, gameswf::ObjectInfo::Self *>::value) || (g4_can_pass<A1, gameswf::abc_def::Self *>::value && g4_can_pass<A2, gameswf::ObjectInfo::Self *>::value && g4_can_pass<A3, void *>::value)), int>::type = 0> static inline uint32_t * initializeObjectInfo(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::initializeObjectInfo(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<gameswf::ObjectInfo::Self *>(a2), g4_arg_cast<gameswf::ObjectInfo::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::abc_def::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, gameswf::ObjectInfo::Self *>::value)), int>::type = 0> static inline int initializeTraits(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::initializeTraits(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<gameswf::ObjectInfo::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::ASClassManager::Self **>::value && g4_can_pass<A2, const gameswf::String::Self *>::value && g4_can_pass<A3, const gameswf::String::Self *>::value)), int>::type = 0> static inline int createObject(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::createObject(g4_arg_cast<gameswf::ASClassManager::Self **>(a1), g4_arg_cast<const gameswf::String::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const gameswf::String::Self **>::value)), int>::type = 0> static inline void * getConstant(A1 a1, A2 a2, A3 a3, A4 a4) { return gameswf::abc_def::getConstant(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const gameswf::String::Self **>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gameswf::Self **>::value && g4_can_pass<A2, gameswf::Player::Self *>::value && g4_can_pass<A3, const gameswf::String::Self *>::value)), int>::type = 0> static inline gameswf::abc_def::Self * Construct(A1 a1, A2 a2, A3 a3) { return gameswf::abc_def::Construct(g4_arg_cast<gameswf::Self **>(a1), g4_arg_cast<gameswf::Player::Self *>(a2), g4_arg_cast<const gameswf::String::Self *>(a3)); }
    template <typename A1, typename A2, typename A3> static inline int readOptimized(A1 a1, A2 a2, A3) { return gameswf::abc_def::readOptimized(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int read(A1 a1, A2 a2, A3) { return gameswf::abc_def::read(g4_arg_cast<gameswf::abc_def::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }

    uint8_t m_rawData[164]; // +12..+175
};

// gameswf::MovieDefImpl (sizeof=296, dsize=296, align=4, ztv=204 B)
class MovieDefImpl : public ::gameswf::MovieDefinitionSub {
public:
    struct Self { uint8_t opaque[256]; };

    MovieDefImpl() = default;
    ~MovieDefImpl() override;
    intptr_t is(int32_t) override; // [2]
    void instanciateClass(void *) override; // [8]
    intptr_t getMovieDefinition(const void *, void *) override; // [9]
    intptr_t getVersion() override; // [10]
    double getWidthPixels() override; // [11]
    double getHeightPixels() override; // [12]
    double getFrameRate() override; // [14]
    int createInstance() override; // [15]
    void visitImportedMovies(void *) override; // [16]
    int getBitmapInfoCount() override; // [17]
    intptr_t getBitmapInfo(int32_t) override; // [18]
    intptr_t getPlaylist(int32_t) override; // [19]
    intptr_t getInitActions(int32_t) override; // [20]
    intptr_t getExportedResource(const void *) override; // [21]
    intptr_t getCharacterDef(int32_t) override; // [22]
    intptr_t getLabeledFrame(const void *, void *) override; // [23]
    intptr_t getCurrentLabels() override; // [24]
    intptr_t addSymbolClass(int32_t, const void *) override; // [25]
    intptr_t addScene(int32_t, const void *) override; // [26]
    intptr_t addFrameLabel(int32_t, const void *) override; // [27]
    intptr_t addABC(void *, void *) override; // [28]
    intptr_t addCharacter(int32_t, void *) override; // [29]
    intptr_t addFont(int32_t, void *) override; // [30]
    intptr_t getFont(int32_t) override; // [31]
    intptr_t addExecuteTag(void *) override; // [32]
    intptr_t addInitAction(int32_t, void *) override; // [33]
    int hasInitActions() override; // [34]
    intptr_t addFrameName(const void *) override; // [35]
    intptr_t setJpegLoader(void *) override; // [36]
    int getJpegLoader() override; // [37]
    intptr_t getBitmapCharacter(int32_t) override; // [38]
    intptr_t addBitmapCharacter(int32_t, void *) override; // [39]
    intptr_t getSoundSample(int32_t) override; // [40]
    intptr_t addSoundSample(int32_t, void *) override; // [41]
    intptr_t exportResource(const void *, int32_t, void *) override; // [42]
    intptr_t addImport(void *, int32_t, const void *) override; // [43]
    intptr_t getImportCharacter(const void *, void *) override; // [44]
    intptr_t addBitmapInfo(void *) override; // [45]
    int getCreateBitmaps() override; // [46]
    int getCreateFontShapes() override; // [47]
    int isMultiThread() override; // [48]

    static void * createRoot(gameswf::MovieDefImpl::Self *self) __asm__("_ZN7gameswf12MovieDefImpl10createRootEPNS0_4SelfE");
    static void * createInstance(gameswf::MovieDefImpl::Self *self) __asm__("_ZN7gameswf12MovieDefImpl14createInstanceEPNS0_4SelfE");
    static long double getFrameRate(gameswf::MovieDefImpl::Self *self);
    static int getVersion(gameswf::MovieDefImpl::Self *self);
    static int getCreateBitmaps(gameswf::MovieDefImpl::Self *self);
    static int getCreateFontShapes(gameswf::MovieDefImpl::Self *self);
    static int getBitmapInfoCount(gameswf::MovieDefImpl::Self *self);
    static int getBitmapInfo(gameswf::MovieDefImpl::Self *self, int a2);
    static void visitImportedMovies();
    static gameswf::MovieDefImpl::Self * setJpegLoader(gameswf::MovieDefImpl::Self *self, gameswf::jpeg::input::Self *a2);
    static int getJpegLoader(gameswf::MovieDefImpl::Self *self);
    static int getPlaylist(gameswf::MovieDefImpl::Self *self, int a2);
    static int getInitActions(gameswf::MovieDefImpl::Self *self, int a2);
    static long double getWidthPixels(gameswf::MovieDefImpl::Self *self);
    static long double getHeightPixels(gameswf::MovieDefImpl::Self *self);
    static gameswf::RefCounted::Self * addBitmapInfo(gameswf::MovieDefImpl::Self *self, gameswf::BitmapInfo::Self *a2);
    static uint32_t * addExecuteTag(gameswf::MovieDefImpl::Self *self, void *a2) __asm__("_ZN7gameswf12MovieDefImpl13addExecuteTagEPNS0_4SelfEPNS_10ExecuteTag4SelfE");
    static gameswf::RefCounted::Self * getFont(gameswf::MovieDefImpl::Self *self, int a2);
    static gameswf::RefCounted::Self * getSoundSample(gameswf::MovieDefImpl::Self *self, int a2);
    static gameswf::RefCounted::Self * getCurrentLabels(gameswf::MovieDefImpl::Self *self);
    static uint32_t * addInitAction(gameswf::MovieDefImpl::Self *self, int a2, void *a3) __asm__("_ZN7gameswf12MovieDefImpl13addInitActionEPNS0_4SelfEiPNS_10ExecuteTag4SelfE");
    static int getLabeledFrame(gameswf::MovieDefImpl::Self *self, const gameswf::StringI::Self *a2, int *a3);
    static gameswf::RefCounted::Self * getBitmapCharacter(gameswf::MovieDefImpl::Self *self, int a2);
    static gameswf::RefCounted::Self * getCharacterDef(gameswf::MovieDefImpl::Self *self, int a2);
    static gameswf::RefCounted::Self * getMovieDefinition(gameswf::MovieDefImpl::Self *self, const gameswf::String::Self *a2, int *a3);
    static int addABC(gameswf::MovieDefImpl::Self *self, gameswf::Self **a2, gameswf::abc_def::Self *a3);
    static gameswf::RefCounted::Self * getImportCharacter(gameswf::MovieDefImpl::Self *self, const gameswf::String::Self *a2, uint16_t *a3);
    static gameswf::RefCounted::Self * getExportedResource(gameswf::MovieDefImpl::Self *self, const gameswf::String::Self *a2);
    static void instanciateClass(gameswf::MovieDefImpl::Self *self, void *a2) __asm__("_ZN7gameswf12MovieDefImpl16instanciateClassEPNS0_4SelfEPNS_9Character4SelfE");
    static pthread_mutex_t * Construct(pthread_mutex_t **a1, gameswf::RefCounted::Self *a2, pthread_mutex_t *a3, pthread_mutex_t *a4, char *a5);
    static gameswf::MovieDefImpl::Self * setFrameRate(gameswf::MovieDefImpl::Self *self, float a2);
    static int getFileBytes(gameswf::MovieDefImpl::Self *self);
    static int getLoadedBytes(gameswf::MovieDefImpl::Self *self);
    static int inImportTable();
    static unsigned int read_tags(gameswf::Stream::Self **self);
    static unsigned int read(gameswf::MovieDefImpl::Self *self, gameswf::File::Self *a2);
    static void get_owned_fonts(int a1, uint32_t *a2);
    static void Destroy(gameswf::Self **self);
    static void Destroy_ea10ad4d0(gameswf::Self **self);
    static int addFrameLabel(gameswf::MovieDefImpl::Self *self, int a2, const gameswf::String::Self *a3);
    static int addScene(gameswf::MovieDefImpl::Self *self, int a2, const gameswf::String::Self *a3);
    static gameswf::RefCounted::Self * addSymbolClass(gameswf::RefCounted::Self **self, int a2, const gameswf::String::Self *a3);
    static gameswf::RefCounted::Self * addCharacter(gameswf::MovieDefImpl::Self *self, const int a2, gameswf::CharacterDef::Self *a3);
    static gameswf::RefCounted::Self * addFont(gameswf::MovieDefImpl::Self *self, const int a2, gameswf::Font::Self *a3);
    static int addBitmapCharacter(gameswf::MovieDefImpl::Self *a1, int a2, gameswf::MovieDefImpl::Self *self, char a4, gameswf::BitmapCharacterDef::Self *a5);
    static int addSoundSample(gameswf::MovieDefImpl::Self *self, int a2, gameswf::SoundSample::Self *a3);
    static int addFrameName(gameswf::MovieDefImpl::Self *self, char *s);
    static gameswf::RefCounted::Self * exportResource(gameswf::MovieDefImpl::Self *self, const gameswf::String::Self *a2, int a3, gameswf::CharacterDef::Self *a4);
    static gameswf::RefCounted::Self * addImport(gameswf::MovieDefImpl::Self *self, gameswf::MovieDefImpl::Self *a2, int a3, const gameswf::String::Self *a4);
    static bool is(gameswf::MovieDefImpl::Self *self, int a2);
    static int hasInitActions(gameswf::MovieDefImpl::Self *self);
    static bool isMultiThread(gameswf::MovieDefImpl::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(std::is_same<A1, pthread_mutex_t **>::value && std::is_same<A2, gameswf::RefCounted::Self *>::value && std::is_same<A3, pthread_mutex_t *>::value && std::is_same<A4, pthread_mutex_t *>::value && std::is_same<A5, char *>::value), int>::type = 0> static inline pthread_mutex_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::MovieDefImpl::Construct(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<gameswf::RefCounted::Self *>(a2), g4_arg_cast<pthread_mutex_t *>(a3), g4_arg_cast<pthread_mutex_t *>(a4), g4_arg_cast<char *>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::MovieDefImpl::Self *>::value)), int>::type = 0> static inline int hasInitActions(A1 a1) { return gameswf::MovieDefImpl::hasInitActions(g4_arg_cast<gameswf::MovieDefImpl::Self *>(a1)); }

    uint8_t m_rawData[227]; // +69..+295
};

// gameswf::SpriteDefinition (sizeof=92, dsize=92, align=4, ztv=204 B)
class SpriteDefinition : public ::gameswf::MovieDefinitionSub {
public:
    struct Self { uint8_t opaque[256]; };

    SpriteDefinition() = default;
    ~SpriteDefinition() override;
    intptr_t is(int32_t) override; // [2]
    intptr_t v_createCharacterInstance(void *, int32_t) override; // [6]
    intptr_t getVersion() override; // [10]
    double getWidthPixels() override; // [11]
    double getHeightPixels() override; // [12]
    double getFrameRate() override; // [14]
    int createInstance() override; // [15]
    void visitImportedMovies(void *) override; // [16]
    int getBitmapInfoCount() override; // [17]
    intptr_t getBitmapInfo(int32_t) override; // [18]
    intptr_t getPlaylist(int32_t) override; // [19]
    intptr_t getInitActions(int32_t) override; // [20]
    intptr_t getExportedResource(const void *) override; // [21]
    intptr_t getCharacterDef(int32_t) override; // [22]
    intptr_t getLabeledFrame(const void *, void *) override; // [23]
    intptr_t getCurrentLabels() override; // [24]
    intptr_t addSymbolClass(int32_t, const void *) override; // [25]
    intptr_t addScene(int32_t, const void *) override; // [26]
    intptr_t addFrameLabel(int32_t, const void *) override; // [27]
    intptr_t addABC(void *, void *) override; // [28]
    intptr_t addCharacter(int32_t, void *) override; // [29]
    intptr_t addFont(int32_t, void *) override; // [30]
    intptr_t getFont(int32_t) override; // [31]
    intptr_t addExecuteTag(void *) override; // [32]
    intptr_t addInitAction(int32_t, void *) override; // [33]
    int hasInitActions() override; // [34]
    intptr_t addFrameName(const void *) override; // [35]
    intptr_t setJpegLoader(void *) override; // [36]
    int getJpegLoader() override; // [37]
    intptr_t getBitmapCharacter(int32_t) override; // [38]
    intptr_t addBitmapCharacter(int32_t, void *) override; // [39]
    intptr_t getSoundSample(int32_t) override; // [40]
    intptr_t addSoundSample(int32_t, void *) override; // [41]
    intptr_t exportResource(const void *, int32_t, void *) override; // [42]
    intptr_t addImport(void *, int32_t, const void *) override; // [43]
    intptr_t getImportCharacter(const void *, void *) override; // [44]
    intptr_t addBitmapInfo(void *) override; // [45]
    int getCreateBitmaps() override; // [46]
    int getCreateFontShapes() override; // [47]

    static int createCharacterInstance(gameswf::SpriteDefinition::Self *self, void *a2, int a3) __asm__("_ZN7gameswf16SpriteDefinition23createCharacterInstanceEPNS0_4SelfEPNS_9Character4SelfEi");
    static void Destroy(gameswf::SpriteDefinition::Self *self);
    static void Destroy_ea10eafa0(gameswf::SpriteDefinition::Self *self);
    static gameswf::Self * read(gameswf::SpriteDefinition::Self *self, gameswf::Stream::Self *a2);
    static bool is(gameswf::SpriteDefinition::Self *self, int a2);
    static long double getFrameRate(gameswf::SpriteDefinition::Self *self);
    static int getVersion(gameswf::SpriteDefinition::Self *self);
    static void addABC();
    static void addSymbolClass();
    static void addScene();
    static void addFrameLabel();
    static int getFont(gameswf::SpriteDefinition::Self *self, int a2);
    static void setJpegLoader();
    static int getBitmapCharacter(gameswf::SpriteDefinition::Self *self, int a2);
    static int getSoundSample(gameswf::SpriteDefinition::Self *self, int a2);
    static int getBitmapInfo();
    static void addBitmapInfo();
    static int getExportedResource(gameswf::SpriteDefinition::Self *self, const gameswf::String::Self *a2);
    static void addImport();
    static int getImportCharacter();
    static void visitImportedMovies();
    static int getCharacterDef(gameswf::SpriteDefinition::Self *self, int a2);
    static int getPlaylist(gameswf::SpriteDefinition::Self *self, int a2);
    static int getInitActions();
    static gameswf::RefCounted::Self * getCurrentLabels(gameswf::SpriteDefinition::Self *self);
    static int addInitAction();
    static int exportResource();
    static int addSoundSample();
    static int addBitmapCharacter();
    static int addFont();
    static int addCharacter();
    static int getLabeledFrame(gameswf::SpriteDefinition::Self *self, const gameswf::StringI::Self *a2, int *a3);
    static uint32_t * addExecuteTag(gameswf::SpriteDefinition::Self *self, void *a2) __asm__("_ZN7gameswf16SpriteDefinition13addExecuteTagEPNS0_4SelfEPNS_10ExecuteTag4SelfE");
    static int addFrameName(gameswf::SpriteDefinition::Self *self, char *s);
    static void (**ConstructLegacy(pthread_mutex_t **self, gameswf::Player::Self *a2, gameswf::MovieDefinitionSub::Self *a3))(::gameswf::SpriteDefinition::Self *) __asm__("_ZN7gameswf16SpriteDefinition16SpriteDefinitionEPP15pthread_mutex_tPNS_6Player4SelfEPNS_18MovieDefinitionSub4SelfE");
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gameswf::SpriteDefinition::Self *>::value && g4_can_pass<A2, gameswf::Stream::Self *>::value)), int>::type = 0> static inline gameswf::Self * read(A1 a1, A2 a2) { return gameswf::SpriteDefinition::read(g4_arg_cast<gameswf::SpriteDefinition::Self *>(a1), g4_arg_cast<gameswf::Stream::Self *>(a2)); }

    uint8_t m_rawData[23]; // +69..+91
};

// gameswf::Root (sizeof=320, dsize=320, align=4, ztv=16 B)
class Root : public ::gameswf::RefCounted {
public:
    struct Self { uint8_t opaque[256]; };

    Root() = default;
    ~Root() override;

    static void Destroy(gameswf::Root::Self *self);
    static void Destroy_ea10d1e50(gameswf::Root::Self *self);
    static int getMovieVersion(gameswf::Root::Self *self);
    static int getMovieWidth(gameswf::Root::Self *self);
    static int getMovieHeight(gameswf::Root::Self *self);
    static int getMovieFPS(gameswf::Root::Self *self);
    static gameswf::RefCounted::Self * setRootMovie(gameswf::Root::Self *self, void *a2) __asm__("_ZN7gameswf4Root12setRootMovieEPNS0_4SelfEPNS_9Character4SelfE");
    static int updateMatrices(__m128 a1, __m128 a2, gameswf::Root::Self *self, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, unsigned int a30, float a31, float a32, unsigned int a33, float a34, float a35, int a36, int a37, uint32_t a38, uint32_t a39, uint32_t a40, uint32_t a41, uint32_t a42, uint32_t a43);
    static gameswf::Root::Self * screenToLogical(gameswf::Root::Self *self, gameswf::Point::Self *a2);
    static int setDisplayBounds(gameswf::Root::Self *a1, int a2, int a3, int a4, int a5, int a6);
    static int setAlignMode(gameswf::Root::Self *a1, int a2);
    static gameswf::Root::Self * logicalToScreen(gameswf::Root::Self *self, gameswf::Point::Self *a2);
    static int logicalToScreenInternal(gameswf::Root::Self *self, gameswf::Point::Self *a2);
    static gameswf::Root::Self * notifyMouseState(gameswf::Root::Self *self, int a2, int a3, int a4);
    static int * getMouseState(gameswf::Root::Self *self, int *a2, int *a3, int *a4);
    static int getRootMovie(gameswf::Root::Self *self);
    static int getStage(gameswf::Root::Self *self);
    static int setDisplayViewport(gameswf::Root::Self *a1, int a2, unsigned int a3, char *a4, int a5, int a6);
    static gameswf::Root::Self * stopDrag(gameswf::Root::Self *self);
    static int startDrag(gameswf::Root::Self *self, void *a2, bool a3, bool a4, gameswf::Rect::Self *a5) __asm__("_ZN7gameswf4Root9startDragEPNS0_4SelfEPNS_9Character4SelfEbbPNS_4Rect4SelfE");
    static int getMovieDefinition(gameswf::Root::Self *self);
    static int getCurrentFrame(gameswf::Root::Self *self);
    static long double getFrameRate(gameswf::Root::Self *self);
    static gameswf::MovieDefImpl::Self * setFrameRate(gameswf::MovieDefImpl::Self **self, float a2);
    static long double getPixelScale(gameswf::Root::Self *self);
    static int getCharacter(gameswf::Root::Self *self, int a2);
    static gameswf::Root::Self * setBackgroundColor(gameswf::Root::Self *self, const gameswf::Color::Self *a2);
    static int setBackgroundAlpha(gameswf::Root::Self *self, float a2);
    static long double getBackgroundAlpha(gameswf::Root::Self *self);
    static uint32_t * beginDisplay(gameswf::Self **self);
    static int setCameraFOV(gameswf::Root::Self *self, float a2);
    static gameswf::Root::Self * Construct(gameswf::Root::Self *self, gameswf::Player::Self *a2, gameswf::MovieDefImpl::Self *a3);
    static gameswf::Root::Self * projectPosition(gameswf::Root::Self *self, const gameswf::vector3df::Self *a2, gameswf::Point::Self *a3);
    static uint32_t * flushBufferedText();
    static uint32_t * endDisplay();
    static void renderVirtualKeyboard();
    static void setFlashVars(gameswf::Root::Self *self, const gameswf::String::Self *a2);
    static int advance(gameswf::Root::Self *self, float a2, bool a3);
    static uint32_t * display(gameswf::Root::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int setDisplayBounds(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gameswf::Root::setDisplayBounds(g4_arg_cast<gameswf::Root::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(0)); }
    static int setStageSize(gameswf::Root::Self *self, int a2, int a3);
    template <typename... A> static inline int setStageSize(A&&... a) { return g4_adapt_call(static_cast<int (*)(gameswf::Root::Self *, int, int)>(&setStageSize), a...); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int setDisplayBounds(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::Root::setDisplayBounds(g4_arg_cast<gameswf::Root::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gameswf::Root::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int setDisplayViewport(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gameswf::Root::setDisplayViewport(g4_arg_cast<gameswf::Root::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }

    uint8_t m_rawData[308]; // +12..+319
};

// gameswf::ExecuteTag (sizeof=4, dsize=4, align=4, ztv=52 B)
class ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    ExecuteTag() = default;
    virtual ~ExecuteTag();
    virtual intptr_t v_execute(void *); // [2]
    virtual intptr_t executeState(void *); // [3]
    virtual intptr_t v_executeStateReverse(void *, int32_t); // [4]
    virtual int isRemoveTag(); // [5]
    virtual int isActionTag(); // [6]
    virtual int getDepthIdOfReplaceOrAddTag(); // [7]
    virtual int getDepth(); // [8]
    virtual int getActionOffset(); // [9]
    virtual int isPlaceTag(); // [10]

    static void Destroy(gameswf::ExecuteTag::Self *self);
    static void execute();
    static void executeState();
    static int executeStateReverse(gameswf::ExecuteTag::Self *self, void *a2) __asm__("_ZN7gameswf10ExecuteTag19executeStateReverseEPNS0_4SelfEPNS_9Character4SelfE");
    static void Destroy_ea106dc80(gameswf::ExecuteTag::Self *self);
};

// gameswf::PlaceObject2 (sizeof=32, dsize=32, align=4, ztv=52 B)
class PlaceObject2 : public ::gameswf::ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    PlaceObject2() = default;
    ~PlaceObject2() override;
    intptr_t v_execute(void *) override; // [2]
    intptr_t executeState(void *) override; // [3]
    intptr_t v_executeStateReverse(void *, int32_t) override; // [4]
    int getDepthIdOfReplaceOrAddTag() override; // [7]
    int getDepth() override; // [8]
    int isPlaceTag() override; // [10]

    static int executeState(gameswf::PlaceObject2::Self *self, void *a2) __asm__("_ZN7gameswf12PlaceObject212executeStateEPNS0_4SelfEPNS_9Character4SelfE");
    static int getDepthIdOfReplaceOrAddTag(gameswf::PlaceObject2::Self *self);
    static int executeStateReverse(gameswf::PlaceObject2::Self *self, void *a2, char *a3) __asm__("_ZN7gameswf12PlaceObject219executeStateReverseEPNS0_4SelfEPNS_9Character4SelfEPc");
    static int execute(gameswf::PlaceObject2::Self *self, void *a2) __asm__("_ZN7gameswf12PlaceObject27executeEPNS0_4SelfEPNS_9Character4SelfE");
    static int read(long double a1, __m128 a2, int **self, gameswf::Player::Self *a4, gameswf::Stream::Self *a5, int a6, int a7);
    static int getDepth(gameswf::PlaceObject2::Self *self);
    static void Destroy(gameswf::PlaceObject2::Self *self);
    static void Destroy_ea10a4920(gameswf::PlaceObject2::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, long double>::value && g4_can_pass<A2, __m128>::value && g4_can_pass<A3, int **>::value && g4_can_pass<A4, gameswf::Player::Self *>::value && g4_can_pass<A5, gameswf::Stream::Self *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int read(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gameswf::PlaceObject2::read(g4_arg_cast<long double>(a1), g4_arg_cast<__m128>(a2), g4_arg_cast<int **>(a3), g4_arg_cast<gameswf::Player::Self *>(a4), g4_arg_cast<gameswf::Stream::Self *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }

    uint8_t m_rawData[28]; // +4..+31
};

// gameswf::do_action (sizeof=16, dsize=16, align=4, ztv=52 B)
class do_action : public ::gameswf::ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    do_action() = default;
    ~do_action() override;
    intptr_t v_execute(void *) override; // [2]
    int isActionTag() override; // [6]
    int getActionOffset() override; // [9]

    static int execute(gameswf::do_action::Self *self, void *a2) __asm__("_ZN7gameswf9do_action7executeEPNS0_4SelfEPNS_9Character4SelfE");
    static int getActionOffset(gameswf::do_action::Self *self);
    static void Destroy(gameswf::do_action::Self *self);
    static void Destroy_ea106de90(gameswf::do_action::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gameswf::do_action::Self *>::value)), int>::type = 0> static inline int getActionOffset(A1 a1) { return gameswf::do_action::getActionOffset(g4_arg_cast<gameswf::do_action::Self *>(a1)); }

    uint8_t m_rawData[12]; // +4..+15
};

// gameswf::remove_object_2 (sizeof=12, dsize=12, align=4, ztv=52 B)
class remove_object_2 : public ::gameswf::ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    remove_object_2() = default;
    ~remove_object_2() override;
    intptr_t v_execute(void *) override; // [2]
    intptr_t executeState(void *) override; // [3]
    intptr_t v_executeStateReverse(void *, int32_t) override; // [4]
    int isRemoveTag() override; // [5]

    static int execute(gameswf::remove_object_2::Self *self, void *a2) __asm__("_ZN7gameswf15remove_object_27executeEPNS0_4SelfEPNS_9Character4SelfE");
    static int executeState(gameswf::remove_object_2::Self *self, void *a2) __asm__("_ZN7gameswf15remove_object_212executeStateEPNS0_4SelfEPNS_9Character4SelfE");
    static void Destroy(gameswf::remove_object_2::Self *self);
    static void Destroy_ea10a4280(gameswf::remove_object_2::Self *self);
    static int executeStateReverse(gameswf::remove_object_2::Self *self, void *a2, char *a3) __asm__("_ZN7gameswf15remove_object_219executeStateReverseEPNS0_4SelfEPNS_9Character4SelfEPc");

    uint8_t m_rawData[8]; // +4..+11
};

// gameswf::setBackgroundColor (sizeof=8, dsize=8, align=4, ztv=52 B)
class setBackgroundColor : public ::gameswf::ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    setBackgroundColor() = default;
    ~setBackgroundColor() override;
    intptr_t v_execute(void *) override; // [2]
    intptr_t executeState(void *) override; // [3]

    static int execute(gameswf::setBackgroundColor::Self *self, void *a2) __asm__("_ZN7gameswf18setBackgroundColor7executeEPNS0_4SelfEPNS_9Character4SelfE");
    static int executeState(gameswf::setBackgroundColor::Self *self, void *a2) __asm__("_ZN7gameswf18setBackgroundColor12executeStateEPNS0_4SelfEPNS_9Character4SelfE");
    static void Destroy(gameswf::setBackgroundColor::Self *self);
    static void Destroy_ea10a4250(gameswf::setBackgroundColor::Self *self);

    uint8_t m_rawData[4]; // +4..+7
};

// gameswf::start_sound_tag (sizeof=32, dsize=32, align=4, ztv=52 B)
class start_sound_tag : public ::gameswf::ExecuteTag {
public:
    struct Self { uint8_t opaque[256]; };

    start_sound_tag() = default;
    ~start_sound_tag() override;
    intptr_t v_execute(void *) override; // [2]

    static int execute(gameswf::start_sound_tag::Self *self);
    static void Destroy(gameswf::start_sound_tag::Self *self);
    static void Destroy_ea10e1dc0(gameswf::start_sound_tag::Self *self);

    uint8_t m_rawData[28]; // +4..+31
};

} // namespace gameswf
