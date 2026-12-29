#pragma once

// ============================================================================
// Phase 2 Wave 27A: TinyXML polymorphic class hierarchy (11 classes, ZERO-PCH)
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Preserves exact Itanium _ZN...4SelfE mangling and legacy static members.
// ============================================================================

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>

// Forward declaration for non-polymorphic TinyXML legacy namespace
namespace TiXmlString { struct Self; }

// Embedded 8-byte cursor (TiXmlBase +0x04, TiXmlDocument +0x3c)
struct TiXmlCursor {
    int32_t row;
    int32_t col;
};

// Trivially-destructible 4-byte raw slot for TiXmlString::rep_ (prevents member double-free)
struct G4TiXmlStringRaw {
    void *rep_;
};

enum TiXmlEncoding {
    TIXML_ENCODING_UNKNOWN = 0,
    TIXML_ENCODING_UTF8    = 1,
    TIXML_ENCODING_LEGACY  = 2,
};

class TiXmlNode;
class TiXmlDocument;
class TiXmlElement;
class TiXmlComment;
class TiXmlUnknown;
class TiXmlText;
class TiXmlDeclaration;
class TiXmlAttribute;
class TiXmlVisitor;

// [27A-01] TiXmlBase (_ZTV9TiXmlBase @ 0x208dfd0, 24 B, 4 slots, pure [2,3], sizeof=16)
class TiXmlBase {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~TiXmlBase();                                                                         // [0..1] D1: 0x1062f60, D0: 0x1063130 (= default)
    virtual void Print(FILE *cfile, int depth) const = 0;                                         // [2] pure
    virtual const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) = 0;// [3] pure

    // Legacy static members
    static uint8_t condenseWhiteSpace;
    static uintptr_t entity;
    static uintptr_t errorString[64];
    static uintptr_t utf8ByteTable[256];
    static unsigned int * EncodeString(unsigned int **self, const TiXmlString::Self *a2, TiXmlString::Self *a3);
    static void Destroy(TiXmlBase::Self *self);
    static void Destroy_ea1063130(TiXmlBase::Self *self);
    static char ConvertUTF32ToUTF8(unsigned int self, unsigned int a2, char *a3);
    static int IsAlpha(uint8_t a1);
    static int IsAlphaNum(uint8_t a1);
    static uint8_t * SkipWhiteSpace(uint8_t *a1, int a2);
    static char * ReadName(char *a1, TiXmlString::Self *a2);
    static char * GetEntity(char *s2, uint8_t *a2, char *a3, int a4);
    static char StringEqual(uint8_t *a1, char *a2, char a3, int a4);
    static char * ReadText(char *a1, TiXmlString::Self *a2, char a3, char *s, char a5, int a6);
    template <typename A1> static inline char * GetEntity(A1 a1) { return TiXmlBase::GetEntity(g4_arg_cast<char *>(a1), g4_arg_cast<uint8_t *>(0), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline char StringEqual(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlBase::StringEqual(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline char * GetEntity(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlBase::GetEntity(g4_arg_cast<char *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1> static inline char * ReadName(A1 a1) { return TiXmlBase::ReadName(g4_arg_cast<char *>(a1), g4_arg_cast<TiXmlString::Self *>(0)); }

    TiXmlCursor location; // +0x04..+0x0b
    void       *userData; // +0x0c -> sizeof == 16
};

// [27A-02] TiXmlVisitor (_ZTV12TiXmlVisitor @ 0x208dfa0, 48 B, 10 slots, sizeof=4)
class TiXmlVisitor {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~TiXmlVisitor();                                                            // [0..1] D1: 0x1062ec0, D0: 0x1063160 (= default)
    virtual bool VisitEnter(const TiXmlDocument &doc);                                  // [2] 0x1062ee0
    virtual bool VisitExit(const TiXmlDocument &doc);                                   // [3] 0x1062ef0
    virtual bool VisitEnter(const TiXmlElement &elem, const TiXmlAttribute *firstAttr); // [4] 0x1062f00
    virtual bool VisitExit(const TiXmlElement &elem);                                   // [5] 0x1062f10
    virtual bool Visit(const TiXmlDeclaration &decl);                                   // [6] 0x1062f20
    virtual bool Visit(const TiXmlText &text);                                          // [7] 0x1062f30
    virtual bool Visit(const TiXmlComment &comment);                                    // [8] 0x1062f40
    virtual bool Visit(const TiXmlUnknown &unknown);                                    // [9] 0x1062f50

    // Legacy static members
    static void Destroy(TiXmlVisitor::Self *self);
    static int VisitEnter();
    static int VisitExit();
    static int VisitEnter_ea1062f00();
    static int VisitExit_ea1062f10();
    static int Visit();
    static int Visit_ea1062f30();
    static int Visit_ea1062f40();
    static int Visit_ea1062f50();
    static void Destroy_ea1063160(TiXmlVisitor::Self *self);
};

// [27A-03] TiXmlAttribute (_ZTV14TiXmlAttribute @ 0x208dff8, 24 B, 4 slots, sizeof=36)
class TiXmlAttribute : public TiXmlBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlAttribute() override;                                                                   // [0..1] D1: 0x1065e10, D0: 0x1065e90
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x1065dd0
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x10643f0

    // Legacy static members
    static int Next(TiXmlAttribute::Self *self);
    static int Previous(TiXmlAttribute::Self *self);
    static void Print(int a1, FILE *stream, int a3, TiXmlString::Self *a4);
    static int QueryIntValue(TiXmlAttribute::Self *self, int *a2);
    static int QueryDoubleValue(TiXmlAttribute::Self *self, double *a2);
    static int SetIntValue(TiXmlAttribute::Self *self, int a2);
    static int SetDoubleValue(TiXmlAttribute::Self *self, double a2);
    static int IntValue(TiXmlAttribute::Self *self);
    static long double DoubleValue(TiXmlAttribute::Self *self);
    static char * Parse(uint32_t *a1, uint8_t *a2, int *a3, int a4);
    static void Print(int a1, FILE *stream, int a3);
    static void Destroy(TiXmlAttribute::Self *self);
    static void Destroy_ea1065e90(TiXmlAttribute::Self *self);

    TiXmlDocument   *document; // +0x10
    G4TiXmlStringRaw name;     // +0x14
    G4TiXmlStringRaw value;    // +0x18
    TiXmlAttribute  *prev;     // +0x1c
    TiXmlAttribute  *next;     // +0x20 -> sizeof == 36
};

// [27A-04] TiXmlNode (_ZTV9TiXmlNode @ 0x208dcc0, 80 B, 18 slots, pure [2,3,16,17], sizeof=44)
class TiXmlNode : public TiXmlBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlNode() override;                                                                        // [0..1] D1: 0x105efe0, D0: 0x105f040
    void Print(FILE *cfile, int depth) const override = 0;                                        // [2] pure
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override = 0; // [3] pure

    virtual const TiXmlDocument    *ToDocument() const;    // [4]  0x1062f80
    virtual const TiXmlElement     *ToElement() const;     // [5]  0x1062f90
    virtual const TiXmlComment     *ToComment() const;     // [6]  0x1062fa0
    virtual const TiXmlUnknown     *ToUnknown() const;     // [7]  0x1062fb0
    virtual const TiXmlText        *ToText() const;        // [8]  0x1062fc0
    virtual const TiXmlDeclaration *ToDeclaration() const; // [9]  0x1062fd0

    // Non-const 0-arg virtuals: definitions live directly in tinyxml_dom.cpp:2925..2970
    // (exact RDI symbol parity _ZN9TiXmlNode10ToDocumentEv.._ZN9TiXmlNode13ToDeclarationEv)
    virtual int ToDocument();                              // [10] 0x1062fe0 / 0x1062f80
    virtual int ToElement();                               // [11] 0x1062ff0 / 0x1062f90
    virtual int ToComment();                               // [12] 0x1063000 / 0x1062fa0
    virtual int ToUnknown();                               // [13] 0x1063010 / 0x1062fb0
    virtual int ToText();                                  // [14] 0x1063020 / 0x1062fc0
    virtual int ToDeclaration();                           // [15] 0x1063030 / 0x1062fd0

    virtual TiXmlNode *Clone() const = 0;                  // [16] pure
    virtual bool Accept(TiXmlVisitor *visitor) const = 0;  // [17] pure

    // Legacy static members
    static void Destroy(TiXmlNode::Self *self);
    static void Destroy_ea105f040(TiXmlNode::Self *self);
    static uint32_t * Construct(uint32_t *a1, int a2);
    static int CopyTo(TiXmlNode::Self *self, TiXmlNode::Self *a2);
    static uint32_t * Clear(TiXmlNode::Self *self);
    static int ReplaceChild(TiXmlNode::Self *self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
    static int RemoveChild(TiXmlNode::Self *self, TiXmlNode::Self *a2);
    static int FirstChild(TiXmlNode::Self *self, char *s2);
    static int LastChild(TiXmlNode::Self *self, char *s2);
    static TiXmlNode::Self * IterateChildren(TiXmlNode::Self *self, TiXmlNode::Self **a2);
    static int NextSibling(TiXmlNode::Self *self, char *s2);
    static int IterateChildren(TiXmlNode::Self *self, char *a2, TiXmlNode::Self **a3);
    static int PreviousSibling(TiXmlNode::Self *self, char *s2);
    static int FirstChildElement(TiXmlNode::Self *self);
    static int FirstChildElement(TiXmlNode::Self *self, char *a2);
    static int NextSiblingElement(TiXmlNode::Self *self);
    static int NextSiblingElement(TiXmlNode::Self *self, char *a2);
    static int GetDocument(TiXmlNode::Self *self);
    static TiXmlNode::Self * InsertAfterChild(TiXmlNode::Self **self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
    static TiXmlNode::Self * InsertBeforeChild(TiXmlNode::Self **self, TiXmlNode::Self *a2, const TiXmlNode::Self *a3);
    static TiXmlNode::Self * LinkEndChild(TiXmlNode::Self *self, TiXmlNode::Self *a2);
    static TiXmlNode::Self * InsertEndChild(TiXmlNode::Self *self, const TiXmlNode::Self *a2);
    static int ToDocument_ea1062fe0();
    static int ToElement_ea1062ff0();
    static int ToComment_ea1063000();
    static int ToUnknown_ea1063010();
    static int ToText_ea1063020();
    static int ToDeclaration_ea1063030();
    static int Identify(TiXmlNode::Self *a1, uint8_t *a2, int a3);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return TiXmlNode::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, TiXmlNode::Self *>::value), int>::type = 0> static inline int NextSiblingElement(A1 a1) { return TiXmlNode::NextSiblingElement(g4_arg_cast<TiXmlNode::Self *>(a1)); }

    TiXmlNode       *parent;     // +0x10
    int32_t          type;       // +0x14
    TiXmlNode       *firstChild; // +0x18
    TiXmlNode       *lastChild;  // +0x1c
    G4TiXmlStringRaw value;      // +0x20
    TiXmlNode       *prev;       // +0x24
    TiXmlNode       *next;       // +0x28 -> sizeof == 44
};

// [27A-05] TiXmlComment (_ZTV12TiXmlComment @ 0x208dde0, 80 B, 18 slots, sizeof=48, dsize=45)
class TiXmlComment : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlComment() override;                                                                     // [0..1] D1: 0x105fea0 (MUST_SPLIT), D0: 0x105ff00
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x105eea0
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x1064da0
    const TiXmlComment *ToComment() const override;                                               // [6] 0x1063060
    int ToComment() override;                                                                     // [12] 0x1063070
    TiXmlNode *Clone() const override;                                                            // [16] 0x1061bf0
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105ed80

    // Legacy static members
    static int Accept(TiXmlComment::Self *self, TiXmlVisitor::Self *a2);
    static int Print(int a1, FILE *stream, int a3);
    static void Destroy(TiXmlComment::Self *self);
    static void Destroy_ea105ff00(TiXmlComment::Self *self);
    static int CopyTo(TiXmlComment::Self *self, TiXmlComment::Self *a2);
    static int Clone(TiXmlComment::Self *self);
    static int opAssign(TiXmlComment::Self *self, const TiXmlComment::Self *a2);
    static void Construct(TiXmlComment::Self *self, const TiXmlComment::Self *a2, bool a3);
    static TiXmlComment::Self * ToComment(TiXmlComment::Self *self);
    static TiXmlComment::Self * ToComment_ea1063070(TiXmlComment::Self *self);
    static char * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);

    bool m_glCustomFlag; // +0x2c -> dsize == 45, sizeof == 48
};

// [27A-06] TiXmlDeclaration (_ZTV16TiXmlDeclaration @ 0x208dea0, 84 B, 19 slots, sizeof=60, dsize=57)
class TiXmlDeclaration : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlDeclaration() override;                                                                 // [0..1] D1: 0x105fdc0 (MUST_SPLIT), D0: 0x105fe60
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x10630a0
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x1065150
    const TiXmlDeclaration *ToDeclaration() const override;                                       // [9] 0x10630d0
    int ToDeclaration() override;                                                                 // [15] 0x10630e0
    TiXmlNode *Clone() const override;                                                            // [16] 0x1061f80
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105edc0
    virtual void Print(FILE *cfile, int depth, TiXmlString::Self *str) const;                     // [18] 0x105f170 (extra slot!)

    // Legacy static members
    static int Accept(TiXmlDeclaration::Self *self, TiXmlVisitor::Self *a2);
    static size_t * Print(size_t **a1, FILE *stream, int a3, TiXmlString::Self *a4);
    static void Destroy(TiXmlDeclaration::Self *self);
    static void Destroy_ea105fe60(TiXmlDeclaration::Self *self);
    static void Construct(TiXmlDeclaration::Self *self, char *s, char *a3, char *a4, bool a5);
    static int CopyTo(size_t **self, TiXmlDeclaration::Self *a2);
    static int Clone(size_t **self);
    static int opAssign(TiXmlDeclaration::Self *self, size_t **a2);
    static void Construct(TiXmlDeclaration::Self *self, size_t **a2, bool a3);
    static int Print(int a1, int a2, int a3);
    static TiXmlDeclaration::Self * ToDeclaration(TiXmlDeclaration::Self *self);
    static TiXmlDeclaration::Self * ToDeclaration_ea10630e0(TiXmlDeclaration::Self *self);
    static uint8_t * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);

    G4TiXmlStringRaw version;        // +0x2c
    G4TiXmlStringRaw encoding;       // +0x30
    G4TiXmlStringRaw standalone;     // +0x34
    bool             m_glCustomFlag; // +0x38 -> dsize == 57, sizeof == 60
};

// [27A-07] TiXmlDocument (_ZTV13TiXmlDocument @ 0x208dd80, 80 B, 18 slots, sizeof=72, dsize=70)
class TiXmlDocument : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlDocument() override;                                                                    // [0..1] D1: 0x105ff40 (MUST_SPLIT), D0: 0x105ffb0
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x105ef50
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x1064910
    const TiXmlDocument *ToDocument() const override;                                             // [4] 0x1063110
    int ToDocument() override;                                                                    // [10] 0x1063120
    TiXmlNode *Clone() const override;                                                            // [16] 0x1061220
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105ed20

    // Legacy static members
    static int Accept(TiXmlDocument::Self *self, TiXmlVisitor::Self *a2);
    static int Print(int a1, FILE *stream, int a3);
    static void Destroy(TiXmlDocument::Self *self);
    static void Destroy_ea105ffb0(TiXmlDocument::Self *self);
    static void Construct(TiXmlDocument::Self *self, bool a2);
    static void Construct(TiXmlDocument::Self *self, char *s, bool a3);
    static bool LoadFile(TiXmlNode::Self *a1, FILE *stream, int a3);
    static int LoadFile(TiXmlNode::Self *a1, const char *s, int a3);
    static int LoadFile(TiXmlNode::Self *a1, int a2);
    static bool SaveFile(uint8_t *a1, FILE *stream);
    static int SaveFile(TiXmlDocument::Self *self, char *a2);
    static int SaveFile(TiXmlDocument::Self *self);
    static TiXmlNode::Self * CopyTo(size_t **self, TiXmlDocument::Self *a2);
    static TiXmlDocument::Self * Clone(size_t **self);
    static TiXmlNode::Self * opAssign(TiXmlDocument::Self *self, size_t **a2);
    static void Construct(TiXmlDocument::Self *self, size_t **a2, bool a3);
    static TiXmlDocument::Self * ToDocument(TiXmlDocument::Self *self);
    static TiXmlDocument::Self * ToDocument_ea1063120(TiXmlDocument::Self *self);
    static void SetError(int a1, int a2, unsigned int a3, int *a4, int a5);
    static uint8_t * Parse(int a1, uint8_t *a2, int *a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t *>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint8_t * Parse(A1 a1, A2 a2, A3 a3, A4 a4) { return TiXmlDocument::Parse(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline void SetError(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { TiXmlDocument::SetError(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint8_t *>::value && g4_can_pass<A2, FILE *>::value) || (g4_can_pass<A1, TiXmlDocument::Self *>::value && g4_can_pass<A2, char *>::value)), int>::type = 0> static inline bool SaveFile(A1 a1, A2 a2) { return TiXmlDocument::SaveFile(g4_arg_cast<uint8_t *>(a1), g4_arg_cast<FILE *>(a2)); }

    bool             error;           // +0x2c (+3 pad)
    int32_t          errorId;         // +0x30
    G4TiXmlStringRaw errorDesc;       // +0x34
    int32_t          tabsize;         // +0x38
    TiXmlCursor      errorLocation;   // +0x3c..+0x43
    bool             useMicrosoftBOM; // +0x44
    bool             m_glCustomFlag;  // +0x45 -> dsize == 70, sizeof == 72
};

// [27A-08] TiXmlElement (_ZTV12TiXmlElement @ 0x208dd20, 80 B, 18 slots, sizeof=84, dsize=81)
class TiXmlElement : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlElement() override;                                                                     // [0..1] D1: 0x1062420 (MUST_SPLIT), D0: 0x1062470
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x1061370
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x10658b0
    const TiXmlElement *ToElement() const override;                                               // [5] 0x1063040
    int ToElement() override;                                                                     // [11] 0x1063050
    TiXmlNode *Clone() const override;                                                            // [16] 0x1062760
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105eca0

    // Legacy static members
    static int Accept(TiXmlElement::Self *self, TiXmlVisitor::Self *a2);
    static int GetText(TiXmlElement::Self *self);
    static size_t Print(uint32_t *a1, FILE *stream, int a3);
    static void Construct(TiXmlElement::Self *self, char *s, bool a3);
    static uint32_t * ClearThis(TiXmlAttribute::Self **self);
    static void Destroy(TiXmlAttribute::Self **self);
    static void Destroy_ea1062470(TiXmlAttribute::Self **self);
    static int SetAttribute(TiXmlElement::Self *self, char *a2, char *s);
    static TiXmlNode::Self * CopyTo(TiXmlNode::Self **self, TiXmlElement::Self *a2);
    static TiXmlElement::Self * Clone(TiXmlElement::Self *self);
    static TiXmlNode::Self * opAssign(TiXmlAttribute::Self **self, TiXmlNode::Self **a2);
    static void Construct(TiXmlElement::Self *self, TiXmlNode::Self **a2, bool a3);
    static int SetDoubleAttribute(TiXmlElement::Self *self, char *a2, double a3);
    static int SetAttribute(TiXmlElement::Self *self, char *a2, int a3);
    static TiXmlAttribute::Self * RemoveAttribute(TiXmlElement::Self *self, char *a2);
    static int QueryDoubleAttribute(TiXmlElement::Self *self, char *a2, double *a3);
    static int QueryIntAttribute(TiXmlElement::Self *self, char *a2, int *a3);
    static int Attribute(TiXmlElement::Self *self, char *a2);
    static const char * Attribute(TiXmlElement::Self *self, char *a2, double *a3);
    static const char * Attribute(TiXmlElement::Self *self, char *a2, int *a3);
    static TiXmlElement::Self * ToElement(TiXmlElement::Self *self);
    static TiXmlElement::Self * ToElement_ea1063050(TiXmlElement::Self *self);
    static uint8_t * ReadValue(TiXmlNode::Self *a1, uint8_t *a2, int a3, int a4);
    static uint8_t * Parse(TiXmlNode::Self *a1, uint8_t *a2, int *a3, int a4);

    uint32_t m_attributeSetRaw[9]; // +0x2c..+0x4f (36 B TiXmlAttributeSet raw storage; trivial dtor prevents sentinel double-free)
    bool     m_glCustomFlag;       // +0x50 -> dsize == 81, sizeof == 84
};

// [27A-09] TiXmlText (_ZTV9TiXmlText @ 0x208de40, 80 B, 18 slots, sizeof=48, dsize=46)
class TiXmlText : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlText() override;                                                                        // [0..1] D1: 0x1063220 (= default; base wrapper trap!)
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x105fb70
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x1064f20
    const TiXmlText *ToText() const override;                                                     // [8] 0x1063080
    int ToText() override;                                                                        // [14] 0x1063090
    TiXmlNode *Clone() const override;                                                            // [16] 0x1061d80
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105eda0

    // Legacy static members
    static int Accept(TiXmlText::Self *self, TiXmlVisitor::Self *a2);
    static void Print(int a1, FILE *stream, int a3);
    static int CopyTo(TiXmlText::Self *self, TiXmlText::Self *a2);
    static int Clone(TiXmlText::Self *self);
    static TiXmlText::Self * ToText(TiXmlText::Self *self);
    static TiXmlText::Self * ToText_ea1063090(TiXmlText::Self *self);
    static void Destroy(TiXmlText::Self *self);
    static void Destroy_ea1063280(TiXmlText::Self *self);
    static char * Parse(TiXmlNode::Self *a1, char *a2, int *a3, int a4);
    static int Blank(TiXmlText::Self *self);

    bool cdata;          // +0x2c
    bool m_glCustomFlag; // +0x2d -> dsize == 46, sizeof == 48
};

// [27A-10] TiXmlUnknown (_ZTV12TiXmlUnknown @ 0x208df00, 80 B, 18 slots, sizeof=44, dsize=44)
class TiXmlUnknown : public TiXmlNode {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlUnknown() override;                                                                     // [0..1] D1: 0x1063250 (= default; base wrapper trap!)
    void Print(FILE *cfile, int depth) const override;                                            // [2] 0x105ee20
    const char *Parse(const char *p, TiXmlParsingData::Self *data, TiXmlEncoding enc) override;   // [3] 0x1064c00
    const TiXmlUnknown *ToUnknown() const override;                                               // [7] 0x10630f0
    int ToUnknown() override;                                                                     // [13] 0x1063100
    TiXmlNode *Clone() const override;                                                            // [16] 0x1062100
    bool Accept(TiXmlVisitor *visitor) const override;                                            // [17] 0x105ede0

    // Legacy static members
    static int Accept(TiXmlUnknown::Self *self, TiXmlVisitor::Self *a2);
    static int Print(int a1, FILE *stream, int a3);
    static int CopyTo(TiXmlUnknown::Self *self, TiXmlUnknown::Self *a2);
    static TiXmlUnknown::Self * Clone(TiXmlUnknown::Self *self);
    static TiXmlUnknown::Self * ToUnknown(TiXmlUnknown::Self *self);
    static TiXmlUnknown::Self * ToUnknown_ea1063100(TiXmlUnknown::Self *self);
    static void Destroy(TiXmlUnknown::Self *self);
    static void Destroy_ea10632d0(TiXmlUnknown::Self *self);
    static char * Parse(uint32_t *a1, uint8_t *a2, int *a3, int a4);
};

// [27A-11] TiXmlPrinter (_ZTV12TiXmlPrinter @ 0x208df60, 48 B, 10 slots, sizeof=24)
class TiXmlPrinter : public TiXmlVisitor {
public:
    struct Self { uint8_t opaque[256]; };

    ~TiXmlPrinter() override;                                                                     // [0..1] D1: 0x1063190, D0: 0x1063320
    bool VisitEnter(const TiXmlDocument &doc) override;                                           // [2] 0x105ee00
    bool VisitExit(const TiXmlDocument &doc) override;                                            // [3] 0x105ee10
    bool VisitEnter(const TiXmlElement &elem, const TiXmlAttribute *firstAttr) override;          // [4] 0x1061810
    bool VisitExit(const TiXmlElement &elem) override;                                            // [5] 0x105f080
    bool Visit(const TiXmlDeclaration &decl) override;                                            // [6] 0x105f530
    bool Visit(const TiXmlText &text) override;                                                   // [7] 0x105f990
    bool Visit(const TiXmlComment &comment) override;                                             // [8] 0x105f460
    bool Visit(const TiXmlUnknown &unknown) override;                                             // [9] 0x105f390

    // Legacy static members
    static int VisitEnter();
    static int VisitExit();
    static int VisitExit(TiXmlPrinter::Self *self, const TiXmlElement::Self *a2);
    static int Visit(TiXmlPrinter::Self *self, const TiXmlUnknown::Self *a2);
    static int Visit(TiXmlPrinter::Self *self, const TiXmlComment::Self *a2);
    static int Visit(TiXmlPrinter::Self *self, const TiXmlDeclaration::Self *a2);
    static int Visit(TiXmlPrinter::Self *self, unsigned int **a2);
    static int VisitEnter(TiXmlPrinter::Self *self, const TiXmlElement::Self *a2, const TiXmlAttribute::Self *a3);
    static void Destroy(TiXmlPrinter::Self *self);
    static void Destroy_ea1063320(TiXmlPrinter::Self *self);

    int32_t          depth;           // +0x04
    bool             simpleTextPrint; // +0x08 (+3 pad)
    G4TiXmlStringRaw buffer;          // +0x0c
    G4TiXmlStringRaw indent;          // +0x10
    G4TiXmlStringRaw lineBreak;       // +0x14 -> sizeof == 24
};
