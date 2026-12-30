#include "Core/Utils/DecompTypes.h"
#include "Game/Grapher/GrapherCore.h"
#include "Game/Grapher/GrapherHelpers.h"

#include <cstddef>
#include <cstdint>

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

} // namespace

namespace grapher {

// ============================================================================
// Any (non-trivial copy/dtor/assign -> ARM32 hidden sret matching x86)
// ============================================================================

Any::Any(const Any &other)
    : m_holder(other.m_holder ? other.m_holder->Clone() : nullptr)
{
}

Any::~Any()
{
    if (m_holder != nullptr)
    {
        G4_VCALL<void>(m_holder, 44);
        m_holder = nullptr;
    }
}

Any &Any::operator=(const Any &other)
{
    if (this != &other)
    {
        Holder *cloned = other.m_holder ? other.m_holder->Clone() : nullptr;
        Holder *oldHolder = m_holder;
        m_holder = cloned;
        if (oldHolder != nullptr)
            G4_VCALL<void>(oldHolder, 44);
    }
    return *this;
}

// ============================================================================
// ActorBase (_ZTVN7grapher9ActorBaseE: 11 slots, 52 B)
// ============================================================================

ActorBase::ActorBase()
{
    ActorBase::Construct(reinterpret_cast<ActorBase::Self *>(this));
}

ActorBase::ActorBase(uint32_t uniqueId)
{
    ActorBase::Construct(reinterpret_cast<ActorBase::Self *>(this), uniqueId);
}

// [0] D1: 0x13b97e0, [1] D0: 0x13b9a80 (one-way delegation to legacy static Destroy)
ActorBase::~ActorBase()
{
    ActorBase::Destroy(reinterpret_cast<ActorBase::Self *>(this));
}

// [3] 0x835db0
void ActorBase::Loaded()
{
}

// [4] 0x835dc0
void ActorBase::Unload(ActorContext *ctx)
{
    (void)ctx;
}

// [5] 0x835dd0
bool ActorBase::IsStart() const
{
    return false;
}

// [6] 0x13b4430
int ActorBase::Update(int dt, ActorContext *ctx)
{
    return ActorBase::Update(
        reinterpret_cast<ActorBase::Self *>(this),
        dt,
        reinterpret_cast<ActorContext::Self *>(ctx));
}

// [7] 0x13b4390
int ActorBase::Cancel(ActorContext *ctx)
{
    return ActorBase::Cancel(
        reinterpret_cast<ActorBase::Self *>(this),
        reinterpret_cast<ActorContext::Self *>(ctx));
}

// [8] 0x835de0
bool ActorBase::IsCancellable() const
{
    return true;
}

// [9] 0x85a400
void ActorBase::Event(int pinIndex, ActorContext *ctx)
{
    (void)pinIndex;
    (void)ctx;
}

// [10] 0x13b8870
int *ActorBase::Verify()
{
    return ActorBase::Verify(reinterpret_cast<ActorBase::Self *>(this));
}

// ============================================================================
// ActorContext (_ZTVN7grapher12ActorContextE: 2 slots, 16 B)
// ============================================================================

ActorContext::ActorContext(const char *name)
{
    ActorContext::Construct(
        reinterpret_cast<ActorContext::Self *>(this),
        const_cast<char *>(name));
}

// [0] D1: 0x13c0e00, [1] D0: 0x13c11e0
ActorContext::~ActorContext()
{
    ActorContext::Destroy(reinterpret_cast<ActorContext::Self *>(this));
}

// ============================================================================
// ActorInputEvent (_ZTVN7grapher15ActorInputEventE: 2 slots, 16 B)
// ============================================================================

ActorInputEvent::ActorInputEvent(ActorBase *actor, int32_t pinIndex)
{
    ActorInputEvent::Construct(
        reinterpret_cast<ActorInputEvent::Self *>(this),
        reinterpret_cast<ActorBase::Self *>(actor),
        pinIndex);
}

// [0] D1: 0xa03720, [1] D0: 0xa03e20 (trivial in x86)
ActorInputEvent::~ActorInputEvent() = default;

void ActorInputEvent::Event(ActorContext *ctx)
{
    ActorInputEvent::Event(
        reinterpret_cast<ActorInputEvent::Self *>(this),
        reinterpret_cast<ActorContext::Self *>(ctx));
}

// ============================================================================
// FileMonitor (_ZTVN7grapher11FileMonitorE: 3 slots, 20 B)
// ============================================================================

// [0] D1: 0xaf4780, [1] D0: 0xaf6960 (trivial in x86)
FileMonitor::~FileMonitor() = default;

void FileMonitor::FileChanged(const char *path)
{
    (void)path;
    FileMonitor::FileChanged();
}

// ============================================================================
// DebugConstants (_ZTVN7grapher14DebugConstantsE: 2 slots, 16 B)
// ============================================================================

DebugConstants::DebugConstants()
{
    DebugConstants::Construct(reinterpret_cast<DebugConstants::Self *>(this));
}

// [0] D1: 0x13d0e00, [1] D0: 0x13d0e40
DebugConstants::~DebugConstants()
{
    DebugConstants::Destroy(reinterpret_cast<void **>(this));
}

// ============================================================================
// GraphDebugController (_ZTVN7grapher20GraphDebugControllerE: 3 slots, 20 B)
// Note: virtual void GraphDebugController::OnBreak() is already defined in
// `G4_UP8Shop/lib/grapher/decompiled/grapher_GraphDebugController.cpp` (0x13d3430).
// ============================================================================

GraphDebugController::GraphDebugController()
{
    GraphDebugController::Construct(reinterpret_cast<GraphDebugController::Self *>(this));
}

// [0] D1: 0x13d32f0, [1] D0: 0x13d3310
GraphDebugController::~GraphDebugController()
{
    GraphDebugController::Destroy(reinterpret_cast<GraphDebugController::Self *>(this));
}

// ============================================================================
// ActorManager (_ZTVN7grapher12ActorManagerE: 2 slots, 16 B)
// ============================================================================

ActorManager::ActorManager()
{
    ActorManager::Construct(reinterpret_cast<ActorManager::Self *>(this));
}

// [0] D1: 0x13cb990, [1] D0: 0x13cbe00
ActorManager::~ActorManager()
{
    ActorManager::Destroy(reinterpret_cast<ActorManager::Self *>(this));
}

// ============================================================================
// Compile-time layout, offset, alignment & Itanium dsize proofs
// ============================================================================

void ActorManager::VerifyLayout()
{
    // Non-polymorphic & supporting types
    static_assert(sizeof(Any) == 4 && alignof(Any) == 4, "Any layout mismatch");
    static_assert(sizeof(PropertyHint) == 4, "PropertyHint layout mismatch");
    static_assert(sizeof(ContextualActor) == 8 && alignof(ContextualActor) == 4, "ContextualActor layout mismatch");
    static_assert(offsetof(ContextualActor, m_actorId) == 0x00, "ContextualActor::m_actorId mismatch");
    static_assert(offsetof(ContextualActor, m_context) == 0x04, "ContextualActor::m_context mismatch");
    static_assert(sizeof(ManualEventActor) == 12 && alignof(ManualEventActor) == 4, "ManualEventActor layout mismatch");
    static_assert(offsetof(ManualEventActor, m_actor) == 0x00, "ManualEventActor::m_actor mismatch");
    static_assert(offsetof(ManualEventActor, m_pinIndex) == 0x08, "ManualEventActor::m_pinIndex mismatch");

    static_assert(sizeof(PinInfo) == 8 && alignof(PinInfo) == 4, "PinInfo layout mismatch");
    static_assert(sizeof(PinInfo::DebugInfos) == 20 && alignof(PinInfo::DebugInfos) == 4, "PinInfo::DebugInfos size mismatch");
    static_assert(offsetof(TailProbe<PinInfo::DebugInfos>, m_tailByte) == 17, "PinInfo::DebugInfos dsize must be 17");

    static_assert(sizeof(ActorVariable) == 16 && alignof(ActorVariable) == 4, "ActorVariable layout mismatch");
    static_assert(offsetof(ActorVariable, m_uniqueId) == 0x00, "ActorVariable::m_uniqueId mismatch");
    static_assert(offsetof(ActorVariable, m_value) == 0x04, "ActorVariable::m_value mismatch");
    static_assert(offsetof(ActorVariable, m_type) == 0x08, "ActorVariable::m_type mismatch");
    static_assert(offsetof(ActorVariable, m_debugInfos) == 0x0c, "ActorVariable::m_debugInfos mismatch");
    static_assert(sizeof(ActorVariable::DebugInfos) == 24 && alignof(ActorVariable::DebugInfos) == 4, "ActorVariable::DebugInfos size mismatch");
    static_assert(offsetof(TailProbe<ActorVariable::DebugInfos>, m_tailByte) == 21, "ActorVariable::DebugInfos dsize must be 21");

    static_assert(sizeof(ActorFile) == 60 && alignof(ActorFile) == 4, "ActorFile layout mismatch");
    static_assert(offsetof(ActorFile, m_fileName) == 0x08, "ActorFile::m_fileName mismatch");
    static_assert(offsetof(ActorFile, m_variables) == 0x0c, "ActorFile::m_variables mismatch");
    static_assert(offsetof(ActorFile, m_actors) == 0x18, "ActorFile::m_actors mismatch");
    static_assert(offsetof(ActorFile, m_startActors) == 0x24, "ActorFile::m_startActors mismatch");
    static_assert(offsetof(ActorFile, m_startScriptHashes) == 0x30, "ActorFile::m_startScriptHashes mismatch");

    static_assert(sizeof(ActorProperty) == 24 && alignof(ActorProperty) == 4, "ActorProperty layout mismatch");
    static_assert(offsetof(ActorProperty, m_variables) == 0x04, "ActorProperty::m_variables mismatch");
    static_assert(offsetof(ActorProperty, m_hasDefaultVariable) == 0x10, "ActorProperty::m_hasDefaultVariable mismatch");
    static_assert(offsetof(ActorProperty, m_debugInfos) == 0x14, "ActorProperty::m_debugInfos mismatch");
    static_assert(sizeof(ActorProperty::DebugInfos) == 12 && alignof(ActorProperty::DebugInfos) == 4, "ActorProperty::DebugInfos mismatch");

    static_assert(sizeof(ActorBase::DebugInfos) == 156 && alignof(ActorBase::DebugInfos) == 4, "ActorBase::DebugInfos size mismatch");
    static_assert(offsetof(ActorBase::DebugInfos, m_name) == 0x48, "ActorBase::DebugInfos::m_name mismatch");
    static_assert(offsetof(ActorBase::DebugInfos, m_pinInLogType) == 0x64, "ActorBase::DebugInfos::m_pinInLogType mismatch");
    static_assert(offsetof(ActorBase::DebugInfos, m_breakpoints) == 0x6c, "ActorBase::DebugInfos::m_breakpoints mismatch");
    static_assert(offsetof(ActorBase::DebugInfos, m_inputPinNames) == 0x84, "ActorBase::DebugInfos::m_inputPinNames mismatch");

    // Polymorphic core classes
    static_assert(sizeof(ActorBase) == 52 && alignof(ActorBase) == 4, "ActorBase size mismatch");
    static_assert(offsetof(ActorBase, m_uniqueId) == 0x04, "ActorBase::m_uniqueId mismatch");
    static_assert(offsetof(ActorBase, m_connections) == 0x08, "ActorBase::m_connections mismatch");
    static_assert(offsetof(ActorBase, m_properties) == 0x20, "ActorBase::m_properties mismatch");
    static_assert(offsetof(ActorBase, m_isLoaded) == 0x2c, "ActorBase::m_isLoaded mismatch");
    static_assert(offsetof(ActorBase, m_debugInfos) == 0x30, "ActorBase::m_debugInfos mismatch");

    static_assert(sizeof(ActorContext) == 56 && alignof(ActorContext) == 4, "ActorContext size mismatch");
    static_assert(offsetof(ActorContext, m_customVars) == 0x04, "ActorContext::m_customVars mismatch");
    static_assert(offsetof(ActorContext, m_actorVars) == 0x1c, "ActorContext::m_actorVars mismatch");
    static_assert(offsetof(ActorContext, m_name) == 0x34, "ActorContext::m_name mismatch");

    static_assert(sizeof(ActorInputEvent) == 12 && alignof(ActorInputEvent) == 4, "ActorInputEvent size mismatch");
    static_assert(offsetof(ActorInputEvent, m_actor) == 0x04, "ActorInputEvent::m_actor mismatch");
    static_assert(offsetof(ActorInputEvent, m_pinIndex) == 0x08, "ActorInputEvent::m_pinIndex mismatch");

    static_assert(sizeof(FileMonitor) == 4 && alignof(FileMonitor) == 4, "FileMonitor size mismatch");

    static_assert(sizeof(DebugConstants) == 28 && alignof(DebugConstants) == 4, "DebugConstants size mismatch");
    static_assert(sizeof(DebugConstants::compareMap) == 1, "DebugConstants::compareMap size mismatch");
    static_assert(offsetof(DebugConstants, m_constants) == 0x04, "DebugConstants::m_constants mismatch");

    static_assert(sizeof(GraphDebugController) == 8 && alignof(GraphDebugController) == 4, "GraphDebugController size mismatch");
    static_assert(offsetof(GraphDebugController, m_isBreak) == 0x04, "GraphDebugController::m_isBreak mismatch");
    static_assert(offsetof(TailProbe<GraphDebugController>, m_tailByte) == 5, "GraphDebugController dsize must be 5");

    static_assert(sizeof(ActorManager) == 144 && alignof(ActorManager) == 4, "ActorManager size mismatch");
    static_assert(sizeof(ActorManager::PendingUpdateOp) == 12, "PendingUpdateOp size mismatch");
    static_assert(offsetof(ActorManager, m_actorFactories) == 0x04, "ActorManager::m_actorFactories mismatch");
    static_assert(offsetof(ActorManager, m_files) == 0x1c, "ActorManager::m_files mismatch");
    static_assert(offsetof(ActorManager, m_updateList) == 0x28, "ActorManager::m_updateList mismatch");
    static_assert(offsetof(ActorManager, m_pendingOps) == 0x40, "ActorManager::m_pendingOps mismatch");
    static_assert(offsetof(ActorManager, m_manualEvents) == 0x4c, "ActorManager::m_manualEvents mismatch");
    static_assert(offsetof(ActorManager, m_queuedEvents) == 0x64, "ActorManager::m_queuedEvents mismatch");
    static_assert(offsetof(ActorManager, m_immediateFireDepth) == 0x6c, "ActorManager::m_immediateFireDepth mismatch");
    static_assert(offsetof(ActorManager, m_vec70) == 0x70, "ActorManager::m_vec70 mismatch");
    static_assert(offsetof(ActorManager, m_debugController) == 0x7c, "ActorManager::m_debugController mismatch");
    static_assert(offsetof(ActorManager, m_grapherMode) == 0x80, "ActorManager::m_grapherMode mismatch");
    static_assert(offsetof(ActorManager, m_queueEvents) == 0x84, "ActorManager::m_queueEvents mismatch");
    static_assert(offsetof(ActorManager, m_verifyOnLoad) == 0x85, "ActorManager::m_verifyOnLoad mismatch");
    static_assert(offsetof(ActorManager, m_fileMonitor) == 0x88, "ActorManager::m_fileMonitor mismatch");
    static_assert(offsetof(ActorManager, m_templatePath) == 0x8c, "ActorManager::m_templatePath mismatch");
}

} // namespace grapher

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-7: Grapher & TU20 Middleware) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20678D0, _ZTVN7grapher15ActorInputEventE, 8); // [ZTV_PRIMARY] 0x20678d0
G4_BIND_VTABLE(off_206A3F0, _ZTVN7grapher11FileMonitorE, 8); // [ZTV_PRIMARY] 0x206a3f0
G4_BIND_VTABLE(off_2094BC8, _ZTVN7grapher9ActorBaseE, 8); // [ZTV_PRIMARY] 0x2094bc8
G4_BIND_VTABLE(off_2094C20, _ZTVN7grapher12ActorContextE, 8); // [ZTV_PRIMARY] 0x2094c20
G4_BIND_VTABLE(off_2094C38, _ZTVN7grapher12ActorManagerE, 8); // [ZTV_PRIMARY] 0x2094c38
G4_BIND_VTABLE(off_2094C50, _ZTVN7grapher14DebugConstantsE, 8); // [ZTV_PRIMARY] 0x2094c50
G4_BIND_VTABLE(off_2094C68, _ZTVN7grapher20GraphDebugControllerE, 8); // [ZTV_PRIMARY] 0x2094c68
// Bound 7 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
