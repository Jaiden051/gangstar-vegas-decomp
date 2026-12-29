#include "Core/Utils/DecompTypes.h"
#include "GlitchIoLegacyDecls.h"
#include "Game/Rendering/GlitchXmlReaders.h"

#include <cstddef>
#include <cstdint>

extern "C" uint32_t g4r_e94750(uint32_t g4p_this, uint32_t g4p_name);
extern "C" uint32_t g4r_e94780(uint32_t g4p_this, uint32_t g4p_idx);
extern "C" uint32_t g4r_e94600(uint32_t g4p_this, uint32_t g4p_name);
extern "C" uint32_t g4r_e94630(uint32_t g4p_this, uint32_t g4p_idx);
extern "C" uint32_t g4r_e944b0(uint32_t g4p_this, uint32_t g4p_name);
extern "C" uint32_t g4r_e944e0(uint32_t g4p_this, uint32_t g4p_idx);
extern "C" uint32_t g4r_efacc0(uint32_t g4p_this, uint32_t g4p_name);
extern "C" uint32_t g4r_efacf0(uint32_t g4p_this, uint32_t g4p_idx);
extern "C" uint32_t g4r_efab70(uint32_t g4p_this, uint32_t g4p_name);
extern "C" uint32_t g4r_efaba0(uint32_t g4p_this, uint32_t g4p_idx);

extern "C" double g4r_e94db0(uint32_t *g4p_this, int32_t g4p_a2);
extern "C" double g4r_e95040(uint32_t *g4p_this, int32_t g4p_a2);
extern "C" double g4r_f05450(uint32_t *g4p_this, int32_t g4p_a2);

namespace {

template <typename T>
inline void destroyGnuXmlString(void *slot);

template <>
inline void destroyGnuXmlString<char>(void *slot)
{
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(
        static_cast<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *>(slot));
}

template <>
inline void destroyGnuXmlString<wchar_t>(void *slot)
{
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(
        static_cast<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *>(slot));
}

template <>
inline void destroyGnuXmlString<unsigned short>(void *slot)
{
    g4_noop_dtor(
        static_cast<std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *>(slot));
}

template <>
inline void destroyGnuXmlString<unsigned long>(void *slot)
{
    g4_noop_dtor(
        static_cast<std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *>(slot));
}

} // namespace

namespace glitch {
namespace io {

template <typename T, typename Base>
IIrrXMLReader<T, Base>::~IIrrXMLReader()
{
}

template <typename T, typename Base>
CXMLReaderImpl<T, Base>::~CXMLReaderImpl()
{
    if (m_textData != nullptr)
    {
        opDeleteArray(m_textData);
    }

    uint8_t *attrCur = static_cast<uint8_t *>(m_attributes.m_start);
    uint8_t *const attrEnd = static_cast<uint8_t *>(m_attributes.m_finish);
    while (attrCur != attrEnd)
    {
        destroyGnuXmlString<T>(attrCur + 4u);
        destroyGnuXmlString<T>(attrCur);
        attrCur += 8u;
    }
    if (m_attributes.m_start != nullptr)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(m_attributes.m_start))); // G4_PTR32
    }

    uint8_t *specCur = static_cast<uint8_t *>(m_specialCharacters.m_start);
    uint8_t *const specEnd = static_cast<uint8_t *>(m_specialCharacters.m_finish);
    while (specCur != specEnd)
    {
        destroyGnuXmlString<T>(specCur);
        specCur += 4u;
    }
    if (m_specialCharacters.m_start != nullptr)
    {
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(m_specialCharacters.m_start))); // G4_PTR32
    }

    destroyGnuXmlString<T>(&m_emptyStringCow);
    destroyGnuXmlString<T>(&m_nodeNameCow);
}

template <typename T, typename Base>
int32_t CXMLReaderImpl<T, Base>::getNodeType() const
{
    return m_currentNodeType;
}

template <typename T, typename Base>
uint32_t CXMLReaderImpl<T, Base>::getAttributeCount() const
{
    const intptr_t bytes =
        reinterpret_cast<const uint8_t *>(m_attributes.m_finish) -
        reinterpret_cast<const uint8_t *>(m_attributes.m_start);
    return static_cast<uint32_t>(bytes >> 3);
}

template <typename T, typename Base>
const T *CXMLReaderImpl<T, Base>::getAttributeName(int32_t idx) const
{
    const uint32_t count = getAttributeCount();
    if (static_cast<uint32_t>(idx) < count)
    {
        const uintptr_t base = reinterpret_cast<uintptr_t>(m_attributes.m_start);
        return *reinterpret_cast<const T *const *>(base + 8u * static_cast<uint32_t>(idx));
    }
    return nullptr;
}

template <typename T, typename Base>
const T *CXMLReaderImpl<T, Base>::getAttributeValue(int32_t idx) const
{
    const uint32_t count = getAttributeCount();
    if (static_cast<uint32_t>(idx) < count)
    {
        const uintptr_t base = reinterpret_cast<uintptr_t>(m_attributes.m_start);
        return *reinterpret_cast<const T *const *>(base + 8u * static_cast<uint32_t>(idx) + 4u);
    }
    return nullptr;
}

template <typename T, typename Base>
const T *CXMLReaderImpl<T, Base>::getNodeName() const
{
    return static_cast<const T *>(m_nodeNameCow);
}

template <typename T, typename Base>
const T *CXMLReaderImpl<T, Base>::getNodeData() const
{
    return static_cast<const T *>(m_nodeNameCow);
}

template <typename T, typename Base>
bool CXMLReaderImpl<T, Base>::isEmptyElement() const
{
    return m_isEmptyElement;
}

template <typename T, typename Base>
int32_t CXMLReaderImpl<T, Base>::getSourceFormat() const
{
    return m_sourceFormat;
}

template <typename T, typename Base>
int32_t CXMLReaderImpl<T, Base>::getParserFormat() const
{
    return m_parserFormat;
}

// ============================================================================
// 1. CXMLReaderImpl<char, IXMLBase> (off_2080DE8)
// ============================================================================

template <>
bool CXMLReaderImpl<char, IXMLBase>::read()
{
    return CXMLReaderImpl_char_io_IXMLBase_c7aab1::read(this) != 0;
}

template <>
bool CXMLReaderImpl<char, IXMLBase>::readToNextElement()
{
    return CXMLReaderImpl_char_io_IXMLBase_c7aab1::readToNextElement(this) != 0;
}

template <>
const char *CXMLReaderImpl<char, IXMLBase>::getAttributeValue(const char *name) const
{
    return static_cast<const char *>(
        CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValue(
            const_cast<CXMLReaderImpl<char, IXMLBase> *>(this),
            const_cast<char *>(name)));
}

template <>
const char *CXMLReaderImpl<char, IXMLBase>::getAttributeValueSafe(const char *name) const
{
    return static_cast<const char *>(
        CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueSafe(
            const_cast<CXMLReaderImpl<char, IXMLBase> *>(this),
            const_cast<char *>(name)));
}

template <>
int32_t CXMLReaderImpl<char, IXMLBase>::getAttributeValueAsInt(const char *name) const
{
    return static_cast<int32_t>(g4r_e94750(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<char, IXMLBase>::getAttributeValueAsInt(int32_t idx) const
{
    return static_cast<int32_t>(g4r_e94780(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(idx)));
}

template <>
double CXMLReaderImpl<char, IXMLBase>::getAttributeValueAsFloat(const char *name) const
{
    return static_cast<double>(
        CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<char, IXMLBase> *>(this),
            const_cast<char *>(name)));
}

template <>
double CXMLReaderImpl<char, IXMLBase>::getAttributeValueAsFloat(int32_t idx) const
{
    return static_cast<double>(
        CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<char, IXMLBase> *>(this),
            static_cast<int>(idx)));
}

// ============================================================================
// 2. CXMLReaderImpl<unsigned short, IXMLBase> (off_2080EC8)
// ============================================================================

template <>
bool CXMLReaderImpl<unsigned short, IXMLBase>::read()
{
    return CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::read(this) != 0;
}

template <>
bool CXMLReaderImpl<unsigned short, IXMLBase>::readToNextElement()
{
    return CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readToNextElement(this) != 0;
}

template <>
const unsigned short *CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValue(const unsigned short *name) const
{
    return CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValue(
        const_cast<CXMLReaderImpl<unsigned short, IXMLBase> *>(this),
        const_cast<uint16_t *>(name));
}

template <>
const unsigned short *CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValueSafe(const unsigned short *name) const
{
    return CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueSafe(
        const_cast<CXMLReaderImpl<unsigned short, IXMLBase> *>(this),
        const_cast<uint16_t *>(name));
}

template <>
int32_t CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValueAsInt(const unsigned short *name) const
{
    return static_cast<int32_t>(g4r_e94600(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValueAsInt(int32_t idx) const
{
    return static_cast<int32_t>(g4r_e94630(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(idx)));
}

template <>
double CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValueAsFloat(const unsigned short *name) const
{
    return static_cast<double>(
        CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<unsigned short, IXMLBase> *>(this),
            const_cast<uint16_t *>(name)));
}

template <>
double CXMLReaderImpl<unsigned short, IXMLBase>::getAttributeValueAsFloat(int32_t idx) const
{
    return g4r_e95040(
        reinterpret_cast<uint32_t *>(const_cast<CXMLReaderImpl<unsigned short, IXMLBase> *>(this)),
        idx);
}

// ============================================================================
// 3. CXMLReaderImpl<unsigned long, IXMLBase> (off_2080FA8)
// ============================================================================

template <>
bool CXMLReaderImpl<unsigned long, IXMLBase>::read()
{
    return CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::read(this) != 0;
}

template <>
bool CXMLReaderImpl<unsigned long, IXMLBase>::readToNextElement()
{
    return CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readToNextElement(this) != 0;
}

template <>
const unsigned long *CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValue(const unsigned long *name) const
{
    return reinterpret_cast<const unsigned long *>(
        CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValue(
            const_cast<CXMLReaderImpl<unsigned long, IXMLBase> *>(this),
            reinterpret_cast<unsigned int *>(const_cast<unsigned long *>(name))));
}

template <>
const unsigned long *CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValueSafe(const unsigned long *name) const
{
    return reinterpret_cast<const unsigned long *>(
        CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueSafe(
            const_cast<CXMLReaderImpl<unsigned long, IXMLBase> *>(this),
            reinterpret_cast<unsigned int *>(const_cast<unsigned long *>(name))));
}

template <>
int32_t CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValueAsInt(const unsigned long *name) const
{
    return static_cast<int32_t>(g4r_e944b0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValueAsInt(int32_t idx) const
{
    return static_cast<int32_t>(g4r_e944e0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(idx)));
}

template <>
double CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValueAsFloat(const unsigned long *name) const
{
    return static_cast<double>(
        CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<unsigned long, IXMLBase> *>(this),
            reinterpret_cast<unsigned int *>(const_cast<unsigned long *>(name))));
}

template <>
double CXMLReaderImpl<unsigned long, IXMLBase>::getAttributeValueAsFloat(int32_t idx) const
{
    return g4r_e94db0(
        reinterpret_cast<uint32_t *>(const_cast<CXMLReaderImpl<unsigned long, IXMLBase> *>(this)),
        idx);
}

// ============================================================================
// 4. CXMLReaderImpl<wchar_t, IReferenceCounted> (off_2085628)
// ============================================================================

template <>
bool CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::read()
{
    return CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::read(this) != 0;
}

template <>
bool CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::readToNextElement()
{
    return CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::readToNextElement(this) != 0;
}

template <>
const wchar_t *CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValue(const wchar_t *name) const
{
    return reinterpret_cast<const wchar_t *>(static_cast<uintptr_t>(
        CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::getAttributeValue(
            const_cast<CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *>(this),
            name))); // G4_PTR32
}

template <>
const wchar_t *CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValueSafe(const wchar_t *name) const
{
    return reinterpret_cast<const wchar_t *>(static_cast<uintptr_t>(
        CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::getAttributeValueSafe(
            const_cast<CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *>(this),
            name))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValueAsInt(const wchar_t *name) const
{
    return static_cast<int32_t>(g4r_efacc0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValueAsInt(int32_t idx) const
{
    return static_cast<int32_t>(g4r_efacf0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(idx)));
}

template <>
double CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValueAsFloat(const wchar_t *name) const
{
    return static_cast<double>(
        CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *>(this),
            name));
}

template <>
double CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>::getAttributeValueAsFloat(int32_t idx) const
{
    return g4r_f05450(
        reinterpret_cast<uint32_t *>(const_cast<CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *>(this)),
        idx);
}

// ============================================================================
// 5. CXMLReaderImpl<char, IReferenceCounted> (off_2085708)
// ============================================================================

template <>
bool CXMLReaderImpl<char, glitch::IReferenceCounted>::read()
{
    return CXMLReaderImpl_char_IReferenceCounted_10ae10::read(this) != 0;
}

template <>
bool CXMLReaderImpl<char, glitch::IReferenceCounted>::readToNextElement()
{
    return CXMLReaderImpl_char_IReferenceCounted_10ae10::readToNextElement(this) != 0;
}

template <>
const char *CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValue(const char *name) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        CXMLReaderImpl_char_IReferenceCounted_10ae10::getAttributeValue(
            const_cast<CXMLReaderImpl<char, glitch::IReferenceCounted> *>(this),
            name))); // G4_PTR32
}

template <>
const char *CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValueSafe(const char *name) const
{
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        CXMLReaderImpl_char_IReferenceCounted_10ae10::getAttributeValueSafe(
            const_cast<CXMLReaderImpl<char, glitch::IReferenceCounted> *>(this),
            name))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValueAsInt(const char *name) const
{
    return static_cast<int32_t>(g4r_efab70(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)))); // G4_PTR32
}

template <>
int32_t CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValueAsInt(int32_t idx) const
{
    return static_cast<int32_t>(g4r_efaba0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(idx)));
}

template <>
double CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValueAsFloat(const char *name) const
{
    return static_cast<double>(
        CXMLReaderImpl_char_IReferenceCounted_10ae10::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<char, glitch::IReferenceCounted> *>(this),
            name));
}

template <>
double CXMLReaderImpl<char, glitch::IReferenceCounted>::getAttributeValueAsFloat(int32_t idx) const
{
    return static_cast<double>(
        CXMLReaderImpl_char_IReferenceCounted_10ae10::getAttributeValueAsFloat(
            const_cast<CXMLReaderImpl<char, glitch::IReferenceCounted> *>(this),
            static_cast<int>(idx)));
}

// ============================================================================
// Layout verification & explicit instantiations (10 _ZTVs)
// ============================================================================

template <typename T, typename Base>
void CXMLReaderImpl<T, Base>::VerifyLayout()
{
    using XmlChar = CXMLReaderImpl<char, IXMLBase>;
    using XmlU16 = CXMLReaderImpl<unsigned short, IXMLBase>;
    using XmlU32 = CXMLReaderImpl<unsigned long, IXMLBase>;
    using XmlWcharRef = CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>;
    using XmlCharRef = CXMLReaderImpl<char, glitch::IReferenceCounted>;

    static_assert(sizeof(IIrrXMLReader<char, IXMLBase>) == 4, "IIrrXMLReader<char,IXMLBase> size");
    static_assert(sizeof(XmlChar) == 68, "CXMLReaderImpl<char,IXMLBase> size");
    static_assert(alignof(XmlChar) == 4, "CXMLReaderImpl<char,IXMLBase> align");
    static_assert(offsetof(XmlChar, m_textData) == 0x04, "IXMLBase m_textData");
    static_assert(offsetof(XmlChar, m_nodeNameCow) == 0x20, "IXMLBase m_nodeNameCow");
    static_assert(offsetof(XmlChar, m_attributes) == 0x38, "IXMLBase m_attributes");

    static_assert(sizeof(IIrrXMLReader<unsigned short, IXMLBase>) == 4, "IIrrXMLReader<u16,IXMLBase> size");
    static_assert(sizeof(XmlU16) == 68, "CXMLReaderImpl<u16,IXMLBase> size");
    static_assert(sizeof(IIrrXMLReader<unsigned long, IXMLBase>) == 4, "IIrrXMLReader<u32,IXMLBase> size");
    static_assert(sizeof(XmlU32) == 68, "CXMLReaderImpl<u32,IXMLBase> size");

    static_assert(sizeof(IIrrXMLReader<wchar_t, glitch::IReferenceCounted>) == 8, "IIrrXMLReader<wchar_t,IRefCnt> size");
    static_assert(sizeof(XmlWcharRef) == 72, "CXMLReaderImpl<wchar_t,IRefCnt> size");
    static_assert(offsetof(XmlWcharRef, m_textData) == 0x08, "IRefCnt m_textData");
    static_assert(offsetof(XmlWcharRef, m_nodeNameCow) == 0x24, "IRefCnt m_nodeNameCow");
    static_assert(offsetof(XmlWcharRef, m_attributes) == 0x3c, "IRefCnt m_attributes");

    static_assert(sizeof(IIrrXMLReader<char, glitch::IReferenceCounted>) == 8, "IIrrXMLReader<char,IRefCnt> size");
    static_assert(sizeof(XmlCharRef) == 72, "CXMLReaderImpl<char,IRefCnt> size");
}

template struct IIrrXMLReader<char, IXMLBase>;
template struct CXMLReaderImpl<char, IXMLBase>;
template struct IIrrXMLReader<unsigned short, IXMLBase>;
template struct CXMLReaderImpl<unsigned short, IXMLBase>;
template struct IIrrXMLReader<unsigned long, IXMLBase>;
template struct CXMLReaderImpl<unsigned long, IXMLBase>;
template struct IIrrXMLReader<wchar_t, glitch::IReferenceCounted>;
template struct CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>;
template struct IIrrXMLReader<char, glitch::IReferenceCounted>;
template struct CXMLReaderImpl<char, glitch::IReferenceCounted>;

} // namespace io
} // namespace glitch
