#include "GlitchVideoTasksTypes.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// Active recovered (g4r_*) slot targets (21 unique in W26-S7A)
int32_t g4_call_e013a0(void *g4p_self, void *g4p_file, void *g4p_desc) __asm__("g4r_e013a0");
int32_t g4_call_e01530(void *g4p_self, void *g4p_file, void *g4p_desc) __asm__("g4r_e01530");
int32_t g4_call_e02b10(void *g4p_self, void *g4p_file, void *g4p_desc) __asm__("g4r_e02b10");
int32_t g4_call_e1ebc0(void *g4p_self, void *g4p_file, void *g4p_desc) __asm__("g4r_e1ebc0");
int32_t g4_call_e2bca0(void *g4p_self, void *g4p_file, void *g4p_desc) __asm__("g4r_e2bca0");
int32_t g4_call_e2c810(int32_t g4p_a1, int32_t *g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5) __asm__("g4r_e2c810");
int32_t g4_call_e2da40(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5) __asm__("g4r_e2da40");
int32_t **g4_call_e35490(int32_t **g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_e35490");
int32_t **g4_call_e35930(int32_t **g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_e35930");
int32_t *g4_call_e35d00(int32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_e35d00");
int32_t **g4_call_e36480(int32_t **g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_e36480");
int32_t **g4_call_e367b0(int32_t **g4p_a1, int32_t g4p_a2, int32_t g4p_a3) __asm__("g4r_e367b0");
int32_t g4_call_e38f70(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_e38f70");
int32_t g4_call_e39220(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_e39220");
int32_t g4_call_e393c0(int32_t g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3, int32_t g4p_a4) __asm__("g4r_e393c0");
int32_t g4_call_e39990(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_e39990");
int32_t g4_call_e39b50(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4) __asm__("g4r_e39b50");
int32_t g4_call_e54850(int32_t g4p_a1, uint16_t *g4p_a2) __asm__("g4r_e54850");
int32_t g4_call_e55c00(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, uint8_t *g4p_a4) __asm__("g4r_e55c00");
int32_t g4_call_e55d60(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, uint8_t *g4p_a4) __asm__("g4r_e55d60");
int32_t g4_call_e55f80(int32_t g4p_a1, uint32_t *g4p_a2, int32_t *g4p_a3, uint8_t *g4p_a4) __asm__("g4r_e55f80");

// RDI decompiled slot targets
int g4_s7a_8acc90(void) __asm__("_Z10sub_8ACC90v");
void g4_s7a_d8ad70(int) __asm__("_Z10sub_D8AD70i");
int g4_s7a_d8ada0(int) __asm__("_Z10sub_D8ADA0i");
int g4_s7a_d8ae80(int) __asm__("_Z10sub_D8AE80i");
int g4_s7a_dfbb50(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy20getMipmapCountToSkipEv");
int g4_s7a_dfbb60(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy16useOnlyOneMipmapEv");
int g4_s7a_dfbb70(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy22useOnlySmallSubstituteEv");
int g4_s7a_dfbb80(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy25addToStreamingQueueOnLoadEv");
int g4_s7a_dfbb90(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy19useTextureStreamingEv");
int g4_s7a_dfbba0(void) __asm__("_ZN6glitch5video21CDefaultTexturePolicy27getMipmapCountForSubstituteEv");
bool g4_s7a_dfc710(int, int) __asm__("_ZN6glitch5video15CImageLoaderDDS21isALoadableFileFormatEii");
int g4_s7a_dfc8c0(void) __asm__("_ZN6glitch5video15CImageWriterJPG12writeTextureEv");
int g4_s7a_dfc8d0(void) __asm__("_ZN6glitch5video15CImageWriterPNG12writeTextureEv");
int g4_s7a_dfc8e0(int) __asm__("_Z10sub_DFC8E0i");
int g4_s7a_dfc900(int) __asm__("_Z10sub_DFC900i");
int g4_s7a_dfc920(int) __asm__("_Z10sub_DFC920i");
int g4_s7a_dfc930(int, int, uint8_t) __asm__("_Z10sub_DFC930iih");
int g4_s7a_dfc9d0(int, const void *) __asm__("_ZN6glitch5video12IImageLoader11IDataReader14setMipmapRangeEiPt");
int g4_s7a_dfc9f0(void *, void *, void *) __asm__("_ZN6glitch5video12IImageLoader38CPackedContiguousMipmapChainDataReader16readNextFaceImplEPNS2_4SelfEPNS0_8ITexture4SelfEPc");
void g4_s7a_dfd3d0(void *) __asm__("_ZN6glitch5video6CImage7DestroyEPNS1_4SelfE");
int g4_s7a_dfd570(int, int) __asm__("_ZN6glitch5video15CImageLoaderPVR21isALoadableFileFormatEii");
bool g4_s7a_dfd5f0(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderPVR24isALoadableFileExtensionEPNS1_4SelfEPc");
bool g4_s7a_dfd630(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderKTX24isALoadableFileExtensionEPNS1_4SelfEPc");
bool g4_s7a_dfd670(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderDDS24isALoadableFileExtensionEPNS1_4SelfEPc");
char *g4_s7a_dfd900(void *, const char *) __asm__("_ZN6glitch5video15CImageWriterJPG25isAWriteableFileExtensionEPNS1_4SelfEPKc");
char *g4_s7a_dfd9b0(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderPng24isALoadableFileExtensionEPNS1_4SelfEPKc");
int g4_s7a_dfda40(int, int) __asm__("_ZN6glitch5video15CImageLoaderPng21isALoadableFileFormatEii");
int g4_s7a_dfdac0(int, int) __asm__("_ZN6glitch5video15CImageLoaderKTX21isALoadableFileFormatEii");
int g4_s7a_dfe0d0(int, void *) __asm__("_ZN6glitch5video15CImageLoaderJPG21isALoadableFileFormatEiPi");
int g4_s7a_dfe3d0(int, int) __asm__("_ZN6glitch5video15CImageLoaderTGA21isALoadableFileFormatEii");
int g4_s7a_dfe4b0(void *, const char *) __asm__("_ZN6glitch5video15CImageWriterPVR25isAWriteableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_dfe520(void *, const char *) __asm__("_ZN6glitch5video15CImageWriterPNG25isAWriteableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_dfe590(void *, const char *) __asm__("_ZN6glitch5video15CImageWriterKTX25isAWriteableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_dfe600(void *, const char *) __asm__("_ZN6glitch5video15CImageWriterDDS25isAWriteableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_dfe670(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderTGA24isALoadableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_dfe6e0(void *, const char *) __asm__("_ZN6glitch5video15CImageLoaderJPG24isALoadableFileExtensionEPNS1_4SelfEPc");
int g4_s7a_e00ea0(int, int, int) __asm__("_ZN6glitch5video15CImageLoaderJPG17loadTextureHeaderEiii");
uint32_t *g4_s7a_e031b0(void *) __asm__("_ZN6glitch5video15CImageLoaderKTX9loadImageEPj");
void *g4_s7a_e031c0(void *, const void *) __asm__("_ZN6glitch5video21CDefaultTexturePolicy16customSubstituteEPNS1_4SelfEPKNS0_8ITexture4SelfE");
int g4_s7a_e27b10(void *, void *) __asm__("_ZN6glitch5video21CDefaultTexturePolicy5touchEPPNS0_25CTextureMemoryPoolManager4SelfEPNS0_8ITexture4SelfE");
int g4_s7a_e2cd40(int, void *, void *, void *) __asm__("_ZN6glitch5video12IImageLoader38CPackedContiguousMipmapChainDataReader17readNextImageImplEiPjS3_Ph");
int g4_s7a_e2cea0(int, void *, const void *, const void *, uint8_t) __asm__("_ZN6glitch5video15CImageWriterKTX12writeTextureEiPiS2_Pjh");
bool g4_s7a_e2d960(void *, void *) __asm__("_ZN6glitch5video12IImageLoader38CPackedContiguousMipmapChainDataReader11readAllImplEPNS2_4SelfEPv");
int g4_s7a_e2e290(void *, void *) __asm__("_ZN6glitch5video21CDefaultTexturePolicy3addEPPPPNS0_8ITexture4SelfES4_");
int g4_s7a_e2e3d0(int, const void *) __asm__("_ZN6glitch5video12IImageLoader38CPackedContiguousMipmapChainDataReader14setMipmapRangeEiPh");
int g4_s7a_e31030(int, int, const void *, int) __asm__("_ZN6glitch5video15CImageWriterJPG10writeImageEiiPii");
int g4_s7a_e31a30(int, int, const void *) __asm__("_ZN6glitch5video15CImageWriterPNG10writeImageEiiPi");
int g4_s7a_e33630(int, int, uint8_t) __asm__("_Z10sub_E33630iih");
int g4_s7a_e33770(int, int, uint8_t) __asm__("_Z10sub_E33770iih");
int g4_s7a_e397f0(int, int, const void *, int) __asm__("_ZN6glitch5video15CImageLoaderKTX15loadTextureDataEiiPji");
bool g4_s7a_e43b40(void *, unsigned int) __asm__("_ZN6glitch5video21CDefaultTexturePolicy10clearSpaceEPPPNS0_15CTextureManager4SelfEj");
int g4_s7a_e43dd0(void *, void *) __asm__("_ZN6glitch5video21CDefaultTexturePolicy6removeEPPNS0_25CTextureMemoryPoolManager4SelfEPNS0_8ITexture4SelfE");
int g4_s7a_e54080(void) __asm__("_ZN6glitch5video12IImageLoader23hasTextureLoadInterfaceEv");
int g4_s7a_e54090(void) __asm__("_ZN6glitch5video12IImageLoader21hasImageLoadInterfaceEv");
int g4_s7a_e540a0(void) __asm__("_ZN6glitch5video12IImageLoader17loadTextureHeaderEv");
int g4_s7a_e540b0(void) __asm__("_ZN6glitch5video12IImageLoader15loadTextureDataEv");
int g4_s7a_e540c0(void) __asm__("_ZN6glitch5video12IImageLoader24loadTextureData_eae540c0Ev");
int g4_s7a_e540d0(void) __asm__("_ZN6glitch5video15CImageLoaderDDS23hasTextureLoadInterfaceEv");
int g4_s7a_e540e0(void) __asm__("_ZN6glitch5video15CImageLoaderJPG23hasTextureLoadInterfaceEv");
int g4_s7a_e540f0(void) __asm__("_ZN6glitch5video15CImageLoaderPng23hasTextureLoadInterfaceEv");
int g4_s7a_e54100(void) __asm__("_ZN6glitch5video15CImageLoaderTGA23hasTextureLoadInterfaceEv");
int g4_s7a_e54110(void) __asm__("_ZN6glitch5video15CImageLoaderPVR23hasTextureLoadInterfaceEv");
int g4_s7a_e54140(void) __asm__("_ZN6glitch5video15CImageLoaderJPG11CDataReader11readAllImplEv");
int g4_s7a_e54150(void) __asm__("_ZN6glitch5video15CImageLoaderJPG11CDataReader16readNextFaceImplEv");
int g4_s7a_e54160(void) __asm__("_ZN6glitch5video15CImageLoaderKTX23hasTextureLoadInterfaceEv");
int g4_s7a_e54170(void) __asm__("_ZN6glitch5video15CImageLoaderKTX21hasImageLoadInterfaceEv");
int g4_s7a_e54180(void) __asm__("_ZN6glitch5video15CImageLoaderKTX11CDataReader11readAllImplEv");
int g4_s7a_e54190(void) __asm__("_ZN6glitch5video15CImageLoaderKTX11CDataReader16readNextFaceImplEv");
int g4_s7a_e541a0(void) __asm__("_ZN6glitch5video15CImageLoaderPng11CDataReader11readAllImplEv");
int g4_s7a_e541b0(void) __asm__("_ZN6glitch5video15CImageLoaderPng11CDataReader16readNextFaceImplEv");
void g4_s7a_e545b0(void *) __asm__("_ZN6glitch5video21CDefaultTexturePolicy7DestroyEPNS1_4SelfE");
int g4_s7a_e54620(int, int) __asm__("_ZN6glitch5video15CImageLoaderPng11CDataReader14setMipmapRangeEii");
int g4_s7a_e54660(int, int) __asm__("_ZN6glitch5video15CImageLoaderJPG11CDataReader14setMipmapRangeEii");
}

namespace glitch {
namespace video {

namespace {
template <typename T>
struct TailProbeS7A : public T {
    uint8_t m_tailByte;
};
} // namespace

// [01] CDefaultTexturePolicy
CDefaultTexturePolicy::~CDefaultTexturePolicy() {
    g4_s7a_e545b0(static_cast<void *>(this));
}

uint8_t CDefaultTexturePolicy::v_getMipmapCountToSkip(const void *tex) const {
    (void)tex;
    return static_cast<uint8_t>(g4_s7a_dfbb50());
}

bool CDefaultTexturePolicy::v_useOnlyOneMipmap(const void *tex) const {
    (void)tex;
    return g4_s7a_dfbb60() != 0;
}

bool CDefaultTexturePolicy::v_useOnlySmallSubstitute(const void *tex) const {
    (void)tex;
    return g4_s7a_dfbb70() != 0;
}

bool CDefaultTexturePolicy::v_addToStreamingQueueOnLoad(const void *tex) const {
    (void)tex;
    return g4_s7a_dfbb80() != 0;
}

bool CDefaultTexturePolicy::v_useTextureStreaming(const void *tex) const {
    (void)tex;
    return g4_s7a_dfbb90() != 0;
}

uint8_t CDefaultTexturePolicy::v_getMipmapCountForSubstitute(const void *tex) const {
    (void)tex;
    return static_cast<uint8_t>(g4_s7a_dfbba0());
}

bool CDefaultTexturePolicy::v_useCustomSubstitute(const void *tex) const {
    (void)tex;
    return g4_s7a_8acc90() != 0;
}

G4GlitchIntrusivePtrSret CDefaultTexturePolicy::v_customSubstitute(const void *tex) const {
    (void)tex;
    G4GlitchIntrusivePtrSret out{};
    g4_s7a_e031c0(static_cast<void *>(&out), static_cast<const void *>(this));
    return out;
}

void CDefaultTexturePolicy::v_add(void *tex) {
    g4_s7a_e2e290(static_cast<void *>(this), tex);
}

void CDefaultTexturePolicy::v_remove(void *tex) {
    g4_s7a_e43dd0(static_cast<void *>(this), tex);
}

void CDefaultTexturePolicy::v_touch(void *tex) {
    g4_s7a_e27b10(static_cast<void *>(this), tex);
}

void CDefaultTexturePolicy::v_clearSpace(uint32_t bytes) {
    (void)g4_s7a_e43b40(static_cast<void *>(this), bytes);
}

// [02] CDefaultTexturePolicySelector (base CSimpleTexturePolicySelector::~CSimpleTexturePolicySelector handles refcount drop)
CDefaultTexturePolicySelector::~CDefaultTexturePolicySelector() = default;

// [03] CImage (leaf over trivial IReferenceCounted)
CImage::~CImage() {
    g4_s7a_dfd3d0(static_cast<void *>(this));
}

// [04..07] IImageLoader + nested readers
IImageLoader::IDataReader::IOutputBufferPolicy::~IOutputBufferPolicy() = default;

IImageLoader::IDataReader::~IDataReader() = default;

bool IImageLoader::IDataReader::v_setMipmapRange(const void *rangePair) {
    return g4_s7a_dfc9d0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), rangePair) != 0;
}

IImageLoader::CPackedContiguousMipmapChainDataReader::~CPackedContiguousMipmapChainDataReader() = default;

bool IImageLoader::CPackedContiguousMipmapChainDataReader::v_setMipmapRange(const void *rangePair) {
    return g4_s7a_e2e3d0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), rangePair) != 0;
}

bool IImageLoader::CPackedContiguousMipmapChainDataReader::v_readAllImpl(void *dst) {
    return g4_s7a_e2d960(static_cast<void *>(this), dst);
}

bool IImageLoader::CPackedContiguousMipmapChainDataReader::v_readNextFaceImpl(ITexture *tex, void *dst) {
    return g4_s7a_dfc9f0(static_cast<void *>(this), static_cast<void *>(tex), dst) != 0;
}

bool IImageLoader::CPackedContiguousMipmapChainDataReader::v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) {
    return g4_s7a_e2cd40(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<void *>(&pol), static_cast<void *>(&face), static_cast<void *>(&mip)) != 0;
}

IImageLoader::~IImageLoader() = default;

bool IImageLoader::v_hasTextureLoadInterface() const {
    return g4_s7a_e54080() != 0;
}

bool IImageLoader::v_hasImageLoadInterface() const {
    return g4_s7a_e54090() != 0;
}

bool IImageLoader::v_loadTextureHeader(void *file, void *desc) const {
    (void)file;
    (void)desc;
    return g4_s7a_e540a0() != 0;
}

bool IImageLoader::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    (void)file;
    (void)desc;
    (void)tex;
    return g4_s7a_e540b0() != 0;
}

bool IImageLoader::v_loadTextureDataTexFirst(void *file, const void *tex, const STextureDesc &desc) const {
    (void)file;
    (void)tex;
    (void)desc;
    return g4_s7a_e540c0() != 0;
}

// [08] CImageLoaderDDS
CImageLoaderDDS::~CImageLoaderDDS() = default;

bool CImageLoaderDDS::v_isALoadableFileExtension(const char *filename) const {
    return g4_s7a_dfd670(const_cast<void *>(static_cast<const void *>(this)), filename);
}

bool CImageLoaderDDS::v_isALoadableFileFormat(void *file) const {
    return g4_s7a_dfc710(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)));
}

G4GlitchIntrusivePtrSret CImageLoaderDDS::v_loadImage(void *file) const {
    G4GlitchIntrusivePtrSret out{};
    g4_call_e367b0(reinterpret_cast<int32_t **>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)));
    return out;
}

bool CImageLoaderDDS::v_hasTextureLoadInterface() const {
    return g4_s7a_e540d0() != 0;
}

bool CImageLoaderDDS::v_loadTextureHeader(void *file, void *desc) const {
    return g4_call_e2bca0(const_cast<void *>(static_cast<const void *>(this)), file, desc) != 0;
}

bool CImageLoaderDDS::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_call_e39b50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(&desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [09..10] CImageLoaderJPG + CDataReader
CImageLoaderJPG::CDataReader::~CDataReader() = default;

bool CImageLoaderJPG::CDataReader::v_setMipmapRange(const void *rangePair) {
    return g4_s7a_e54660(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(rangePair))) != 0;
}

bool CImageLoaderJPG::CDataReader::v_readAllImpl(void *dst) {
    (void)dst;
    return g4_s7a_e54140() != 0;
}

bool CImageLoaderJPG::CDataReader::v_readNextFaceImpl(ITexture *tex, void *dst) {
    (void)tex;
    (void)dst;
    return g4_s7a_e54150() != 0;
}

bool CImageLoaderJPG::CDataReader::v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) {
    return g4_call_e55d60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(&pol), reinterpret_cast<uint32_t *>(&face), &mip) != 0;
}

CImageLoaderJPG::~CImageLoaderJPG() = default;

bool CImageLoaderJPG::v_isALoadableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe6e0(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageLoaderJPG::v_isALoadableFileFormat(void *file) const {
    return static_cast<uint8_t>(g4_s7a_dfe0d0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), file)) != 0;
}

G4GlitchIntrusivePtrSret CImageLoaderJPG::v_loadImage(void *file) const {
    G4GlitchIntrusivePtrSret out{};
    g4_call_e35490(reinterpret_cast<int32_t **>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)));
    return out;
}

bool CImageLoaderJPG::v_hasTextureLoadInterface() const {
    return g4_s7a_e540e0() != 0;
}

bool CImageLoaderJPG::v_loadTextureHeader(void *file, void *desc) const {
    return g4_s7a_e00ea0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)), static_cast<int>(reinterpret_cast<uintptr_t>(desc))) != 0;
}

bool CImageLoaderJPG::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_call_e39990(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(&desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [11..12] CImageLoaderKTX + CDataReader
CImageLoaderKTX::CDataReader::~CDataReader() = default;

bool CImageLoaderKTX::CDataReader::v_setMipmapRange(const void *rangePair) {
    return g4_call_e54850(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), const_cast<uint16_t *>(reinterpret_cast<const uint16_t *>(rangePair))) != 0;
}

bool CImageLoaderKTX::CDataReader::v_readAllImpl(void *dst) {
    (void)dst;
    return g4_s7a_e54180() != 0;
}

bool CImageLoaderKTX::CDataReader::v_readNextFaceImpl(ITexture *tex, void *dst) {
    (void)tex;
    (void)dst;
    return g4_s7a_e54190() != 0;
}

bool CImageLoaderKTX::CDataReader::v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) {
    return g4_call_e55f80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(&pol), reinterpret_cast<int32_t *>(&face), &mip) != 0;
}

CImageLoaderKTX::~CImageLoaderKTX() = default;

bool CImageLoaderKTX::v_isALoadableFileExtension(const char *filename) const {
    return g4_s7a_dfd630(const_cast<void *>(static_cast<const void *>(this)), filename);
}

bool CImageLoaderKTX::v_isALoadableFileFormat(void *file) const {
    return static_cast<uint8_t>(g4_s7a_dfdac0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)))) != 0;
}

G4GlitchIntrusivePtrSret CImageLoaderKTX::v_loadImage(void *file) const {
    (void)file;
    G4GlitchIntrusivePtrSret out{};
    g4_s7a_e031b0(static_cast<void *>(&out));
    return out;
}

bool CImageLoaderKTX::v_hasTextureLoadInterface() const {
    return g4_s7a_e54160() != 0;
}

bool CImageLoaderKTX::v_hasImageLoadInterface() const {
    return g4_s7a_e54170() != 0;
}

bool CImageLoaderKTX::v_loadTextureHeader(void *file, void *desc) const {
    return g4_call_e02b10(const_cast<void *>(static_cast<const void *>(this)), file, desc) != 0;
}

bool CImageLoaderKTX::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_s7a_e397f0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)), static_cast<const void *>(&desc), static_cast<int>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [13] CImageLoaderPVR
CImageLoaderPVR::~CImageLoaderPVR() = default;

bool CImageLoaderPVR::v_isALoadableFileExtension(const char *filename) const {
    return g4_s7a_dfd5f0(const_cast<void *>(static_cast<const void *>(this)), filename);
}

bool CImageLoaderPVR::v_isALoadableFileFormat(void *file) const {
    return static_cast<uint8_t>(g4_s7a_dfd570(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)))) != 0;
}

G4GlitchIntrusivePtrSret CImageLoaderPVR::v_loadImage(void *file) const {
    G4GlitchIntrusivePtrSret out{};
    g4_call_e36480(reinterpret_cast<int32_t **>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)));
    return out;
}

bool CImageLoaderPVR::v_hasTextureLoadInterface() const {
    return g4_s7a_e54110() != 0;
}

bool CImageLoaderPVR::v_loadTextureHeader(void *file, void *desc) const {
    return g4_call_e1ebc0(const_cast<void *>(static_cast<const void *>(this)), file, desc) != 0;
}

bool CImageLoaderPVR::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_call_e39220(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(&desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [14..15] CImageLoaderPng + CDataReader
CImageLoaderPng::CDataReader::~CDataReader() = default;

bool CImageLoaderPng::CDataReader::v_setMipmapRange(const void *rangePair) {
    return g4_s7a_e54620(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(rangePair))) != 0;
}

bool CImageLoaderPng::CDataReader::v_readAllImpl(void *dst) {
    (void)dst;
    return g4_s7a_e541a0() != 0;
}

bool CImageLoaderPng::CDataReader::v_readNextFaceImpl(ITexture *tex, void *dst) {
    (void)tex;
    (void)dst;
    return g4_s7a_e541b0() != 0;
}

bool CImageLoaderPng::CDataReader::v_readNextImageImpl(IOutputBufferPolicy &pol, int32_t &face, uint8_t &mip) {
    return g4_call_e55c00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(&pol), reinterpret_cast<uint32_t *>(&face), &mip) != 0;
}

CImageLoaderPng::~CImageLoaderPng() = default;

bool CImageLoaderPng::v_isALoadableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(reinterpret_cast<uintptr_t>(g4_s7a_dfd9b0(const_cast<void *>(static_cast<const void *>(this)), filename))) != 0;
}

bool CImageLoaderPng::v_isALoadableFileFormat(void *file) const {
    return static_cast<uint8_t>(g4_s7a_dfda40(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)))) != 0;
}

G4GlitchIntrusivePtrSret CImageLoaderPng::v_loadImage(void *file) const {
    G4GlitchIntrusivePtrSret out{};
    g4_call_e35d00(reinterpret_cast<int32_t *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)));
    return out;
}

bool CImageLoaderPng::v_hasTextureLoadInterface() const {
    return g4_s7a_e540f0() != 0;
}

bool CImageLoaderPng::v_loadTextureHeader(void *file, void *desc) const {
    return g4_call_e01530(const_cast<void *>(static_cast<const void *>(this)), file, desc) != 0;
}

bool CImageLoaderPng::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_call_e393c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [16] CImageLoaderTGA
CImageLoaderTGA::~CImageLoaderTGA() = default;

bool CImageLoaderTGA::v_isALoadableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe670(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageLoaderTGA::v_isALoadableFileFormat(void *file) const {
    return static_cast<uint8_t>(g4_s7a_dfe3d0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)))) != 0;
}

G4GlitchIntrusivePtrSret CImageLoaderTGA::v_loadImage(void *file) const {
    G4GlitchIntrusivePtrSret out{};
    g4_call_e35930(reinterpret_cast<int32_t **>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)));
    return out;
}

bool CImageLoaderTGA::v_hasTextureLoadInterface() const {
    return g4_s7a_e54100() != 0;
}

bool CImageLoaderTGA::v_loadTextureHeader(void *file, void *desc) const {
    return g4_call_e013a0(const_cast<void *>(static_cast<const void *>(this)), file, desc) != 0;
}

bool CImageLoaderTGA::v_loadTextureData(void *file, const STextureDesc &desc, const void *tex) const {
    return g4_call_e38f70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(&desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(tex))) != 0;
}

// [17] CImageWriterDDS
CImageWriterDDS::~CImageWriterDDS() = default;

bool CImageWriterDDS::isAWriteableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe600(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageWriterDDS::v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const {
    (void)b;
    return g4_call_e2c810(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<int32_t *>(file), static_cast<int32_t>(reinterpret_cast<uintptr_t>(desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(data)), static_cast<int32_t>(a)) != 0;
}

// [18] CImageWriterJPG
CImageWriterJPG::~CImageWriterJPG() = default;

bool CImageWriterJPG::isAWriteableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(reinterpret_cast<uintptr_t>(g4_s7a_dfd900(const_cast<void *>(static_cast<const void *>(this)), filename))) != 0;
}

bool CImageWriterJPG::writeImage(void *file, const void *img, uint32_t param) const {
    return g4_s7a_e31030(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)), img, static_cast<int>(param)) != 0;
}

bool CImageWriterJPG::v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const {
    (void)file;
    (void)desc;
    (void)data;
    (void)a;
    (void)b;
    return g4_s7a_dfc8c0() != 0;
}

// [19] CImageWriterKTX
CImageWriterKTX::~CImageWriterKTX() = default;

bool CImageWriterKTX::isAWriteableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe590(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageWriterKTX::v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const {
    (void)b;
    return g4_s7a_e2cea0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), file, desc, static_cast<const void *>(data), a) != 0;
}

// [20] CImageWriterPNG
CImageWriterPNG::~CImageWriterPNG() = default;

bool CImageWriterPNG::isAWriteableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe520(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageWriterPNG::writeImage(void *file, const void *img, uint32_t param) const {
    (void)param;
    return g4_s7a_e31a30(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(file)), img) != 0;
}

bool CImageWriterPNG::v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const {
    (void)file;
    (void)desc;
    (void)data;
    (void)a;
    (void)b;
    return g4_s7a_dfc8d0() != 0;
}

// [21] CImageWriterPVR
CImageWriterPVR::~CImageWriterPVR() = default;

bool CImageWriterPVR::isAWriteableFileExtension(const char *filename) const {
    return static_cast<uint8_t>(g4_s7a_dfe4b0(const_cast<void *>(static_cast<const void *>(this)), filename)) != 0;
}

bool CImageWriterPVR::v_writeTexture(void *file, const void *desc, const void *const *data, uint8_t a, uint32_t b) const {
    (void)b;
    return g4_call_e2da40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(file)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(desc)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(data)), static_cast<int32_t>(a)) != 0;
}

namespace detail {

// [22] CGLDeleteTextureTask (x86 D1: 0xd8ad40, D0: 0xd8c1d0 -> glf::Task::opDelete)
CGLDeleteTextureTask::~CGLDeleteTextureTask() = default;

int CGLDeleteTextureTask::Run() {
    g4_s7a_d8ad70(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    return 0;
}

// [23] CBindImplTask<boost::intrusive_ptr<IBuffer>> (x86 D1: 0xd8fba0, D0: 0xd90420 -> glf::Task::opDelete)
// Derived body releases ONLY m_resource.px via sub_5459C0; C++ chains ~glf::Task() ONCE.
template <>
CBindImplTask<boost::intrusive_ptr<IBuffer>>::~CBindImplTask() {
    if (m_resource.px != nullptr) {
        ::sub_5459C0(reinterpret_cast<volatile int32_t *>(m_resource.px));
    }
}

template <>
int CBindImplTask<boost::intrusive_ptr<IBuffer>>::Run() {
    return g4_s7a_d8ae80(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
}

// [24] CBindImplTask<boost::intrusive_ptr<ITexture>> (x86 D1: 0xdaee50, D0: 0xdb1b90 -> glf::Task::opDelete)
// Derived body releases ONLY &m_resource via sub_5ED480; C++ chains ~glf::Task() ONCE.
template <>
CBindImplTask<boost::intrusive_ptr<ITexture>>::~CBindImplTask() {
    ::sub_5ED480(reinterpret_cast<int *>(&m_resource));
}

template <>
int CBindImplTask<boost::intrusive_ptr<ITexture>>::Run() {
    return g4_s7a_d8ada0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
}

template class CBindImplTask<boost::intrusive_ptr<IBuffer>>;
template class CBindImplTask<boost::intrusive_ptr<ITexture>>;

// [25] IOutputBufferPolicyBase (x86 D1: 0xe33590, D0: 0xe33c20 no-op delete)
// Base ~ITextureOutputDataPolicy() already performs m_texture unmap; = default chains once!
IOutputBufferPolicyBase::~IOutputBufferPolicyBase() = default;

// [26] CTextureMapWholeOutputBufferPolicy (x86 D1: 0xe33b70, D0: 0xe33a10 no-op delete)
CTextureMapWholeOutputBufferPolicy::~CTextureMapWholeOutputBufferPolicy() = default;

void *CTextureMapWholeOutputBufferPolicy::getBuffer(int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_dfc930(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(face), mip)));
}

void *CTextureMapWholeOutputBufferPolicy::lockBuffer(int32_t face, uint8_t mip) {
    (void)face;
    (void)mip;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_dfc920(static_cast<int>(reinterpret_cast<uintptr_t>(this)))));
}

// [27] CTextureMapOutputBufferPolicy (x86 D1: 0xe33cd0, D0: 0xe33ac0 no-op delete)
CTextureMapOutputBufferPolicy::~CTextureMapOutputBufferPolicy() = default;

void *CTextureMapOutputBufferPolicy::getBuffer(int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_e33630(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(face), mip)));
}

void *CTextureMapOutputBufferPolicy::lockBuffer(int32_t face, uint8_t mip) {
    (void)face;
    (void)mip;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_dfc900(static_cast<int>(reinterpret_cast<uintptr_t>(this)))));
}

// [28] CIntermediateOutputBufferPolicy (x86 D1: 0xe33d80, D0: 0xe338b0 no-op delete)
// Derived body frees ONLY m_outputBuffer (+0x04) via gll_operator_delete_arr (0x4ebe40);
// C++ chains ~IOutputBufferPolicyBase() -> ~ITextureOutputDataPolicy() ONCE.
CIntermediateOutputBufferPolicy::~CIntermediateOutputBufferPolicy() {
    if (m_outputBuffer != nullptr) {
        ::gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(m_outputBuffer)));
    }
}

void *CIntermediateOutputBufferPolicy::getBuffer(int32_t face, uint8_t mip) {
    (void)face;
    (void)mip;
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_dfc8e0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))));
}

void *CIntermediateOutputBufferPolicy::lockBuffer(int32_t face, uint8_t mip) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4_s7a_e33770(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(face), mip)));
}

} // namespace detail

    static_assert(sizeof(CDefaultTexturePolicy) == 12 && alignof(CDefaultTexturePolicy) == 4 && offsetof(TailProbeS7A<CDefaultTexturePolicy>, m_tailByte) == 12, "CDefaultTexturePolicy");
    static_assert(sizeof(CDefaultTexturePolicySelector) == 12 && alignof(CDefaultTexturePolicySelector) == 4 && offsetof(TailProbeS7A<CDefaultTexturePolicySelector>, m_tailByte) == 12, "CDefaultTexturePolicySelector");
    static_assert(sizeof(CImage) == 44 && alignof(CImage) == 4 && offsetof(TailProbeS7A<CImage>, m_tailByte) == 42, "CImage");
    static_assert(sizeof(IImageLoader) == 8 && alignof(IImageLoader) == 4 && offsetof(TailProbeS7A<IImageLoader>, m_tailByte) == 8, "IImageLoader");
    static_assert(sizeof(IImageLoader::IDataReader) == 28 && alignof(IImageLoader::IDataReader) == 4 && offsetof(TailProbeS7A<IImageLoader::IDataReader>, m_tailByte) == 26, "IDataReader");
    static_assert(sizeof(IImageLoader::IDataReader::IOutputBufferPolicy) == 8 && alignof(IImageLoader::IDataReader::IOutputBufferPolicy) == 4 && offsetof(TailProbeS7A<IImageLoader::IDataReader::IOutputBufferPolicy>, m_tailByte) == 8, "IOutputBufferPolicy");
    static_assert(sizeof(IImageLoader::CPackedContiguousMipmapChainDataReader) == 40 && alignof(IImageLoader::CPackedContiguousMipmapChainDataReader) == 4 && offsetof(TailProbeS7A<IImageLoader::CPackedContiguousMipmapChainDataReader>, m_tailByte) == 40, "CPackedContiguousMipmapChainDataReader");
    static_assert(sizeof(CImageLoaderDDS) == 8 && alignof(CImageLoaderDDS) == 4 && offsetof(TailProbeS7A<CImageLoaderDDS>, m_tailByte) == 8, "CImageLoaderDDS");
    static_assert(sizeof(CImageLoaderJPG) == 8 && alignof(CImageLoaderJPG) == 4 && offsetof(TailProbeS7A<CImageLoaderJPG>, m_tailByte) == 8, "CImageLoaderJPG");
    static_assert(sizeof(CImageLoaderJPG::CDataReader) == 40 && alignof(CImageLoaderJPG::CDataReader) == 4 && offsetof(TailProbeS7A<CImageLoaderJPG::CDataReader>, m_tailByte) == 37, "CImageLoaderJPG::CDataReader");
    static_assert(sizeof(CImageLoaderKTX) == 8 && alignof(CImageLoaderKTX) == 4 && offsetof(TailProbeS7A<CImageLoaderKTX>, m_tailByte) == 8, "CImageLoaderKTX");
    static_assert(sizeof(CImageLoaderKTX::CDataReader) == 40 && alignof(CImageLoaderKTX::CDataReader) == 4 && offsetof(TailProbeS7A<CImageLoaderKTX::CDataReader>, m_tailByte) == 38, "CImageLoaderKTX::CDataReader");
    static_assert(sizeof(CImageLoaderPVR) == 8 && alignof(CImageLoaderPVR) == 4 && offsetof(TailProbeS7A<CImageLoaderPVR>, m_tailByte) == 8, "CImageLoaderPVR");
    static_assert(sizeof(CImageLoaderPng) == 8 && alignof(CImageLoaderPng) == 4 && offsetof(TailProbeS7A<CImageLoaderPng>, m_tailByte) == 8, "CImageLoaderPng");
    static_assert(sizeof(CImageLoaderPng::CDataReader) == 40 && alignof(CImageLoaderPng::CDataReader) == 4 && offsetof(TailProbeS7A<CImageLoaderPng::CDataReader>, m_tailByte) == 37, "CImageLoaderPng::CDataReader");
    static_assert(sizeof(CImageLoaderTGA) == 8 && alignof(CImageLoaderTGA) == 4 && offsetof(TailProbeS7A<CImageLoaderTGA>, m_tailByte) == 8, "CImageLoaderTGA");
    static_assert(sizeof(CImageWriterDDS) == 8 && alignof(CImageWriterDDS) == 4 && offsetof(TailProbeS7A<CImageWriterDDS>, m_tailByte) == 8, "CImageWriterDDS");
    static_assert(sizeof(CImageWriterJPG) == 8 && alignof(CImageWriterJPG) == 4 && offsetof(TailProbeS7A<CImageWriterJPG>, m_tailByte) == 8, "CImageWriterJPG");
    static_assert(sizeof(CImageWriterKTX) == 8 && alignof(CImageWriterKTX) == 4 && offsetof(TailProbeS7A<CImageWriterKTX>, m_tailByte) == 8, "CImageWriterKTX");
    static_assert(sizeof(CImageWriterPNG) == 8 && alignof(CImageWriterPNG) == 4 && offsetof(TailProbeS7A<CImageWriterPNG>, m_tailByte) == 8, "CImageWriterPNG");
    static_assert(sizeof(CImageWriterPVR) == 8 && alignof(CImageWriterPVR) == 4 && offsetof(TailProbeS7A<CImageWriterPVR>, m_tailByte) == 8, "CImageWriterPVR");
    static_assert(sizeof(detail::CGLDeleteTextureTask) == 40 && alignof(detail::CGLDeleteTextureTask) == 4 && offsetof(TailProbeS7A<detail::CGLDeleteTextureTask>, m_tailByte) == 40, "CGLDeleteTextureTask");
    static_assert(sizeof(detail::CBindImplTask<boost::intrusive_ptr<IBuffer>>) == 44 && alignof(detail::CBindImplTask<boost::intrusive_ptr<IBuffer>>) == 4 && offsetof(TailProbeS7A<detail::CBindImplTask<boost::intrusive_ptr<IBuffer>>>, m_tailByte) == 44, "CBindImplTask<IBuffer>");
    static_assert(sizeof(detail::CBindImplTask<boost::intrusive_ptr<ITexture>>) == 44 && alignof(detail::CBindImplTask<boost::intrusive_ptr<ITexture>>) == 4 && offsetof(TailProbeS7A<detail::CBindImplTask<boost::intrusive_ptr<ITexture>>>, m_tailByte) == 44, "CBindImplTask<ITexture>");
    static_assert(sizeof(detail::IOutputBufferPolicyBase) == 16 && alignof(detail::IOutputBufferPolicyBase) == 4 && offsetof(TailProbeS7A<detail::IOutputBufferPolicyBase>, m_tailByte) == 16, "IOutputBufferPolicyBase");
    static_assert(sizeof(detail::CTextureMapWholeOutputBufferPolicy) == 20 && alignof(detail::CTextureMapWholeOutputBufferPolicy) == 4 && offsetof(TailProbeS7A<detail::CTextureMapWholeOutputBufferPolicy>, m_tailByte) == 20, "CTextureMapWholeOutputBufferPolicy");
    static_assert(sizeof(detail::CTextureMapOutputBufferPolicy) == 16 && alignof(detail::CTextureMapOutputBufferPolicy) == 4 && offsetof(TailProbeS7A<detail::CTextureMapOutputBufferPolicy>, m_tailByte) == 16, "CTextureMapOutputBufferPolicy");
    static_assert(sizeof(detail::CIntermediateOutputBufferPolicy) == 16 && alignof(detail::CIntermediateOutputBufferPolicy) == 4 && offsetof(TailProbeS7A<detail::CIntermediateOutputBufferPolicy>, m_tailByte) == 16, "CIntermediateOutputBufferPolicy");

} // namespace video
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20313A0, _ZTVN6glitch5video6detail20CGLDeleteTextureTaskE, 8); // [ZTV] 0x20313a0
G4_BIND_VTABLE(off_2032468, _ZTVN6glitch5video6detail34CTextureMapWholeOutputBufferPolicyE, 8); // [ZTV] 0x2032468
G4_BIND_VTABLE(off_20324A8, _ZTVN6glitch5video6detail29CTextureMapOutputBufferPolicyE, 8); // [ZTV] 0x20324a8
G4_BIND_VTABLE(off_20324E8, _ZTVN6glitch5video6detail31CIntermediateOutputBufferPolicyE, 8); // [ZTV] 0x20324e8
G4_BIND_VTABLE(off_2032500, _ZTVN6glitch5video6detail31CIntermediateOutputBufferPolicyE, 32); // [ZTV] 0x2032500
G4_BIND_VTABLE(off_2080388, _ZTVN6glitch5video21CDefaultTexturePolicyE, 8); // [ZTV] 0x2080388
G4_BIND_VTABLE(off_2080400, _ZTVN6glitch5video29CDefaultTexturePolicySelectorE, 8); // [ZTV] 0x2080400
G4_BIND_VTABLE(off_2080518, _ZTVN6glitch5video6CImageE, 8); // [ZTV] 0x2080518
G4_BIND_VTABLE(off_2080548, _ZTVN6glitch5video15CImageLoaderDDSE, 8); // [ZTV] 0x2080548
G4_BIND_VTABLE(off_2080588, _ZTVN6glitch5video15CImageLoaderJPGE, 8); // [ZTV] 0x2080588
G4_BIND_VTABLE(off_20805C8, _ZTVN6glitch5video15CImageLoaderKTXE, 8); // [ZTV] 0x20805c8
G4_BIND_VTABLE(off_2080608, _ZTVN6glitch5video15CImageLoaderPngE, 8); // [ZTV] 0x2080608
G4_BIND_VTABLE(off_2080648, _ZTVN6glitch5video15CImageLoaderPVRE, 8); // [ZTV] 0x2080648
G4_BIND_VTABLE(off_2080688, _ZTVN6glitch5video15CImageLoaderTGAE, 8); // [ZTV] 0x2080688
G4_BIND_VTABLE(off_20806C8, _ZTVN6glitch5video15CImageWriterDDSE, 8); // [ZTV] 0x20806c8
G4_BIND_VTABLE(off_2080708, _ZTVN6glitch5video15CImageWriterJPGE, 8); // [ZTV] 0x2080708
G4_BIND_VTABLE(off_2080748, _ZTVN6glitch5video15CImageWriterKTXE, 8); // [ZTV] 0x2080748
G4_BIND_VTABLE(off_2080788, _ZTVN6glitch5video15CImageWriterPNGE, 8); // [ZTV] 0x2080788
G4_BIND_VTABLE(off_20807C8, _ZTVN6glitch5video15CImageWriterPVRE, 8); // [ZTV] 0x20807c8
G4_BIND_VTABLE(off_20807F0, _ZTVN6glitch5video12IImageLoader11IDataReader19IOutputBufferPolicyE, 8); // [ZTV] 0x20807f0
G4_BIND_VTABLE(off_2080808, _ZTVN6glitch5video12IImageLoader11IDataReaderE, 8); // [ZTV] 0x2080808
G4_BIND_VTABLE(off_2080828, _ZTVN6glitch5video12IImageLoader38CPackedContiguousMipmapChainDataReaderE, 8); // [ZTV] 0x2080828
G4_BIND_VTABLE(off_20809E8, _ZTVN6glitch5video6detail23IOutputBufferPolicyBaseE, 8); // [ZTV] 0x20809e8
G4_BIND_VTABLE(off_2080AE8, _ZTVN6glitch5video15CImageLoaderJPG11CDataReaderE, 8); // [ZTV] 0x2080ae8
G4_BIND_VTABLE(off_2080B28, _ZTVN6glitch5video15CImageLoaderKTX11CDataReaderE, 8); // [ZTV] 0x2080b28
G4_BIND_VTABLE(off_2080B68, _ZTVN6glitch5video15CImageLoaderPng11CDataReaderE, 8); // [ZTV] 0x2080b68
// Bound 26 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
