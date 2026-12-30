#include "TinyXmlLegacyDecls.h"

#include <cstddef>
#include <cstdint>

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

inline void destroyTiXmlStringRep(void *rep) {
    if (rep != static_cast<const void *>(&TiXmlString::nullrep_) && rep != nullptr) {
        opDeleteArray(rep);
    }
}

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (11 TinyXML classes)
// ============================================================================
static_assert(sizeof(TiXmlCursor) == 8 && alignof(TiXmlCursor) == 4, "TiXmlCursor ABI");
static_assert(sizeof(TiXmlBase) == 16 && alignof(TiXmlBase) == 4, "TiXmlBase ABI");
static_assert(offsetof(TailProbe<TiXmlBase>, tail) == 16, "TiXmlBase dsize");
static_assert(offsetof(TiXmlBase, location) == 0x04 && offsetof(TiXmlBase, userData) == 0x0c, "TiXmlBase fields");

static_assert(sizeof(TiXmlVisitor) == 4 && alignof(TiXmlVisitor) == 4, "TiXmlVisitor ABI");
static_assert(offsetof(TailProbe<TiXmlVisitor>, tail) == 4, "TiXmlVisitor dsize");

static_assert(sizeof(TiXmlAttribute) == 36 && alignof(TiXmlAttribute) == 4, "TiXmlAttribute ABI");
static_assert(offsetof(TailProbe<TiXmlAttribute>, tail) == 36, "TiXmlAttribute dsize");

static_assert(sizeof(TiXmlNode) == 44 && alignof(TiXmlNode) == 4, "TiXmlNode ABI");
static_assert(offsetof(TailProbe<TiXmlNode>, tail) == 44, "TiXmlNode dsize");
static_assert(offsetof(TiXmlNode, parent) == 0x10 && offsetof(TiXmlNode, value) == 0x20 && offsetof(TiXmlNode, next) == 0x28, "TiXmlNode fields");

static_assert(sizeof(TiXmlComment) == 48 && alignof(TiXmlComment) == 4, "TiXmlComment ABI");
static_assert(offsetof(TailProbe<TiXmlComment>, tail) == 45, "TiXmlComment dsize == 45");

static_assert(sizeof(TiXmlDeclaration) == 60 && alignof(TiXmlDeclaration) == 4, "TiXmlDeclaration ABI");
static_assert(offsetof(TailProbe<TiXmlDeclaration>, tail) == 57, "TiXmlDeclaration dsize == 57");

static_assert(sizeof(TiXmlDocument) == 72 && alignof(TiXmlDocument) == 4, "TiXmlDocument ABI");
static_assert(offsetof(TailProbe<TiXmlDocument>, tail) == 70, "TiXmlDocument dsize == 70");

static_assert(sizeof(TiXmlElement) == 84 && alignof(TiXmlElement) == 4, "TiXmlElement ABI");
static_assert(offsetof(TailProbe<TiXmlElement>, tail) == 81, "TiXmlElement dsize == 81");

static_assert(sizeof(TiXmlText) == 48 && alignof(TiXmlText) == 4, "TiXmlText ABI");
static_assert(offsetof(TailProbe<TiXmlText>, tail) == 46, "TiXmlText dsize == 46");

static_assert(sizeof(TiXmlUnknown) == 44 && alignof(TiXmlUnknown) == 4, "TiXmlUnknown ABI");
static_assert(offsetof(TailProbe<TiXmlUnknown>, tail) == 44, "TiXmlUnknown dsize == 44");

static_assert(sizeof(TiXmlPrinter) == 24 && alignof(TiXmlPrinter) == 4, "TiXmlPrinter ABI");
static_assert(offsetof(TailProbe<TiXmlPrinter>, tail) == 24, "TiXmlPrinter dsize == 24");

// [27A-01] TiXmlBase (0x208dfd0, 24 B, 4 slots, pure [2,3])
TiXmlBase::~TiXmlBase() = default;

// [27A-02] TiXmlVisitor (0x208dfa0, 48 B, 10 slots)
TiXmlVisitor::~TiXmlVisitor() = default;
bool TiXmlVisitor::VisitEnter(const TiXmlDocument &) { return true; }
bool TiXmlVisitor::VisitExit(const TiXmlDocument &) { return true; }
bool TiXmlVisitor::VisitEnter(const TiXmlElement &, const TiXmlAttribute *) { return true; }
bool TiXmlVisitor::VisitExit(const TiXmlElement &) { return true; }
bool TiXmlVisitor::Visit(const TiXmlDeclaration &) { return true; }
bool TiXmlVisitor::Visit(const TiXmlText &) { return true; }
bool TiXmlVisitor::Visit(const TiXmlComment &) { return true; }
bool TiXmlVisitor::Visit(const TiXmlUnknown &) { return true; }

// [27A-03] TiXmlAttribute (0x208dff8, 24 B, 4 slots)
TiXmlAttribute::~TiXmlAttribute() {
    TiXmlAttribute::Destroy(reinterpret_cast<TiXmlAttribute::Self *>(this));
}

void TiXmlAttribute::Print(FILE *cfile, int depth) const {
    TiXmlAttribute::Print(g4_ptr32(this), cfile, depth);
}

const char *TiXmlAttribute::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return TiXmlAttribute::Parse(
        reinterpret_cast<uint32_t *>(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc));
}

// [27A-04] TiXmlNode (0x208dcc0, 80 B, 18 slots, pure [2,3,16,17])
// Non-const ToDocument()..ToDeclaration() are defined directly in tinyxml_dom.cpp:2925..2970.
TiXmlNode::~TiXmlNode() {
    TiXmlNode::Destroy(reinterpret_cast<TiXmlNode::Self *>(this));
}

const TiXmlDocument    *TiXmlNode::ToDocument() const    { return nullptr; }
const TiXmlElement     *TiXmlNode::ToElement() const     { return nullptr; }
const TiXmlComment     *TiXmlNode::ToComment() const     { return nullptr; }
const TiXmlUnknown     *TiXmlNode::ToUnknown() const     { return nullptr; }
const TiXmlText        *TiXmlNode::ToText() const        { return nullptr; }
const TiXmlDeclaration *TiXmlNode::ToDeclaration() const { return nullptr; }

// [27A-05] TiXmlComment (0x208dde0, 80 B, 18 slots) — MUST_SPLIT derived-only dtor (x86 0x105fea0)
TiXmlComment::~TiXmlComment() {
    if (m_glCustomFlag) {
        TiXmlNode::Clear(reinterpret_cast<TiXmlNode::Self *>(this));
    }
}

void TiXmlComment::Print(FILE *cfile, int depth) const {
    TiXmlComment::Print(g4_ptr32(this), cfile, depth);
}

const char *TiXmlComment::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return TiXmlComment::Parse(
        reinterpret_cast<TiXmlNode::Self *>(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc));
}

const TiXmlComment *TiXmlComment::ToComment() const { return this; }
int TiXmlComment::ToComment() { return g4_ptr32(this); }

TiXmlNode *TiXmlComment::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        static_cast<uintptr_t>(TiXmlComment::Clone(reinterpret_cast<TiXmlComment::Self *>(const_cast<TiXmlComment *>(this))))); // G4_PTR32
}

bool TiXmlComment::Accept(TiXmlVisitor *visitor) const {
    return TiXmlComment::Accept(
        reinterpret_cast<TiXmlComment::Self *>(const_cast<TiXmlComment *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-06] TiXmlDeclaration (0x208dea0, 84 B, 19 slots) — MUST_SPLIT derived-only dtor (x86 0x105fdc0)
TiXmlDeclaration::~TiXmlDeclaration() {
    if (m_glCustomFlag) {
        TiXmlNode::Clear(reinterpret_cast<TiXmlNode::Self *>(this));
    }
    destroyTiXmlStringRep(standalone.rep_);
    destroyTiXmlStringRep(encoding.rep_);
    destroyTiXmlStringRep(version.rep_);
}

void TiXmlDeclaration::Print(FILE *cfile, int depth) const {
    TiXmlDeclaration::Print(g4_ptr32(this), g4_ptr32(cfile), depth);
}

void TiXmlDeclaration::Print(FILE *cfile, int depth, TiXmlString::Self *str) const {
    TiXmlDeclaration::Print(
        reinterpret_cast<size_t **>(const_cast<TiXmlDeclaration *>(this)),
        cfile,
        depth,
        str);
}

const char *TiXmlDeclaration::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return reinterpret_cast<const char *>(TiXmlDeclaration::Parse(
        reinterpret_cast<TiXmlNode::Self *>(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc)));
}

const TiXmlDeclaration *TiXmlDeclaration::ToDeclaration() const { return this; }
int TiXmlDeclaration::ToDeclaration() { return g4_ptr32(this); }

TiXmlNode *TiXmlDeclaration::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        static_cast<uintptr_t>(TiXmlDeclaration::Clone(reinterpret_cast<size_t **>(const_cast<TiXmlDeclaration *>(this))))); // G4_PTR32
}

bool TiXmlDeclaration::Accept(TiXmlVisitor *visitor) const {
    return TiXmlDeclaration::Accept(
        reinterpret_cast<TiXmlDeclaration::Self *>(const_cast<TiXmlDeclaration *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-07] TiXmlDocument (0x208dd80, 80 B, 18 slots) — MUST_SPLIT derived-only dtor (x86 0x105ff40)
TiXmlDocument::~TiXmlDocument() {
    if (m_glCustomFlag) {
        TiXmlNode::Clear(reinterpret_cast<TiXmlNode::Self *>(this));
    }
    destroyTiXmlStringRep(errorDesc.rep_);
}

void TiXmlDocument::Print(FILE *cfile, int depth) const {
    TiXmlDocument::Print(g4_ptr32(this), cfile, depth);
}

const char *TiXmlDocument::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return reinterpret_cast<const char *>(TiXmlDocument::Parse(
        g4_ptr32(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc)));
}

const TiXmlDocument *TiXmlDocument::ToDocument() const { return this; }
int TiXmlDocument::ToDocument() { return g4_ptr32(this); }

TiXmlNode *TiXmlDocument::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        TiXmlDocument::Clone(reinterpret_cast<size_t **>(const_cast<TiXmlDocument *>(this))));
}

bool TiXmlDocument::Accept(TiXmlVisitor *visitor) const {
    return TiXmlDocument::Accept(
        reinterpret_cast<TiXmlDocument::Self *>(const_cast<TiXmlDocument *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-08] TiXmlElement (0x208dd20, 80 B, 18 slots) — MUST_SPLIT derived-only dtor (x86 0x1062420)
TiXmlElement::~TiXmlElement() {
    TiXmlElement::ClearThis(reinterpret_cast<TiXmlAttribute::Self **>(this));
    TiXmlAttributeSet::Destroy(reinterpret_cast<TiXmlAttributeSet::Self *>(m_attributeSetRaw));
}

void TiXmlElement::Print(FILE *cfile, int depth) const {
    TiXmlElement::Print(
        reinterpret_cast<uint32_t *>(const_cast<TiXmlElement *>(this)),
        cfile,
        depth);
}

const char *TiXmlElement::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return reinterpret_cast<const char *>(TiXmlElement::Parse(
        reinterpret_cast<TiXmlNode::Self *>(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc)));
}

const TiXmlElement *TiXmlElement::ToElement() const { return this; }
int TiXmlElement::ToElement() { return g4_ptr32(this); }

TiXmlNode *TiXmlElement::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        TiXmlElement::Clone(reinterpret_cast<TiXmlElement::Self *>(const_cast<TiXmlElement *>(this))));
}

bool TiXmlElement::Accept(TiXmlVisitor *visitor) const {
    return TiXmlElement::Accept(
        reinterpret_cast<TiXmlElement::Self *>(const_cast<TiXmlElement *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-09] TiXmlText (0x208de40, 80 B, 18 slots) — base wrapper trap -> = default!
TiXmlText::~TiXmlText() = default;

void TiXmlText::Print(FILE *cfile, int depth) const {
    TiXmlText::Print(g4_ptr32(this), cfile, depth);
}

const char *TiXmlText::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return TiXmlText::Parse(
        reinterpret_cast<TiXmlNode::Self *>(this),
        const_cast<char *>(p),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc));
}

const TiXmlText *TiXmlText::ToText() const { return this; }
int TiXmlText::ToText() { return g4_ptr32(this); }

TiXmlNode *TiXmlText::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        static_cast<uintptr_t>(TiXmlText::Clone(reinterpret_cast<TiXmlText::Self *>(const_cast<TiXmlText *>(this))))); // G4_PTR32
}

bool TiXmlText::Accept(TiXmlVisitor *visitor) const {
    return TiXmlText::Accept(
        reinterpret_cast<TiXmlText::Self *>(const_cast<TiXmlText *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-10] TiXmlUnknown (0x208df00, 80 B, 18 slots) — base wrapper trap -> = default!
TiXmlUnknown::~TiXmlUnknown() = default;

void TiXmlUnknown::Print(FILE *cfile, int depth) const {
    TiXmlUnknown::Print(g4_ptr32(this), cfile, depth);
}

const char *TiXmlUnknown::Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) {
    return TiXmlUnknown::Parse(
        reinterpret_cast<uint32_t *>(this),
        reinterpret_cast<uint8_t *>(const_cast<char *>(p)),
        reinterpret_cast<int *>(data),
        static_cast<int>(enc));
}

const TiXmlUnknown *TiXmlUnknown::ToUnknown() const { return this; }
int TiXmlUnknown::ToUnknown() { return g4_ptr32(this); }

TiXmlNode *TiXmlUnknown::Clone() const {
    return reinterpret_cast<TiXmlNode *>(
        TiXmlUnknown::Clone(reinterpret_cast<TiXmlUnknown::Self *>(const_cast<TiXmlUnknown *>(this))));
}

bool TiXmlUnknown::Accept(TiXmlVisitor *visitor) const {
    return TiXmlUnknown::Accept(
        reinterpret_cast<TiXmlUnknown::Self *>(const_cast<TiXmlUnknown *>(this)),
        reinterpret_cast<TiXmlVisitor::Self *>(visitor)) != 0;
}

// [27A-11] TiXmlPrinter (0x208df60, 48 B, 10 slots)
TiXmlPrinter::~TiXmlPrinter() {
    TiXmlPrinter::Destroy(reinterpret_cast<TiXmlPrinter::Self *>(this));
}

bool TiXmlPrinter::VisitEnter(const TiXmlDocument &) {
    return TiXmlPrinter::VisitEnter() != 0;
}

bool TiXmlPrinter::VisitExit(const TiXmlDocument &) {
    return TiXmlPrinter::VisitExit() != 0;
}

bool TiXmlPrinter::VisitEnter(const TiXmlElement &elem, const TiXmlAttribute *firstAttr) {
    return TiXmlPrinter::VisitEnter(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<const TiXmlElement::Self *>(&elem),
        reinterpret_cast<const TiXmlAttribute::Self *>(firstAttr)) != 0;
}

bool TiXmlPrinter::VisitExit(const TiXmlElement &elem) {
    return TiXmlPrinter::VisitExit(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<const TiXmlElement::Self *>(&elem)) != 0;
}

bool TiXmlPrinter::Visit(const TiXmlDeclaration &decl) {
    return TiXmlPrinter::Visit(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<const TiXmlDeclaration::Self *>(&decl)) != 0;
}

bool TiXmlPrinter::Visit(const TiXmlText &text) {
    return TiXmlPrinter::Visit(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<unsigned int **>(const_cast<TiXmlText *>(&text))) != 0;
}

bool TiXmlPrinter::Visit(const TiXmlComment &comment) {
    return TiXmlPrinter::Visit(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<const TiXmlComment::Self *>(&comment)) != 0;
}

bool TiXmlPrinter::Visit(const TiXmlUnknown &unknown) {
    return TiXmlPrinter::Visit(
        reinterpret_cast<TiXmlPrinter::Self *>(this),
        reinterpret_cast<const TiXmlUnknown::Self *>(&unknown)) != 0;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-1: TinyXML) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_208DCC8, _ZTV9TiXmlNode, 8);
G4_BIND_VTABLE(off_208DD28, _ZTV12TiXmlElement, 8);
G4_BIND_VTABLE(off_208DD88, _ZTV13TiXmlDocument, 8);
G4_BIND_VTABLE(off_208DDE8, _ZTV12TiXmlComment, 8);
G4_BIND_VTABLE(off_208DE48, _ZTV9TiXmlText, 8);
G4_BIND_VTABLE(off_208DEA8, _ZTV16TiXmlDeclaration, 8);
G4_BIND_VTABLE(off_208DF08, _ZTV12TiXmlUnknown, 8);
G4_BIND_VTABLE(off_208DF68, _ZTV12TiXmlPrinter, 8);
G4_BIND_VTABLE(off_208DFA8, _ZTV12TiXmlVisitor, 8);
G4_BIND_VTABLE(off_208DFD8, _ZTV9TiXmlBase, 8);
G4_BIND_VTABLE(off_208E000, _ZTV14TiXmlAttribute, 8);
// Bound 11 GlobalSymbols off_XXXX aliases (11 total classes in slice)
// === P3A_VTABLE_BIND_END ===
