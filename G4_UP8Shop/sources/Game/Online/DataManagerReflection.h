#pragma once

#include "Game/Online/SystemSingletons.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/Camera/Camera.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Phase 2 Slice #42 (Wave 20A): DataManager::* Reflection Hierarchy +
// IResource + TweakableXMLData (23 zero-PCH classes, 38 sub-vtables).
// Matches DFD:13248 `struct IResource` and DFD:13509 `struct TweakerRangeType`.
// ============================================================================

class Tweakable;

// 1. struct IResource (TU19, DFD:13248, off_206A068 [3 slots])
// TAIL PAD TRAP: sizeof == 20 (0x14), dsize == 17 (0x11), align == 4.
struct IResource {
    IResource();
    virtual ~IResource();               // [0..1] D1: 0xafc620, D0: 0xafc710
    virtual bool NewResourceDetected(); // [2] 0xaf47a0

    static void VerifyLayout();

    G4CowStringSlot m_path;         // +0x04
    uint32_t        m_field08;      // +0x08
    uint32_t        m_field0C;      // +0x0c
    bool            m_isRegistered; // +0x10 (dsize == 17, NO trailing pad)
};

// 2. DataManager::ParentFile (TU19, off_206A0D0 [1 slot, NO vdtor])
// sizeof == 8 (0x08), dsize == 8, align == 4.
class DataManager::ParentFile {
public:
    ParentFile() : m_parentFile(nullptr) {}
    virtual void SetParentFile(DataManager::File *file); // [0] 0xaf49d0

    static void VerifyLayout();

    DataManager::File *m_parentFile; // +0x04
};

// 3. TweakableXMLData (TU19, off_2069F18 [4 slots])
// sizeof == 20 (0x14), dsize == 20, align == 4.
class TweakableXMLData : public DataManager::ParentFile {
public:
    TweakableXMLData();
    virtual ~TweakableXMLData();             // [1..2] D1: 0xaf55b0, D0: 0xafa210
    virtual void UpdateXMLValue(void *node); // [3] 0xa96840 [g4r_a96840]

    static void VerifyLayout();

    bool            m_isModified; // +0x08 (+3 B pad)
    G4CowStringSlot m_xmlAttr1;   // +0x0c
    G4CowStringSlot m_xmlAttr2;   // +0x10
};

// 4. DataManager::File (TU19, MI: off_2069468 [4, top=0] + off_2069480 [2, top=-20])
// TAIL PAD TRAP: sizeof == 108 (0x6c), dsize == 105 (0x69), align == 4.
class DataManager::File : public IResource, public TweakerRangeType {
public:
    File();
    ~File() override;                                 // [0..1] D1: 0xb04950, D0: 0xb04a30
    bool NewResourceDetected() override;              // [2] 0xad52f0
    const char *GetTweakerRangeName() const override; // [3] 0xaf49c0; sec(-20)[0] thunk 0xaf49b0

    static void VerifyLayout();

    G4CowStringSlot m_str18;      // +0x18
    G4CowStringSlot m_str1C;      // +0x1c
    G4RbTreeRaw     m_dataMap;    // +0x20..+0x37
    G4VectorRaw     m_includes;   // +0x38..+0x43
    G4VectorRaw     m_arrays;     // +0x44..+0x4f
    G4VectorRaw     m_structures; // +0x50..+0x5b
    G4VectorRaw     m_constants;  // +0x5c..+0x67
    bool            m_isModified; // +0x68 (dsize == 105, NO trailing pad)
};

// 5. DataManager::Data (TU19, abstract, off_206A088 [12 slots; pure 3,4,5])
// sizeof == 12 (0x0c), dsize == 12, align == 4.
class DataManager::Data : public DataManager::ParentFile {
public:
    Data();
    void SetParentFile(DataManager::File *file) override;      // [0] 0xaf4a40 [g4r]
    virtual ~Data();                                           // [1..2] D1: 0xaf5550, D0: 0xaf9ec0
    virtual bool Parse(const void *xmlNode) = 0;               // [3] pure
    virtual bool Write(void *xmlDoc, void *xmlNode) const = 0; // [4] pure
    virtual void UpdateXML(void *xmlNode) const = 0;           // [5] pure
    virtual void CompileCpp(void *stream) const;               // [6] 0xaf49e0 (NOP)
    virtual void CompileHpp(void *stream) const;               // [7] 0xaf49f0 (NOP)
    virtual void CompileBin(void *stream) const;               // [8] 0xaf4a00 (NOP)
    virtual void CompileLoader(void *stream) const;            // [9] 0xaf4a10 (NOP)
    virtual void CompileMapper(void *stream) const;            // [10] 0xaf4a20 (NOP)
    virtual void Refresh();                                    // [11] 0xaf4a30 (NOP)

    static void VerifyLayout();

    G4CowStringSlot m_name; // +0x08
};

// 6. DataManager::Structure (TU19, MI: off_20695C8 [18, top=0] + off_2069618 [2, top=-12])
// sizeof == 72 (0x48), dsize == 72, align == 4. (C1: 0xaab060)
class DataManager::Structure : public DataManager::Data, public TweakerRangeType {
public:
    class DebugDataField;
    class Field;
    class BoolField;
    class IntField;
    class HexField;
    class FloatField;
    class IntRangeField;
    class FloatRangeField;
    class StringField;
    class EnumField;
    class FlagField;
    class OidField;
    class ListField;

    Structure();                                               // C1: 0xaab060
    void SetParentFile(DataManager::File *file) override;      // [0] 0xa95620
    ~Structure() override;                                     // [1..2] D1: 0xad5750, D0: 0xad57f0
    bool Parse(const void *xmlNode) override;                  // [3] 0xad53a0 [g4r]
    bool Write(void *xmlDoc, void *xmlNode) const override;    // [4] 0xa96090 [g4r]
    void UpdateXML(void *xmlNode) const override;              // [5] 0xa95fe0 [g4r]
    void CompileCpp(void *stream) const override;              // [6] 0xaa0360 [g4r]
    void CompileHpp(void *stream) const override;              // [7] 0xaa1450 [g4r]
    void CompileBin(void *stream) const override;              // [8] 0xacbab0
    void Refresh() override;                                   // [11] 0xa951a0
    virtual Field *_GetField(const char *name) const;          // [12] 0xab9e50
    virtual bool ParseFields(const void *xmlNode);             // [13] 0xabb5a0 [g4r]
    virtual const char *GetTagName() const;                    // [14] 0xaf5380
    virtual Field *AddField(const char *t, const char *n,
                            const char *v, const char *d);     // [15] 0xabb800 [g4r]
    virtual Field *AddField(void *paramMap);                   // [16] 0xadcdd0 [g4r]
    const char *GetTweakerRangeName() const override;          // [17] 0xaf53b0; sec(-12)[0] 0xaf53a0

    static void VerifyLayout();

    G4RbTreeRaw m_fieldMap; // +0x10..+0x27
    G4VectorRaw m_fields;   // +0x28..+0x33
    void       *m_field34;  // +0x34
    G4VectorRaw m_vec38;    // +0x38..+0x43
    uint32_t    m_field44;  // +0x44
};

// 7. DataManager::Array (TU19, MI: off_20694A8 [16, top=0] + off_20694F0 [2, top=-12])
// sizeof == 56 (0x38), dsize == 56, align == 4. (C1: 0xaaaee0)
class DataManager::Array : public DataManager::Data, public TweakerRangeType {
public:
    class Entry;

    Array();                                                   // C1: 0xaaaee0
    void SetParentFile(DataManager::File *file) override;      // [0] 0xa95660
    ~Array() override;                                         // [1..2] D1: 0xad5630, D0: 0xad56c0
    bool Parse(const void *xmlNode) override;                  // [3] 0xabe2a0 [g4r]
    bool Write(void *xmlDoc, void *xmlNode) const override;    // [4] 0xa96430 [g4r]
    void UpdateXML(void *xmlNode) const override;              // [5] 0xa96350 [g4r]
    void CompileCpp(void *stream) const override;              // [6] 0xa9fdc0 [g4r]
    void CompileHpp(void *stream) const override;              // [7] 0xaa0af0 [g4r]
    void CompileBin(void *stream) const override;              // [8] 0xa95100
    void CompileMapper(void *stream) const override;           // [10] 0xaa08c0
    void Refresh() override;                                   // [11] 0xa95170
    virtual const char *GetTagName() const;                    // [12] 0xaf53e0
    virtual void Clear();                                      // [13] 0xad55d0
    virtual Entry *AddEntry(const char *a, const char *b,
                            const char *c);                    // [14] 0xadc100 [g4r]
    const char *GetTweakerRangeName() const override;          // [15] 0xaf5410; sec(-12)[0] 0xaf5400

    static void VerifyLayout();

    G4RbTreeRaw m_entryMap; // +0x10..+0x27
    G4VectorRaw m_entries;  // +0x28..+0x33
    uint32_t    m_field34;  // +0x34
};

// 8. DataManager::Array::Entry (TU19, MI: off_2069508 [18, top=0] + off_2069558 [2, top=-12])
// sizeof == 84 (0x54), dsize == 84, align == 4.
class DataManager::Array::Entry : public DataManager::Structure {
public:
    Entry();
    ~Entry() override;                                                        // [1..2] D1: 0xb06790, D0: 0xb066d0
    DataManager::Structure::Field *_GetField(const char *name) const override;// [12] 0xab9ad0
    const char *GetTagName() const override;                                  // [14] 0xaf53c0

    static void VerifyLayout();

    G4CowStringSlot m_entryKey; // +0x48
    uint32_t        m_field4C;  // +0x4c
    uint32_t        m_field50;  // +0x50
};

// 9. DataManager::Constant (TU19, abstract, MI: off_2069568 [15, pure 12,13] + off_20695AC [2, top=-12])
// sizeof == 52 (0x34), dsize == 52, align == 4.
class DataManager::Constant : public DataManager::Data, public TweakerRangeType {
public:
    class Value;

    Constant();
    void SetParentFile(DataManager::File *file) override;      // [0] 0xa955e0
    ~Constant() override;                                      // [1..2] D1: 0xb051f0, D0: 0xb05260
    bool Parse(const void *xmlNode) override;                  // [3] 0xadc530 [g4r]
    bool Write(void *xmlDoc, void *xmlNode) const override;    // [4] 0xabf830 [g4r]
    void UpdateXML(void *xmlNode) const override;              // [5] 0xa95f30 [g4r]
    void CompileCpp(void *stream) const override;              // [6] 0xabf2c0
    void CompileHpp(void *stream) const override;              // [7] 0xabf070 [g4r]
    virtual void PureSlot12() = 0;                             // [12] pure
    virtual void PureSlot13() = 0;                             // [13] pure
    const char *GetTweakerRangeName() const override;          // [14] 0xaf4a70; sec(-12)[0] 0xaf4a60

    static void VerifyLayout();

    G4RbTreeRaw m_valueMap; // +0x10..+0x27
    G4VectorRaw m_values;   // +0x28..+0x33
};

// 10. DataManager::Constant::Value (TU19, MI: off_2069F48 [7, top=0] + off_2069F6C [4, top=-4])
// sizeof == 52 (0x34), dsize == 52, align == 4.
// CRITICAL: ~Value() declared AFTER GenerateTweaker() so D1/D0 land at primary slots [5..6]!
class DataManager::Constant::Value : public TweakerRangeType, public TweakableXMLData {
public:
    Value();
    const char *GetTweakerRangeName() const override;   // [0] 0xaf4a50 [g4r]
    virtual double TweakerGetValue() const;             // [2] 0xabf5b0 (double for ARM32 softfp x87 st(0) ABI)
    virtual void TweakerSetValue(float val);            // [3] 0xac18f0
    virtual void GenerateTweaker(Tweakable &tweakable); // [4] 0xac9830
    ~Value() override;                                  // [5..6] D1: 0xafa270, D0: 0xafb900

    static void VerifyLayout();

    G4CowStringSlot m_name;      // +0x18
    uint32_t        m_field1C;   // +0x1c
    float           m_floatVal;  // +0x20
    bool            m_isFormula; // +0x24 (+3 B pad)
    G4VectorRaw     m_kvPairs;   // +0x28..+0x33
};

// 11. DataManager::Structure::DebugDataField (TU19, off_206A0C0 [2 slots])
// sizeof == 16 (0x10), dsize == 16, align == 4.
class DataManager::Structure::DebugDataField {
public:
    DebugDataField();
    virtual ~DebugDataField(); // [0..1] D1: 0xaf5580, D0: 0xaf9e10

    static void VerifyLayout();

    uint32_t        m_field04;  // +0x04
    uint32_t        m_field08;  // +0x08
    G4CowStringSlot m_debugStr; // +0x0c
};

// 12. DataManager::Structure::Field (TU19, abstract, MI: off_2069628 [35, top=0] + off_20696BC [4, top=-16])
// sizeof == 56 (0x38), dsize == 56, align == 4.
// Pure virtuals: [2, 13, 16, 17, 18, 19, 20, 21, 22, 23, 24, 26, 30].
class DataManager::Structure::Field : public DataManager::Structure::DebugDataField,
                                      public TweakableXMLData {
public:
    ~Field() override;                                            // [0..1] D1: 0xafa190, D0: 0xafaf30
    virtual Field *CreateInstance() const = 0;                    // [2] pure
    virtual void Clone(const Field *other);                       // [3] 0xaf5650 [g4r]
    virtual Field *Clone() const;                                 // [4] 0xaf4a80
    virtual void ParseParams(void *paramMap);                     // [5] 0xaf4ac0 (NOP)
    virtual bool ParseValue(const char *str);                     // [6] 0xaf4ad0
    virtual void WriteParams(void *doc, void *node) const;        // [7] 0xaf4b00 (NOP)
    virtual void WriteValue(void *doc, void *node) const;         // [8] 0xa95c10 [g4r]
    virtual void CompileCppInit(void *stream) const;              // [9] 0xaa0a20 [g4r]
    virtual void CompileCppLoad(void *stream) const;              // [10] 0xa9fd00
    virtual void CompileCppUnload(void *stream) const;            // [11] 0xa951d0 (NOP)
    virtual void CompileHpp(void *stream) const;                  // [12] 0xa9fc40
    virtual void CompileBin(void *stream) const = 0;              // [13] pure
    virtual void Refresh();                                       // [14] 0xaf4b10 (NOP)
    virtual uint32_t GetSize() const;                             // [15] 0xaf4b20
    virtual bool GetBool(uint32_t idx) const = 0;                 // [16] pure
    virtual int32_t GetInt(uint32_t idx) const = 0;               // [17] pure
    virtual double GetFloat(uint32_t idx) const = 0;              // [18] pure (double for ARM32 softfp x87 st(0) ABI)
    virtual void GetString(void *outStr, uint32_t idx) const = 0; // [19] pure
    virtual void SetBool(bool v, uint32_t idx) = 0;               // [20] pure
    virtual void SetInt(int32_t v, uint32_t idx) = 0;             // [21] pure
    virtual void SetFloat(float v, uint32_t idx) = 0;             // [22] pure
    virtual void SetString(const char *v, uint32_t idx) = 0;      // [23] pure
    virtual const char *GetCompiledType() const = 0;              // [24] pure
    virtual void GetCompiledValue(void *outStr) const;            // [25] 0xaf4b30
    virtual void GetCppType(void *outStr) const = 0;              // [26] pure
    virtual void GetCppValue(void *outStr) const;                 // [27] 0xaf4b60
    virtual void GetCppLoader(void *outStr) const;                // [28] 0xafbd20
    virtual void GetCppUnloader(void *outStr) const;              // [29] 0xaf4b90 (NOP)
    virtual void ExportBinary(void *stream) const = 0;            // [30] pure
    virtual void Resolve();                                       // [31] 0xaf4ba0 (NOP)
    virtual void TweakerGetField(void *outStr) const;             // [32] 0xa956a0
    virtual void TweakerSetField(const void *inStr);              // [33] 0xac1650
    virtual void GenerateTweaker(Tweakable &tweakable);           // [34] 0xacab30 [g4r]

    static void VerifyLayout();

    const char     *m_typeName;   // +0x24
    G4CowStringSlot m_name;       // +0x28
    bool            m_isList;     // +0x2c (+3 B pad)
    G4CowStringSlot m_defaultStr; // +0x30
    uint32_t        m_field34;    // +0x34

protected:
    explicit Field(const char *typeName, bool isList = false);
};

// 13. BoolField (off_20696E8 / off_206977C): TAIL PAD TRAP sizeof=60, dsize=57.
class DataManager::Structure::BoolField : public DataManager::Structure::Field {
public:
    BoolField();
    ~BoolField() override;                                        // [0..1] 0xafacf0 / 0xafac60
    Field *CreateInstance() const override;                       // [2] 0xaf71b0
    void CompileCppLoad(void *stream) const override;             // [10] 0xa9fb40 [g4r]
    void CompileBin(void *stream) const override;                 // [13] 0xa951e0
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4bb0
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf4bc0
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf4bd0 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xafbbd0
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4bf0
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4c00
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4c10
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xa959b0
    const char *GetCompiledType() const override;                 // [24] 0xaf4c40
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafbb80
    void GetCppType(void *outStr) const override;                 // [26] 0xafbb40
    void GetCppLoader(void *outStr) const override;               // [28] 0xa9a330
    void ExportBinary(void *stream) const override;               // [30] 0xa95220
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xac8880

    static void VerifyLayout();

    bool m_value; // +0x38 (dsize == 57, NO trailing pad)
};

// 14. IntField (off_20697A8 / off_206983C): sizeof=60, dsize=60.
class DataManager::Structure::IntField : public DataManager::Structure::Field {
public:
    explicit IntField(const char *typeName = "int", int32_t initVal = 0);
    ~IntField() override;                                         // [0..1] 0xafad80 / 0xafb400
    Field *CreateInstance() const override;                       // [2] 0xaf6d90
    void CompileBin(void *stream) const override;                 // [13] 0xa95260
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4c60
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf4c70
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf4c80 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa9a2c0
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4ca0
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4cb0
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4cc0
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xa95a70
    const char *GetCompiledType() const override;                 // [24] 0xaf4cd0
    void GetCppType(void *outStr) const override;                 // [26] 0xafbb00
    void ExportBinary(void *stream) const override;               // [30] 0xa95290
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xac8da0

    static void VerifyLayout();

    int32_t m_value; // +0x38
};

// 15. HexField (off_2069868 / off_20698FC): sizeof=60, dsize=60.
class DataManager::Structure::HexField : public DataManager::Structure::Field {
public:
    HexField();
    ~HexField() override;                                         // [0..1] 0xafae10 / 0xafb130
    Field *CreateInstance() const override;                       // [2] 0xaf70b0
    void CompileBin(void *stream) const override;                 // [13] 0xa952c0
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4cf0
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf4d00
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf4d10 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa9a250
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4d50
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4d60
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4d70
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xa967c0
    const char *GetCompiledType() const override;                 // [24] 0xaf4d80
    void GetCppType(void *outStr) const override;                 // [26] 0xafbac0
    void ExportBinary(void *stream) const override;               // [30] 0xa952f0
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xacac60 [g4r]

    static void VerifyLayout();

    uint32_t m_value; // +0x38
};

// 16. FloatField (off_2069928 / off_20699BC): sizeof=60, dsize=60.
class DataManager::Structure::FloatField : public DataManager::Structure::Field {
public:
    explicit FloatField(const char *typeName = "float");
    ~FloatField() override;                                       // [0..1] 0xafaea0 / 0xafb250
    Field *CreateInstance() const override;                       // [2] 0xaf6fb0
    void CompileBin(void *stream) const override;                 // [13] 0xa95320
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4da0
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf4db0
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf4dc0 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa9a1e0
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4dd0
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4df0
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4e10
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xa95a30
    const char *GetCompiledType() const override;                 // [24] 0xaf4e20
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafa8b0
    void GetCppType(void *outStr) const override;                 // [26] 0xafba80
    void GetCppValue(void *outStr) const override;                // [27] 0xafa850
    void ExportBinary(void *stream) const override;               // [30] 0xa95350
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xac94f0

    static void VerifyLayout();

    float m_value; // +0x38
};

// 17. IntRangeField (off_20699E8 / off_2069A7C): sizeof=72, dsize=72.
class DataManager::Structure::IntRangeField : public DataManager::Structure::IntField {
public:
    using Field::Clone;
    IntRangeField();
    ~IntRangeField() override;                                    // [0..1] 0xafb2e0 / 0xafb370
    Field *CreateInstance() const override;                       // [2] 0xaf6c70
    void Clone(const Field *other) override;                      // [3] 0xa95950
    void ParseParams(void *paramMap) override;                    // [5] 0xabbd70
    bool ParseValue(const char *str) override;                    // [6] 0xaf9cf0
    void WriteParams(void *doc, void *node) const override;       // [7] 0xa95e50
    void WriteValue(void *doc, void *node) const override;        // [8] 0xa98090 [g4r]
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4e40
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4e60
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4e80
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xaf9c90
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xac8eb0

    static void VerifyLayout();

    int32_t m_min;  // +0x3c
    int32_t m_max;  // +0x40
    int32_t m_step; // +0x44
};

// 18. FloatRangeField (off_2069AA8 / off_2069B3C): sizeof=72, dsize=72.
class DataManager::Structure::FloatRangeField : public DataManager::Structure::FloatField {
public:
    using Field::Clone;
    FloatRangeField();
    ~FloatRangeField() override;                                  // [0..1] 0xafb1c0 / 0xafa9d0
    Field *CreateInstance() const override;                       // [2] 0xaf6ea0
    void Clone(const Field *other) override;                      // [3] 0xa958f0
    void ParseParams(void *paramMap) override;                    // [5] 0xabbff0
    bool ParseValue(const char *str) override;                    // [6] 0xaf9db0
    void WriteParams(void *doc, void *node) const override;       // [7] 0xa95d60
    void WriteValue(void *doc, void *node) const override;        // [8] 0xa98170 [g4r]
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4eb0
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf4ef0
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf4f10
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xaf9d50
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xac9600

    static void VerifyLayout();

    float m_min;  // +0x3c
    float m_max;  // +0x40
    float m_step; // +0x44
};

// 19. StringField (off_2069B68 / off_2069BFC): sizeof=60, dsize=60.
class DataManager::Structure::StringField : public DataManager::Structure::Field {
public:
    StringField();
    ~StringField() override;                                      // [0..1] 0xafb090 / 0xafb5f0
    Field *CreateInstance() const override;                       // [2] 0xaf7630
    void CompileCppLoad(void *stream) const override;             // [10] 0xa9f960 [g4r]
    void CompileCppUnload(void *stream) const override;           // [11] 0xa9f7e0
    void CompileBin(void *stream) const override;                 // [13] 0xa95380
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4f30
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xa95d20
    double GetFloat(uint32_t idx) const override;                 // [18] 0xa95cd0 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xaf6ba0
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xafba30
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xa9a170
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xa9a100
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xafb9e0
    const char *GetCompiledType() const override;                 // [24] 0xaf4f40
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafbca0
    void GetCppType(void *outStr) const override;                 // [26] 0xafb9a0
    void GetCppValue(void *outStr) const override;                // [27] 0xafbc20
    void GetCppLoader(void *outStr) const override;               // [28] 0xa9a060
    void GetCppUnloader(void *outStr) const override;             // [29] 0xa99fc0
    void ExportBinary(void *stream) const override;               // [30] 0xa953e0

    static void VerifyLayout();

    G4CowStringSlot m_value; // +0x38
};

// 20. EnumField (off_2069C28 / off_2069CBC): sizeof=68, dsize=68.
class DataManager::Structure::EnumField : public DataManager::Structure::IntField {
public:
    EnumField();
    ~EnumField() override;                                        // [0..1] 0xafb490 / 0xafb6a0
    Field *CreateInstance() const override;                       // [2] 0xaf7520
    void Refresh() override;                                      // [14] 0xaf4f60
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf4fb0
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf4fc0
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf4fd0 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa98800
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf4ff0 (NOP)
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf5000 (NOP)
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf5010 (NOP)
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xabfae0
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafbee0
    void GetCppValue(void *outStr) const override;                // [27] 0xa9a680
    void Resolve() override;                                      // [31] 0xa95440 (NOP)
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xacb460 [g4r]

    static void VerifyLayout();

    G4CowStringSlot m_enumType;  // +0x3c
    G4CowStringSlot m_enumValue; // +0x40
};

// 21. FlagField (off_2069CE8 / off_2069D7C): sizeof=76, dsize=76.
class DataManager::Structure::FlagField : public DataManager::Structure::IntField {
public:
    FlagField();
    ~FlagField() override;                                        // [0..1] 0xafbf60 / 0xafc1b0
    Field *CreateInstance() const override;                       // [2] 0xaf73f0
    void Refresh() override;                                      // [14] 0xaf5020
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf5070
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf5080
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf5090 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa98650
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf50b0 (NOP)
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf50c0 (NOP)
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf50d0 (NOP)
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xac7880
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafbe70
    void GetCppValue(void *outStr) const override;                // [27] 0xa9a720
    void Resolve() override;                                      // [31] 0xa95450 (NOP)
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xacad90 [g4r]

    static void VerifyLayout();

    G4CowStringSlot m_flagType;  // +0x3c
    G4VectorRaw     m_flagNames; // +0x40..+0x4b
};

// 22. OidField (off_2069DA8 / off_2069E3C): sizeof=68, dsize=68.
class DataManager::Structure::OidField : public DataManager::Structure::IntField {
public:
    OidField();
    ~OidField() override;                                         // [0..1] 0xafb540 / 0xafb760
    Field *CreateInstance() const override;                       // [2] 0xaf72c0
    void Refresh() override;                                      // [14] 0xaf50e0
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf5130
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf5140
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf5150 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xa98760
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf5170 (NOP)
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf5180 (NOP)
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf5190 (NOP)
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xa9a5e0
    void GetCompiledValue(void *outStr) const override;           // [25] 0xafbe00
    void GetCppValue(void *outStr) const override;                // [27] 0xafbd90
    void Resolve() override;                                      // [31] 0xac0510
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xacb020 [g4r]

    static void VerifyLayout();

    G4CowStringSlot m_oidArray; // +0x3c
    G4CowStringSlot m_oidEntry; // +0x40
};

// 23. ListField (off_2069E68 / off_2069EFC): sizeof=72, dsize=72.
class DataManager::Structure::ListField : public DataManager::Structure::Field {
public:
    using Field::Clone;
    ListField();
    ~ListField() override;                                        // [0..1] 0xafafc0 / 0xafb820
    Field *CreateInstance() const override;                       // [2] 0xaf76b0
    void Clone(const Field *other) override;                      // [3] 0xa96760
    void ParseParams(void *paramMap) override;                    // [5] 0xa95460
    bool ParseValue(const char *str) override;                    // [6] 0xa991e0
    void WriteParams(void *doc, void *node) const override;       // [7] 0xaf51a0
    void WriteValue(void *doc, void *node) const override;        // [8] 0xa99cd0 [g4r]
    void CompileCppInit(void *stream) const override;             // [9] 0xa9f6c0
    void CompileCppLoad(void *stream) const override;             // [10] 0xa9f460 [g4r]
    void CompileCppUnload(void *stream) const override;           // [11] 0xa9f180 [g4r]
    void CompileHpp(void *stream) const override;                 // [12] 0xa9f050
    void CompileBin(void *stream) const override;                 // [13] 0xa95480
    void Refresh() override;                                      // [14] 0xa954f0
    uint32_t GetSize() const override;                            // [15] 0xaf51d0
    bool GetBool(uint32_t idx) const override;                    // [16] 0xaf51e0
    int32_t GetInt(uint32_t idx) const override;                  // [17] 0xaf5210
    double GetFloat(uint32_t idx) const override;                 // [18] 0xaf5240 (double)
    void GetString(void *outStr, uint32_t idx) const override;    // [19] 0xaf5270
    void SetBool(bool v, uint32_t idx) override;                  // [20] 0xaf52a0
    void SetInt(int32_t v, uint32_t idx) override;                // [21] 0xaf52d0
    void SetFloat(float v, uint32_t idx) override;                // [22] 0xaf5300
    void SetString(const char *v, uint32_t idx) override;         // [23] 0xaf5330
    const char *GetCompiledType() const override;                 // [24] 0xaf5360
    void GetCppType(void *outStr) const override;                 // [26] 0xafa7f0
    void GetCppValue(void *outStr) const override;                // [27] 0xa99ed0
    void GetCppLoader(void *outStr) const override;               // [28] 0xa9a4c0 [g4r]
    void GetCppUnloader(void *outStr) const override;             // [29] 0xa9a3c0 [g4r]
    void ExportBinary(void *stream) const override;               // [30] 0xa95530
    void Resolve() override;                                      // [31] 0xa955a0
    void GenerateTweaker(Tweakable &tweakable) override;          // [34] 0xacaee0 [g4r]

    static void VerifyLayout();

    G4VectorRaw m_elements;      // +0x38..+0x43
    Field      *m_templateField; // +0x44
};
