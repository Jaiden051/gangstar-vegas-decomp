#pragma once

#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/DebugTabsAndTweaks.h"
#include "Game/CoreStates/EngineInterfaces.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Wave 20 Slice C2 (Slice #44): TweakerSystem
// 25 classes + 2 callback templates (31 direct sub-vtables):
//   - C1: TweakerRangeButtonExec, TweakerDepthRangeButton, FileListingTweaker
//         + FileListingTweakerEntry, MissionExec, GrapherExecScript, LocationTweakersExec
//   - C2: TweakerCallbackBase<T>, TweakerCallback<T, Obj> (68 B exact)
//   - C3: struct TweakerValueBase (DFD:13510), TweakerContainer,
//         TweakerValue<T> (6 explicit instantiations), TweakerButton, TweakerFilteredRange
//   - C5: ::Tweakable (tail-pad reuse +0x55) + all 7 zero-PCH MI Singletons
// ============================================================================

class Tweakable;

// ABI-exact POD value types for TweakerValue<Vector3d/Vector4d> (avoids DFD:6155/6158 namespaces).
struct G4TweakerVec3 {
    float x;
    float y;
    float z;
};

struct G4TweakerVec4 {
    float x;
    float y;
    float z;
    float w;
};

// ============================================================================
// C1. TweakerRangeButtonExec Hierarchy + FileListingTweaker
// ============================================================================

// 1. TweakerRangeButtonExec (TU19, off_206A048 [5 slots])
// sizeof == 12 (0x0c), dsize == 12, align == 4.
class TweakerRangeButtonExec : public TweakerRangeType {
public:
    TweakerRangeButtonExec();
    const char *GetTweakerRangeName() const override; // [0]    0xaf46d0 [g4r_af46d0]
    int32_t GetIndex() const override;                // [1]    0xaf46e0
    virtual ~TweakerRangeButtonExec();                // [2..3] D1: 0xaf5520, D0: 0xaf9f90
    virtual void Execute();                           // [4]    0xaf46c0 (NOP)

    static void VerifyLayout();

    G4CowStringSlot m_name;  // +0x04
    int32_t         m_index; // +0x08
};

// 2. TweakerDepthRangeButton (TU19, off_206A1C0 [5 slots])
// sizeof == 20 (0x14), dsize == 20, align == 4.
class TweakerDepthRangeButton : public TweakerRangeButtonExec {
public:
    TweakerDepthRangeButton();
    const char *GetTweakerRangeName() const override; // [0]    0xaf46f0 [g4r_af46f0]
    ~TweakerDepthRangeButton() override;              // [2..3] D1: 0xafa030, D0: 0xafa120
    void Execute() override;                          // [4]    0xaf7d80 (puts("test"))

    static void VerifyLayout();

    G4CowStringSlot m_indentedName; // +0x0c (destroyed in D1)
    int32_t         m_depth;        // +0x10
};

// 3. FileListingTweaker (non-virtual, sizeof == 32 (0x20), C1: 0xaa6b00, D1: 0xaa6b40)
// + nested FileListingTweakerEntry (TU19, off_206A378 [5 slots], TAIL PAD: sizeof=24, dsize=21).
class FileListingTweaker {
public:
    class FileListingTweakerEntry : public TweakerRangeButtonExec {
    public:
        FileListingTweakerEntry();
        ~FileListingTweakerEntry() override; // [2..3] D1: 0xaf9fe0, D0: 0xafa300
        void Execute() override;             // [4]    0xaf47e0

        static void VerifyLayout();

        void          (*m_callback)(const void *); // +0x0c (invoked with &m_fullPath)
        G4CowStringSlot m_fullPath;                // +0x10 (destroyed in D1)
        bool            m_isDirectory;             // +0x14 (dsize == 21, NO trailing pad!)
    };

    FileListingTweaker();  // C1: 0xaa6b00
    ~FileListingTweaker(); // D1: 0xaa6b40

    static void VerifyLayout();

    void           *m_callback; // +0x00
    G4CowStringSlot m_str04;    // +0x04 (destroyed in D1)
    G4CowStringSlot m_str08;    // +0x08 (destroyed in D1)
    G4CowStringSlot m_str0C;    // +0x0c (destroyed in D1)
    G4CowStringSlot m_str10;    // +0x10 (destroyed in D1)
    G4VectorRaw     m_entries;  // +0x14..+0x1f (std::vector<FileListingTweakerEntry>, 24 B stride)
};

// ============================================================================
// C2. TweakerCallbackBase<T> & TweakerCallback<T, Obj> Templates
// ============================================================================

// TweakerCallbackBase<T> (4 concrete inline NOP slots, NO virtual dtor, sizeof == 4).
// Matches x86 ELF vtables (0x0205a5d8, a638, a698, a6f8, a298, a2c8): 24 B, 0 pure virtuals.
template <typename T>
class TweakerCallbackBase {
public:
    virtual void SetObj(void * /*obj*/) {}      // [0]
    virtual void Get(T & /*outVal*/) {}         // [1]
    virtual void Set(const T & /*inVal*/) {}    // [2]
    virtual void GetRange(void * /*outVec*/) {} // [3]
};

// TweakerCallback<T, Obj> (4 slots, NO virtual dtor, sizeof == 68 (0x44) exact).
template <typename T, typename Obj>
class TweakerCallback : public TweakerCallbackBase<T> {
public:
    void SetObj(void *obj) override { m_obj = static_cast<Obj *>(obj); }
    void Get(T &outVal) override {
        if (m_obj != nullptr) {
            if (m_getByVal != nullptr) {
                outVal = (m_obj->*m_getByVal)();
            } else if (m_getByRef != nullptr) {
                (m_obj->*m_getByRef)(outVal);
            }
        }
    }
    void Set(const T &inVal) override {
        if (m_obj != nullptr) {
            if (m_setByVal != nullptr) {
                (m_obj->*m_setByVal)(inVal);
            } else if (m_setByConstRef != nullptr) {
                (m_obj->*m_setByConstRef)(inVal);
            }
        }
    }
    void GetRange(void *outVec) override {
        if (m_obj != nullptr) {
            if (m_getRange != nullptr) {
                (m_obj->*m_getRange)(outVec);
            } else if (m_getRangeArg != nullptr) {
                (m_obj->*m_getRangeArg)(outVec, m_rangeArg);
            }
        }
    }

    Obj      *m_obj;                                  // +0x04
    T        (Obj::*m_getByVal)() const;              // +0x08 (8 B PMF)
    void     (Obj::*m_getByRef)(T &) const;           // +0x10 (8 B PMF)
    void     (Obj::*m_setByVal)(T);                   // +0x18 (8 B PMF)
    void     (Obj::*m_setByConstRef)(const T &);      // +0x20 (8 B PMF)
    void     (Obj::*m_getRange)(void *);              // +0x28 (8 B PMF)
    void     (Obj::*m_getRangeArg)(void *, uint32_t); // +0x30 (8 B PMF)
    void     (Obj::*m_extraPmf)();                    // +0x38 (8 B PMF)
    uint32_t  m_rangeArg;                             // +0x40
};

// ============================================================================
// C3. TweakerValueBase Hierarchy (10 vtables)
// ============================================================================

// 4. struct TweakerValueBase (TU10, DFD:13510 `struct` tag, off_205A568 [9 slots; pure 2..5])
// sizeof == 4 (0x04), dsize == 4, align == 4.
struct TweakerValueBase {
    TweakerValueBase() = default;
    virtual ~TweakerValueBase();                              // [0..1] D1: 0x7e44b0, D0: 0x7e50d0
    virtual void Refresh() = 0;                               // [2]    pure
    virtual void SetCallbackObj(void *obj) = 0;               // [3]    pure
    virtual bool IsMe(const void *nameStr) = 0;               // [4]    pure
    virtual void OnSetValue(const void *nameStr) = 0;         // [5]    pure
    virtual const char *GetTweakerValueName() const;          // [6]    0x7e44d0 (returns nullptr)
    virtual void Unregister();                                // [7]    0x7e44e0 (NOP)
    virtual void SetDescription(const char *desc, bool flag); // [8]    0x7e44f0 (NOP)

    static void VerifyLayout();
};

// 5. TweakerContainer (TU19, off_2069408 [9 slots])
// sizeof == 16 (0x10), dsize == 16, align == 4.
class TweakerContainer : public TweakerValueBase {
public:
    TweakerContainer();
    ~TweakerContainer() override;                     // [0..1] D1: 0xa98eb0, D0: 0xa98e30
    void Refresh() override;                          // [2]    0xa94fb0
    void SetCallbackObj(void *obj) override;          // [3]    0xa94f60
    bool IsMe(const void *nameStr) override;          // [4]    0xa94ff0
    void OnSetValue(const void *nameStr) override;    // [5]    0xa95050

    static void VerifyLayout();

    G4VectorRaw m_values; // +0x04..+0x0f (std::vector<TweakerValueBase *>)
};

// 6..11. TweakerValue<T> (6 explicit instantiations: bool, int32_t, float,
//        G4CowStringSlot, G4TweakerVec3, G4TweakerVec4).
template <typename T>
class TweakerValue : public TweakerValueBase {
public:
    TweakerValue();
    ~TweakerValue() override;                                 // [0..1]
    void Refresh() override;                                  // [2]
    void SetCallbackObj(void *obj) override;                  // [3]
    bool IsMe(const void *nameStr) override;                  // [4]
    void OnSetValue(const void *nameStr) override;            // [5]
    const char *GetTweakerValueName() const override;         // [6]
    void Unregister() override;                               // [7]
    void SetDescription(const char *desc, bool flag) override;// [8]

    static void VerifyLayout();

    Tweakable              *m_owner;       // +0x04
    TweakerCallbackBase<T> *m_callback;    // +0x08 (opDelete in D1)
    G4CowStringSlot         m_name;        // +0x0c (destroyed in D1)
    T                       m_cachedValue; // +0x10 (1/4/12/16 B)
    G4VectorRaw             m_groupPath;   // +0x14 (+0x1c Vec3, +0x20 Vec4)
};

extern template class TweakerValue<bool>;
extern template class TweakerValue<int32_t>;
extern template class TweakerValue<float>;
extern template class TweakerValue<G4CowStringSlot>;
extern template class TweakerValue<G4TweakerVec3>;
extern template class TweakerValue<G4TweakerVec4>;

// 12. TweakerButton (TU10, off_205A728 [9 slots])
// sizeof == 32 (0x20), dsize == 32, align == 4.
class TweakerButton : public TweakerValue<int32_t> {
public:
    TweakerButton();
    ~TweakerButton() override; // [0..1] D1: 0x7ea490, D0: 0x7e9c50

    static void VerifyLayout();
};

// 13. TweakerFilteredRange (TU15, off_2063568 [9 slots])
// sizeof == 96 (0x60), dsize == 96, align == 4.
class TweakerFilteredRange : public TweakerValue<int32_t> {
public:
    TweakerFilteredRange();
    ~TweakerFilteredRange() override;              // [0..1] D1: 0x8b9410, D0: 0x8b9590
    void Refresh() override;                       // [2]    0x8b97f0 (uses g4r_893950)
    bool IsMe(const void *nameStr) override;       // [4]    0x8afc50
    void OnSetValue(const void *nameStr) override; // [5]    0x8b9840 (uses g4r_893950)

    static void VerifyLayout();

    TweakerContainer m_container;     // +0x20..+0x2f (16 B)
    G4VectorRaw      m_vec30;         // +0x30..+0x3b (opDelete in D1)
    G4VectorRaw      m_vec3C;         // +0x3c..+0x47 (opDelete in D1)
    uint32_t         m_field48;       // +0x48
    G4CowStringSlot  m_filterName;    // +0x4c (destroyed in D1)
    G4CowStringSlot  m_filterValue;   // +0x50 (destroyed in D1)
    G4VectorRaw      m_filterStrings; // +0x54..+0x5f (std::vector<std::string>, destroyed in D1)
};

// ============================================================================
// C5. ::Tweakable + All 7 Zero-PCH MI Singletons (+ 3 Nested *Exec Classes)
// ============================================================================

// 14. ::Tweakable (TU19, abstract, off_20693E8 [6 slots; pure 5])
// TAIL-PAD REUSE: m_flag55 packs into GlfTweakableBase tail pad at +0x55!
// sizeof == 104 (0x68), dsize == 104, align == 4.
class Tweakable : public GlfTweakableBase {
public:
    Tweakable();
    explicit Tweakable(const char *instanceName);  // C1: 0xaa67a0
    ~Tweakable() override;                         // [0..1] D1: 0xa98fb0, D0: 0xa98f20
    void OnSetValue(const void *nameStr) override; // [4]    0xa98dd0
    virtual void Refresh() = 0;                    // [5]    pure

    static void VerifyLayout();

    bool             m_flag55;    // +0x55 (reuses GlfTweakableBase tail pad!)
    TweakerContainer m_container; // +0x58..+0x67 (16 B)
};

// 15. CCustomSceneManagerTweaker (TU15, MI: off_205F108 [6, top=0] + off_205F128 [2, top=-104])
// sizeof == 176 (0xb0), dsize == 176, align == 4.
class CCustomSceneManagerTweaker
    : public Tweakable
    , public glf::Singleton<CCustomSceneManagerTweaker> {
public:
    CCustomSceneManagerTweaker();           // C1: 0x871eb0
    ~CCustomSceneManagerTweaker() override; // [0..1] D1: 0x85c0f0, D0: 0x8611d0; Thn104: 0x85c0e0/0x8611c0
    void Refresh() override;                // [5]    0x8a35b0

    static void VerifyLayout();

    void       *m_sceneMgr; // +0x70
    G4VectorRaw m_vecs[5];  // +0x74..+0xaf (5x 12 B vectors, opDelete in D1)
};

// 16..17. MissionTweakers (TU19, MI: off_20692E8 [6, top=0] + off_2069308 [2, top=-104])
// + nested MissionExec (off_20692C0 [5 slots], sizeof == 12).
// sizeof == 124 (0x7c), dsize == 124, align == 4.
class MissionTweakers
    : public Tweakable
    , public glf::Singleton<MissionTweakers> {
public:
    class MissionExec : public TweakerRangeButtonExec {
    public:
        MissionExec();
        ~MissionExec() override; // [2..3] D1: 0xaf9f60, D0: 0xaf9f10
        void Execute() override; // [4]    0xaf0e90

        static void VerifyLayout();
    };

    MissionTweakers();
    ~MissionTweakers() override; // [0..1] D1: 0xa99040, D0: 0xa99110; Thn104: 0xa99030/0xa99100
    void Refresh() override;     // [5]    0xacf6e0

    static void VerifyLayout();

    G4VectorRaw m_missions; // +0x70..+0x7b (std::vector<MissionExec>, 12 B stride)
};

// 18. TemplateTweakers (TU19, MI: off_2069328 [6, top=0] + off_2069348 [2, top=-104])
// TAIL PAD: sizeof == 172 (0xac), dsize == 169 (0xa9), align == 4.
class TemplateTweakers
    : public Tweakable
    , public glf::Singleton<TemplateTweakers> {
public:
    TemplateTweakers();           // C1: 0xaa5f80
    ~TemplateTweakers() override; // [0..1] D1: 0xa9b0f0, D0: 0xa9b1f0; Thn104: 0xa9b0e0/0xa9b1e0
    void Refresh() override;      // [5]    0xad05f0 [g4r_ad05f0]

    static void VerifyLayout();

    uint32_t    m_field70;   // +0x70
    uint32_t    m_field74;   // +0x74
    G4VectorRaw m_vec78;     // +0x78..+0x83 (opDelete in D1)
    G4VectorRaw m_vec84;     // +0x84..+0x8f (opDelete in D1)
    uint32_t    m_field90;   // +0x90
    uint32_t    m_field94;   // +0x94
    G4VectorRaw m_strVec98;  // +0x98..+0xa3 (std::vector<std::string>, destroyed in D1)
    bool        m_flagsA4[5];// +0xa4..+0xa8 (init {1,1,0,0,0}; dsize == 169, NO trailing pad!)
};

// 19. DataManagerTweakers (TU19, MI: off_206A428 [6, top=0] + off_206A448 [2, top=-104])
// sizeof == 212 (0xd4), dsize == 212, align == 4.
class DataManagerTweakers
    : public Tweakable
    , public glf::Singleton<DataManagerTweakers> {
public:
    DataManagerTweakers();
    ~DataManagerTweakers() override;               // [0..1] D1: 0xafc040, D0: 0xafc290; Thn104: 0xafc030/0xafc280
    void OnSetValue(const void *nameStr) override; // [4]    0xaff480
    void Refresh() override;                       // [5]    0xaff5f0 [g4r_aff5f0]

    static void VerifyLayout();

    G4VectorRaw m_strVecs[4];  // +0x70..+0x9f (4x std::vector<std::string>, destroyed in D1)
    uint32_t    m_fieldA0;     // +0xa0
    void       *m_ptrsA4[7];   // +0xa4..+0xbf (a1[41..47])
    bool        m_flagC0;      // +0xc0 (init true; +3 B pad)
    int32_t     m_intC4;       // +0xc4 (init 50)
    uint32_t    m_fieldsC8[3]; // +0xc8..+0xd3
};

// 20. DebugSwitchesTweakers (TU20, MI: off_206AD68 [6, top=0] + off_206AD88 [2, top=-104])
// TAIL PAD: sizeof == 112 (0x70), dsize == 109 (0x6d -- from glf::Singleton), align == 4.
class DebugSwitchesTweakers
    : public Tweakable
    , public glf::Singleton<DebugSwitchesTweakers> {
public:
    DebugSwitchesTweakers();           // C1: 0xba4940
    ~DebugSwitchesTweakers() override; // [0..1] D1: 0xb66b50, D0: 0xb688e0; Thn104: 0xb66b40/0xb688d0
    void Refresh() override;           // [5]    0xbb6b40 [g4r_bb6b40]

    static void VerifyLayout();
};

// 21..22. GrapherTweakers (TU20, MI: off_206ADC8 [6, top=0] + off_206ADE8 [2, top=-104])
// TAIL-PAD REUSE: m_isAutoStartingScript packs into glf::Singleton tail pad at +0x6d!
// + nested GrapherExecScript (off_206AD98 [5 slots], sizeof == 12).
// sizeof == 324 (0x144), dsize == 324, align == 4.
class GrapherTweakers
    : public Tweakable
    , public glf::Singleton<GrapherTweakers> {
public:
    class GrapherExecScript : public TweakerRangeButtonExec {
    public:
        GrapherExecScript();
        ~GrapherExecScript() override; // [2..3] D1: 0xbcfc40, D0: 0xbcfca0
        void Execute() override;       // [4]    0xbb6500

        static void VerifyLayout();
    };

    struct AutoTweakerSlot {
        G4CowStringSlot m_name; // +0x00
        void           *m_ptr;  // +0x04
    };

    struct AutoTweakerButtonSlot {
        G4CowStringSlot m_name;   // +0x00
        void           *m_obj;    // +0x04
        uint32_t        m_pmf[2]; // +0x08..+0x0f (8 B Itanium PMF)
    };

    GrapherTweakers();
    ~GrapherTweakers() override; // [0..1] D1: 0xb66c20, D0: 0xb76f20; Thn104: 0xb66c10/0xb76f10
    void Refresh() override;     // [5]    0xbb6660 [g4r_bb6660]

    static void VerifyLayout();

    bool                  m_isAutoStartingScript; // +0x6d (reuses glf::Singleton tail pad!)
    AutoTweakerSlot       m_autoStartTweaker;     // +0x70..+0x77
    FileListingTweaker    m_glmlListing;          // +0x78..+0x97 (32 B)
    bool                  m_ldAutoReload;         // +0x98 (+3 B pad)
    AutoTweakerSlot       m_ldReloadTweaker;      // +0x9c..+0xa3
    FileListingTweaker    m_ldListing;            // +0xa4..+0xc3 (32 B)
    G4CowStringSlot       m_lastGLML;             // +0xc4
    AutoTweakerSlot       m_lastGLMLTweaker;      // +0xc8..+0xcf
    AutoTweakerButtonSlot m_loadLastGLMLBtn;      // +0xd0..+0xdf (16 B)
    G4CowStringSlot       m_lastLD;               // +0xe0
    AutoTweakerSlot       m_lastLDTweaker;        // +0xe4..+0xeb
    AutoTweakerButtonSlot m_loadLastLDBtn;        // +0xec..+0xfb (16 B)
    G4CowStringSlot       m_lastScript;           // +0xfc
    AutoTweakerSlot       m_lastScriptTweaker;    // +0x100..+0x107
    AutoTweakerButtonSlot m_execLastScriptBtn;    // +0x108..+0x117 (16 B)
    AutoTweakerButtonSlot m_clearLastValuesBtn;   // +0x118..+0x127 (16 B)
    AutoTweakerButtonSlot m_keyKBtn;              // +0x128..+0x137 (16 B)
    G4VectorRaw           m_scripts;              // +0x138..+0x143 (std::vector<GrapherExecScript>, 12 B)
};

// 23..24. LocationTweakers (TU20, MI: off_206AE28 [6, top=0] + off_206AE48 [2, top=-104])
// + nested LocationTweakersExec (off_206ADF8 [5 slots], sizeof == 12).
// sizeof == 124 (0x7c), dsize == 124, align == 4.
class LocationTweakers
    : public Tweakable
    , public glf::Singleton<LocationTweakers> {
public:
    class LocationTweakersExec : public TweakerRangeButtonExec {
    public:
        LocationTweakersExec();
        ~LocationTweakersExec() override; // [2..3] D1: 0xbcfc70, D0: 0xbcfcf0
        void Execute() override;          // [4]    0xbc0a00

        static void VerifyLayout();
    };

    LocationTweakers();
    ~LocationTweakers() override; // [0..1] D1: 0xb66ba0, D0: 0xb6d6f0; Thn104: 0xb66b90/0xb6d6e0
    void Refresh() override;      // [5]    0xbbe8c0 [g4r_bbe8c0]

    static void VerifyLayout();

    G4VectorRaw m_locations; // +0x70..+0x7b (std::vector<LocationTweakersExec>, 12 B stride)
};
