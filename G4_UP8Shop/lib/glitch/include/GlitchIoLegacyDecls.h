#pragma once
// Unified PCH eviction legacy declarations (Wave26_28A:GlitchIoLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyFwd.h"
#include "GlitchLegacyFwd.h"
#include "GlitchIoTypes.h"

namespace glitch {
   // namespace io
} // namespace glitch
namespace boost {
  namespace object_pool_io_CGlfReadFile_SAsyncRe_0c0e94 {
    struct Self { uint8_t opaque[256]; };
  } // namespace object_pool_io_CGlfReadFile_SAsyncRe_0c0e94
} // namespace boost
namespace glitch {
  namespace io {
    struct Self { uint8_t opaque[256]; };
     // namespace CAttributes
    namespace CMemoryMappedFileReadOnlyWrapper {
      struct Self { uint8_t opaque[256]; };
    } // namespace CMemoryMappedFileReadOnlyWrapper
    namespace CXMLReaderImpl_char_IReferenceCounted_10ae10 {
      struct Self { uint8_t opaque[256]; };
    } // namespace CXMLReaderImpl_char_IReferenceCounted_10ae10
    namespace CXMLReaderImpl_char_io_IXMLBase_c7aab1 {
      struct Self { uint8_t opaque[256]; };
    } // namespace CXMLReaderImpl_char_io_IXMLBase_c7aab1
    namespace CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d {
      struct Self { uint8_t opaque[256]; };
    } // namespace CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d
    namespace CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e {
      struct Self { uint8_t opaque[256]; };
    } // namespace CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e
    namespace CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e {
      struct Self { uint8_t opaque[256]; };
    } // namespace CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e
    namespace IIrrXMLReader_char_IReferenceCounted_a11303 {
      struct Self { uint8_t opaque[256]; };
    } // namespace IIrrXMLReader_char_IReferenceCounted_a11303
    namespace IIrrXMLReader_char_io_IXMLBase_0f46bc {
      struct Self { uint8_t opaque[256]; };
    } // namespace IIrrXMLReader_char_io_IXMLBase_0f46bc
    namespace IIrrXMLReader_unsigned_long_io_IXMLBas_46452f {
      struct Self { uint8_t opaque[256]; };
    } // namespace IIrrXMLReader_unsigned_long_io_IXMLBas_46452f
    namespace IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4 {
      struct Self { uint8_t opaque[256]; };
    } // namespace IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4
    namespace IIrrXMLReader_wchar_t_IReferenceCounte_4e5989 {
      struct Self { uint8_t opaque[256]; };
    } // namespace IIrrXMLReader_wchar_t_IReferenceCounte_4e5989
  } // namespace io
} // namespace glitch
namespace boost {
  namespace object_pool_io_CGlfReadFile_SAsyncRe_0c0e94 {
    void Destroy(boost::object_pool<glitch::io::CGlfReadFile::SAsyncReadDesc, glitch::memory::SDefaultPoolAllocator, true> *self);
  } // namespace object_pool_io_CGlfReadFile_SAsyncRe_0c0e94
} // namespace boost
namespace glitch {
  namespace io {
     // namespace CAttributes
    namespace CMemoryMappedFileReadOnlyWrapper {
      void * Construct(glitch::io::CMemoryMappedFileReadOnlyWrapper::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
      void Destroy(glitch::io::CMemoryMappedFileReadOnlyWrapper::Self *self);
    } // namespace CMemoryMappedFileReadOnlyWrapper
    namespace CXMLReaderImpl_char_IReferenceCounted_10ae10 {
      int readToNextElement(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getNodeType(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getAttributeCount(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getAttributeName(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, unsigned int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, unsigned int a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, const char *a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, int a2);
      int getNodeName(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getNodeData(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int isEmptyElement(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getSourceFormat(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int getParserFormat(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, const char *a2);
      void Destroy(void **self);
      void Destroy_eaf03a00(void **self);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, const char *a2);
      int getAttributeValueSafe(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, const char *a2);
      void convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, unsigned int *a2, char *a3, int a4);
      void convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, uint16_t *a2, char *a3, int a4);
      int readFile(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self, glitch::io::IFileReadCallBack::Self *a2);
      void parseOpeningXMLElement(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int parseCurrentNode(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
      int read(glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *self);
    } // namespace CXMLReaderImpl_char_IReferenceCounted_10ae10
    namespace CXMLReaderImpl_char_io_IXMLBase_c7aab1 {
      int readToNextElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getNodeType(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getAttributeCount(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getAttributeName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, const char *a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, int a2);
      int getNodeName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getNodeData(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int isEmptyElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getSourceFormat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int getParserFormat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, int a2);
      void Destroy(void **self);
      void Destroy_eae95450(void **self);
      void convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4);
      void convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4);
      int readFile(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2);
      const void ** getAttributeByName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, const char *a2);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2);
      const void * getAttributeValueSafe(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2);
      const void * getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2);
      void parseOpeningXMLElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int parseCurrentNode(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
      int read(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self);
    } // namespace CXMLReaderImpl_char_io_IXMLBase_c7aab1
    namespace CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d {
      int readToNextElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getNodeType(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getAttributeCount(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getAttributeName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, const unsigned int *a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, int a2);
      int getNodeName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getNodeData(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int isEmptyElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getSourceFormat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int getParserFormat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, glitch::core::Self *a14, float a15);
      void Destroy(void **self);
      void Destroy_eae97f70(void **self);
      void convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4);
      void convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4);
      void convertTextData_char_id_117481(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, char *a2, char *a3, int a4);
      int readFile(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2);
      uint32_t ** getAttributeByName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, void **a2);
      uint32_t * getAttributeValueSafe(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2);
      uint32_t * getAttributeValue(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2);
      void parseOpeningXMLElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int parseCurrentNode(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
      int read(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self);
    } // namespace CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d
    namespace CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e {
      int readToNextElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getNodeType(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getAttributeCount(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getAttributeName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, const uint16_t *a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, int a2);
      int getNodeName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getNodeData(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int isEmptyElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getSourceFormat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int getParserFormat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, glitch::core::Self *a14, float a15);
      void Destroy(void **self);
      void Destroy_eae97e20(void **self);
      void convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4);
      void convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4);
      void convertTextData_char_id_117481(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, char *a2, char *a3, int a4);
      int readFile(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2);
      uint16_t ** getAttributeByName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2);
      uint16_t * getAttributeValueSafe(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2);
      uint16_t * getAttributeValue(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2);
      void parseOpeningXMLElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int parseCurrentNode(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
      int read(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self);
    } // namespace CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e
    namespace CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e {
      int readToNextElement(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getNodeType(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getAttributeCount(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getAttributeName(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, unsigned int a2);
      int getAttributeValue(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, unsigned int a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, const wchar_t *a2);
      int getAttributeValueAsInt(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, int a2);
      int getNodeName(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getNodeData(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int isEmptyElement(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getSourceFormat(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getParserFormat(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int getAttributeValueSafe(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, const wchar_t *a2);
      void Destroy(void **self);
      void Destroy_eaf00540(void **self);
      int getAttributeValue(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, const wchar_t *a2);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, const wchar_t *a2);
      long double getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, glitch::core::Self *a17, float a18, char *a19);
      void convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, unsigned int *a2, char *a3, int a4);
      void convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, uint16_t *a2, char *a3, int a4);
      void convertTextData_char_id_117481(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, char *a2, char *a3, int a4);
      int readFile(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self, glitch::io::IFileReadCallBack::Self *a2);
      void parseOpeningXMLElement(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int parseCurrentNode(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
      int read(glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *self);
    } // namespace CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e
    namespace IIrrXMLReader_char_IReferenceCounted_a11303 {
      void Destroy(glitch::io::IIrrXMLReader<char, glitch::IReferenceCounted> *self);
      void Destroy_eaefaec0(glitch::io::IIrrXMLReader<char, glitch::IReferenceCounted> *self);
    } // namespace IIrrXMLReader_char_IReferenceCounted_a11303
    namespace IIrrXMLReader_char_io_IXMLBase_0f46bc {
      void Destroy(glitch::io::IIrrXMLReader<char, glitch::io::IXMLBase> *self);
      void Destroy_eae94860(glitch::io::IIrrXMLReader<char, glitch::io::IXMLBase> *self);
    } // namespace IIrrXMLReader_char_io_IXMLBase_0f46bc
    namespace IIrrXMLReader_unsigned_long_io_IXMLBas_46452f {
      void Destroy(glitch::io::IIrrXMLReader<unsigned long, glitch::io::IXMLBase> *self);
      void Destroy_eae94800(glitch::io::IIrrXMLReader<unsigned long, glitch::io::IXMLBase> *self);
    } // namespace IIrrXMLReader_unsigned_long_io_IXMLBas_46452f
    namespace IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4 {
      void Destroy(glitch::io::IIrrXMLReader<unsigned short, glitch::io::IXMLBase> *self);
      void Destroy_eae94830(glitch::io::IIrrXMLReader<unsigned short, glitch::io::IXMLBase> *self);
    } // namespace IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4
    namespace IIrrXMLReader_wchar_t_IReferenceCounte_4e5989 {
      void Destroy(glitch::io::IIrrXMLReader<wchar_t, glitch::IReferenceCounted> *self);
      void Destroy_eaefaef0(glitch::io::IIrrXMLReader<wchar_t, glitch::IReferenceCounted> *self);
    } // namespace IIrrXMLReader_wchar_t_IReferenceCounte_4e5989

    struct IXMLBase;
    struct SAttributeReadWriteOptions;
    extern uintptr_t SPakFileEntry;
    extern uintptr_t SZIPCDFileHeader;
    struct SZipFileEntry { typedef SZipFileEntry Self; uint8_t opaque[64]; };
    unsigned int getVertexStreamsStride(glitch::io::Self *self);
    glitch::io::Self * loadPrimitiveStream(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4);
    glitch::video::CVertexStreams::Self ** loadHeadersAndSkipData(glitch::video::CVertexStreams::Self **a1, uint32_t *a2, int a3, char a4);
    glitch::video::CVertexStreams::Self ** loadVertexStreams(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4);
    glitch::io::Self * loadMeshBuffer(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4);
    int save(int a1, int a2, int *a3, char a4, unsigned int a5, unsigned int a6);
    glitch::io::Self * fromString(glitch::io::Self *self, const void **a2, char **a3);
    int save(int *a1, uint32_t *a2, char a3, unsigned int a4, unsigned int a5);
    glitch::io::Self * toString(glitch::io::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::CTextureManager::Self **a3);
    glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * createIrrXMLReader(glitch::io::Self *self);
    glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * createIrrXMLReader(int a1);
    glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * createIrrXMLReader_eae93570(glitch::io::Self *self);
    int createIrrXMLReaderUTF16(glitch::io::Self *self);
    int createIrrXMLReaderUTF16(int a1);
    int createIrrXMLReaderUTF16_eae93ba0(glitch::io::Self *self);
    int createIrrXMLReaderUTF32(glitch::io::Self *self);
    int createIrrXMLReaderUTF32(int a1);
    int createIrrXMLReaderUTF32_eae941d0(glitch::io::Self *self);
    glitch::io::Self * createFileSystem(glitch::io::Self *self, glf::Fs::Self *a2);
    glitch::io::Self * createWriteFile(glitch::io::Self *self, glf::CrcChecker::Self *a2, bool a3, bool a4);
    glitch::io::Self * createMemoryReadFile(glitch::io::Self *self, void *a2, int a3, char *a4, bool a5);
    glitch::io::Self * createLimitReadFile(glitch::io::Self *self, char *a2, volatile int32_t **a3, char *a4);
    glitch::io::Self * createReadFile(glitch::io::Self *self, char *a2);
    glitch::io::Self * createIXMLReader(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
    glitch::io::Self * createIXMLReaderUTF8(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2);
  } // namespace io
} // namespace glitch
void sub_8AECC0(glitch::io::CGlfFileSystem::Self *a1);
void sub_8AF070(glitch::io::CZipReader::Self *a1);
int sub_8AF700(glitch::io::CGlfFileSystem::Self *a1, char *a2, bool a3, bool a4, unsigned int a5);
void sub_8AFA40(glitch::io::CGlfFileSystem::Self *a1);
void sub_8AFBA0(glitch::io::CZipReader::Self *a1);
void sub_E924F0(glitch::io::CZipReader::Self *self, unsigned int poolSize);
namespace glitch {
   // namespace io
} // namespace glitch
namespace glitch { namespace io {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::io::Self *>::value) || (g4_can_pass<A1, int>::value)), int>::type = 0> inline int createIrrXMLReaderUTF16(A1 a1) { return glitch::io::createIrrXMLReaderUTF16(g4_arg_cast<glitch::io::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::io::Self *>::value)), int>::type = 0> inline int createIrrXMLReaderUTF16_eae93ba0(A1 a1) { return glitch::io::createIrrXMLReaderUTF16_eae93ba0(g4_arg_cast<glitch::io::Self *>(a1)); }
} }
namespace glitch { namespace io {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glitch::io::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, bool>::value)), int>::type = 0> inline glitch::io::Self * createMemoryReadFile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glitch::io::createMemoryReadFile(g4_arg_cast<glitch::io::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<bool>(a5)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::io::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> inline glitch::io::Self * createReadFile(A1 a1, A2 a2) { return glitch::io::createReadFile(g4_arg_cast<glitch::io::Self *>(a1), g4_arg_cast<char *>(a2)); }
} }
namespace glitch { namespace io {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glitch::io::Self *>::value && g4_can_pass<A2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *>::value && g4_can_pass<A3, glitch::video::CTextureManager::Self **>::value)), int>::type = 0> inline glitch::io::Self * toString(A1 a1, A2 a2, A3 a3) { return glitch::io::toString(g4_arg_cast<glitch::io::Self *>(a1), g4_arg_cast<const boost::intrusive_ptr<glitch::video::ITexture::Self> *>(a2), g4_arg_cast<glitch::video::CTextureManager::Self **>(a3)); }
} }
namespace glitch { namespace io { namespace CXMLReaderImpl_char_io_IXMLBase_c7aab1 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *>::value && g4_can_pass<A2, glitch::io::IFileReadCallBack::Self *>::value)), int>::type = 0> inline int readFile(A1 a1, A2 a2) { return glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readFile(g4_arg_cast<glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *>(a1), g4_arg_cast<glitch::io::IFileReadCallBack::Self *>(a2)); }
} } }
namespace glitch { namespace io { namespace CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *>::value && g4_can_pass<A2, glitch::io::IFileReadCallBack::Self *>::value)), int>::type = 0> inline int readFile(A1 a1, A2 a2) { return glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readFile(g4_arg_cast<glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *>(a1), g4_arg_cast<glitch::io::IFileReadCallBack::Self *>(a2)); }
} } }
namespace glitch { namespace io {
  template <typename A1> inline glitch::io::Self * createWriteFile(A1 a1) { return glitch::io::createWriteFile(g4_arg_cast<glitch::io::Self *>(a1), g4_arg_cast<glf::CrcChecker::Self *>(0), g4_arg_cast<bool>(0), g4_arg_cast<bool>(0)); }
  template <typename A1> inline glitch::video::CVertexStreams::Self ** loadHeadersAndSkipData(A1 a1) { return glitch::io::loadHeadersAndSkipData(g4_arg_cast<glitch::video::CVertexStreams::Self **>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0)); }
} }

namespace glitch { namespace io { namespace CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *>::value && g4_can_pass<A2, glitch::io::IFileReadCallBack::Self *>::value)), int>::type = 0> inline int readFile(A1 a1, A2 a2) { return glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readFile(g4_arg_cast<glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *>(a1), g4_arg_cast<glitch::io::IFileReadCallBack::Self *>(a2)); }
} } }

