#pragma once

// Stage 1 Wave 1B: Core `namespace grapher` engine classes (7 polymorphic + 11 supporting).
// Zero-PCH header included via `G4_UP8Shop/lib/grapher/inc/GrapherLegacyDecls.h`.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86), verified via ARM32 Clang
// `-fdump-vtable-layouts` and `static_assert` layout/dsize proofs.
//
// ARM32 ABI & mangling invariants preserved:
//   1. `grapher::Any` defines non-trivial copy ctor & dtor so ARM32 Itanium ABI uses `r0` hidden
//      `sret` matching x86 `retl $0x4`.
//   2. `PinInfo::DebugInfos` and `ActorVariable::DebugInfos` provide user-defined `DebugInfos() {}`
//      so ARM32 Itanium non-POD tail padding matches x86 (`dsize == 17` and `dsize == 21`).
//   3. `ActorContext` inherits `private glf::NonCopyable` (EBO @ +0x00) and forward-declares nested
//      `struct ICVar;` and `template <typename T> struct TCVar;` defined out-of-line in
//      `Game/Grapher/GrapherHelpers.{h,cpp}`.
//   4. Temporary 1-line `static inline` caller bridges tagged per Decision D-02 emit ZERO extra
//      ELF symbols while serving uncleaned Wave 4B `Game/Grapher/Actors/` callers.

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <string>
#include <type_traits>
#include <vector>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

namespace GLFUtils {
struct FileListEntry;
} // namespace GLFUtils

namespace grapher {

struct Holder;
class ActorBase;
class ActorContext;
class ActorManager;
class ActorFile;
class ActorInputEvent;
class ActorProperty;
class ActorVariable;
class FileMonitor;
class DebugConstants;
class GraphDebugController;
class PinInfo;

enum PropertyHint : int32_t {
    PropertyHint_None      = 0,
    PropertyHint_Read      = 1,
    PropertyHint_Write     = 2,
    PropertyHint_ReadWrite = 3,
    PropertyHint_Multi     = 4,
};

// Type-erased value container owned by ActorVariable (sizeof == 4, non-trivial for sret ABI).
struct Any {
    Holder *m_holder;

    Any() : m_holder(nullptr) {}
    Any(const Any &other);
    ~Any();
    Any &operator=(const Any &other);
};

// Key in ActorManager::m_updateList (`std::map<ContextualActor, ActorBase *>`).
// sizeof == 8, dsize == 8, align == 4.
struct ContextualActor {
    uint32_t      m_actorId; // +0x00 (actor ? actor->m_uniqueId : 0xFFFFFFFF)
    ActorContext *m_context; // +0x04
};

// Value in ActorManager::m_manualEvents (`std::map<uint32_t, ManualEventActor>`).
// sizeof == 12, dsize == 12, align == 4.
struct ManualEventActor {
    typedef ManualEventActor Self;
    ActorBase *m_actor;   // +0x00
    uint32_t   m_field04; // +0x04
    int32_t    m_pinIndex;// +0x08
};

// ============================================================================
// PinInfo (sizeof == 8, dsize == 8, align == 4)
// ============================================================================
class PinInfo {
public:
    struct Self { uint8_t opaque[256]; };

    // sizeof == 20, dsize == 17 (non-POD tail padding), align == 4.
    struct DebugInfos {
        G4CowStringSlot m_name;            // +0x00
        bool            m_isInput;         // +0x04
        int32_t         m_minConnections;  // +0x08
        int32_t         m_connectionCount; // +0x0c
        bool            m_flag10;          // +0x10
        DebugInfos() {} // Non-POD-for-layout -> Itanium dsize == 17 (matches x86 std::string member)
    };

    int32_t     m_id;         // +0x00
    DebugInfos *m_debugInfos; // +0x04

    PinInfo();                                                                // 0x13b5100
    PinInfo(const PinInfo &other);                                            // 0x13b52d0
    PinInfo(const void *name, int32_t id, bool isInput, int32_t minConns);    // 0x13b51a0
    PinInfo &operator=(const PinInfo &other);                                 // 0x13b5250
    int *GetName();                                                           // 0x13b50e0
};

// ============================================================================
// ActorVariable (sizeof == 16, dsize == 16, align == 4)
// ============================================================================
class ActorVariable {
public:
    struct Self { uint8_t opaque[256]; };

    enum VARIABLE_TYPE : int32_t {
        VAR_INVALID    = -1,
        VAR_BOOL       = 0,
        VAR_INT        = 1,
        VAR_FLOAT      = 2,
        VAR_DOUBLE     = 3,
        VAR_STRING     = 4,
        VAR_STRINGLIST = 5,
        VAR_VECTOR2D   = 6,
        VAR_VECTOR3D   = 7,
        VAR_COLOR      = 8,
        VAR_GAMEOBJECT = 9,
        VAR_UNDEFINE   = 10,
        VAR_CONSTANT   = 11,
        VAR_IRANDOM    = 12,
    };

    // sizeof == 24, dsize == 21 (non-POD tail padding), align == 4.
    struct DebugInfos {
        G4CowStringSlot m_name;      // +0x00
        G4CowStringSlot m_aliasName; // +0x04
        G4CowStringSlot m_typeName;  // +0x08
        G4CowStringSlot m_graphName; // +0x0c
        G4CowStringSlot m_actorName; // +0x10
        bool            m_dirty;     // +0x14
        DebugInfos() {} // Non-POD-for-layout -> Itanium dsize == 21 (matches x86 std::string member)
    };

    uint32_t      m_uniqueId;   // +0x00
    Any           m_value;      // +0x04
    VARIABLE_TYPE m_type;       // +0x08
    DebugInfos   *m_debugInfos; // +0x0c

    ActorVariable();                                                          // 0x13cd3d0
    ActorVariable(const ActorVariable &other);                                // 0x13cd2d0
    ActorVariable(const void *name, VARIABLE_TYPE type, const void *anyVal);  // 0x13cd810
    ActorVariable(const void *name, VARIABLE_TYPE type, double val);          // 0x13cd950
    ActorVariable(const void *name, VARIABLE_TYPE type, float val);           // 0x13cdad0
    ActorVariable(const void *name, VARIABLE_TYPE type, int val);             // 0x13cdc40
    explicit ActorVariable(int xmlNode);                                      // 0x13ce590
    ActorVariable(const void *name, const void *alias, VARIABLE_TYPE type);   // 0x13ce710
    ~ActorVariable();                                                         // 0x13cd540
    ActorVariable &operator=(const ActorVariable &other);                     // 0x13cd1f0

    static int SetNewFileId(int fileId);                                      // 0x13cd1b0
    int UpdateDisplay();                                                      // 0x13cd690
    int *ConvertType(VARIABLE_TYPE type);                                     // 0x13cd6b0
    int ConvertType(const void *typeName);                                    // 0x13cdf10
    int Init(const void *name, VARIABLE_TYPE type, uint32_t *anyHolder);      // 0x13cd6f0
    char *FromString(const char **str);                                       // 0x13cdfe0
    int ParseAttributes(int xmlNode);                                         // 0x13ce2b0
    G4StdStringSret ToString();                                               // 0x13ce920 (sret)
    int Serialize(int stream);                                                // 0x13cef60
    int UnSerialize(int stream);                                              // 0x13cf320
    int *GetName();                                                           // 0x13cf760
    int *GetAliasName();                                                      // 0x13cf780
    int *GetTypeName();                                                       // 0x13cf7a0
    int SetGraphName(const void *name);                                       // 0x13cf7c0
    int SetActorName(const void *name);                                       // 0x13cf800

    // Stage 1 temporary caller bridges (remove in Wave 4B)
    static inline int Construct(void *self, const void *name, int type, const void *anyVal) {
        new (self) ActorVariable(name, static_cast<VARIABLE_TYPE>(type), anyVal);
        return static_cast<int>(reinterpret_cast<uintptr_t>(self));
    }
    static inline int Construct(void *self, const void *name, int type, double val) {
        new (self) ActorVariable(name, static_cast<VARIABLE_TYPE>(type), val);
        return static_cast<int>(reinterpret_cast<uintptr_t>(self));
    }
    static inline int Construct(void *self, const void *name, int type, float val) {
        new (self) ActorVariable(name, static_cast<VARIABLE_TYPE>(type), val);
        return static_cast<int>(reinterpret_cast<uintptr_t>(self));
    }
    static inline int Construct(void *self, const void *name, int type, int val) {
        new (self) ActorVariable(name, static_cast<VARIABLE_TYPE>(type), val);
        return static_cast<int>(reinterpret_cast<uintptr_t>(self));
    }
    static inline int Construct(void *self, const void *name, const void *alias, int type) {
        new (self) ActorVariable(name, alias, static_cast<VARIABLE_TYPE>(type));
        return static_cast<int>(reinterpret_cast<uintptr_t>(self));
    }
    static inline int *GetName(void *self) {
        return reinterpret_cast<ActorVariable *>(self)->GetName();
    }
};

// ============================================================================
// ActorContext (_ZTV 0x2094c18, 2 slots [16 B], sizeof == 56, align == 4)
// ============================================================================
class ActorContext : private glf::NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };

    // Out-of-line nested types defined in `Game/Grapher/GrapherHelpers.{h,cpp}`
    struct ICVar;
    template <typename T> struct TCVar;

    explicit ActorContext(const char *name = nullptr); // 0x13bfe30
    virtual ~ActorContext();                           // [0] D1 0x13c0e00, [1] D0 0x13c11e0

    G4RbTreeRaw      m_customVars; // +0x04..+0x1b (std::map<void *, ICVar *>)
    G4RbTreeRaw      m_actorVars;  // +0x1c..+0x33 (std::map<ActorVariable *, ActorVariable *>)
    G4CowStringSlot *m_name;       // +0x34

    int _GetAValue(ActorVariable *var);                           // 0x13bff10
    void _ResetAValue(ActorVariable *var);                        // 0x13bffa0
    ActorVariable *_SetAValue(ActorVariable *var, ActorVariable *val); // 0x13c0050
    static int RegisterAVar(ActorVariable *var);                  // 0x13c0460
    int LoadAVar(ActorVariable *var);                             // 0x13c0560
    int SaveAVar(ActorVariable *var);                             // 0x13c06e0
    void DelAValue(ActorVariable *var);                           // 0x13c07d0
    static void UnRegisterAVar(ActorVariable *var);               // 0x13c0830
    void _DelCValue(void *key);                                   // 0x13c09d0
    void Reset();                                                 // 0x13c0ae0
    void _Release();                                              // 0x13c0c60

    // Stage 1 temporary caller bridges (remove in Wave 4B)
    static inline ActorContext::Self *Construct(void *self, const char *name) {
        return reinterpret_cast<ActorContext::Self *>(new (self) ActorContext(name));
    }
    static inline void Destroy(void *self) {
        reinterpret_cast<ActorContext *>(self)->~ActorContext();
    }
    static inline int LoadAVar(void *self, void *var) {
        return reinterpret_cast<ActorContext *>(self)->LoadAVar(reinterpret_cast<ActorVariable *>(var));
    }
    static inline int SaveAVar(void *self, void *var) {
        return reinterpret_cast<ActorContext *>(self)->SaveAVar(reinterpret_cast<ActorVariable *>(var));
    }
    static inline void Reset(void *self) {
        reinterpret_cast<ActorContext *>(self)->Reset();
    }
};

// ============================================================================
// ActorFile (sizeof == 60, dsize == 60, align == 4)
// ============================================================================
class ActorFile {
public:
    struct Self { uint8_t opaque[256]; };

    ActorManager   *m_manager;           // +0x00
    int32_t         m_fileId;            // +0x04
    G4CowStringSlot m_fileName;          // +0x08
    G4VectorRaw     m_variables;         // +0x0c..+0x17 (std::vector<ActorVariable *>)
    G4VectorRaw     m_actors;            // +0x18..+0x23 (std::vector<ActorBase *>)
    G4VectorRaw     m_startActors;       // +0x24..+0x2f (std::vector<ActorBase *>)
    G4VectorRaw     m_startScriptHashes; // +0x30..+0x3b (std::vector<uint32_t>)

    ActorFile(ActorManager *manager, int32_t fileId, const void *fileName); // 0x13c1810
    ActorBase *FindActor(const void **actorName);                           // 0x13c1860
    ActorVariable *FindVariable(int32_t uniqueId);                          // 0x13c1920
    ActorVariable *FindVariable(const void **varName, uint8_t *outFound);   // 0x13c1980
    ActorBase *ConnectActorToActor(const void **srcActor, void **srcPin, const void **dstActor, void **dstPin); // 0x13c1aa0
    ActorVariable *ConnectActorToVariable(const void **actorName, void **propName, const void **varName); // 0x13c1bc0
    int HasStartScript(uint32_t hash);                                      // 0x13c1cb0
    int Unload(ActorContext *ctx);                                          // 0x13c1cf0
    ActorBase *GetActor(int32_t uniqueId);                                  // 0x13c1e70
    void RemoveActorVariable(uint32_t uniqueId);                            // 0x13c1ec0
    int Save(const char **filePath);                                        // 0x13c2020
    void LoadingFinish();                                                   // 0x13c2d40
    int Load(bool binaryMode);                                              // 0x13c33e0
    int Reload();                                                           // 0x13c5420
    static void SetAutoReload();                                            // 0x13c55e0
};

// ============================================================================
// ActorProperty (sizeof == 24, dsize == 24, align == 4)
// ============================================================================
class ActorProperty {
public:
    struct Self { uint8_t opaque[256]; };

    // sizeof == 12, dsize == 12, align == 4.
    struct DebugInfos {
        bool            m_showPin;    // +0x00
        bool            m_canShowPin; // +0x01
        G4CowStringSlot m_comment;    // +0x04
        PropertyHint    m_hint;       // +0x08
    };

    ActorBase  *m_owner;              // +0x00
    G4VectorRaw m_variables;          // +0x04..+0x0f (std::vector<ActorVariable *>)
    bool        m_hasDefaultVariable; // +0x10
    DebugInfos *m_debugInfos;         // +0x14

    ActorProperty();                                                                      // 0x13cc5d0
    ActorProperty(bool showPin, bool canShowPin, const void *comment, PropertyHint hint); // 0x13cc6f0
    ActorProperty(const ActorProperty &other);                                            // 0x13cca80
    ~ActorProperty();                                                                     // 0x13ccc80
    ActorProperty &operator=(const ActorProperty &other);                                 // 0x13cc850

    uint8_t *Set(bool canShowPin, bool showPin, const void *comment, PropertyHint hint);  // 0x13ccb20
    void DeleteDefaultVariable();                                                         // 0x13ccc10
    char *AddVariable(ActorVariable *var);                                                // 0x13ccd50
    int Serialize(int stream);                                                            // 0x13cce60
    ActorVariable *UnSerialize(int stream, ActorFile *file);                              // 0x13ccef0
    int SetActorName(const void *actorName);                                              // 0x13ccfc0
};

// ============================================================================
// ActorBase (_ZTV 0x2094bc0, 11 slots [52 B], sizeof == 52, align == 4)
// ============================================================================
class ActorBase {
public:
    struct Self { uint8_t opaque[256]; };

    // sizeof == 156 (0x9c), dsize == 156, align == 4.
    struct DebugInfos {
        struct Self { uint8_t opaque[256]; };
        G4RbTreeRaw     m_inputPins;     // +0x00..+0x17
        G4RbTreeRaw     m_outputPins;    // +0x18..+0x2f
        G4RbTreeRaw     m_propertyMap;   // +0x30..+0x47
        G4CowStringSlot m_name;          // +0x48
        G4CowStringSlot m_templateName;  // +0x4c
        G4CowStringSlot m_displayName;   // +0x50
        G4CowStringSlot m_categoryName;  // +0x54
        G4CowStringSlot m_reserved58;    // +0x58
        G4CowStringSlot m_graphName;     // +0x5c
        G4CowStringSlot m_debugName;     // +0x60
        int32_t         m_pinInLogType;  // +0x64
        int32_t         m_pinOutLogType; // +0x68
        G4RbTreeRaw     m_breakpoints;   // +0x6c..+0x83
        G4RbTreeRaw     m_inputPinNames; // +0x84..+0x9b

        DebugInfos &operator=(const DebugInfos &other); // 0x13b9be0
    };

    ActorBase();                                         // 0x13b5380
    explicit ActorBase(uint32_t uniqueId);               // 0x13b5840
    virtual ~ActorBase();                                // [0] D1 0x13b97e0, [1] D0 0x13b9a80

    virtual void Init() = 0;                             // [2] pure (0x1952680)
    virtual void Loaded();                               // [3] 0x835db0
    virtual void Unload(ActorContext *ctx);              // [4] 0x835dc0
    virtual bool IsStart() const;                        // [5] 0x835dd0
    virtual int Update(int dt, ActorContext *ctx);       // [6] 0x13b4430
    virtual int Cancel(ActorContext *ctx);               // [7] 0x13b4390
    virtual bool IsCancellable() const;                  // [8] 0x835de0
    virtual void Event(int pinIndex, ActorContext *ctx); // [9] 0x85a400
    virtual int *Verify();                               // [10] 0x13b8870

    uint32_t    m_uniqueId;   // +0x04
    G4RbTreeRaw m_connections;// +0x08..+0x1f
    G4VectorRaw m_properties; // +0x20..+0x2b (std::vector<ActorProperty *>)
    bool        m_isLoaded;   // +0x2c
    DebugInfos *m_debugInfos; // +0x30

    ActorBase &operator=(const ActorBase &other);                                // 0x13b9eb0
    static int SetNewFileId(int fileId);                                         // 0x13b50a0
    ActorProperty **Release();                                                   // 0x13b54f0
    int SetPinInLogType(int logType);                                            // 0x13b5550
    int SetPinOutLogType(int logType);                                           // 0x13b5570
    int GetName();                                                               // 0x13b5590
    int GetTemplateName();                                                       // 0x13b5640
    int SetTemplateName(const void *name);                                       // 0x13b56f0
    int SetDisplayName(const void *name);                                        // 0x13b5760
    void SetCategoryName(const void *name);                                      // 0x13b57d0
    uint32_t *GetActorInputEventList(int pinIndex);                              // 0x13b5a70
    int GetPinIndex(void **pinName, bool isInput);                               // 0x13b5ad0
    PinInfo *FindPinInfo(int pinIndex, bool isInput);                            // 0x13b5b50
    int GetPropertyIndex(void **propName);                                       // 0x13b5c40
    int GetNumProperties();                                                      // 0x13b5ca0
    ActorProperty *GetProperty(int propIndex);                                   // 0x13b5cb0
    ActorProperty *AddVariable(int propIndex, ActorVariable *var);               // 0x13b5ce0
    ActorVariable *GetVariable(int propIndex);                                   // 0x13b5d20
    void ParseAttributes(int xmlNode);                                           // 0x13b5d60
    G4VectorRaw GetVariables(int propIndex);                                     // 0x13b6170 (sret)
    void GetVariables(int propIndex, void *outVars);                             // 0x13b6330
    G4StdStringSret GetPropertyName(int propIndex);                              // 0x13b6390 (sret)
    G4StdStringSret GenerateXMLTemplate();                                       // 0x13b6420 (sret)
    int SerializeConnections(int stream);                                        // 0x13b7f90
    void ClearBreakpoints();                                                     // 0x13b8210
    int HasBreakpoint();                                                         // 0x13b8250
    int HasBreakpoint(int pinId);                                                // 0x13b82c0
    int HasBreakpoint(const void *pinName);                                      // 0x13ba1f0
    int SwapBreakpoint(const void *pinName);                                     // 0x13ba240
    void InitProperties();                                                       // 0x13b8340
    static void UpdateDisplay();                                                 // 0x13b8480
    int SetGraphName(const void *graphName);                                     // 0x13b8490
    int *GetGraphName();                                                         // 0x13b8590
    int GetDebugName();                                                          // 0x13b85b0
    int VerifyPin(const PinInfo *pin);                                           // 0x13b85f0
    int VerifyPins(int pinMap);                                                  // 0x13b8700
    ActorBase *DBG_IncrementPinConnectionCount(int pinId, bool isInput);         // 0x13b8900
    Any GetRawValue(int propIndex, ActorContext *ctx);                           // 0x13b89c0 (sret)
    unsigned int DBG_Print(uint32_t *stream);                                    // 0x13b8ae0
    int *OnEvent(int pinIndex);                                                  // 0x13b9360
    ActorBase **_FireEvent(int pinIndex, ActorContext *ctx);                     // 0x13b9540
    ActorBase **FireEvent(int pinIndex, ActorContext *ctx);                      // 0x13b95b0
    uint32_t *FlushStringTables();                                               // 0x13b9720
    ActorBase *AddOutputPinConnection(int outPin, ActorBase *dstActor, int dstPin); // 0x13b9ad0
    unsigned int SetArraySize(int propIndex, int size);                          // 0x13b9e80
    unsigned int UnSerializeConnections(int stream, ActorFile *file);            // 0x13b9f90
    int AddPin(int pinId, const void *name, bool isInput, int minConns);         // 0x13ba350
    void AddProperty(int propId, const void *name, ActorVariable *defaultVar, bool showPin, bool canShowPin, const void *comment, int hint); // 0x13ba510
    double _GetFromVar_double(ActorVariable *var, const ActorContext *ctx);      // 0x13a3cb0

    // Stage 1 temporary caller bridges (remove in Wave 4B)
    template <typename A1>
    static inline ActorBase::Self *Construct(A1 self) {
        extern void g4_bridge_ActorBase_C2(void *) __asm__("_ZN7grapher9ActorBaseC2Ev");
        void *p = g4_arg_cast<void *>(self);
        g4_bridge_ActorBase_C2(p);
        return reinterpret_cast<ActorBase::Self *>(p);
    }
    template <typename A1>
    static inline ActorBase::Self *Construct(A1 self, unsigned int uniqueId) {
        extern void g4_bridge_ActorBase_C2j(void *, uint32_t) __asm__("_ZN7grapher9ActorBaseC2Ej");
        void *p = g4_arg_cast<void *>(self);
        g4_bridge_ActorBase_C2j(p, uniqueId);
        return reinterpret_cast<ActorBase::Self *>(p);
    }
    static inline void Destroy(void *self) {
        reinterpret_cast<ActorBase *>(self)->~ActorBase();
    }
    template <typename A1, typename A2>
    static inline int SetTemplateName(A1 self, A2 name) {
        return g4_arg_cast<ActorBase *>(self)->SetTemplateName(g4_arg_cast<const void *>(name));
    }
    template <typename A1, typename A2>
    static inline int SetDisplayName(A1 self, A2 name) {
        return g4_arg_cast<ActorBase *>(self)->SetDisplayName(g4_arg_cast<const void *>(name));
    }
    template <typename A1, typename A2>
    static inline void SetCategoryName(A1 self, A2 name) {
        g4_arg_cast<ActorBase *>(self)->SetCategoryName(g4_arg_cast<const void *>(name));
    }
    template <typename A1, typename A2>
    static inline void ParseAttributes(A1 self, A2 xmlNode) {
        g4_arg_cast<ActorBase *>(self)->ParseAttributes(g4_arg_cast<int>(xmlNode));
    }
    template <typename A1, typename A2, typename A3>
    static inline unsigned int SetArraySize(A1 self, A2 propIndex, A3 size) {
        return g4_arg_cast<ActorBase *>(self)->SetArraySize(g4_arg_cast<int>(propIndex), g4_arg_cast<int>(size));
    }
    template <typename A1, typename A2, typename A3, typename A4, typename A5>
    static inline int AddPin(A1 self, A2 pinId, A3 name, A4 isInput, A5 minConns) {
        return g4_arg_cast<ActorBase *>(self)->AddPin(
            g4_arg_cast<int>(pinId), g4_arg_cast<const void *>(name),
            g4_arg_cast<bool>(isInput), g4_arg_cast<int>(minConns));
    }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8>
    static inline void AddProperty(A1 self, A2 propId, A3 name, A4 defaultVar, A5 showPin, A6 canShowPin, A7 comment, A8 hint) {
        g4_arg_cast<ActorBase *>(self)->AddProperty(
            g4_arg_cast<int>(propId), g4_arg_cast<const void *>(name),
            g4_arg_cast<ActorVariable *>(defaultVar), g4_arg_cast<bool>(showPin),
            g4_arg_cast<bool>(canShowPin), g4_arg_cast<const void *>(comment), g4_arg_cast<int>(hint));
    }
    template <typename A1, typename A2>
    static inline int Cancel(A1 self, A2 ctx) {
        return g4_arg_cast<ActorBase *>(self)->ActorBase::Cancel(g4_arg_cast<ActorContext *>(ctx));
    }
    template <typename A1, typename A2>
    static inline int GetVariable(A1 self, A2 propIndex) {
        return static_cast<int>(reinterpret_cast<uintptr_t>(
            g4_arg_cast<ActorBase *>(self)->GetVariable(g4_arg_cast<int>(propIndex))));
    }
    template <typename A1, typename A2, typename A3>
    static inline void GetVariables(A1 self, A2 propIndex, A3 outVars) {
        g4_arg_cast<ActorBase *>(self)->GetVariables(g4_arg_cast<int>(propIndex), g4_arg_cast<void *>(outVars));
    }
    template <typename A1, typename A2, typename A3>
    static inline ActorBase::Self **FireEvent(A1 self, A2 pinIndex, A3 ctx) {
        // Legacy static ActorBase::FireEvent(self, pin, ctx) bound VA 0x13b9540 (_FireEvent).
        return reinterpret_cast<ActorBase::Self **>(
            g4_arg_cast<ActorBase *>(self)->_FireEvent(g4_arg_cast<int>(pinIndex), g4_arg_cast<ActorContext *>(ctx)));
    }
};

// ============================================================================
// ActorInputEvent (_ZTV 0x20678c8, 2 slots [16 B], sizeof == 12, align == 4)
// ============================================================================
class ActorInputEvent {
public:
    struct Self { uint8_t opaque[256]; };

    ActorInputEvent(ActorBase *actor, int32_t pinIndex); // 0x13b8960
    virtual ~ActorInputEvent();                          // [0] D1 0xa03720, [1] D0 0xa03e20

    int Event(ActorContext *ctx);                        // 0x13b94e0

    ActorBase *m_actor;    // +0x04
    int32_t    m_pinIndex; // +0x08
};

// ============================================================================
// FileMonitor (_ZTV 0x206a3e8, 3 slots [20 B], sizeof == 4, align == 4)
// ============================================================================
class FileMonitor {
public:
    struct Self { uint8_t opaque[256]; };

    FileMonitor() = default;
    virtual ~FileMonitor();                         // [0] D1 0xaf4780, [1] D0 0xaf6960
    virtual void MonitorFile(const char *path) = 0; // [2] pure (0x1952680)

    static int FileChanged(const char *path = nullptr); // 0x13d3490
};

// ============================================================================
// DebugConstants (_ZTV 0x2094c48, 2 slots [16 B], sizeof == 28, align == 4)
// ============================================================================
class DebugConstants {
public:
    struct Self { uint8_t opaque[256]; };

    struct compareMap {
        bool operator()(const G4CowStringSlot &a, const G4CowStringSlot &b) const {
            return std::strcmp(a.data, b.data) < 0;
        }
    };

    DebugConstants();            // 0x13d0990
    virtual ~DebugConstants();   // [0] D1 0x13d0e00, [1] D0 0x13d0e40

    G4RbTreeRaw m_constants;     // +0x04..+0x1b

    bool HasConstant(const char **section, const char **name);           // 0x13d0a00
    void Export(const char **filePath);                                  // 0x13d0b80
    void AddConstant(const char **section, const char **name, int val);  // 0x13d1410
    int GetConstant(const char **section, const char **name);            // 0x13d1660
};

// ============================================================================
// GraphDebugController (_ZTV 0x2094c60, 3 slots [20 B], sizeof == 8, dsize == 5)
// ============================================================================
class GraphDebugController {
public:
    struct Self { uint8_t opaque[256]; };

    GraphDebugController();           // 0x13d3350
    virtual ~GraphDebugController();  // [0] D1 0x13d32f0, [1] D0 0x13d3310
    virtual void OnBreak();           // [2] 0x13d3430

    bool m_isBreak;                   // +0x04 (dsize == 5, 3 B tail pad)

    void Break(ActorBase *actor = nullptr, int pinId = 0, ActorContext *ctx = nullptr); // 0x13d3370
    GraphDebugController *Continue();                                                   // 0x13d3380
};

// ============================================================================
// ActorManager (_ZTV 0x2094c30, 2 slots [16 B], sizeof == 144, align == 4)
// ============================================================================
class ActorManager {
public:
    struct Self { uint8_t opaque[256]; };

    struct PendingUpdateOp {
        ActorBase    *m_actor;   // +0x00
        ActorContext *m_context; // +0x04
        int32_t       m_op;      // +0x08
    };

    ActorManager();               // 0x13c6010
    virtual ~ActorManager();      // [0] D1 0x13cb990, [1] D0 0x13cbe00

    static void VerifyLayout();
    static ActorManager *GetInstance(); // 0x13cc540

    G4RbTreeRaw           m_actorFactories;     // +0x04..+0x1b
    G4VectorRaw           m_files;              // +0x1c..+0x27 (std::vector<ActorFile *>)
    G4RbTreeRaw           m_updateList;         // +0x28..+0x3f (std::map<ContextualActor, ActorBase *>)
    G4VectorRaw           m_pendingOps;         // +0x40..+0x4b (std::vector<PendingUpdateOp>)
    G4RbTreeRaw           m_manualEvents;       // +0x4c..+0x63 (std::map<uint32_t, ManualEventActor>)
    G4ListRaw             m_queuedEvents;       // +0x64..+0x6b
    int32_t               m_immediateFireDepth; // +0x6c
    G4VectorRaw           m_vec70;              // +0x70..+0x7b (std::vector<G4CowStringSlot>)
    GraphDebugController *m_debugController;    // +0x7c
    uint32_t              m_grapherMode;        // +0x80
    bool                  m_queueEvents;        // +0x84
    bool                  m_verifyOnLoad;       // +0x85
    FileMonitor          *m_fileMonitor;        // +0x88
    G4CowStringSlot       m_templatePath;       // +0x8c

    int *FlushStringTables();                                                                  // 0x13c60d0
    void AddIntoUpdateList(ActorBase *actor, ActorContext *ctx);                               // 0x13c6200
    void RemoveFromUpdateList(ActorBase *actor, ActorContext *ctx);                            // 0x13c6380
    void RemoveFromUpdateList(ActorContext *ctx);                                              // 0x13c6560
    ActorFile *GetActorFile(const void *fileName);                                             // 0x13c6720
    ActorFile *GetActorFileFromUniqueId(int uniqueId);                                         // 0x13c68a0
    int AddActorVariable(ActorVariable *var);                                                  // 0x13c68e0
    ActorVariable *GetVariable(uint32_t uniqueId);                                             // 0x13c6a90
    void DeleteActorVariable(uint32_t uniqueId);                                               // 0x13c6ae0
    char *RegisterActorForManualEvent(char **eventName, ActorBase *actor, int pinIndex);       // 0x13c6b30
    void DeregisterActorForManualEvent(char **eventName);                                      // 0x13c71b0
    bool IsActorRegisteredForManualEvent(char **eventName, ActorBase *actor, int pinIndex);    // 0x13c7490
    ActorFile *GetActorFileFromEventNameHash(uint32_t hash);                                   // 0x13c7770
    ActorFile *FireManualEvent(const char *eventName, ActorContext *ctx);                      // 0x13c77c0
    void Cancel(ActorBase *actor, ActorContext *ctx, bool recursive, int depth);               // 0x13c7b90
    void ManualCancel(const char *eventName, ActorContext *ctx, bool recursive, int depth);    // 0x13c8610
    ActorBase **QueueEvent(ActorBase *actor, int pinIndex, ActorContext *ctx);                 // 0x13c8720
    unsigned int Update(int dt);                                                               // 0x13c8ac0
    void GenerateXMLTemplate();                                                                // 0x13c90e0
    int GenerateBinaryFiles(const char **outDir);                                              // 0x13c93f0
    ActorFile *AddFile(const char *filePath);                                                  // 0x13c94f0
    int LoadFile(const char *filePath, bool binaryMode);                                       // 0x13c9950
    void UnloadAll();                                                                          // 0x13c99a0
    void UnloadActor(ActorBase *actor);                                                        // 0x13c9a40
    int ValidateWithTemplate(int *templatePath);                                               // 0x13c9b70
    int Init();                                                                                // 0x13ca650
    ActorBase *NewActor(void **typeName, int xmlNode, uint32_t uniqueId);                      // 0x13ca720
    ActorFile *Unload(const char *filePath, ActorContext *ctx);                                // 0x13ca840
    int LoadActorsFromFilesList(char ***filesList, bool binaryMode, const char *rootDir);      // 0x13ca900
    int LoadActorFiles(std::vector<GLFUtils::FileListEntry> *files, bool binaryMode, bool recursive, bool autoReload); // 0x13cac00
    ActorBase *FindActor(uint32_t uniqueId);                                                   // 0x13cb4c0
    ActorBase *GetActor(uint32_t uniqueId);                                                    // 0x13cb520
    ActorVariable *FindVariable(uint32_t uniqueId);                                            // 0x13cb560
    ActorBase *GetActor(const void **fileName, const void **actorName);                        // 0x13cb5c0
    int *ClearBreakpoints();                                                                   // 0x13cb660
    int *UpdateVariableDisplay();                                                              // 0x13cb6b0
    ActorFile *Serialize(const char *filePath, const char *outPath);                           // 0x13cb700
    unsigned int DBG_Print(uint32_t *stream);                                                  // 0x13cb760
    ActorManager *CancelAll();                                                                 // 0x13cb7c0
    int FlushDataTables();                                                                     // 0x13cb800
    int ClearAll();                                                                            // 0x13cb850
    void Terminate();                                                                          // 0x13cb910
    int Reload();                                                                              // 0x13cb940

    // Stage 1 temporary caller bridges (remove in Wave 4B)
    static inline ActorManager::Self *Construct(void *self) {
        return reinterpret_cast<ActorManager::Self *>(new (self) ActorManager());
    }
    static inline void Destroy(void *self) {
        reinterpret_cast<ActorManager *>(self)->~ActorManager();
    }
    template <typename A1, typename A2, typename A3>
    static inline void AddIntoUpdateList(A1 self, A2 actor, A3 ctx) {
        g4_arg_cast<ActorManager *>(self)->AddIntoUpdateList(g4_arg_cast<ActorBase *>(actor), g4_arg_cast<ActorContext *>(ctx));
    }
    template <typename A1, typename A2, typename A3>
    static inline void RemoveFromUpdateList(A1 self, A2 actor, A3 ctx) {
        g4_arg_cast<ActorManager *>(self)->RemoveFromUpdateList(g4_arg_cast<ActorBase *>(actor), g4_arg_cast<ActorContext *>(ctx));
    }
    template <typename A1, typename A2, typename A3>
    static inline ActorFile::Self *FireManualEvent(A1 self, A2 eventName, A3 ctx) {
        return reinterpret_cast<ActorFile::Self *>(
            g4_arg_cast<ActorManager *>(self)->FireManualEvent(g4_arg_cast<const char *>(eventName), g4_arg_cast<ActorContext *>(ctx)));
    }
    template <typename A1, typename A2>
    static inline void DeregisterActorForManualEvent(A1 self, A2 eventName) {
        g4_arg_cast<ActorManager *>(self)->DeregisterActorForManualEvent(g4_arg_cast<char **>(eventName));
    }
    template <typename A1, typename A2, typename A3, typename A4>
    static inline bool IsActorRegisteredForManualEvent(A1 self, A2 eventName, A3 actor, A4 pinIndex) {
        return g4_arg_cast<ActorManager *>(self)->IsActorRegisteredForManualEvent(
            g4_arg_cast<char **>(eventName), g4_arg_cast<ActorBase *>(actor), g4_arg_cast<int>(pinIndex));
    }
    template <typename A1, typename A2, typename A3>
    static inline int LoadFile(A1 self, A2 filePath, A3 binaryMode) {
        return g4_arg_cast<ActorManager *>(self)->LoadFile(g4_arg_cast<const char *>(filePath), g4_arg_cast<bool>(binaryMode));
    }
    template <typename A1, typename A2, typename A3, typename A4, typename A5>
    static inline int LoadActorFiles(A1 self, A2 files, A3 binaryMode, A4 recursive, A5 autoReload) {
        return g4_arg_cast<ActorManager *>(self)->LoadActorFiles(
            g4_arg_cast<std::vector<GLFUtils::FileListEntry> *>(files),
            g4_arg_cast<bool>(binaryMode), g4_arg_cast<bool>(recursive), g4_arg_cast<bool>(autoReload));
    }
};

} // namespace grapher
