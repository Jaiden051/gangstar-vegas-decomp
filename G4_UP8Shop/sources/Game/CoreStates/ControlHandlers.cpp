#include "Game/CoreStates/ControlHandlers.h"

#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/CoreStates/EventSystem.h"

#include <cmath>
#include <cstring>
#include <new>

extern "C" void g4r_9da090(void *g4p_a1, float *g4p_a2);
extern "C" int32_t g4r_9ce6b0(void *g4p_a1);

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
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

// Binary VA: 0x9ce6b0 -> g4r_9ce6b0
void OnFootControlHandler::enter(float, bool)
{
    g4r_9ce6b0(this);
}

void OnFootControlHandler::exit()
{
    sub_9650A0(this);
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
    sub_969110(this);
}

void OnFootControlHandler::deactivate()
{
    sub_9692F0(this);
}

void OnFootControlHandler::setTarget(LevelObject *target)
{
    sub_9A9540(
        this,
        target);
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
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void DrivingControlHandler::enter(float, bool)
{
    sub_9D2ED0(this);
}

void DrivingControlHandler::exit()
{
    sub_9C7D90(this);
}

void DrivingControlHandler::activate()
{
    sub_96A610(reinterpret_cast<uint32_t *>(this));
}

void DrivingControlHandler::deactivate()
{
    sub_9693D0(this);
}

void DrivingControlHandler::setTarget(LevelObject *target)
{
    sub_9AC740(
        this,
        target);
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

namespace {

constexpr int32_t kFloatOneBits = 0x3F800000;          // 1.0f
constexpr int32_t kFloatNegOneBits = -1082130432;      // -1.0f (0xBF800000)
constexpr int32_t kMenuPauseFadeBits = 0x3D4CCCCD;     // 0.05f

void *GetFlyingCameraController()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

void *GetFlyingInputDevice()
{
    if (byte_20D32F8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8)) != 0)
    {
        sub_A728F0(&byte_20D3300);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D32F8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_545B10), &byte_20D3300, &unk_20D1280);
    }
    return static_cast<void *>(&byte_20D3300);
}

int *GetFlyingHudManager()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0)
    {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<int *>(&dword_20D49A0) : nullptr;
}

int *GetFlyingVoxListener()
{
    if (byte_20D4AB0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0)) != 0)
    {
        sub_ADB4E0(&dword_20D4AC0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4AB0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_ADA1E0), &dword_20D4AC0, &unk_20D1280);
    }
    return (byte_20D4AC4 == 0) ? reinterpret_cast<int *>(&dword_20D4AC0) : nullptr;
}

uint32_t *GetFlyingInputContext()
{
    if (byte_20D7750 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7750)) != 0)
    {
        sub_A726A0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D7758)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D7750));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A23BD0), &dword_20D7758, &unk_20D1280);
    }
    return (byte_20D775C == 0) ? &dword_20D7758 : nullptr;
}

grapher::ActorManager::Self *GetFlyingActorManager()
{
    if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0)
    {
        grapher::ActorManager::Construct(reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), unk_20D5B60, &unk_20D1280);
    }
    return reinterpret_cast<grapher::ActorManager::Self *>(unk_20D5B60);
}

int GetAircraftTypeId(LevelObject *target)
{
    if (target == nullptr)
        return -1;
    auto *targetBytes = reinterpret_cast<uint8_t *>(target);
    const uint32_t *nameData = *reinterpret_cast<const uint32_t **>(targetBytes + 408u);
    if (*(nameData - 3) == 0)
        return -1;
    void *subObj = *reinterpret_cast<void **>(targetBytes + 404u);
    if (subObj == nullptr)
        return -1;
    return G4_VCALL<int>(subObj, 28);
}

bool TargetHasRttiType(LevelObject *target, const void *rttiAddr)
{
    if (target == nullptr)
        return false;
    auto *rtti = G4_VCALL<int *>(target, 16);
    while (rtti != nullptr)
    {
        if (rtti == rttiAddr)
            return true;
        rtti = reinterpret_cast<int *>(static_cast<uintptr_t>(rtti[1]));
    }
    return false;
}

// Binary VA: 0xbff300
// Triggers either the in-game map ("OpenInGameMap") or pause menu ("OpenInGameMenu").
void TriggerPauseOrMapMenu(bool openMap)
{
    sub_AC4910(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingVoxListener())), 4, 0.0f);
    sub_82A420(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingHudManager())), 1, 0);
    sub_82AAB0(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingHudManager())));

    alignas(16) uint8_t emitterBuf[60] = {};
    sub_AC4FE0(
        reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf),
        GetFlyingVoxListener(),
        reinterpret_cast<glf::Self *>(const_cast<char *>("menu_pause")),
        kMenuPauseFadeBits);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(emitterBuf));

    const char *eventName = openMap ? "OpenInGameMap" : "OpenInGameMenu";
    grapher::ActorManager::FireManualEvent(GetFlyingActorManager(), eventName, nullptr);
}

// Binary VA: 0xc00080
void HandleFlightStickEvent(FlyingControlHandler *self, const IEvent *evt)
{
    if (reinterpret_cast<const uint8_t *>(GetFlyingHudManager())[72] != 0)
        return;

    auto *targetWords = reinterpret_cast<const int32_t *>(self->m_target.ptr);
    if (targetWords[274] <= 0)
        return;

    auto *driver = *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(targetWords[276]));
    if (driver == nullptr)
        return;

    const auto *evtWords = reinterpret_cast<const uint32_t *>(evt);
    if (G4_VCALL<int>(driver, 456) != 0 && (driver[1873] & 8u) != 0)
    {
        G4_VCALL<void>(driver, 572, evtWords[2], evtWords[3]);
        driver[1916] = 0;
        return;
    }

    const auto *evtBytes = reinterpret_cast<const uint8_t *>(evt);
    const float angle = *reinterpret_cast<const float *>(evtBytes + 8u);
    const float magnitude = *reinterpret_cast<const float *>(evtBytes + 12u);
    const float throttle = static_cast<float>(
        std::fabs(std::sin(static_cast<double>(angle))) * static_cast<double>(magnitude));
    uint32_t throttleBits = 0;
    std::memcpy(&throttleBits, &throttle, sizeof(throttleBits));

    G4_VCALL<void>(driver, 404, (angle < 0.0f) ? 1 : 0, throttleBits);
    G4_VCALL<void>(driver, 412, evtWords[2], evtWords[3]);
}

// Binary VA: 0xc00220
void HandleFlightStickRelease(FlyingControlHandler *self)
{
    auto *targetWords = reinterpret_cast<const int32_t *>(self->m_target.ptr);
    if (targetWords == nullptr)
        return;

    uint8_t *driver = (targetWords[274] > 0)
        ? *reinterpret_cast<uint8_t **>(static_cast<uintptr_t>(targetWords[276]))
        : nullptr;

    const int playerInt = sub_8F0680();
    auto *player = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(playerInt));
    if (player != driver || driver == nullptr)
        return;

    if (G4_VCALL<int>(driver, 456) == 0 || (driver[1873] & 8u) == 0)
        return;

    G4_VCALL<void>(driver, 572, 0, 0);
    if (driver[2336] == 0)
        *reinterpret_cast<uint32_t *>(driver + 1872u) &= ~1u;

    sub_987540(playerInt, 0);
    sub_987580(playerInt, 0);
    sub_9875C0(playerInt, 0);
    sub_987600(playerInt, 0);
}

// Binary VA: 0xc00500
void HandleVehicleRollAction(const IEvent *evt, bool rollRight)
{
    const int player = sub_8F0680();
    const int vehicle = G4_VCALL<int>(player, 456);
    const auto *evtWords = reinterpret_cast<const uint32_t *>(evt);
    if (evtWords[2] == 1u && static_cast<uint8_t>(sub_5B5320(vehicle)) != 0)
    {
        G4_VCALL<void>(sub_8F0680(), 408, rollRight ? kFloatOneBits : kFloatNegOneBits);
    }
}

} // namespace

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
            &m_target,
            reinterpret_cast<uint8_t *>(m_target.ptr) + 16);
    }
    m_target.ptr = nullptr;
}

// Binary VA: 0xbff300
void FlyingControlHandler::HandlePauseMenuAction()
{
    TriggerPauseOrMapMenu(false);
}

// Binary VA: 0xc00590
void FlyingControlHandler::HandleControlEvent(const IEvent *evt)
{
    const auto *evtWords = reinterpret_cast<const uint32_t *>(evt);
    const int32_t actionState = static_cast<int32_t>(evtWords[2]);

    switch (evtWords[3])
    {
        case 0:
            if (actionState == 0)
            {
                sub_8F4C10(reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_8F0680())));
                sub_90E4D0(sub_8F0680());
            }
            else if (actionState == 1)
            {
                sub_90E4D0(sub_8F0680());
            }
            else if (actionState == 2 || actionState == 3)
            {
                sub_90E610(sub_8F0680());
            }
            return;

        case 3:
            if (actionState == 2)
                G4_VCALL<void>(sub_8F0680(), 668, 1, 0);
            return;

        case 5:
            if (reinterpret_cast<const uint8_t *>(GetFlyingHudManager())[72] == 0)
                G4_VCALL<void>(sub_8F0680(), 396, kFloatOneBits);
            return;

        case 6:
            if (reinterpret_cast<const uint8_t *>(GetFlyingHudManager())[72] == 0)
                G4_VCALL<void>(sub_8F0680(), 400, kFloatOneBits);
            return;

        case 7:
            if (actionState == 2)
                TriggerPauseOrMapMenu(true);
            return;

        case 0xD:
            if (actionState == 2)
                TriggerPauseOrMapMenu(false);
            return;

        case 0xE:
            if (reinterpret_cast<const uint8_t *>(GetFlyingHudManager())[72] == 0)
                HandleVehicleRollAction(evt, true);
            return;

        case 0xF:
            if (reinterpret_cast<const uint8_t *>(GetFlyingHudManager())[72] == 0)
                HandleVehicleRollAction(evt, false);
            return;

        default:
            return;
    }
}

// Binary VA: 0xc00920
void FlyingControlHandler::onEvent(const IEvent *evt, const EventManager *)
{
    const auto *evtWords = reinterpret_cast<const uint32_t *>(evt);
    const auto *evtBytes = reinterpret_cast<const uint8_t *>(evt);

    if (G4_VCALL<int>(evt, 8) == 13 && evtWords[3] == 7u)
    {
        const int gameCtrl = *reinterpret_cast<int *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
        if (static_cast<uint8_t>(sub_9784C0(gameCtrl)) != 0)
            return;
    }
    else
    {
        if (m_target.ptr == nullptr)
            return;
        if ((reinterpret_cast<const uint32_t *>(m_target.ptr)[44] & 1u) == 0)
            return;
        if (byte_20D186E != 0)
            return;
    }

    switch (G4_VCALL<int>(evt, 8))
    {
        case 7:
            HandleFlightStickEvent(this, evt);
            break;

        case 8:
            HandleFlightStickRelease(this);
            break;

        case 9:
        case 14:
            G4_VCALL<void>(sub_8F0680(), 404, static_cast<uint32_t>(evtBytes[8]), evtWords[3]);
            break;

        case 11:
            if (evtBytes[8] != 0)
                G4_VCALL<void>(sub_8F0680(), 396, evtWords[3]);
            else
                G4_VCALL<void>(sub_8F0680(), 400, evtWords[3]);
            break;

        case 13:
            HandleControlEvent(evt);
            break;

        default:
            break;
    }
}

// Binary VA: 0xbff0a0
void FlyingControlHandler::enter(float transitionTime, bool)
{
    const uint32_t gameCtrl = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dword_20DDDC0) + 868u);
    if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(gameCtrl) + 34u) != 0)
    {
        unsigned int camMode = 2u;
        LevelObject *target = m_target.ptr;
        if (target != nullptr)
        {
            auto *targetBytes = reinterpret_cast<uint8_t *>(target);
            const uint32_t *nameData = *reinterpret_cast<const uint32_t **>(targetBytes + 408u);
            void *subObj = *reinterpret_cast<void **>(targetBytes + 404u);
            if (*(nameData - 3) != 0 && subObj != nullptr && G4_VCALL<uint8_t>(subObj, 36) != 0)
                camMode = static_cast<unsigned int>(G4_VCALL<int>(m_target.ptr, 568));
        }

        sub_9CB030(
            static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingCameraController())),
            camMode,
            static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr)),
            transitionTime,
            0,
            1,
            0,
            kFloatOneBits);
    }

    sub_A6CC50(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingInputDevice())), 1);
}

// Binary VA: 0xbff270
void FlyingControlHandler::exit()
{
    sub_A6CC50(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingInputDevice())), 0);
}

// Binary VA: 0xbff790
void FlyingControlHandler::activate()
{
    m_fields0C[0] = 0;
    m_fields0C[1] = 0;
    m_fields0C[2] = 0;
    if (m_target.ptr == nullptr)
        return;

    uint32_t hudContextMask = 0x4u;
    const int aircraftType = GetAircraftTypeId(m_target.ptr);
    if (aircraftType == 11)
    {
        hudContextMask = 0x20004u;
    }
    else if (aircraftType == 10)
    {
        hudContextMask = 0x80000u;
    }
    else if (aircraftType == 8 || aircraftType == 9)
    {
        hudContextMask = 0x40004u;
    }
    else if (aircraftType == 12)
    {
        int *hudMgr = GetFlyingHudManager();
        const uint32_t hudWidget = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(hudMgr[3]) + 176u);
        if (hudWidget != 0)
        {
            const bool isSpecialVariant = TargetHasRttiType(m_target.ptr, &dword_20D68C4)
                && sub_8715E0(static_cast<int>(reinterpret_cast<uintptr_t>(m_target.ptr))) == 0;
            hudContextMask = isSpecialVariant ? 0x20004u : 0x40004u;
            const int32_t valueBits = isSpecialVariant ? kFloatOneBits : 0;
            const uint32_t widgetFlag = isSpecialVariant ? 0x20000u : 0x40000u;

            int *hudMgr2 = GetFlyingHudManager();
            const uint32_t swfCtrl = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(hudMgr2[16]) + 4u);
            if (swfCtrl != 0)
                G4_VCALL<void>(swfCtrl, 40, "value", valueBits, hudWidget + 24u, 0);
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(hudWidget) + 56u) |= widgetFlag;
        }
    }

    sub_82E090(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingHudManager())), static_cast<int>(hudContextMask));

    EventManager *em = EventManager::GetInstance();
    const int emInt = static_cast<int>(reinterpret_cast<uintptr_t>(em));
    sub_A6C280(emInt, 7, this);
    sub_A6C280(emInt, 8, this);
    sub_A6C280(emInt, 9, this);
    sub_A6C280(emInt, 11, this);
    sub_A6C280(emInt, 14, this);
    sub_A6C280(emInt, 13, this);
    sub_A6C280(emInt, 6, this);

    sub_A6BEE0(GetFlyingInputContext(), 3);
    sub_A72E10(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingInputDevice())));

    const uint32_t prevHudFlags = static_cast<uint32_t>(GetFlyingHudManager()[14]);
    m_fields0C[3] = prevHudFlags;
    if ((prevHudFlags & 0x8000u) == 0)
        sub_82D5A0(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingHudManager())), 0x8000, 1);
}

// Binary VA: 0xbff5c0
void FlyingControlHandler::deactivate()
{
    EventManager *em = EventManager::GetInstance();
    const int emInt = static_cast<int>(reinterpret_cast<uintptr_t>(em));
    const int selfInt = static_cast<int>(reinterpret_cast<uintptr_t>(this));
    sub_A6C300(emInt, 7, selfInt);
    sub_A6C300(emInt, 8, selfInt);
    sub_A6C300(emInt, 9, selfInt);
    sub_A6C300(emInt, 11, selfInt);
    sub_A6C300(emInt, 14, selfInt);
    sub_A6C300(emInt, 13, selfInt);
    sub_A6C300(emInt, 6, selfInt);

    const uint32_t savedHudFlags = m_fields0C[3];
    if ((savedHudFlags & 0x8000u) == 0)
        sub_82D5A0(static_cast<int>(reinterpret_cast<uintptr_t>(GetFlyingHudManager())), static_cast<int>(savedHudFlags), 1);
}

// Binary VA: 0xc00c10
void FlyingControlHandler::setTarget(LevelObject *target)
{
    if (m_target.ptr != nullptr)
        sub_5459F0(&m_target, reinterpret_cast<uint8_t *>(m_target.ptr) + 16u);

    m_target.ptr = target;
    if (target == nullptr)
        return;

    // Register &m_target in the target's Handleable backref vector (subobject at target + 12).
    auto *handleable = reinterpret_cast<uint8_t *>(target) + 12u;
    auto *&vecEnd = *reinterpret_cast<uint32_t **>(handleable + 8u);
    auto *vecCap = *reinterpret_cast<uint32_t **>(handleable + 12u);
    const uint32_t handleAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&m_target));

    if (vecEnd == vecCap)
    {
        int elemBuf[4] = { static_cast<int>(handleAddr), 0, 0, 0 };
        g4_std::vector_Gangstar_Handleable_a745f6::M_insert_aux(
            static_cast<int>(reinterpret_cast<uintptr_t>(handleable + 4u)),
            reinterpret_cast<char *>(vecEnd),
            elemBuf);
    }
    else
    {
        if (vecEnd != nullptr)
            *vecEnd = handleAddr;
        ++vecEnd;
    }
}

// Binary VA: 0xbff090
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
        this,
        reinterpret_cast<float *>(const_cast<IEvent *>(evt)));
}

void SniperControlHandler::enter(float transitionTime, bool)
{
    sub_9CD230(this, transitionTime);
}

void SniperControlHandler::exit()
{
    sub_9D2C40(this);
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
    sub_96A3B0(this);
}

void SniperControlHandler::deactivate()
{
    sub_99B9E0(this);
}

void SniperControlHandler::setTarget(LevelObject *target)
{
    sub_9A9510(
        this,
        target);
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
        this,
        reinterpret_cast<uint32_t *>(const_cast<IEvent *>(evt)));
}

void TurretControlHandler::enter(float transitionTime, bool)
{
    sub_9CD360(this, transitionTime);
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
    sub_96A270(this);
}

void TurretControlHandler::deactivate()
{
    sub_99B7F0(this);
}

void TurretControlHandler::setTarget(LevelObject *target)
{
    sub_9AC710(
        this,
        target);
}

LevelObject *TurretControlHandler::getTarget() const
{
    return reinterpret_cast<LevelObject *>(m_target.ptr);
}


// ============================================================================
// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20670C8, _ZTV21DrivingControlHandler, 8); // [ZTV] 0x20670c8
G4_BIND_VTABLE(off_2067148, _ZTV20OnFootControlHandler, 8); // [ZTV] 0x2067148
G4_BIND_VTABLE(off_2067188, _ZTV20SniperControlHandler, 8); // [ZTV] 0x2067188
G4_BIND_VTABLE(off_20671C8, _ZTV20TurretControlHandler, 8); // [ZTV] 0x20671c8
G4_BIND_VTABLE(off_206B408, _ZTV20FlyingControlHandler, 8); // [ZTV] 0x206b408
// Bound 5 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
