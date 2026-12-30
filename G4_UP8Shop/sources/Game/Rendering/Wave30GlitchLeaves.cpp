#include "Game/Rendering/Wave30GlitchLeaves.h"

#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
int32_t *g4r_875f90(int32_t *g4p__1A8, char *g4p_a2, char *g4p_a3);
int32_t  g4r_88cb30(int32_t g4p_a1);

// Bind exact TU15 symbols cleanly without template spelling drift.
int *g4_sub_875210(void *sret, void *self, void *fn)
    __asm__("_Z10sub_875210PiPNSt6__ndk112basic_stringIcNS0_11char_traitsIcEEN6glitch4core10SAllocatorIcLy0EEEEES_");
}

// Missing from DFD; defined in TU15_SceneTweakerAndAudio.cpp.
int sub_8AF700(glitch::io::CGlfFileSystem::Self *a1, char *a2, bool a3, bool a4, unsigned int a5);
volatile int32_t **sub_8B1B80(volatile int32_t **a1, int a2, glf::Fs::Self *a3);
uint32_t *sub_87E1C0(uint32_t *a1, int a2, int *a3, void *a4);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename T>
struct TailProbe : T {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, dsize (TailProbe) & member offset verification
// ============================================================================
static_assert(sizeof(AndroidAssetReadFile) == 28 && alignof(AndroidAssetReadFile) == 4, "AndroidAssetReadFile ABI");
static_assert(offsetof(TailProbe<AndroidAssetReadFile>, tail) == 28, "AndroidAssetReadFile dsize == 28");
static_assert(offsetof(AndroidAssetReadFile, m_asset) == 12, "AndroidAssetReadFile::m_asset @ +12");
static_assert(offsetof(AndroidAssetReadFile, m_assetMgr) == 16, "AndroidAssetReadFile::m_assetMgr @ +16");
static_assert(offsetof(AndroidAssetReadFile, m_flag20) == 20, "AndroidAssetReadFile::m_flag20 @ +20");
static_assert(offsetof(AndroidAssetReadFile, m_fileName) == 24, "AndroidAssetReadFile::m_fileName @ +24");

static_assert(sizeof(CCustomFileSystem) == 48 && alignof(CCustomFileSystem) == 4, "CCustomFileSystem ABI");
static_assert(offsetof(TailProbe<CCustomFileSystem>, tail) == 48, "CCustomFileSystem dsize == 48");

static_assert(sizeof(CCustomZipReader) == 44 && alignof(CCustomZipReader) == 4, "CCustomZipReader ABI");
static_assert(offsetof(TailProbe<CCustomZipReader>, tail) == 44, "CCustomZipReader dsize == 44");

static_assert(sizeof(CustomTexturePolicySelector) == 12 && alignof(CustomTexturePolicySelector) == 4, "CustomTexturePolicySelector ABI");
static_assert(offsetof(TailProbe<CustomTexturePolicySelector>, tail) == 12, "CustomTexturePolicySelector dsize == 12");
static_assert(offsetof(CustomTexturePolicySelector, m_defaultPolicy) == 8, "CustomTexturePolicySelector::m_defaultPolicy @ +8");

static_assert(sizeof(CustomIrrFactory) == 4 && alignof(CustomIrrFactory) == 4, "CustomIrrFactory ABI");
static_assert(offsetof(TailProbe<CustomIrrFactory>, tail) == 4, "CustomIrrFactory dsize == 4");

static_assert(sizeof(CStreamingBufferHolder) == 16 && alignof(CStreamingBufferHolder) == 4, "CStreamingBufferHolder ABI");
static_assert(offsetof(TailProbe<CStreamingBufferHolder>, tail) == 16, "CStreamingBufferHolder dsize == 16");
static_assert(offsetof(CStreamingBufferHolder, m_buffer) == 8, "CStreamingBufferHolder::m_buffer @ +8");
static_assert(offsetof(CStreamingBufferHolder, m_size) == 12, "CStreamingBufferHolder::m_size @ +12");

static_assert(sizeof(CStreamingMutexHolder) == 12 && alignof(CStreamingMutexHolder) == 4, "CStreamingMutexHolder ABI");
static_assert(offsetof(TailProbe<CStreamingMutexHolder>, tail) == 12, "CStreamingMutexHolder dsize == 12");
static_assert(offsetof(CStreamingMutexHolder, m_mutex) == 8, "CStreamingMutexHolder::m_mutex @ +8");

// ============================================================================
// 1. AndroidAssetReadFile
// ============================================================================
AndroidAssetReadFile::~AndroidAssetReadFile() {
    if (m_asset != nullptr) {
        AAsset_close(m_asset);
    }
    m_asset = nullptr;
    m_assetMgr = nullptr;
    g4_std::string::Destroy(&m_fileName);
}

int32_t AndroidAssetReadFile::read(void *buffer, uint32_t sizeToRead) {
    return static_cast<int32_t>(sub_8AF1C0(g4_ptr32(this), g4_ptr32(buffer), static_cast<int>(sizeToRead)));
}

bool AndroidAssetReadFile::v_readAsync(void *buffer, uint32_t sizeToRead, AsyncReadCallback cb, void *ud) {
    (void)buffer;
    (void)sizeToRead;
    (void)cb;
    (void)ud;
    return sub_8AD560() != 0;
}

bool AndroidAssetReadFile::v_readAsync(void *buffer, uint32_t sizeToRead, long pos, AsyncReadCallback cb, void *ud) {
    (void)buffer;
    (void)sizeToRead;
    (void)pos;
    (void)cb;
    (void)ud;
    return sub_8AD570() != 0;
}

bool AndroidAssetReadFile::seek(long finalPos, bool relativeMovement) {
    return sub_8AF770(g4_ptr32(this), static_cast<int>(finalPos), static_cast<char>(relativeMovement));
}

G4GlitchIntrusivePtrSret AndroidAssetReadFile::clone(bool keepPos) const {
    (void)keepPos;
    G4GlitchIntrusivePtrSret out;
    sub_8B1D20(reinterpret_cast<uint32_t *>(&out.m_ptr), g4_ptr32(this));
    return out;
}

long AndroidAssetReadFile::getSize() const {
    return static_cast<long>(sub_8AF0A0(g4_ptr32(this)));
}

long AndroidAssetReadFile::getPos() const {
    return static_cast<long>(sub_8AF100(g4_ptr32(this)));
}

const char *AndroidAssetReadFile::getFileName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD580(g4_ptr32(this))));
}

void AndroidAssetReadFile::setFileName(const char *name) {
    (void)name;
}

const char *AndroidAssetReadFile::getFullPath() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD5A0(g4_ptr32(this))));
}

void *AndroidAssetReadFile::getBuffer(long *outPos) {
    (void)outPos;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8AD5B0()));
}

void *AndroidAssetReadFile::getReservedSlot14() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8AD5C0()));
}

bool AndroidAssetReadFile::v_isAllInMemory() const {
    return sub_8AD5D0() != 0;
}

bool AndroidAssetReadFile::v_openAsset(const char *path) {
    return sub_860C80(g4_ptr32(this), const_cast<char *>(path));
}

int32_t AndroidAssetReadFile::v_closeAsset() {
    return static_cast<int32_t>(sub_85C7C0(g4_ptr32(this)));
}

int32_t AndroidAssetReadFile::v_seekRelative(int32_t offset) {
    return static_cast<int32_t>(sub_8AF180(g4_ptr32(this), static_cast<int>(offset)));
}

int32_t AndroidAssetReadFile::v_getRemainingLength() {
    return static_cast<int32_t>(sub_8AF150(g4_ptr32(this)));
}

int32_t AndroidAssetReadFile::v_getLength() {
    return static_cast<int32_t>(sub_8AF0D0(g4_ptr32(this)));
}

// ============================================================================
// 2. CCustomFileSystem
// ============================================================================
CCustomFileSystem::~CCustomFileSystem() = default; // D1 0x8aecc0 -> chains ~CGlfFileSystem() once

G4GlitchIntrusivePtrSret CCustomFileSystem::createAndOpenFile(const char *filename) {
    G4GlitchIntrusivePtrSret out;
    g4r_875f90(reinterpret_cast<int32_t *>(&out.m_ptr),
               reinterpret_cast<char *>(this),
               const_cast<char *>(filename));
    return out;
}

bool CCustomFileSystem::addZipFileArchive(const char *filename, bool ignCase, bool ignPaths, uint32_t poolSz) {
    return sub_8AF700(reinterpret_cast<glitch::io::CGlfFileSystem::Self *>(this),
                      const_cast<char *>(filename), ignCase, ignPaths,
                      static_cast<unsigned int>(poolSz)) != 0;
}

G4GlitchCowStringSret CCustomFileSystem::getAbsolutePath(const G4GlitchCowStringRaw &fn) const {
    G4GlitchCowStringSret out;
    g4_sub_875210(&out.m_data, const_cast<CCustomFileSystem *>(this),
                  const_cast<G4GlitchCowStringRaw *>(&fn));
    return out;
}

int32_t CCustomFileSystem::v_slot30() {
    return g4r_88cb30(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void CCustomFileSystem::v_listDirectory(const char *dir, void *outVec) {
    // sub_88D730 ignores its first parameter (a1); pass low 16 bits of this safely.
    sub_88D730(static_cast<int16_t>(reinterpret_cast<uintptr_t>(this)),
               const_cast<char *>(dir), g4_ptr32(outVec));
}

// ============================================================================
// 3. CCustomZipReader
// ============================================================================
CCustomZipReader::~CCustomZipReader() = default; // D1 0x8af070 -> chains ~CZipReader() once

// ============================================================================
// 4. CustomTexturePolicySelector
// ============================================================================
CustomTexturePolicySelector::~CustomTexturePolicySelector() = default; // D1 0x8aed20 -> chains ~ITexturePolicySelector()

void *CustomTexturePolicySelector::v_selectPolicy(const void *texPtr) {
    (void)texPtr;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_85BB80(g4_ptr32(this))));
}

// ============================================================================
// 5. CustomIrrFactory
// ============================================================================
CustomIrrFactory::~CustomIrrFactory() = default; // D1 0x8aed50 -> chains ~CIrrFactory()

G4GlitchIntrusivePtrSret CustomIrrFactory::createFileSystem(void *fs) {
    G4GlitchIntrusivePtrSret out;
    sub_8B1B80(reinterpret_cast<volatile int32_t **>(static_cast<void *>(&out.m_ptr)), g4_ptr32(this),
               reinterpret_cast<glf::Fs::Self *>(fs));
    return out;
}

G4GlitchIntrusivePtrSret CustomIrrFactory::createSceneManager(const void *drv, const void *fs) {
    G4GlitchIntrusivePtrSret out;
    sub_87E1C0(reinterpret_cast<uint32_t *>(&out.m_ptr), g4_ptr32(this),
               reinterpret_cast<int *>(const_cast<void *>(drv)), const_cast<void *>(fs));
    return out;
}

void *CustomIrrFactory::createReservedSlot4() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACDF0()));
}

void *CustomIrrFactory::createReservedSlot5() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACE00()));
}

// ============================================================================
// 6. CStreamingBufferHolder
// ============================================================================
CStreamingBufferHolder::~CStreamingBufferHolder() {
    if (m_buffer != nullptr) {
        opDeleteArray(m_buffer);
    }
}

// ============================================================================
// 7. CStreamingMutexHolder
// ============================================================================
CStreamingMutexHolder::~CStreamingMutexHolder() {
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205EBE8, _ZTV20AndroidAssetReadFile, 8); // [ZTV_PRIMARY] 0x205ebe8
G4_BIND_VTABLE(off_205EC88, _ZTV17CCustomFileSystem, 8); // [ZTV_PRIMARY] 0x205ec88
G4_BIND_VTABLE(off_205EE70, _ZTV27CustomTexturePolicySelector, 8); // [ZTV_PRIMARY] 0x205ee70
G4_BIND_VTABLE(off_205EE88, _ZTV16CustomIrrFactory, 8); // [ZTV_PRIMARY] 0x205ee88
G4_BIND_VTABLE(off_2061BE8, _ZTV16CCustomZipReader, 8); // [ZTV_PRIMARY] 0x2061be8
G4_BIND_VTABLE(off_20634D0, _ZTV22CStreamingBufferHolder, 8); // [ZTV_PRIMARY] 0x20634d0
G4_BIND_VTABLE(off_20634E8, _ZTV21CStreamingMutexHolder, 8); // [ZTV_PRIMARY] 0x20634e8
// Bound 7 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
