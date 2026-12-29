#pragma once

// Phase 2 Slice #58 (Wave 26 W26-S1B): 10 Zero-PCH glitch::io XML Reader Classes
// (10 sub-vtables, 194 slots: 6x IXMLBase [84 B _ZTV, 19 slots] + 4x IReferenceCounted [88 B _ZTV, 20 slots]).
// Ground truth: build_work/lib/x86/libGangstar4.so. 100% Zero-PCH.
//
// ABI NOTE (getAttributeValueAsFloat):
//   x86 returns 32-bit float on st(0), whereas all 10 current repo implementations
//   (glitch_io_part0{1,2}.cpp, recovered_vslots.c) and all 10 recovered_slots.c
//   getAttributeValueAsInt callers use `double` (ARM32 softfp r0:r1). We keep `double`
//   here for 100% runtime ABI compatibility until the Phase 3/4 atomic `double -> float` switch.

#include "Game/Rendering/GlitchZeroPchCore.h"

#include <cstddef>
#include <cstdint>

namespace glitch {
namespace io {

// Abstract XML reader interface (DFD:884 `template <typename T0, typename T1> struct IIrrXMLReader;`).
// sizeof == 4 (IXMLBase) or 8 (IReferenceCounted), align == 4.
template <typename T, typename Base>
struct IIrrXMLReader : public Base {
    IIrrXMLReader() = default;
    virtual ~IIrrXMLReader();                                                      // [0..1] (+[2] onReferenceCountZero if IReferenceCounted)
    virtual bool read() = 0;                                                       // [+0]
    virtual bool readToNextElement() = 0;                                          // [+1]
    virtual int32_t getNodeType() const = 0;                                       // [+2]
    virtual uint32_t getAttributeCount() const = 0;                                // [+3]
    virtual const T *getAttributeName(int32_t idx) const = 0;                      // [+4]
    virtual const T *getAttributeValue(int32_t idx) const = 0;                     // [+5]
    virtual const T *getAttributeValue(const T *name) const = 0;                   // [+6]
    virtual const T *getAttributeValueSafe(const T *name) const = 0;               // [+7]
    virtual int32_t getAttributeValueAsInt(const T *name) const = 0;               // [+8]
    virtual int32_t getAttributeValueAsInt(int32_t idx) const = 0;                 // [+9]
    virtual double getAttributeValueAsFloat(const T *name) const = 0;              // [+10] (see ABI NOTE above)
    virtual double getAttributeValueAsFloat(int32_t idx) const = 0;                // [+11] (see ABI NOTE above)
    virtual const T *getNodeName() const = 0;                                      // [+12]
    virtual const T *getNodeData() const = 0;                                      // [+13]
    virtual bool isEmptyElement() const = 0;                                       // [+14]
    virtual int32_t getSourceFormat() const = 0;                                   // [+15]
    virtual int32_t getParserFormat() const = 0;                                   // [+16]
};

// Concrete XML reader implementation (DFD:883 `template <typename T0, typename T1> struct CXMLReaderImpl;`).
// Exact 64-byte body: sizeof == 68 (IXMLBase) or 72 (IReferenceCounted), align == 4.
template <typename T, typename Base>
struct CXMLReaderImpl : public IIrrXMLReader<T, Base> {
    CXMLReaderImpl() = default;
    ~CXMLReaderImpl() override;

    bool read() override;
    bool readToNextElement() override;
    int32_t getNodeType() const override;
    uint32_t getAttributeCount() const override;
    const T *getAttributeName(int32_t idx) const override;
    const T *getAttributeValue(int32_t idx) const override;
    const T *getAttributeValue(const T *name) const override;
    const T *getAttributeValueSafe(const T *name) const override;
    int32_t getAttributeValueAsInt(const T *name) const override;
    int32_t getAttributeValueAsInt(int32_t idx) const override;
    double getAttributeValueAsFloat(const T *name) const override;
    double getAttributeValueAsFloat(int32_t idx) const override;
    const T *getNodeName() const override;
    const T *getNodeData() const override;
    bool isEmptyElement() const override;
    int32_t getSourceFormat() const override;
    int32_t getParserFormat() const override;

    static void VerifyLayout();

    T             *m_textData;          // base + 0x00 (opDeleteArray in dtor)
    T             *m_p;                 // base + 0x04
    T             *m_textBegin;         // base + 0x08
    uint32_t       m_textSize;          // base + 0x0c
    int32_t        m_currentNodeType;   // base + 0x10
    int32_t        m_sourceFormat;      // base + 0x14
    int32_t        m_parserFormat;      // base + 0x18
    void          *m_nodeNameCow;       // base + 0x1c (4 B GNU COW basic_string)
    void          *m_emptyStringCow;    // base + 0x20 (4 B GNU COW basic_string)
    bool           m_isEmptyElement;    // base + 0x24 (+3 pad)
    G4GlitchVecRaw m_specialCharacters; // base + 0x28..+0x33 (vector<GnuString>)
    G4GlitchVecRaw m_attributes;        // base + 0x34..+0x3f (vector<{GnuString, GnuString}>)
};

// Explicit member specialization declarations for heavy/recovered methods.
#define G4_DECL_XML_SPECIALIZATIONS(CharT, BaseT) \
    template <> bool CXMLReaderImpl<CharT, BaseT>::read(); \
    template <> bool CXMLReaderImpl<CharT, BaseT>::readToNextElement(); \
    template <> const CharT *CXMLReaderImpl<CharT, BaseT>::getAttributeValue(const CharT *name) const; \
    template <> const CharT *CXMLReaderImpl<CharT, BaseT>::getAttributeValueSafe(const CharT *name) const; \
    template <> int32_t CXMLReaderImpl<CharT, BaseT>::getAttributeValueAsInt(const CharT *name) const; \
    template <> int32_t CXMLReaderImpl<CharT, BaseT>::getAttributeValueAsInt(int32_t idx) const; \
    template <> double CXMLReaderImpl<CharT, BaseT>::getAttributeValueAsFloat(const CharT *name) const; \
    template <> double CXMLReaderImpl<CharT, BaseT>::getAttributeValueAsFloat(int32_t idx) const;

G4_DECL_XML_SPECIALIZATIONS(char, IXMLBase)
G4_DECL_XML_SPECIALIZATIONS(unsigned short, IXMLBase)
G4_DECL_XML_SPECIALIZATIONS(unsigned long, IXMLBase)
G4_DECL_XML_SPECIALIZATIONS(wchar_t, glitch::IReferenceCounted)
G4_DECL_XML_SPECIALIZATIONS(char, glitch::IReferenceCounted)

#undef G4_DECL_XML_SPECIALIZATIONS

// All 10 emitted XML reader vtables (explicitly instantiated in GlitchXmlReaders.cpp).
extern template struct IIrrXMLReader<char, IXMLBase>;
extern template struct CXMLReaderImpl<char, IXMLBase>;
extern template struct IIrrXMLReader<unsigned short, IXMLBase>;
extern template struct CXMLReaderImpl<unsigned short, IXMLBase>;
extern template struct IIrrXMLReader<unsigned long, IXMLBase>;
extern template struct CXMLReaderImpl<unsigned long, IXMLBase>;
extern template struct IIrrXMLReader<wchar_t, glitch::IReferenceCounted>;
extern template struct CXMLReaderImpl<wchar_t, glitch::IReferenceCounted>;
extern template struct IIrrXMLReader<char, glitch::IReferenceCounted>;
extern template struct CXMLReaderImpl<char, glitch::IReferenceCounted>;

} // namespace io
} // namespace glitch
