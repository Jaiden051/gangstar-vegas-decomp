#pragma once

// Phase 2 Slice 60 (Wave 24B): Core `namespace grapher` engine classes (7 polymorphic + 11 supporting).
// Zero-PCH header included via `G4_UP8Shop/lib/grapher/inc/GrapherLegacyDecls.h`.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86), verified via ARM32 Clang
// `-fdump-vtable-layouts` and `static_assert` layout/dsize proofs.
//
// ARM32 ABI & mangling invariants preserved:
//   1. Distinct nested `struct Self { uint8_t opaque[256]; };` + `static` legacy decls keep 100%
//      of `RelocatedDataInit.cpp`, `LinkerSymbolBridge.inl:341`, and `Recovered/*.c` symbols intact
//      (only same-name ctors `ActorInputEvent::Construct` & `DebugConstants::Construct` renamed).
//   2. `grapher::Any` defines non-trivial copy ctor & dtor so ARM32 Itanium ABI uses `r0` hidden
//      `sret` matching x86 `retl $0x4`.
//   3. `PinInfo::DebugInfos` and `ActorVariable::DebugInfos` provide user-defined `DebugInfos() {}`
//      so ARM32 Itanium non-POD tail padding matches x86 (`dsize == 17` and `dsize == 21`).
//   4. `ActorContext` inherits `private glf::NonCopyable` (EBO @ +0x00) and forward-declares nested
//      `struct ICVar;` and `template <typename T> struct TCVar;` defined out-of-line in
//      `Game/Grapher/GrapherHelpers.{h,cpp}`.
//   5. `GraphDebugController` declares `virtual void OnBreak();` (matching `grapher_GraphDebugController.cpp`
//      and `RelocatedDataInit.cpp` `_ZN7grapher20GraphDebugController7OnBreakEv`) with NO conflicting `static`.
//   6. `ActorManager` keeps BOTH `static void Destroy(Self *)` and `static void Destroy(void *)` for
//      `LinkerSymbolBridge.inl:341` and `__cxa_atexit`.
//   7. `ActorFile::FindActor` and `ActorFile::ConnectActorToActor` return `ActorBase *` (zero mangling
//      impact on Itanium ABI) to break the `ActorFile <-> ActorBase::Self` topological cycle.

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <type_traits>
#include <vector>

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

    static int *GetName(PinInfo::Self *self);
    static PinInfo::Self *Construct(PinInfo::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3, char a4, int a5);
    static PinInfo::Self *opAssign(PinInfo::Self *self, const PinInfo::Self *a2);
    static PinInfo::Self *Construct(PinInfo::Self *self, const PinInfo::Self *a2);

    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, PinInfo::Self *>::value), int>::type = 0>
    static inline int *GetName(A1 a1) { return GetName(g4_arg_cast<PinInfo::Self *>(a1)); }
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

    static int SetNewFileId(ActorVariable::Self *self);
    static ActorVariable::Self *opAssign(ActorVariable::Self *self, const ActorVariable::Self *a2);
    static ActorVariable::Self *Construct(ActorVariable::Self *self, const ActorVariable::Self *a2);
    static ActorVariable::Self *Construct(ActorVariable::Self *self);
    static void Destroy(ActorVariable::Self *self);
    static int UpdateDisplay(ActorVariable::Self *self);
    static int *ConvertType(int a1, int a2);
    static int Init(int *a1, int a2, int a3, uint32_t *a4);
    static int Construct(int *a1, int a2, int a3, uint32_t *a4);
    static int Construct(int *a1, int a2, int a3, double a4);
    static int Construct(int *a1, int a2, int a3, float a4);
    static int Construct(int *a1, int a2, unsigned int a3, int a4);
    static int ConvertType_ea13cdf10(int a1, int a2);
    static char *FromString(char *a1, int a2, const char **a3);
    static int ParseAttributes(int a1, int a2);
    static int Construct(grapher::Self *a1, int a2);
    static int Construct(grapher::Self *a1, int a2, int a3, int a4);
    static ActorVariable::Self *ToString(ActorVariable::Self *self, int a2);
    static int Serialize(uint32_t *a1, int a2);
    static int UnSerialize(int a1, int a2);
    static int *GetName(ActorVariable::Self *self);
    static int *GetAliasName(ActorVariable::Self *self);
    static int *GetTypeName(ActorVariable::Self *self);
    static int SetGraphName(int a1, int a2);
    static int SetActorName(int a1, int a2);

    // C++14 SFINAE dispatch replacing legacy C++17 `if constexpr` Construct shims
    template <typename A1, typename A2, typename A3, typename A4,
              typename std::enable_if<std::is_floating_point<A4>::value &&
                  !(std::is_same<A1, int *>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value &&
                    (std::is_same<A4, float>::value || std::is_same<A4, double>::value)), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
        return Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), static_cast<float>(a4));
    }
    template <typename A1, typename A2, typename A3, typename A4,
              typename std::enable_if<std::is_pointer<A4>::value &&
                  !(std::is_same<A1, int *>::value && std::is_same<A2, int>::value &&
                    std::is_same<A3, int>::value && std::is_same<A4, uint32_t *>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
        return Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4));
    }
    template <typename A1, typename A2, typename A3, typename A4,
              typename std::enable_if<!std::is_floating_point<A4>::value && !std::is_pointer<A4>::value &&
                  !(std::is_same<A1, int *>::value && std::is_same<A2, int>::value &&
                    std::is_same<A3, unsigned int>::value && std::is_same<A4, int>::value) &&
                  !(std::is_same<A1, grapher::Self *>::value && std::is_same<A2, int>::value &&
                    std::is_same<A3, int>::value && std::is_same<A4, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
        return Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3), static_cast<int>(a4));
    }
    template <typename A1, typename A2, typename A3, typename A4, typename A5>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5) {
        return Construct(g4_arg_cast<int *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4));
    }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline int Serialize(A1 a1, A2 a2) { return Serialize(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1>
    static inline ActorVariable::Self *ToString(A1 a1) { return ToString(g4_arg_cast<ActorVariable::Self *>(a1), 0); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline int SetActorName(A1 a1, A2 a2) { return SetActorName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorVariable::Self *>::value), int>::type = 0>
    static inline int *GetTypeName(A1 a1) { return GetTypeName(g4_arg_cast<ActorVariable::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorVariable::Self *>::value), int>::type = 0>
    static inline int *GetName(A1 a1) { return GetName(g4_arg_cast<ActorVariable::Self *>(a1)); }
    template <typename A1, typename A2>
    static inline int SetNewFileId(A1 a1, A2) { return SetNewFileId(g4_arg_cast<ActorVariable::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5>
    static inline int SetNewFileId(A1 a1, A2, A3, A4, A5) { return SetNewFileId(g4_arg_cast<ActorVariable::Self *>(a1)); }
    template <typename A1, typename A2>
    static inline char *FromString(A1 a1, A2 a2) { return FromString(nullptr, g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0>
    static inline int UnSerialize(A1 a1, A2 a2) { return UnSerialize(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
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

    static ActorContext::Self *Construct(ActorContext::Self *self, char *s);
    static int GetAValue(ActorContext::Self *self, ActorVariable::Self *a2);
    static void ResetAValue(ActorContext::Self *self, ActorVariable::Self *a2);
    static ActorVariable::Self *SetAValue(ActorContext::Self *self, ActorVariable::Self *a2, ActorVariable::Self *a3);
    static int RegisterAVar(ActorContext::Self *self);
    static int LoadAVar(ActorContext::Self *self, ActorVariable::Self *a2);
    static int SaveAVar(ActorContext::Self *self, ActorVariable::Self *a2);
    static void DelAValue(ActorContext::Self *self, ActorVariable::Self *a2);
    static void UnRegisterAVar(ActorContext::Self *self);
    static void DelCValue(ActorContext::Self *self, void *a2);
    static void Reset(ActorContext::Self *self);
    static void Release(ActorContext::Self *self);
    static void Destroy(ActorContext::Self *self);
    static void Destroy_ea13c11e0(ActorContext::Self *self);

    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorContext::Self *>::value), int>::type = 0>
    static inline int RegisterAVar(A1 a1) { return RegisterAVar(g4_arg_cast<ActorContext::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorContext::Self *>::value), int>::type = 0>
    static inline void UnRegisterAVar(A1 a1) { UnRegisterAVar(g4_arg_cast<ActorContext::Self *>(a1)); }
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

    static int Construct(uint32_t *a1, int a2, int a3, int a4);
    // Return-type-only break of `ActorFile <-> ActorBase::Self` cycle (zero mangling drift)
    static ActorBase *FindActor(int a1, const void **a2);
    static uint32_t *FindVariable(ActorFile::Self *self, int a2);
    static ActorVariable::Self *FindVariable(int a1, const void **a2, uint8_t *a3);
    static ActorBase *ConnectActorToActor(int a1, const void **a2, void **a3, const void **a4, void **a5);
    static ActorVariable::Self *ConnectActorToVariable(int a1, const void **a2, void **a3, const void **a4);
    static int HasStartScript(ActorFile::Self *self, unsigned int a2);
    static int Unload(ActorFile::Self *self, ActorContext::Self *a2);
    static int GetActor(ActorFile::Self *self, int a2);
    static void RemoveActorVariable(ActorFile::Self *self, unsigned int a2);
    static int Save(uint32_t *a1, const char **a2);
    static int Load(ActorFile::Self *self, bool a2);
    static int Reload(ActorFile::Self *self);
    static void SetAutoReload();
    static void LoadingFinish(ActorFile::Self *self);

    template <typename A1, typename A2, typename A3, typename A4,
              typename std::enable_if<!(std::is_same<A1, uint32_t *>::value && std::is_same<A2, int>::value &&
                                        std::is_same<A3, int>::value && std::is_same<A4, int>::value), int>::type = 0>
    static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
        return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4));
    }
    template <typename A1, typename A2, typename A3,
              typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, uint8_t *>::value), int>::type = 0>
    static inline ActorVariable::Self *FindVariable(A1 a1, A2 a2, A3 a3) {
        return FindVariable(g4_arg_cast<int>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<uint8_t *>(a3));
    }
    template <typename A1, typename A2,
              typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, const char **>::value), int>::type = 0>
    static inline int Save(A1 a1, A2 a2) { return Save(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<const char **>(a2)); }
    template <typename A1, typename A2>
    static inline void LoadingFinish(A1 a1, A2) { LoadingFinish(g4_arg_cast<ActorFile::Self *>(a1)); }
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

    static ActorProperty::Self *Construct(ActorProperty::Self *self);
    static uint8_t *Construct(int a1, char a2, char a3, int a4, int a5);
    static ActorProperty::Self *opAssign(ActorProperty::Self *self, const ActorProperty::Self *a2);
    static ActorProperty::Self *Construct(ActorProperty::Self *self, const ActorProperty::Self *a2);
    static uint8_t *Set(int a1, char a2, char a3, int a4, int a5);
    static void DeleteDefaultVariable(ActorProperty::Self *self);
    static void Destroy(void **self);
    static char *AddVariable(const void **self, ActorVariable::Self *a2);
    static int Serialize(int a1, int a2);
    static ActorVariable::Self *UnSerialize(const void **a1, int a2, ActorFile::Self *a3);
    static int SetActorName(int a1, int a2);

    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, const void **>::value && g4_can_pass<A2, ActorVariable::Self *>::value), int>::type = 0>
    static inline char *AddVariable(A1 a1, A2 a2) { return AddVariable(g4_arg_cast<const void **>(a1), g4_arg_cast<ActorVariable::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, void **>::value), int>::type = 0>
    static inline void Destroy(A1 a1) { Destroy(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0>
    static inline int SetActorName(A1 a1, A2 a2) { return SetActorName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, const void **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, ActorFile::Self *>::value), int>::type = 0>
    static inline ActorVariable::Self *UnSerialize(A1 a1, A2 a2, A3 a3) {
        return UnSerialize(g4_arg_cast<const void **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<ActorFile::Self *>(a3));
    }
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

        static DebugInfos::Self *opAssign(DebugInfos::Self *self, const DebugInfos::Self *a2);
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

    static int Cancel(ActorBase::Self *self, ActorContext::Self *a2);
    static int Update(ActorBase::Self *self, int a2, ActorContext::Self *a3);
    static int SetNewFileId(ActorBase::Self *self);
    static ActorBase::Self *Construct(ActorBase::Self *self);
    static ActorProperty::Self **Release(ActorBase::Self *self);
    static int SetPinInLogType(ActorBase::Self *self, int a2);
    static int SetPinOutLogType(ActorBase::Self *self, int a2);
    static int GetName(ActorBase::Self *self);
    static int GetTemplateName(ActorBase::Self *self);
    static int SetTemplateName(int a1, int a2);
    static int SetDisplayName(int a1, int a2);
    static void SetCategoryName(int a1, int a2);
    static ActorBase::Self *Construct(ActorBase::Self *self, unsigned int a2);
    static uint32_t *GetActorInputEventList(ActorBase::Self *self, int a2);
    static int GetPinIndex(int a1, void **a2, char a3);
    static int FindPinInfo(ActorBase::Self *self, int a2, bool a3);
    static int GetPropertyIndex(int a1, void **a2);
    static int GetNumProperties(ActorBase::Self *self);
    static int GetProperty(ActorBase::Self *self, int a2);
    static ActorProperty::Self *AddVariable(ActorBase::Self *self, int a2, ActorVariable::Self *a3);
    static int GetVariable(ActorBase::Self *self, int a2);
    static void ParseAttributes(ActorBase::Self *a1, int a2);
    static ActorBase::Self *GetVariables(ActorBase::Self *self, ActorBase::Self *a2, int a3);
    static void GetVariables(ActorBase::Self *a1, int a2, int a3);
    static ActorBase::Self *GetPropertyName(ActorBase::Self *self, int a2, int a3);
    static ActorBase::Self *GenerateXMLTemplate(ActorBase::Self *self, uint32_t *a2);
    static int SerializeConnections(uint32_t *a1, int a2);
    static void ClearBreakpoints(ActorBase::Self *self);
    static int HasBreakpoint(ActorBase::Self *self);
    static int HasBreakpoint(ActorBase::Self *self, int a2);
    static void InitProperties(ActorBase::Self *self);
    static void UpdateDisplay();
    static int SetGraphName(int a1, int a2);
    static int *GetGraphName(ActorBase::Self *self);
    static int GetDebugName(ActorBase::Self *self);
    static int VerifyPin(ActorBase::Self *self, const PinInfo::Self *a2);
    static int VerifyPins(ActorBase::Self *a1, int a2);
    static int *Verify(ActorBase::Self *self);
    static ActorBase::Self *DBG_IncrementPinConnectionCount(ActorBase::Self *self, int a2, bool a3);
    static ActorBase::Self *GetRawValue(ActorBase::Self *self, ActorBase::Self *a2, ActorContext::Self *a3, ActorContext::Self *a4);
    static unsigned int DBG_Print(ActorBase::Self *a1, uint32_t *a2);
    static int *OnEvent(ActorBase::Self *self, int a2);
    static ActorBase::Self **FireEvent(ActorBase::Self *self, ActorBase::Self **a2, ActorContext::Self *a3);
    static ActorBase::Self **FireEvent_ea13b95b0(ActorBase::Self *self, ActorBase::Self **a2, ActorContext::Self *a3);
    static uint32_t *FlushStringTables(ActorBase::Self *self);
    static void Destroy(ActorBase::Self *self);
    static void Destroy_ea13b9a80(ActorBase::Self *self);
    static ActorBase::Self *AddOutputPinConnection(ActorBase::Self *self, int a2, ActorBase::Self *a3, int a4);
    static ActorBase::Self *opAssign(ActorBase::Self *self, const ActorBase::Self *a2);
    static unsigned int SetArraySize(ActorBase::Self *self, int a2, unsigned int a3);
    static unsigned int UnSerializeConnections(void **a1, int a2, ActorFile::Self *a3);
    static int HasBreakpoint_ea13ba1f0(ActorBase::Self *a1, int a2);
    static int SwapBreakpoint(int a1, int a2);
    static int AddPin(int a1, int a2, int a3, char a4, int a5);
    static void AddProperty(int a1, int a2, void **a3, ActorVariable::Self *a4, char a5, char a6, int a7, int a8);
    static long double GetFromVar_double_id_76447b(ActorBase::Self *self, ActorVariable::Self *a2, const ActorContext::Self *a3);

    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline int SetTemplateName(A1 a1, A2 a2) { return SetTemplateName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline int SetDisplayName(A1 a1, A2 a2) { return SetDisplayName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline void SetCategoryName(A1 a1, A2 a2) { SetCategoryName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, ActorBase::Self *>::value && std::is_same<A2, int>::value), int>::type = 0>
    static inline void ParseAttributes(A1 a1, A2 a2) { ParseAttributes(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A5,
              typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value && std::is_same<A5, int>::value), int>::type = 0>
    static inline int AddPin(A1 a1, A2 a2, A3 a3, char a4, A5 a5) {
        return AddPin(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), a4, g4_arg_cast<int>(a5));
    }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8,
              typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, void **>::value &&
                                        std::is_same<A4, ActorVariable::Self *>::value && std::is_same<A5, char>::value &&
                                        std::is_same<A6, char>::value && std::is_same<A7, int>::value && std::is_same<A8, int>::value), int>::type = 0>
    static inline void AddProperty(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) {
        AddProperty(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<ActorVariable::Self *>(a4),
                    g4_arg_cast<char>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8));
    }
    template <typename A1, typename A2, typename A3,
              typename std::enable_if<!(std::is_same<A1, ActorBase::Self *>::value && std::is_same<A2, ActorBase::Self **>::value && std::is_same<A3, ActorContext::Self *>::value), int>::type = 0>
    static inline ActorBase::Self **FireEvent(A1 a1, A2 a2, A3 a3) {
        return FireEvent(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<ActorBase::Self **>(a2), g4_arg_cast<ActorContext::Self *>(a3));
    }
    template <typename A1, typename A3,
              typename std::enable_if<!(std::is_same<A1, ActorBase::Self *>::value && std::is_same<A3, int>::value), int>::type = 0>
    static inline void GetVariables(A1 a1, int a2, A3 a3) { GetVariables(g4_arg_cast<ActorBase::Self *>(a1), a2, g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!std::is_convertible<A1, ActorBase::Self *>::value, int>::type = 0>
    static inline ActorBase::Self *Construct(A1 a1, unsigned int a2) { return Construct(g4_arg_cast<ActorBase::Self *>(a1), a2); }
    template <typename A1, typename std::enable_if<!std::is_convertible<A1, ActorBase::Self *>::value, int>::type = 0>
    static inline ActorBase::Self *Construct(A1 a1) { return Construct(g4_arg_cast<ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3>
    static inline ActorBase::Self *GetRawValue(A1 a1, A2 a2, A3 a3) {
        return GetRawValue(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorContext::Self *>(a3), nullptr);
    }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, bool>::value), int>::type = 0>
    static inline ActorBase::Self *DBG_IncrementPinConnectionCount(A1 a1, A2 a2, A3 a3) {
        return DBG_IncrementPinConnectionCount(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<bool>(a3));
    }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value), int>::type = 0>
    static inline void Destroy(A1 a1) { Destroy(g4_arg_cast<ActorBase::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value), int>::type = 0>
    static inline int GetDebugName(A1 a1) { return GetDebugName(g4_arg_cast<ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value && g4_can_pass<A2, ActorVariable::Self *>::value && g4_can_pass<A3, const ActorContext::Self *>::value), int>::type = 0>
    static inline long double GetFromVar_double_id_76447b(A1 a1, A2 a2, A3 a3) {
        return GetFromVar_double_id_76447b(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<ActorVariable::Self *>(a2), g4_arg_cast<const ActorContext::Self *>(a3));
    }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value && g4_can_pass<A2, int>::value), int>::type = 0>
    static inline int GetVariable(A1 a1, A2 a2) { return GetVariable(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorBase::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value), int>::type = 0>
    static inline unsigned int SetArraySize(A1 a1, A2 a2, A3 a3) { return SetArraySize(g4_arg_cast<ActorBase::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2>
    static inline int SetNewFileId(A1 a1, A2) { return SetNewFileId(g4_arg_cast<ActorBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0>
    static inline int SetGraphName(A1 a1, A2 a2) { return SetGraphName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, void **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, ActorFile::Self *>::value), int>::type = 0>
    static inline unsigned int UnSerializeConnections(A1 a1, A2 a2, A3 a3) {
        return UnSerializeConnections(g4_arg_cast<void **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<ActorFile::Self *>(a3));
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

    void Event(ActorContext *ctx);                       // 0x13b94e0

    ActorBase *m_actor;    // +0x04
    int32_t    m_pinIndex; // +0x08

    static ActorInputEvent::Self *Construct(ActorInputEvent::Self *self, ActorBase::Self *a2, int a3);
    static int Event(ActorInputEvent::Self *self, ActorContext::Self *a2);

    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, ActorInputEvent::Self *>::value && g4_can_pass<A2, ActorContext::Self *>::value), int>::type = 0>
    static inline int Event(A1 a1, A2 a2) { return Event(g4_arg_cast<ActorInputEvent::Self *>(a1), g4_arg_cast<ActorContext::Self *>(a2)); }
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

    static void FileChanged(const char *path);      // 0x13d3490
    static int FileChanged();

    template <typename A1, typename A2>
    static inline int FileChanged(A1, A2) { return FileChanged(); }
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

    static DebugConstants::Self *Construct(DebugConstants::Self *self);
    static bool HasConstant(int a1, const char **a2, const char **a3);
    static void Export(int a1, const char **a2);
    static void Destroy(void **self);
    static void Destroy_ea13d0e40(void **self);
    static void AddConstant(int a1, const char **a2, const char **a3, int a4);
    static int GetConstant(int a1, const char **a2, const char **a3);

    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value), int>::type = 0>
    static inline int GetConstant(A1 a1, A2 a2, A3 a3) { return GetConstant(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, const char **>::value), int>::type = 0>
    static inline bool HasConstant(A1 a1, A2 a2, A3 a3) { return HasConstant(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<const char **>(a3)); }
};

// ============================================================================
// GraphDebugController (_ZTV 0x2094c60, 3 slots [20 B], sizeof == 8, dsize == 5)
// ============================================================================
class GraphDebugController {
public:
    struct Self { uint8_t opaque[256]; };

    GraphDebugController();           // 0x13d3350
    virtual ~GraphDebugController();  // [0] D1 0x13d32f0, [1] D0 0x13d3310
    virtual void OnBreak();           // [2] 0x13d3430 (defined in grapher_GraphDebugController.cpp)

    bool m_isBreak;                   // +0x04 (dsize == 5, 3 B tail pad)

    static void Destroy(GraphDebugController::Self *self);
    static void Destroy_ea13d3310(GraphDebugController::Self *self);
    static GraphDebugController::Self *Construct(GraphDebugController::Self *self);
    static void Break();
    static GraphDebugController::Self *Continue(GraphDebugController::Self *self);

    template <typename A1> static inline void Break(A1) { Break(); }
    template <typename A1, typename A2, typename A3, typename A4> static inline void Break(A1, A2, A3, A4) { Break(); }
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

    static ActorManager::Self *Construct(ActorManager::Self *self);
    static int *FlushStringTables(ActorManager::Self *self);
    static void AddIntoUpdateList(ActorManager::Self *self, ActorBase::Self *a2, ActorContext::Self *a3);
    static void RemoveFromUpdateList(ActorManager::Self *self, ActorBase::Self *a2, ActorContext::Self *a3);
    static void RemoveFromUpdateList(ActorManager::Self *self, ActorContext::Self *a2);
    static int GetActorFile(int a1, int a2);
    static int GetActorFileFromUniqueId(ActorManager::Self *self, int a2);
    static int AddActorVariable(ActorManager::Self *self, ActorVariable::Self *a2);
    static uint32_t *GetVariable(ActorManager::Self *self, unsigned int a2);
    static void DeleteActorVariable(ActorManager::Self *self, unsigned int a2);
    static char *RegisterActorForManualEvent(uint32_t *a1, char **a2, char *a3, int a4);
    static void DeregisterActorForManualEvent(uint32_t *a1, char **a2);
    static bool IsActorRegisteredForManualEvent(int a1, char **a2, int a3, int a4);
    static ActorFile::Self *GetActorFileFromEventNameHash(ActorManager::Self *self, unsigned int a2);
    static ActorFile::Self *FireManualEvent(ActorManager::Self *self, char *a2, ActorContext::Self *obj);
    static void Cancel(ActorManager::Self *self, ActorBase::Self *a2, ActorContext::Self *a3, bool a4, int a5);
    static void ManualCancel(ActorManager::Self *self, char *a2, ActorContext::Self *obj, bool a4, int a5);
    static ActorBase::Self **QueueEvent(ActorManager::Self *self, ActorBase::Self *a2, ActorBase::Self **a3, ActorContext::Self *a4);
    static unsigned int Update(ActorManager::Self *self, int a2);
    static void GenerateXMLTemplate(ActorManager::Self *self);
    static int GenerateBinaryFiles(int a1, const char **a2);
    static ActorFile::Self *AddFile(ActorFile::Self ***self, char *a2);
    static int LoadFile(ActorFile::Self ***self, char *a2, bool a3);
    static void UnloadAll(ActorManager::Self *self);
    static void UnloadActor(ActorManager::Self *self, ActorBase::Self *a2);
    static int ValidateWithTemplate(int a1, int *a2);
    static int Init(ActorManager::Self *self);
    static int NewActor(int a1, void **a2, int a3, int a4);
    static ActorFile::Self *Unload(ActorManager::Self *self, char *a2, ActorContext::Self *a3);
    static int LoadActorsFromFilesList(ActorFile::Self ***self, char ***a2, bool a3, char *s);
    static int LoadActorFiles(ActorManager::Self *self, std::vector<GLFUtils::FileListEntry> *a2, bool a3, char a4, char a5);
    static int FindActor(ActorManager::Self *self, unsigned int a2);
    static int GetActor(ActorManager::Self *self, unsigned int a2);
    static uint32_t *FindVariable(ActorManager::Self *self, unsigned int a2);
    static ActorBase::Self *GetActor(int a1, const void **a2, const void **a3);
    static int *ClearBreakpoints(ActorManager::Self *self);
    static int *UpdateVariableDisplay(ActorManager::Self *self);
    static ActorFile::Self *Serialize(ActorManager::Self *self, char *a2, char *a3);
    static unsigned int DBG_Print(uint32_t *a1, uint32_t *a2);
    static ActorManager::Self *CancelAll(ActorManager::Self *self);
    static int FlushDataTables(ActorManager::Self *self);
    static int ClearAll(ActorManager::Self *self);
    static void Terminate(ActorManager::Self *self);
    static int Reload(ActorFile::Self ***self);
    static void Destroy(ActorManager::Self *self);
    static void Destroy(void *self);
    static void DestroyDeleting(ActorManager::Self *self);
    static uintptr_t GetInstance();

    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value), int>::type = 0>
    static inline ActorManager::Self *Construct(A1 a1) { return Construct(g4_arg_cast<ActorManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, void *>::value), int>::type = 0>
    static inline void Destroy(A1 a1) { Destroy(g4_arg_cast<void *>(a1)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value), int>::type = 0>
    static inline int *FlushStringTables(A1 a1) { return FlushStringTables(g4_arg_cast<ActorManager::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, ActorContext::Self *>::value), int>::type = 0>
    static inline ActorFile::Self *FireManualEvent(A1 a1, A2 a2, A3 a3) { return FireManualEvent(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<ActorContext::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, ActorBase::Self *>::value && g4_can_pass<A3, ActorContext::Self *>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, int>::value), int>::type = 0>
    static inline void Cancel(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { Cancel(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorContext::Self *>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value), int>::type = 0>
    static inline void DeregisterActorForManualEvent(A1 a1, A2 a2) { DeregisterActorForManualEvent(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value), int>::type = 0>
    static inline int GetActorFile(A1 a1, A2 a2) { return GetActorFile(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value), int>::type = 0>
    static inline bool IsActorRegisteredForManualEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return IsActorRegisteredForManualEvent(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value), int>::type = 0>
    static inline char *RegisterActorForManualEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return RegisterActorForManualEvent(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, ActorBase::Self *>::value && g4_can_pass<A3, ActorContext::Self *>::value), int>::type = 0>
    static inline void RemoveFromUpdateList(A1 a1, A2 a2, A3 a3) { RemoveFromUpdateList(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorContext::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value), int>::type = 0>
    static inline int NewActor(A1 a1, A2 a2, A3 a3, A4 a4) { return NewActor(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value), int>::type = 0>
    static inline ActorFile::Self *Serialize(A1 a1, A2 a2, A3 a3) { return Serialize(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, ActorContext::Self *>::value), int>::type = 0>
    static inline ActorFile::Self *Unload(A1 a1, A2 a2, A3 a3) { return Unload(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<ActorContext::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, std::vector<GLFUtils::FileListEntry> *>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char>::value), int>::type = 0>
    static inline int LoadActorFiles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return LoadActorFiles(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<std::vector<GLFUtils::FileListEntry> *>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, ActorFile::Self ***>::value && g4_can_pass<A2, char ***>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, char *>::value), int>::type = 0>
    static inline int LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3, A4 a4) { return LoadActorsFromFilesList(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(a4)); }
    template <typename A1, typename A2, typename A3>
    static inline int LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3) { return LoadActorsFromFilesList(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest>
    static inline int LoadActorsFromFilesList(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return LoadActorsFromFilesList(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char ***>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<char *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, ActorFile::Self ***>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, bool>::value), int>::type = 0>
    static inline int LoadFile(A1 a1, A2 a2, A3 a3) { return LoadFile(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2>
    static inline int LoadFile(A1 a1, A2 a2) { return LoadFile(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), false); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest>
    static inline int LoadFile(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return LoadFile(g4_arg_cast<ActorFile::Self ***>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<bool>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, ActorBase::Self *>::value && g4_can_pass<A3, ActorBase::Self **>::value && g4_can_pass<A4, ActorContext::Self *>::value), int>::type = 0>
    static inline ActorBase::Self **QueueEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return QueueEvent(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorBase::Self **>(a3), g4_arg_cast<ActorContext::Self *>(a4)); }
    template <typename A1, typename A2, typename A3>
    static inline ActorBase::Self **QueueEvent(A1 a1, A2 a2, A3 a3) { return QueueEvent(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorBase::Self **>(a3), nullptr); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest>
    static inline ActorBase::Self **QueueEvent(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return QueueEvent(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2), g4_arg_cast<ActorBase::Self **>(a3), g4_arg_cast<ActorContext::Self *>(a4)); }
    template <typename A1, typename std::enable_if<!(g4_can_pass<A1, ActorFile::Self ***>::value), int>::type = 0>
    static inline int Reload(A1 a1) { return Reload(g4_arg_cast<ActorFile::Self ***>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest>
    static inline int Reload(A1 a1, Extra1, ExtraRest...) { return Reload(g4_arg_cast<ActorFile::Self ***>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, ActorManager::Self *>::value && g4_can_pass<A2, ActorBase::Self *>::value), int>::type = 0>
    static inline int UnloadActor(A1 a1, A2 a2) { UnloadActor(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2)); return 0; }
    template <typename A1>
    static inline int UnloadActor(A1 a1) { UnloadActor(g4_arg_cast<ActorManager::Self *>(a1), nullptr); return 0; }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest>
    static inline int UnloadActor(A1 a1, A2 a2, Extra1, ExtraRest...) { UnloadActor(g4_arg_cast<ActorManager::Self *>(a1), g4_arg_cast<ActorBase::Self *>(a2)); return 0; }
};

} // namespace grapher
