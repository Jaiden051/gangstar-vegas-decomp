#include "Game/CoreStates/ControlHandlers.h"

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/EventSystem.h"

#include <cstring>

extern "C" void g4r_9da090(int32_t g4p_a1, float *g4p_a2);
extern "C" int32_t g4r_9ce6b0(int32_t g4p_a1);
extern "C" int32_t *g4r_c00920(int32_t g4p_a1, int32_t g4p_a2);

// ============================================================================
// 1. IControlHandler
// ============================================================================

void IControlHandler::VerifyLayout()
{
    static_assert(sizeof(IControlHandler) == 0x04, "IControlHandler size mismatch");
    static_assert(alignof(IControlHandler) == 4, "IControlHandler align mismatch");
}

IControlHandler::~IControlHandler() = default;

void IControlHandler::enter(float, bool) {}
void IControlHandler::exit() {}
bool IControlHandler::entering() { return true; }
bool IControlHandler::exiting() { return true; }
void IControlHandler::setTarget(LevelObject *) {}
void IControlHandler::ControlChanged(int32_t) {}

// ============================================================================
// 2. OnFootControlHandler
// ============================================================================

void OnFootControlHandler::VerifyLayout()
{
    static_assert(sizeof(OnFootControlHandler) == 0x0c, "OnFootControlHandler size mismatch");
    static_assert(alignof(OnFootControlHandler) == 4, "OnFootControlHandler align mismatch");
    static_assert(offsetof(OnFootControlHandler, m_target) == 0x04, "OnFootControlHandler::m_target");
    static_assert(offsetof(OnFootControlHandler, m_field08) == 0x08, "OnFootControlHandler::m_field08");
}

OnFootControlHandler::OnFootControlHandler()
    : m_target{nullptr}
    , m_field08(0)
{
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9a9760 (D1) / 0x9a9b80 (D0)
OnFootControlHandler::~OnFootControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9da090 -> g4r_9da090
void OnFootControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    g4r_9da090(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

// Binary VA: 0x9ce6b0 -> g4r_9ce6b0
void OnFootControlHandler::enter(float, bool)
{
    g4r_9ce6b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void OnFootControlHandler::exit()
{
    sub_9650A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

bool OnFootControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C74C0()) != 0);
}

bool OnFootControlHandler::exiting()
{
    return true;
}

void OnFootControlHandler::activate()
{
    sub_969110(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void OnFootControlHandler::deactivate()
{
    sub_9692F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void OnFootControlHandler::setTarget(LevelObject *target)
{
    sub_9A9540(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

LevelObject *OnFootControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

// ============================================================================
// 3. DrivingControlHandler
// ============================================================================

void DrivingControlHandler::VerifyLayout()
{
    static_assert(sizeof(DrivingControlHandler) == 0x64, "DrivingControlHandler size mismatch");
    static_assert(alignof(DrivingControlHandler) == 4, "DrivingControlHandler align mismatch");
    static_assert(offsetof(DrivingControlHandler, m_target) == 0x04, "DrivingControlHandler::m_target");
    static_assert(offsetof(DrivingControlHandler, m_flag08) == 0x08, "DrivingControlHandler::m_flag08");
    static_assert(offsetof(DrivingControlHandler, m_steerSens) == 0x28, "DrivingControlHandler::m_steerSens");
    static_assert(offsetof(DrivingControlHandler, m_flag34) == 0x34, "DrivingControlHandler::m_flag34");
    static_assert(offsetof(DrivingControlHandler, m_field38) == 0x38, "DrivingControlHandler::m_field38");
    static_assert(offsetof(DrivingControlHandler, m_field5C) == 0x5c, "DrivingControlHandler::m_field5C");
    static_assert(offsetof(DrivingControlHandler, m_field60) == 0x60, "DrivingControlHandler::m_field60");
}

DrivingControlHandler::DrivingControlHandler()
    : m_target{nullptr}
    , m_flag08(false)
    , m_fields0C{0, 0, 0, 0, 0, 0, 0}
    , m_steerSens(0.0f)
    , m_steerFactor(0.0f)
    , m_invSteerFactor(0.0f)
    , m_flag34(false)
    , m_field38(0.5f)
    , m_fields3C{0, 0, 0, 0, 0, 0, 0, 0}
    , m_field5C(-1)
    , m_field60(1.0f)
{
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
    int cfg = dword_20D9210;
    m_steerSens = static_cast<float>(*reinterpret_cast<int *>(cfg + 8));
    float factor = *reinterpret_cast<float *>(cfg + 12);
    m_steerFactor = factor;
    m_invSteerFactor = static_cast<float>(1.0 - factor);
}

// Binary VA: 0x9ac990 (D1) / 0x9acbd0 (D0)
DrivingControlHandler::~DrivingControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 9, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 11, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 14, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 6, reinterpret_cast<uint32_t *>(this));
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void DrivingControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9C79E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void DrivingControlHandler::enter(float, bool)
{
    sub_9D2ED0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DrivingControlHandler::exit()
{
    sub_9C7D90(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DrivingControlHandler::activate()
{
    sub_96A610(reinterpret_cast<uint32_t *>(this));
}

void DrivingControlHandler::deactivate()
{
    sub_9693D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void DrivingControlHandler::setTarget(LevelObject *target)
{
    sub_9AC740(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

LevelObject *DrivingControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

void DrivingControlHandler::ControlChanged(int32_t scheme)
{
    sub_967D00(reinterpret_cast<uint32_t *>(this), scheme);
}

void DrivingControlHandler::addToDebugger() {}
void DrivingControlHandler::removeFromDebugger() {}

// ============================================================================
// 4. FlyingControlHandler
// ============================================================================

void FlyingControlHandler::VerifyLayout()
{
    static_assert(sizeof(FlyingControlHandler) == 0x1c, "FlyingControlHandler size mismatch");
    static_assert(alignof(FlyingControlHandler) == 4, "FlyingControlHandler align mismatch");
    static_assert(offsetof(FlyingControlHandler, m_target) == 0x04, "FlyingControlHandler::m_target");
    static_assert(offsetof(FlyingControlHandler, m_flag08) == 0x08, "FlyingControlHandler::m_flag08");
    static_assert(offsetof(FlyingControlHandler, m_fields0C) == 0x0c, "FlyingControlHandler::m_fields0C");
}

// Binary VA: 0xc00e50
FlyingControlHandler::FlyingControlHandler()
    : m_target{nullptr}
    , m_flag08(false)
    , m_fields0C{0, 0, 0, 0}
{
}

// Binary VA: 0xc00ce0 (D1) / 0xc00aa0 (D0)
FlyingControlHandler::~FlyingControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 9, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 11, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 14, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 6, reinterpret_cast<uint32_t *>(this));
    if (m_target.ptr != nullptr)
    {
        sub_5459F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_target)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr) + 16)); // G4_PTR32
    }
    m_target.ptr = nullptr;
}

// Binary VA: 0xc00920 -> g4r_c00920
void FlyingControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    g4r_c00920(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(evt))); // G4_PTR32
}

void FlyingControlHandler::enter(float transitionTime, bool)
{
    int bits = 0;
    std::memcpy(&bits, &transitionTime, sizeof(bits));
    sub_BFF0A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), bits); // G4_PTR32
}

void FlyingControlHandler::exit()
{
    sub_BFF270();
}

void FlyingControlHandler::activate()
{
    sub_BFF790(reinterpret_cast<uint32_t *>(this));
}

void FlyingControlHandler::deactivate()
{
    sub_BFF5C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void FlyingControlHandler::setTarget(LevelObject *target)
{
    sub_C00C10(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

LevelObject *FlyingControlHandler::getTarget() const
{
    return m_target.ptr;
}

// ============================================================================
// 5. SniperControlHandler
// ============================================================================

void SniperControlHandler::VerifyLayout()
{
    static_assert(sizeof(SniperControlHandler) == 0x08, "SniperControlHandler size mismatch");
    static_assert(alignof(SniperControlHandler) == 4, "SniperControlHandler align mismatch");
    static_assert(offsetof(SniperControlHandler, m_target) == 0x04, "SniperControlHandler::m_target");
}

SniperControlHandler::SniperControlHandler()
    : m_target{nullptr}
{
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9a9650 (D1) / 0x9a9c90 (D0)
SniperControlHandler::~SniperControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 7, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 8, reinterpret_cast<uint32_t *>(this));
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_5F7770(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void SniperControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9EDFB0(
        0.0L,
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void SniperControlHandler::enter(float transitionTime, bool)
{
    sub_9CD230(static_cast<int>(reinterpret_cast<uintptr_t>(this)), transitionTime); // G4_PTR32
}

void SniperControlHandler::exit()
{
    sub_9D2C40(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

bool SniperControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C85A0()) != 0);
}

bool SniperControlHandler::exiting()
{
    return true;
}

void SniperControlHandler::activate()
{
    sub_96A3B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void SniperControlHandler::deactivate()
{
    sub_99B9E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void SniperControlHandler::setTarget(LevelObject *target)
{
    sub_9A9510(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

LevelObject *SniperControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

// ============================================================================
// 6. TurretControlHandler
// ============================================================================

void TurretControlHandler::VerifyLayout()
{
    static_assert(sizeof(TurretControlHandler) == 0x08, "TurretControlHandler size mismatch");
    static_assert(alignof(TurretControlHandler) == 4, "TurretControlHandler align mismatch");
    static_assert(offsetof(TurretControlHandler, m_target) == 0x04, "TurretControlHandler::m_target");
}

TurretControlHandler::TurretControlHandler()
    : m_target{nullptr}
{
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

// Binary VA: 0x9ac8b0 (D1) / 0x9acae0 (D0)
TurretControlHandler::~TurretControlHandler()
{
    EventManager *em = EventManager::GetInstance();
    sub_A6C300(reinterpret_cast<int *>(em), 13, reinterpret_cast<uint32_t *>(this));
    sub_6567A0(reinterpret_cast<uint32_t *>(&m_target), 0);
}

void TurretControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    sub_9ED9E0(
        0.0L,
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<uint32_t *>(const_cast<IEvent *>(evt)));
}

void TurretControlHandler::enter(float transitionTime, bool)
{
    sub_9CD360(static_cast<int>(reinterpret_cast<uintptr_t>(this)), transitionTime); // G4_PTR32
}

void TurretControlHandler::exit() {}

bool TurretControlHandler::entering()
{
    return (static_cast<uint8_t>(sub_9C8520()) != 0);
}

bool TurretControlHandler::exiting()
{
    return true;
}

void TurretControlHandler::activate()
{
    sub_96A270(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void TurretControlHandler::deactivate()
{
    sub_99B7F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void TurretControlHandler::setTarget(LevelObject *target)
{
    sub_9AC710(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(target))); // G4_PTR32
}

LevelObject *TurretControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20670C8, _ZTV21DrivingControlHandler, 8); // [ZTV] 0x20670c8
G4_BIND_VTABLE(off_2067148, _ZTV20OnFootControlHandler, 8); // [ZTV] 0x2067148
G4_BIND_VTABLE(off_2067188, _ZTV20SniperControlHandler, 8); // [ZTV] 0x2067188
G4_BIND_VTABLE(off_20671C8, _ZTV20TurretControlHandler, 8); // [ZTV] 0x20671c8
G4_BIND_VTABLE(off_206B408, _ZTV20FlyingControlHandler, 8); // [ZTV] 0x206b408
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
