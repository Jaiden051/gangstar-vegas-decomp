#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/Memory/GameAllocator.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Menu/GamepadAndButtonMapping.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" {
int32_t  g4r_c1c960(void *g4p_a1);
void     g4r_c234b0(uint32_t *g4p_a1, int32_t g4p_a2);
void     g4r_c23700(uint32_t *g4p_a1, int32_t g4p_a2);
uint32_t g4r_c28d30(void *g4p_a1, int32_t g4p_a2, float g4p_a3, int32_t g4p_a4, int32_t g4p_a5, float g4p_a6);
int32_t  g4r_c25a40(float *g4p_a1, int32_t g4p_a2);
void     g4r_c24970(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t  g4r_c24e00(uint32_t *g4p_a1, int32_t g4p_a2);
void     g4r_c25190(float *g4p_a1, int32_t g4p_a2);
}

namespace {

template <typename T>
T *allocHudMapping()
{
    void *mem = Core::Memory::AllocateTracked(sizeof(T), ((const char *)(uintptr_t)(0)), 0, (1) != 0);
    return new (mem) T();
}

void freeIntrusiveList(void **sentinel)
{
    void **head = sentinel;
    void **node = static_cast<void **>(*head);
    while (node != head)
    {
        void **next = static_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
}

void initRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

} // namespace

// ============================================================================
// 1. Gamepad Controllers
// ============================================================================

void IGamepadControllerBase::VerifyLayout()
{
    static_assert(sizeof(IGamepadControllerBase) == 0x0c, "IGamepadControllerBase size mismatch");
    static_assert(alignof(IGamepadControllerBase) == 4, "IGamepadControllerBase align mismatch");
    static_assert(offsetof(IGamepadControllerBase, m_active) == 0x04, "m_active offset mismatch");
    static_assert(offsetof(IGamepadControllerBase, m_field08) == 0x08, "m_field08 offset mismatch");
}

// Binary VA: 0x5bc980
IGamepadControllerBase::IGamepadControllerBase()
    : m_active(false),
      m_field08(nullptr)
{
}

// Binary VA: 0x5e6b80 (nop)
int32_t IGamepadControllerBase::vslot0_onEventA()
{
    return 0;
}

// Binary VA: 0x5e6b90 (nop)
int32_t IGamepadControllerBase::vslot1_onEventB(int32_t /*arg*/)
{
    return 0;
}

// Binary VA: 0x5a8060 (D1) / 0x5a87a0 (D0)
IGamepadControllerBase::~IGamepadControllerBase() = default;

void GamepadControllerManager::VerifyLayout()
{
    static_assert(sizeof(GamepadControllerManager) == 0xc8, "GamepadControllerManager size mismatch");
    static_assert(alignof(GamepadControllerManager) == 4, "GamepadControllerManager align mismatch");
    static_assert(offsetof(GamepadControllerManager, m_profileData) == 0x0c, "m_profileData offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_flag20) == 0x20, "m_flag20 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_field24) == 0x24, "m_field24 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_map2C) == 0x2c, "m_map2C offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_map44) == 0x44, "m_map44 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_activeContext) == 0x5c, "m_activeContext offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_mappings) == 0x60, "m_mappings offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_flag80) == 0x80, "m_flag80 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_inputDevice) == 0x84, "m_inputDevice offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_field98) == 0x98, "m_field98 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_swfHandle) == 0x9c, "m_swfHandle offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_fieldC0) == 0xc0, "m_fieldC0 offset mismatch");
    static_assert(offsetof(GamepadControllerManager, m_fieldC4) == 0xc4, "m_fieldC4 offset mismatch");
}

// Binary VA: 0xc1d7f0 / 0xc1d440
GamepadControllerManager::GamepadControllerManager()
    : IGamepadControllerBase(),
      m_profileData(nullptr),
      m_flags10{ false, false, false },
      m_ids14{ -1, -1, -1 },
      m_flag20(false),
      m_field24(0),
      m_field28(-1),
      m_activeContext(-1),
      m_flag80(true),
      m_inputDevice(nullptr),
      m_field98(nullptr),
      m_fieldC0(0),
      m_fieldC4(0)
{
    initRbTree(m_map2C);
    initRbTree(m_map44);
    gameswf::CharacterHandle::Construct(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_swfHandle), nullptr);

    m_mappings[0] = allocHudMapping<HudButtonMappingOnFoot>();
    m_mappings[1] = allocHudMapping<HudButtonMappingSniper>();
    m_mappings[3] = allocHudMapping<HudButtonMappingDrive>();
    m_mappings[4] = allocHudMapping<HudButtonMappingDriveAlt>();
    m_mappings[5] = allocHudMapping<HudButtonMappingDriveArrows>();
    m_mappings[6] = allocHudMapping<HudButtonMappingSpecial>();
    m_mappings[7] = allocHudMapping<HudButtonMappingParachute>();

    uint32_t *profile = reinterpret_cast<uint32_t *>(opNew(0xD4u));
    std::memset(profile, 0, 0xD4u);
    void **profileSlots = reinterpret_cast<void **>(profile);
    profileSlots[46] = profile + 44;
    profileSlots[47] = profile + 44;
    m_profileData = profile;
    m_active = false;

    uint8_t *dev = static_cast<uint8_t *>(Core::Memory::AllocateTracked(0xA0u, ((const char *)(uintptr_t)(0)), 0, (0) != 0));
    glf::InputDevice::Construct(reinterpret_cast<glf::InputDevice::Self *>(dev));
    *reinterpret_cast<void **>(dev) = &off_206B708;
    *reinterpret_cast<uint32_t *>(dev + 80) = 0;
    *reinterpret_cast<uint32_t *>(dev + 84) = 0;
    *reinterpret_cast<uint32_t *>(dev + 88) = 0;
    *reinterpret_cast<uint32_t *>(dev + 92) = 0;
    *reinterpret_cast<uint32_t *>(dev + 96) = 0;
    *reinterpret_cast<uint32_t *>(dev + 100) = 0;
    for (int off = 104; off < 152; off += 4)
        glf::SimpleButton::SimpleButton(
            reinterpret_cast<glf::SimpleButton::Self *>(dev + off));
    *reinterpret_cast<uint32_t *>(dev + 4) = 12;
    *reinterpret_cast<uint32_t *>(dev + 12) = 3;
    *reinterpret_cast<void **>(dev + 156) = &dword_213B814;
    *reinterpret_cast<void **>(dev + 8) = dev + 104;
    *(dev + 152) = 1;
    *(dev + 153) = 0;
    *reinterpret_cast<void **>(dev + 16) = dev + 80;
    g4_std_compat::string_assign(dev + 156, "Generic", 7u);
    m_inputDevice = dev;
}

int32_t GamepadControllerManager::vslot0_onEventA()
{
    return g4r_c1c960(this);
}

int32_t GamepadControllerManager::vslot1_onEventB(int32_t arg)
{
    return sub_C1C730(this, arg);
}

// Binary VA: 0xc20180 (D1) / 0xc20330 (D0)
GamepadControllerManager::~GamepadControllerManager()
{
    uint32_t *profile = static_cast<uint32_t *>(m_profileData);
    if (profile != nullptr)
    {
        void **profileSlots = reinterpret_cast<void **>(profile);
        auto *endStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[51]);
        auto *curStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[50]);
        if (endStr != curStr)
        {
            do
            {
                auto *item = curStr;
                curStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(reinterpret_cast<char *>(curStr) + 4);
                g4_std::string::Destroy(item);
            }
            while (endStr != curStr);
            curStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[50]);
        }
        if (curStr != nullptr)
            opDelete(curStr);
        g4_std::Rb_tree_int_pair_int_const_strin_314bef::M_erase(
            profile + 43,
            static_cast<uint32_t *>(profileSlots[45]));
        opDelete(profile);
    }
    m_profileData = nullptr;

    if (m_inputDevice != nullptr)
        G4_VCALL<void>(m_inputDevice, 20);
    m_inputDevice = nullptr;

    sub_5BC940();

    for (int i = 0; i < 8; ++i)
    {
        if (m_mappings[i] != nullptr)
            G4_VCALL<void>(m_mappings[i], 4);
        m_mappings[i] = nullptr;
    }

    gameswf::CharacterHandle::Destroy(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_swfHandle));
    g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
        &m_map44,
        static_cast<uint32_t *>(m_map44.m_parent));
    g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
        &m_map2C,
        static_cast<uint32_t *>(m_map2C.m_parent));
}

// Binary VA: 0xc20520
void *GamepadControllerManager::vslot4_setEnabled(char enabled)
{
    m_flag20 = (enabled != 0);
    return this;
}

void HudGamepadController::VerifyLayout()
{
    static_assert(sizeof(HudGamepadController) == 0x48, "HudGamepadController size mismatch");
    static_assert(alignof(HudGamepadController) == 4, "HudGamepadController align mismatch");
    static_assert(offsetof(HudGamepadController, m_activeMapping) == 0x0c, "m_activeMapping offset mismatch");
    static_assert(offsetof(HudGamepadController, m_mappings) == 0x10, "m_mappings offset mismatch");
    static_assert(offsetof(HudGamepadController, m_buttonWasDown) == 0x30, "m_buttonWasDown offset mismatch");
    static_assert(offsetof(HudGamepadController, m_prevStickX) == 0x3c, "m_prevStickX offset mismatch");
    static_assert(offsetof(HudGamepadController, m_prevStickY) == 0x40, "m_prevStickY offset mismatch");
    static_assert(offsetof(HudGamepadController, m_disconnectTimeoutMs) == 0x44, "m_disconnectTimeoutMs offset mismatch");
}

// Binary VA: 0xc27910
HudGamepadController::HudGamepadController()
    : IGamepadControllerBase(),
      m_activeMapping(-1),
      m_prevStickX(0.0f),
      m_prevStickY(0.0f),
      m_disconnectTimeoutMs(6000)
{
    m_active = false;
    m_mappings[0] = allocHudMapping<HudButtonMappingOnFoot>();
    m_mappings[1] = allocHudMapping<HudButtonMappingSniper>();
    m_mappings[3] = allocHudMapping<HudButtonMappingDrive>();
    m_mappings[4] = allocHudMapping<HudButtonMappingDriveAlt>();
    m_mappings[5] = allocHudMapping<HudButtonMappingDriveArrows>();
    m_mappings[6] = allocHudMapping<HudButtonMappingSpecial>();
    m_mappings[7] = allocHudMapping<HudButtonMappingParachute>();
}

int32_t HudGamepadController::vslot0_onEventA()
{
    return sub_C285A0(this);
}

int32_t HudGamepadController::vslot1_onEventB(int32_t arg)
{
    return sub_C22BF0(this, arg);
}

// Binary VA: 0xc22cf0 (D1) / 0xc22ee0 (D0)
HudGamepadController::~HudGamepadController()
{
    for (int i = 0; i < 8; ++i)
    {
        if (m_mappings[i] != nullptr)
            G4_VCALL<void>(m_mappings[i], 4);
        m_mappings[i] = nullptr;
    }
}

// ============================================================================
// 2. HUD Button Mappings
// ============================================================================

void HudButtonMappingBase::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingBase) == 0x30, "HudButtonMappingBase size mismatch");
    static_assert(alignof(HudButtonMappingBase) == 4, "HudButtonMappingBase align mismatch");
    static_assert(offsetof(HudButtonMappingBase, m_list04) == 0x04, "m_list04 offset mismatch");
    static_assert(offsetof(HudButtonMappingBase, m_list0C) == 0x0c, "m_list0C offset mismatch");
    static_assert(offsetof(HudButtonMappingBase, m_list14) == 0x14, "m_list14 offset mismatch");
    static_assert(offsetof(HudButtonMappingBase, m_ids1C) == 0x1c, "m_ids1C offset mismatch");
    static_assert(offsetof(HudButtonMappingBase, m_flags2C) == 0x2c, "m_flags2C offset mismatch");
}

void HudButtonMappingBase::initBaseFields()
{
    m_list04[0] = &m_list04[0];
    m_list04[1] = &m_list04[0];
    m_list0C[0] = &m_list0C[0];
    m_list0C[1] = &m_list0C[0];
    m_list14[0] = &m_list14[0];
    m_list14[1] = &m_list14[0];
    m_ids1C[0] = -1;
    m_ids1C[1] = -1;
    m_ids1C[2] = -1;
    m_ids1C[3] = -1;
    m_flags2C[0] = false;
    m_flags2C[1] = false;
    m_flags2C[2] = false;
    m_flags2C[3] = false;
}

void HudButtonMappingBase::ConstructBase(HudButtonMappingBase *self)
{
    self->initBaseFields();
}

void HudButtonMappingBase::registerButtonEvent(
    uint32_t listByteOffset, int32_t btnId, int32_t flag,
    const char *mcName, const char *eventName)
{
    uint32_t entry[5];
    sub_5BC910(
        entry,
        btnId,
        flag,
        mcName,
        eventName,
        0);
    sub_C22DD0(
        reinterpret_cast<uint8_t *>(this) + listByteOffset,
        entry);
}

// Binary VA: 0xc24280
HudButtonMappingBase::HudButtonMappingBase()
{
    initBaseFields();
}

// Binary VA: 0xc22c60 (D1) / 0xc23cb0 (D0)
HudButtonMappingBase::~HudButtonMappingBase()
{
    freeIntrusiveList(m_list14);
    freeIntrusiveList(m_list0C);
    freeIntrusiveList(m_list04);
}

void HudButtonMappingBase::vslot3_onDown(int32_t arg)
{
    g4r_c234b0(reinterpret_cast<uint32_t *>(this), arg);
}

void HudButtonMappingBase::vslot4_onUp(int32_t arg)
{
    g4r_c23700(reinterpret_cast<uint32_t *>(this), arg);
}

uint32_t HudButtonMappingBase::vslot5_handleAxis(
    int32_t a2, float a3, int32_t a4, int32_t a5, float a6)
{
    return g4r_c28d30(
        this,
        a2, a3, a4, a5, a6);
}

void HudButtonMappingBase::vslot6_updateStick(int32_t a2, float a3)
{
    sub_C294C0(this, a2, a3);
}

char HudButtonMappingBase::vslot7_handleButton(int32_t a2, char a3)
{
    return sub_C29C40(this, a2, a3);
}

void HudButtonMappingOnFoot::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingOnFoot) == 0x30, "HudButtonMappingOnFoot size mismatch");
    static_assert(alignof(HudButtonMappingOnFoot) == 4, "HudButtonMappingOnFoot align mismatch");
}

// Binary VA: 0xc25e40
HudButtonMappingOnFoot::HudButtonMappingOnFoot()
    : HudButtonMappingBase()
{
    registerButtonEvent(12, 1, 1, "Cover_mc", "mouseDown");
    registerButtonEvent(20, 1, 1, "Cover_mc", "mouseUp");
    registerButtonEvent(20, 1, 1, "stage", "mouseUp");
    registerButtonEvent(12, 0, 1, "ActionButton_mc", "mouseDown");
    registerButtonEvent(20, 0, 1, "ActionButton_mc", "mouseUp");
    registerButtonEvent(20, 0, 1, "stage", "mouseUp");
    registerButtonEvent(12, 10, 1, "RunButton_mc", "mouseDown");
    registerButtonEvent(20, 10, 1, "RunButton_mc", "mouseUp");
    registerButtonEvent(20, 10, 1, "stage", "mouseUp");
    registerButtonEvent(12, 8, 1, "ThrowButton_mc", "mouseDown");
    registerButtonEvent(20, 8, 1, "ThrowButton_mc", "mouseUp");
    registerButtonEvent(20, 8, 1, "stage", "mouseUp");
    registerButtonEvent(12, 2, 1, "FirstAidButton_mc", "mouseDown");
    registerButtonEvent(20, 2, 1, "FirstAidButton_mc", "mouseUp");
    registerButtonEvent(20, 2, 1, "stage", "mouseUp");
    registerButtonEvent(12, 3, 1, "EnterCar_mc", "mouseDown");
    registerButtonEvent(20, 3, 1, "EnterCar_mc", "mouseUp");
    registerButtonEvent(12, 3, 1, "dialog_enter_zone.btn_ok.hitzone", "mouseDown");
    registerButtonEvent(20, 3, 1, "dialog_enter_zone.btn_ok.hitzone", "mouseUp");
    registerButtonEvent(20, 3, 1, "stage", "mouseUp");
    registerButtonEvent(12, 9, 1, "MiniMap_mc", "mouseDown");
    registerButtonEvent(20, 9, 1, "MiniMap_mc", "mouseUp");
    registerButtonEvent(20, 9, 1, "stage", "mouseUp");
    registerButtonEvent(12, 11, 1, "weapons_list.btn_inc.hitzone", "mouseDown");
    registerButtonEvent(20, 11, 1, "weapons_list.btn_inc.hitzone", "mouseUp");
    registerButtonEvent(20, 11, 1, "stage", "mouseUp");
    registerButtonEvent(12, 7, 1, "weapons_list.btn_dec.hitzone", "mouseDown");
    registerButtonEvent(20, 7, 1, "weapons_list.btn_dec.hitzone", "mouseUp");
    registerButtonEvent(20, 7, 1, "stage", "mouseUp");
    registerButtonEvent(12, 4, 1, "ArmorButton_mc", "mouseDown");
    registerButtonEvent(20, 4, 1, "ArmorButton_mc", "mouseUp");
    registerButtonEvent(20, 4, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a200 (D1) / 0xc2a450 (D0)
HudButtonMappingOnFoot::~HudButtonMappingOnFoot() = default;

int32_t HudButtonMappingOnFoot::vslot2_update(int32_t inputDevice)
{
    return sub_C25D70(reinterpret_cast<uint32_t *>(this), inputDevice);
}

void HudButtonMappingSniper::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingSniper) == 0x38, "HudButtonMappingSniper size mismatch");
    static_assert(alignof(HudButtonMappingSniper) == 4, "HudButtonMappingSniper align mismatch");
    static_assert(offsetof(HudButtonMappingSniper, m_sniperFields30) == 0x30, "m_sniperFields30 offset mismatch");
}

// Binary VA: 0xc266b0
HudButtonMappingSniper::HudButtonMappingSniper()
    : HudButtonMappingBase(),
      m_sniperFields30{ 0, 0 }
{
    registerButtonEvent(12, 0, 1, "ActionButton_mc", "mouseDown");
    registerButtonEvent(20, 0, 1, "ActionButton_mc", "mouseUp");
    registerButtonEvent(20, 0, 1, "stage", "mouseUp");
    registerButtonEvent(12, 1, 1, "CloseSniper_mc", "mouseDown");
    registerButtonEvent(20, 1, 1, "CloseSniper_mc", "mouseUp");
    registerButtonEvent(20, 1, 1, "stage", "mouseUp");
    registerButtonEvent(12, 10, 1, "btn_dec", "mouseDown");
    registerButtonEvent(20, 10, 1, "btn_dec", "mouseUp");
    registerButtonEvent(20, 10, 1, "stage", "mouseUp");
    registerButtonEvent(12, 8, 1, "btn_inc", "mouseDown");
    registerButtonEvent(20, 8, 1, "btn_inc", "mouseUp");
    registerButtonEvent(20, 8, 1, "stage", "mouseUp");
    registerButtonEvent(12, 9, 1, "MiniMap_mc", "mouseDown");
    registerButtonEvent(20, 9, 1, "MiniMap_mc", "mouseUp");
    registerButtonEvent(20, 9, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a170 (D1) / 0xc2a4f0 (D0)
HudButtonMappingSniper::~HudButtonMappingSniper() = default;

int32_t HudButtonMappingSniper::vslot2_update(int32_t inputDevice)
{
    return g4r_c25a40(reinterpret_cast<float *>(this), inputDevice);
}

// Binary VA: 0xc23940
void HudButtonMappingSniper::vslot8_sniperExtra(int32_t a3, float a4, int32_t a5_raw)
{
    sub_C23940(this, a3, a4, a5_raw);
}

void HudButtonMappingVehicle::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingVehicle) == 0x30, "HudButtonMappingVehicle size mismatch");
    static_assert(alignof(HudButtonMappingVehicle) == 4, "HudButtonMappingVehicle align mismatch");
}

// Binary VA: 0xc26af0
HudButtonMappingVehicle::HudButtonMappingVehicle()
    : HudButtonMappingBase()
{
    registerButtonEvent(12, 0, 1, "ShootSmallButton_mc", "mouseDown");
    registerButtonEvent(20, 0, 1, "ShootSmallButton_mc", "mouseUp");
    registerButtonEvent(20, 0, 1, "stage", "mouseUp");
    registerButtonEvent(12, 2, 1, "RepairKitButton_mc", "mouseDown");
    registerButtonEvent(20, 2, 1, "RepairKitButton_mc", "mouseUp");
    registerButtonEvent(20, 2, 1, "stage", "mouseUp");
    registerButtonEvent(12, 3, 1, "ExitCar_mc", "mouseDown");
    registerButtonEvent(20, 3, 1, "ExitCar_mc", "mouseUp");
    registerButtonEvent(20, 3, 1, "stage", "mouseUp");
    registerButtonEvent(12, 9, 1, "MiniMap_mc", "mouseDown");
    registerButtonEvent(20, 9, 1, "MiniMap_mc", "mouseUp");
    registerButtonEvent(20, 9, 1, "stage", "mouseUp");
    registerButtonEvent(12, 4, 1, "ArmorButton_mc", "mouseDown");
    registerButtonEvent(20, 4, 1, "ArmorButton_mc", "mouseUp");
    registerButtonEvent(20, 4, 1, "stage", "mouseUp");
    registerButtonEvent(12, 5, 1, "weapons_list.btn_inc.hitzone", "mouseDown");
    registerButtonEvent(20, 5, 1, "weapons_list.btn_inc.hitzone", "mouseUp");
    registerButtonEvent(20, 5, 1, "stage", "mouseUp");
    registerButtonEvent(12, 7, 1, "weapons_list.btn_dec.hitzone", "mouseDown");
    registerButtonEvent(20, 7, 1, "weapons_list.btn_dec.hitzone", "mouseUp");
    registerButtonEvent(20, 7, 1, "stage", "mouseUp");
    registerButtonEvent(12, 6, 1, "FirstAidButton_mc", "mouseDown");
    registerButtonEvent(20, 6, 1, "FirstAidButton_mc", "mouseUp");
    registerButtonEvent(20, 6, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a290 (D1) / 0xc2a800 (D0)
HudButtonMappingVehicle::~HudButtonMappingVehicle() = default;

int32_t HudButtonMappingVehicle::vslot2_update(int32_t inputDevice)
{
    g4r_c24970(reinterpret_cast<uint32_t *>(this), inputDevice);
    return 0;
}

void HudButtonMappingDrive::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingDrive) == 0x30, "HudButtonMappingDrive size mismatch");
    static_assert(alignof(HudButtonMappingDrive) == 4, "HudButtonMappingDrive align mismatch");
}

// Binary VA: 0xc27160
HudButtonMappingDrive::HudButtonMappingDrive()
    : HudButtonMappingVehicle()
{
    registerButtonEvent(12, 10, 1, "Accel_mc", "mouseDown");
    registerButtonEvent(20, 10, 1, "Accel_mc", "mouseUp");
    registerButtonEvent(20, 10, 1, "stage", "mouseUp");
    registerButtonEvent(12, 8, 1, "Brake_mc", "mouseDown");
    registerButtonEvent(20, 8, 1, "Brake_mc", "mouseUp");
    registerButtonEvent(20, 8, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a590 (D1) / 0xc2aa70 (D0)
HudButtonMappingDrive::~HudButtonMappingDrive() = default;

int32_t HudButtonMappingDrive::vslot2_update(int32_t inputDevice)
{
    return sub_C250F0(reinterpret_cast<uint32_t *>(this), inputDevice);
}

void HudButtonMappingDriveAlt::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingDriveAlt) == 0x30, "HudButtonMappingDriveAlt size mismatch");
    static_assert(alignof(HudButtonMappingDriveAlt) == 4, "HudButtonMappingDriveAlt align mismatch");
}

// Binary VA: 0xc27320
HudButtonMappingDriveAlt::HudButtonMappingDriveAlt()
    : HudButtonMappingDrive()
{
}

// Binary VA: 0xc2a940 (D1) / 0xc2a9d0 (D0)
HudButtonMappingDriveAlt::~HudButtonMappingDriveAlt() = default;

int32_t HudButtonMappingDriveAlt::vslot2_update(int32_t inputDevice)
{
    return sub_C25050(reinterpret_cast<uint32_t *>(this), inputDevice);
}

void HudButtonMappingDriveArrows::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingDriveArrows) == 0x30, "HudButtonMappingDriveArrows size mismatch");
    static_assert(alignof(HudButtonMappingDriveArrows) == 4, "HudButtonMappingDriveArrows align mismatch");
}

// Binary VA: 0xc274f0
HudButtonMappingDriveArrows::HudButtonMappingDriveArrows()
    : HudButtonMappingVehicle()
{
    registerButtonEvent(12, 10, 1, "btn_drive_arrow_up", "mouseDown");
    registerButtonEvent(20, 10, 1, "btn_drive_arrow_up", "mouseUp");
    registerButtonEvent(20, 10, 1, "stage", "mouseUp");
    registerButtonEvent(12, 8, 1, "btn_drive_arrow_down", "mouseDown");
    registerButtonEvent(20, 8, 1, "btn_drive_arrow_down", "mouseUp");
    registerButtonEvent(20, 8, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a770 (D1) / 0xc2a8a0 (D0)
HudButtonMappingDriveArrows::~HudButtonMappingDriveArrows() = default;

int32_t HudButtonMappingDriveArrows::vslot2_update(int32_t inputDevice)
{
    return g4r_c24e00(reinterpret_cast<uint32_t *>(this), inputDevice);
}

// Binary VA: 0xc236f0 (5-byte jmp thunk -> 0xc234b0)
void HudButtonMappingDriveArrows::vslot3_onDown(int32_t arg)
{
    g4r_c234b0(reinterpret_cast<uint32_t *>(this), arg);
}

// Binary VA: 0xc23930 (5-byte jmp thunk -> 0xc23700)
void HudButtonMappingDriveArrows::vslot4_onUp(int32_t arg)
{
    g4r_c23700(reinterpret_cast<uint32_t *>(this), arg);
}

void HudButtonMappingSpecial::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingSpecial) == 0x58, "HudButtonMappingSpecial size mismatch");
    static_assert(alignof(HudButtonMappingSpecial) == 4, "HudButtonMappingSpecial align mismatch");
    static_assert(offsetof(HudButtonMappingSpecial, m_field30) == 0x30, "m_field30 offset mismatch");
    static_assert(offsetof(HudButtonMappingSpecial, m_swfHandle) == 0x34, "m_swfHandle offset mismatch");
}

// Binary VA: 0xc276b0
HudButtonMappingSpecial::HudButtonMappingSpecial()
    : HudButtonMappingVehicle(),
      m_field30(0)
{
    gameswf::CharacterHandle::Construct(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_swfHandle), nullptr);
}

// Binary VA: 0xc2a6d0 (D1) / 0xc2a620 (D0)
HudButtonMappingSpecial::~HudButtonMappingSpecial()
{
    gameswf::CharacterHandle::Destroy(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_swfHandle));
}

int32_t HudButtonMappingSpecial::vslot2_update(int32_t inputDevice)
{
    g4r_c25190(reinterpret_cast<float *>(this), inputDevice);
    return 0;
}

void HudButtonMappingSpecial::vslot3_onDown(int32_t arg)
{
    sub_C23610(reinterpret_cast<uint32_t *>(this), arg);
}

void HudButtonMappingSpecial::vslot4_onUp(int32_t arg)
{
    sub_C23850(reinterpret_cast<uint32_t *>(this), arg);
}

void HudButtonMappingParachute::VerifyLayout()
{
    static_assert(sizeof(HudButtonMappingParachute) == 0x34, "HudButtonMappingParachute size mismatch");
    static_assert(alignof(HudButtonMappingParachute) == 4, "HudButtonMappingParachute align mismatch");
    static_assert(offsetof(HudButtonMappingParachute, m_parachuteField30) == 0x30, "m_parachuteField30 offset mismatch");
}

// Binary VA: 0xc27710
HudButtonMappingParachute::HudButtonMappingParachute()
    : HudButtonMappingBase()
{
    registerButtonEvent(12, 0, 1, "Parachute_mc", "mouseDown");
    registerButtonEvent(20, 0, 1, "Parachute_mc", "mouseUp");
    registerButtonEvent(20, 0, 1, "stage", "mouseUp");
    registerButtonEvent(12, 9, 1, "MiniMap_mc", "mouseDown");
    registerButtonEvent(20, 9, 1, "MiniMap_mc", "mouseUp");
    registerButtonEvent(20, 9, 1, "stage", "mouseUp");
}

// Binary VA: 0xc2a320 (D1) / 0xc2a3b0 (D0)
HudButtonMappingParachute::~HudButtonMappingParachute() = default;

int32_t HudButtonMappingParachute::vslot2_update(int32_t inputDevice)
{
    return sub_C248B0(reinterpret_cast<uint32_t *>(this), inputDevice);
}


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
extern "C" void g4r_c1ecb0(void);
extern "C" void g4r_c1f070(void);
extern "C" void g4r_c1fb80(void);
extern "C" void g4r_c242e0(void);
extern "C" void g4r_c27dd0(void);
gameswf::CharacterHandle::Self * sub_C276B0(uint32_t *a1);

// ----------------------------------------------------------------------------
// Function: sub_C1C730  (binary VA: 0xc1c730)
// Original: sub_C1C730
// ----------------------------------------------------------------------------
int sub_C1C730(const void *a1_ptr, int a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int result;
  int v3;

  result = a1;
  v3 = *(uint32_t *)(a1 + 92);
  if ( v3 != a2 && v3 <= 7 )
    *(uint32_t *)(a1 + 92) = a2;
  *(uint8_t *)(a1 + 128) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C750  (binary VA: 0xc1c750)
// Original: sub_C1C750
// ----------------------------------------------------------------------------
int * sub_C1C750(int *a1, int a2, int a3, int a4, int *a5)
{
  int v7;
  int v8;
  int v9;
  int v11;
  char v12;
  int v13;

  v7 = a2 + 4;
  v12 = 1;
  v11 = v7;
  if ( a3 == 0 && a4 != v7 )
    v12 = *a5 < (int32_t)*(uint32_t *)(a4 + 16);
  v8 = opNew(0x18u);
  if ( v8 != -16 )
  {
    v9 = *a5;
    *(uint32_t *)(v8 + 20) = a5[1];
    *(uint32_t *)(v8 + 16) = v9;
  }
  v13 = v8;
  sub_1904970(v12, v8, a4, v11);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v13;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C810  (binary VA: 0xc1c810)
// Original: sub_C1C810
// ----------------------------------------------------------------------------
uint32_t * sub_C1C810(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v7;
  uint32_t *v8;
  int v9;
  char v11;
  int v12;
  uint32_t *v13;

  v11 = 1;
  v7 = a2 + 4;
  if ( a3 == 0 && a4 != v7 )
    v11 = (int32_t)(*a5) < (int32_t)*(uint32_t *)(a4 + 16);
  v12 = v7;
  v8 = (uint32_t *)opNew(0x20u);
  v9 = v12;
  if ( v8 != (uint32_t *)-16 )
  {
    v8[4] = *a5;
    v8[5] = a5[1];
    v8[6] = a5[2];
    v8[7] = a5[3];
  }
  v13 = v8;
  sub_1904970(v11, v8, a4, v9);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v13);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C8E0  (binary VA: 0xc1c8e0)
// Original: sub_C1C8E0
// ----------------------------------------------------------------------------
int sub_C1C8E0(int a1, uint32_t *a2)
{
  uint8_t *v4;
  int v5;
  uint8_t *i;

  v4 = (uint8_t *)*a2;
  v5 = *(uint32_t *)(*a2 - 4);
  if ( v5 >= 0 )
  {
    sub_19397C0(a2);
    v4 = (uint8_t *)*a2;
    v5 = *(uint32_t *)(*a2 - 4);
  }
  for ( i = v4; ; ++i )
  {
    if ( v5 >= 0 )
    {
      sub_19397C0(a2);
      v4 = (uint8_t *)*a2;
    }
    if ( i == &v4[*((uint32_t *)v4 - 3)] )
      break;
    if ( *i == 32 )
    {
      *i = 95;
      v4 = (uint8_t *)*a2;
    }
    v5 = *((uint32_t *)v4 - 1);
  }
  g4_std::string::construct_copy(a1, a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1C960  (binary VA: 0xc1c960)
// Original: sub_C1C960
// ----------------------------------------------------------------------------
int sub_C1C960(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c1c960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1CC50  (binary VA: 0xc1cc50)
// Original: sub_C1CC50
// ----------------------------------------------------------------------------
int sub_C1CC50(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  int v12;
  int v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = opNew(0x18u);
    if ( v12 != -16 )
    {
      v13 = *a3;
      *(uint32_t *)(v12 + 20) = a3[1];
      *(uint32_t *)(v12 + 16) = v13;
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = v12;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_C1C750(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1CD90  (binary VA: 0xc1cd90)
// Original: sub_C1CD90
// ----------------------------------------------------------------------------
int sub_C1CD90(int a1, uint32_t *a2, int *a3)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  char v8; // bp
  int v9;
  char v11; // bp
  uint32_t *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v16;
  uint32_t *v17;
  int v18[8];

  v4 = (uint32_t *)a2[2];
  v5 = a2 + 1;
  v17 = v5;
  if ( v4 == nullptr )
  {
    v4 = v5;
    goto LABEL_12;
  }
  v6 = *a3;
  while ( 1 )
  {
    v9 = v4[4];
    if ( v9 <= v6 )
      break;
    v7 = (uint32_t *)v4[2];
    v8 = 1;
    if ( v7 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v7;
  }
  v7 = (uint32_t *)v4[3];
  v8 = 0;
  if ( v7 != nullptr )
    goto LABEL_4;
LABEL_7:
  v16 = v4;
  if ( v8 == 0 )
  {
    if ( v9 >= v6 )
      goto LABEL_9;
LABEL_14:
    v11 = 1;
    if ( v17 != v16 )
      v11 = (int32_t)v16[4] > v6;
    v12 = (uint32_t *)opNew(0x20u);
    v13 = v12;
    if ( v12 != (uint32_t *)-16 )
    {
      v12[4] = *a3;
      v12[5] = a3[1];
      v12[6] = a3[2];
      v12[7] = a3[3];
    }
    sub_1904970(v11, v12, v16, v17);
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v13);
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
LABEL_12:
  if ( (uint32_t *)a2[3] == v4 )
  {
    sub_C1C810(v18, (int)(uintptr_t)(a2), 0, (int)(uintptr_t)(v4), a3);
    v14 = v18[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v14;
  }
  else
  {
    v16 = v4;
    v4 = (uint32_t *)sub_19048F0(v4);
    v6 = *a3;
    if ( (int32_t)v4[4] < *a3 )
      goto LABEL_14;
LABEL_9:
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
    *(uint8_t *)(a1 + 4) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1CEE0  (binary VA: 0xc1cee0)
// Original: sub_C1CEE0
// ----------------------------------------------------------------------------
int * sub_C1CEE0(int *a1, uint32_t *a2, int a3, int *a4)
{
  int *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  char v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  union { int v17; uint32_t *v18; int v19; };
  int v20;
  union { int v21; bool v22; };
  alignas(8) int v23[5];

  v6 = a4;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] != 0 )
    {
      v12 = a2[4];
      v20 = v12;
      if ( (int32_t)*(uint32_t *)(v12 + 16) < *a4 )
      {
        v22 = a3 == v12;
        v8 = (uint32_t *)opNew(0x20u);
        if ( v8 != (uint32_t *)-16 )
        {
          v8[4] = *a4;
          v8[5] = a4[1];
          v8[6] = a4[2];
          v8[7] = a4[3];
        }
        v16 = (uint32_t *)a3;
        v15 = v20;
        v14 = v8;
        v13 = v22;
LABEL_9:
        v18 = v8;
        sub_1904970(v13, v14, v15, v16);
        ++a2[5];
        *a1 = (int)(uintptr_t)(v18);
        return a1;
      }
    }
LABEL_20:
    sub_C1CD90((int)(uintptr_t)(v23), a2, v6);
    *a1 = v23[0];
    return a1;
  }
  if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
  {
    if ( a3 == a2[3] )
    {
      sub_C1C810(a1, (int)(uintptr_t)(a2), a3, a3, a4);
      return a1;
    }
    v17 = *a4;
    v7 = sub_1904940(a3);
    v6 = a4;
    if ( v17 > (int32_t)*(uint32_t *)(v7 + 16) )
    {
      if ( *(uint32_t *)(v7 + 12) == 0 )
      {
        sub_C1C810(a1, (int)(uintptr_t)(a2), 0, v7, a4);
        return a1;
      }
      v8 = (uint32_t *)opNew(0x20u);
      if ( v8 != (uint32_t *)-16 )
      {
        v8[4] = *a4;
        v8[5] = a4[1];
        v8[6] = a4[2];
        v8[7] = a4[3];
      }
      v15 = a3;
      v16 = a2 + 1;
      v14 = v8;
      v13 = 1;
      goto LABEL_9;
    }
    goto LABEL_20;
  }
  if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
  {
    *a1 = a3;
    return a1;
  }
  if ( a3 != a2[4] )
  {
    v19 = *a4;
    v21 = sub_19048E0(a3);
    v6 = a4;
    if ( v19 >= (int32_t)*(uint32_t *)(v21 + 16) )
      goto LABEL_20;
    if ( *(uint32_t *)(a3 + 12) != 0 )
    {
      v10 = (uint32_t *)opNew(0x20u);
      v11 = v10;
      if ( v10 != (uint32_t *)-16 )
      {
        v10[4] = *a4;
        v10[5] = a4[1];
        v10[6] = a4[2];
        v10[7] = a4[3];
      }
      sub_1904970(1, v10, v21, a2 + 1);
      ++a2[5];
      *a1 = (int)(uintptr_t)(v11);
      return a1;
    }
  }
  sub_C1C810(a1, (int)(uintptr_t)(a2), 0, a3, v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1D160  (binary VA: 0xc1d160)
// Original: sub_C1D160
// ----------------------------------------------------------------------------
int * sub_C1D160(int *result, uint32_t *a2, int a3, int *a4)
{
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  char v15;
  union { uint32_t *v16; uint32_t *v17; };
  union { int v18; int v19; int v20; };
  int *v21;
  union { uint32_t *v22; int v23; int v24; int v25; };
  alignas(8) int v26[5];

  v21 = result;
  if ( (uint32_t *)a3 == a2 + 1 )
  {
    if ( a2[5] == 0 )
      goto LABEL_19;
    v10 = a2[4];
    v25 = v10;
    if ( (int32_t)*(uint32_t *)(v10 + 16) >= *a4 )
      goto LABEL_19;
    v15 = a3 == v10;
    v11 = opNew(0x18u);
    if ( v11 != -16 )
    {
      v12 = *a4;
      *(uint32_t *)(v11 + 20) = a4[1];
      *(uint32_t *)(v11 + 16) = v12;
    }
    v20 = v11;
    sub_1904970(v15, v11, v25, a3);
    ++a2[5];
    *v21 = v20;
    return v21;
  }
  else
  {
    if ( *a4 < (int32_t)*(uint32_t *)(a3 + 16) )
    {
      if ( a3 == a2[3] )
      {
        sub_C1C750(result, (int)(uintptr_t)(a2), a3, a3, a4);
        return v21;
      }
      v18 = *a4;
      v16 = a2 + 1;
      v5 = (uint32_t *)sub_1904940(a3);
      v22 = v5;
      if ( v18 > (int32_t)v5[4] )
      {
        if ( v5[3] != 0 )
        {
          v6 = opNew(0x18u);
          v23 = v6;
          if ( v6 != -16 )
          {
            v7 = a4[1];
            *(uint32_t *)(v6 + 16) = *a4;
            *(uint32_t *)(v6 + 20) = v7;
          }
          sub_1904970(1, v6, a3, v16);
          ++a2[5];
          *v21 = v23;
          return v21;
        }
        else
        {
          v13 = opNew(0x18u);
          if ( v13 != -16 )
          {
            v14 = *a4;
            *(uint32_t *)(v13 + 20) = a4[1];
            *(uint32_t *)(v13 + 16) = v14;
          }
          sub_1904970(v16 == v22, v13, v22, v16);
          ++a2[5];
          *v21 = v13;
          return v21;
        }
      }
LABEL_19:
      sub_C1CC50((int)(uintptr_t)(v26), a2, a4);
      *v21 = v26[0];
      return v21;
    }
    if ( *a4 <= (int32_t)*(uint32_t *)(a3 + 16) )
    {
      *result = a3;
      return result;
    }
    if ( a3 == a2[4] )
      goto LABEL_27;
    v19 = *a4;
    v17 = a2 + 1;
    v24 = sub_19048E0(a3);
    if ( v19 >= (int32_t)*(uint32_t *)(v24 + 16) )
      goto LABEL_19;
    if ( *(uint32_t *)(a3 + 12) == 0 )
    {
LABEL_27:
      sub_C1C750(v21, (int)(uintptr_t)(a2), 0, a3, a4);
      return v21;
    }
    v8 = opNew(0x18u);
    if ( v8 != -16 )
    {
      v9 = *a4;
      *(uint32_t *)(v8 + 20) = a4[1];
      *(uint32_t *)(v8 + 16) = v9;
    }
    sub_1904970(1, v8, v24, v17);
    ++a2[5];
    *v21 = v8;
    return v21;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1D440  (binary VA: 0xc1d440)
// Original: sub_C1D440
// ----------------------------------------------------------------------------
int * sub_C1D440()
{
  if ( byte_20DE880 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DE880) != 0 )
  {
    new (&dword_20DE8A0) GamepadControllerManager();
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DE880);
    __cxa_atexit((void (*)(void *))sub_C20180, &dword_20DE8A0, &unk_20D1280);
  }
  dword_20D42D0 = reinterpret_cast<uint8_t *>(&dword_20DE8A0);
  return (int *)(&dword_20D42D0);
}

// ----------------------------------------------------------------------------
// Function: sub_C1D7F0  (binary VA: 0xc1d7f0)
// Original: sub_C1D7F0
// ----------------------------------------------------------------------------
int sub_C1D7F0(int a1)
{
  new ((void *)(uintptr_t)a1) GamepadControllerManager();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DAD0  (binary VA: 0xc1dad0)
// Original: sub_C1DAD0
// ----------------------------------------------------------------------------
int * sub_C1DAD0(int a1, int a2)
{
  int *result;
  int v3;
  int v4[3];
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; char _m; } _s1;
  } _g4_u0;
  int &v5 = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;

  result = *(int **)(a1 + 52);
  *(uint8_t *)(a1 + 128) = 1;
  v3 = a1 + 48;
  if ( result == nullptr )
    goto LABEL_8;
  do
  {
    while ( result[4] >= a2 )
    {
      v3 = (int)(uintptr_t)(result);
      result = (int *)result[2];
      if ( result == nullptr )
        goto LABEL_6;
    }
    result = (int *)result[3];
  }
  while ( result != nullptr );
LABEL_6:
  if ( a1 + 48 == v3 || (int32_t)*(uint32_t *)(v3 + 16) > a2 )
  {
LABEL_8:
    v5 = a2;
    v6 = 0;
    result = sub_C1D160(v4, (uint32_t *)(a1 + 44), v3, &v5);
    v3 = v4[0];
  }
  *(uint8_t *)(v3 + 20) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DB50  (binary VA: 0xc1db50)
// Original: sub_C1DB50
// ----------------------------------------------------------------------------
uint32_t * sub_C1DB50(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  uint32_t *v6;

  v2 = *(uint32_t **)(a1 + 52);
  if ( v2 == nullptr )
    return nullptr;
  v3 = (uint32_t *)(a1 + 48);
  result = *(uint32_t **)(a1 + 52);
  v5 = (uint32_t *)(a1 + 48);
  do
  {
    while ( (int32_t)result[4] >= a2 )
    {
      v5 = result;
      result = (uint32_t *)result[2];
      if ( result == nullptr )
        goto LABEL_6;
    }
    result = (uint32_t *)result[3];
  }
  while ( result != nullptr );
LABEL_6:
  if ( v3 == v5 )
    return nullptr;
  if ( (int32_t)v5[4] <= a2 )
  {
    v6 = (uint32_t *)(a1 + 48);
    do
    {
      while ( (int32_t)v2[4] >= a2 )
      {
        v6 = v2;
        v2 = (uint32_t *)v2[2];
        if ( v2 == nullptr )
          goto LABEL_12;
      }
      v2 = (uint32_t *)v2[3];
    }
    while ( v2 != nullptr );
LABEL_12:
    if ( v3 == v6 || (int32_t)v6[4] > a2 )
      sub_1900210("map::at");
    return (uint32_t *)*((uint8_t *)v6 + 20);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DC10  (binary VA: 0xc1dc10)
// Original: sub_C1DC10
// ----------------------------------------------------------------------------
int * sub_C1DC10(int a1, int a2, int a3, int a4, int a5)
{
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  int *result;
  int v13;
  uint32_t *v14;
  int v15;
  uint32_t *v16;
  int v17;
  alignas(16) int v18[4];
  alignas(16) int v19[4];
  alignas(16) int v20[4];
  alignas(16) int v21[4];
  alignas(16) int v22[11];

  v5 = *(uint32_t **)(a1 + 76);
  v6 = a1 + 72;
  v7 = a1 + 72;
  if ( v5 == nullptr )
    goto LABEL_40;
  do
  {
    while ( (int32_t)v5[4] >= a5 )
    {
      v7 = (int)(uintptr_t)(v5);
      v5 = (uint32_t *)v5[2];
      if ( v5 == nullptr )
        goto LABEL_6;
    }
    v5 = (uint32_t *)v5[3];
  }
  while ( v5 != nullptr );
LABEL_6:
  if ( v6 == v7 || (int32_t)*(uint32_t *)(v7 + 16) > a5 )
  {
LABEL_40:
    v18[0] = a5;
    memset(&v18[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v7, v18);
    v7 = v17;
  }
  *(uint32_t *)(v7 + 28) = a4;
  v8 = *(uint32_t **)(a1 + 76);
  v9 = a1 + 72;
  if ( v8 == nullptr )
    goto LABEL_41;
  do
  {
    while ( (int32_t)v8[4] >= a5 )
    {
      v9 = (int)(uintptr_t)(v8);
      v8 = (uint32_t *)v8[2];
      if ( v8 == nullptr )
        goto LABEL_13;
    }
    v8 = (uint32_t *)v8[3];
  }
  while ( v8 != nullptr );
LABEL_13:
  if ( v6 == v9 || (int32_t)*(uint32_t *)(v9 + 16) > a5 )
  {
LABEL_41:
    v19[0] = a5;
    memset(&v19[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v9, v19);
    v9 = v17;
  }
  *(uint32_t *)(v9 + 20) = a2;
  v10 = *(uint32_t **)(a1 + 76);
  v11 = a1 + 72;
  if ( v10 == nullptr )
    goto LABEL_42;
  do
  {
    while ( (int32_t)v10[4] >= a5 )
    {
      v11 = (int)(uintptr_t)(v10);
      v10 = (uint32_t *)v10[2];
      if ( v10 == nullptr )
        goto LABEL_20;
    }
    v10 = (uint32_t *)v10[3];
  }
  while ( v10 != nullptr );
LABEL_20:
  if ( v6 == v11 || (int32_t)*(uint32_t *)(v11 + 16) > a5 )
  {
LABEL_42:
    v20[0] = a5;
    memset(&v20[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v11, v20);
    v11 = v17;
  }
  *(uint32_t *)(v11 + 24) = a3;
  result = *(int **)(a1 + 76);
  v13 = a1 + 72;
  if ( result == nullptr )
    goto LABEL_45;
  v14 = *(uint32_t **)(a1 + 76);
  do
  {
    while ( (int32_t)v14[4] >= a5 )
    {
      v13 = (int)(uintptr_t)(v14);
      v14 = (uint32_t *)v14[2];
      if ( v14 == nullptr )
        goto LABEL_27;
    }
    v14 = (uint32_t *)v14[3];
  }
  while ( v14 != nullptr );
LABEL_27:
  if ( v6 == v13 || (int32_t)*(uint32_t *)(v13 + 16) > a5 )
  {
LABEL_45:
    v21[0] = a5;
    memset(&v21[1], 0, 12);
    sub_C1CEE0(&v17, (uint32_t *)(a1 + 68), v13, v21);
    result = *(int **)(a1 + 76);
    v16 = (uint32_t *)(a1 + 68);
    if ( result == nullptr )
    {
      v15 = a1 + 72;
      goto LABEL_36;
    }
  }
  v15 = a1 + 72;
  do
  {
    while ( result[4] >= a5 )
    {
      v15 = (int)(uintptr_t)(result);
      result = (int *)result[2];
      if ( result == nullptr )
        goto LABEL_33;
    }
    result = (int *)result[3];
  }
  while ( result != nullptr );
LABEL_33:
  if ( v6 == v15 || (int32_t)*(uint32_t *)(v15 + 16) > a5 )
  {
    v16 = (uint32_t *)(a1 + 68);
LABEL_36:
    v22[0] = a5;
    memset(&v22[1], 0, 12);
    result = sub_C1CEE0(&v17, v16, v15, v22);
  }
  *(uint8_t *)(a1 + 128) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DED0  (binary VA: 0xc1ded0)
// Original: sub_C1DED0
// ----------------------------------------------------------------------------
void sub_C1DED0()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DEE0  (binary VA: 0xc1dee0)
// Original: sub_C1DEE0
// ----------------------------------------------------------------------------
int sub_C1DEE0(int a1)
{
  int v1;
  int v2;

  v1 = 0;
  v2 = *(uint32_t *)(a1 + 56);
  *(uint32_t *)(a1 + 152) = v2;
  if ( v2 == a1 + 48 )
    return v1;
  v1 = 1;
  if ( *(uint8_t *)(v2 + 20) != 0 )
    return v1;
  do
  {
    v2 = sub_19048E0(v2);
    *(uint32_t *)(a1 + 152) = v2;
    if ( v2 == a1 + 48 )
      return 0;
  }
  while ( *(uint8_t *)(v2 + 20) == 0 );
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DF50  (binary VA: 0xc1df50)
// Original: sub_C1DF50
// ----------------------------------------------------------------------------
int sub_C1DF50(int a1)
{
  return *(uint32_t *)(a1 + 12) + 200;
}

// ----------------------------------------------------------------------------
// Function: sub_C1DF60  (binary VA: 0xc1df60)
// Original: sub_C1DF60
// ----------------------------------------------------------------------------
void sub_C1DF60(int a1, char a2)
{
  int v2;
  int v3;
  uint8_t *v4;
  const gameswf::String::Self **v5;
  gameswf::Self *v6;
  gameswf::Self *v7;
  gameswf::Self *v8;
  gameswf::Self *v9;
  bool v10;
  gameswf::ASArray::Self *v11;
  int v12;
  int v13;
  unsigned int v14;
  const char **v15;
  int v16;
  gameswf::Self *v17;
  gameswf::Self *v18;
  gameswf::Self *v19;
  gameswf::Self *v20;
  const char **v21;
  gameswf::ASArray::Self *v22;
  const char **v23;
  const char **v24;
  const char *v25;
  union { unsigned int v26; unsigned int v27; };
  union {
    const char *v28;
    const char *v29;
    const char *v30;
    const char *v31;
    const char *v32;
    const char *v33;
  };
  union { gameswf::Player::Self *v35; char v34; };
  gameswf::ASArray::Self *v36;
  char v37;
  const gameswf::String::Self **v38;
  const char **v39;
  union { int v40; const char **v41; };
  alignas(16) gameswf::Self *v42[2];
  alignas(8) gameswf::Self *v43[2];
  alignas(16) unsigned int v44[3];
  alignas(4) char v45[12];
  alignas(8) uint8_t v46[12];
  alignas(4) uint8_t v47[12];
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u0;
  char &v48 = _g4_u0._m0;
  char &v49 = _g4_u0._s1._m;
  void *&v50 = _g4_u0._s2._m;
  gameswf::Self *&v51 = _g4_u0._s3._m;
  int16_t &v52 = _g4_u0._s4._m;
  char &v53 = _g4_u0._s5._m;
  char &v54 = _g4_u0._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u1;
  char &v55 = _g4_u1._m0;
  char &v56 = _g4_u1._s1._m;
  void *&v57 = _g4_u1._s2._m;
  gameswf::Self *&v58 = _g4_u1._s3._m;
  int16_t &v59 = _g4_u1._s4._m;
  char &v60 = _g4_u1._s5._m;
  char &v61 = _g4_u1._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[25];
    unsigned int _m0[3];
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s1;
    struct { uint8_t _p[16]; int16_t _m; } _s2;
    struct { uint8_t _p[18]; char _m; } _s3;
    struct { uint8_t _p[19]; char _m; } _s4;
  } _g4_u2;
  unsigned int (&v62)[3] = _g4_u2._m0;
  gameswf::Self *&v63 = _g4_u2._s1._m;
  int16_t &v64 = _g4_u2._s2._m;
  char &v65 = _g4_u2._s3._m;
  char &v66 = _g4_u2._s4._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u3;
  char &v67 = _g4_u3._m0;
  char &v68 = _g4_u3._s1._m;
  void *&v69 = _g4_u3._s2._m;
  gameswf::Self *&v70 = _g4_u3._s3._m;
  int16_t &v71 = _g4_u3._s4._m;
  char &v72 = _g4_u3._s5._m;
  char &v73 = _g4_u3._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u4;
  char &v74 = _g4_u4._m0;
  char &v75 = _g4_u4._s1._m;
  void *&v76 = _g4_u4._s2._m;
  gameswf::Self *&v77 = _g4_u4._s3._m;
  int16_t &v78 = _g4_u4._s4._m;
  char &v79 = _g4_u4._s5._m;
  char &v80 = _g4_u4._s6._m;
  union {
    alignas(16) uint8_t _g4_raw[20];
    char _m0;
    struct { uint8_t _p[1]; char _m; } _s1;
    struct { uint8_t _p[8]; void *_m; } _s2;
    struct { uint8_t _p[12]; gameswf::Self *_m; } _s3;
    struct { uint8_t _p[16]; int16_t _m; } _s4;
    struct { uint8_t _p[18]; char _m; } _s5;
    struct { uint8_t _p[19]; char _m; } _s6;
  } _g4_u5;
  char &v81 = _g4_u5._m0;
  char &v82 = _g4_u5._s1._m;
  void *&v83 = _g4_u5._s2._m;
  gameswf::Self *&v84 = _g4_u5._s3._m;
  int16_t &v85 = _g4_u5._s4._m;
  char &v86 = _g4_u5._s5._m;
  char &v87 = _g4_u5._s6._m;
  int *v88;

  v88 = &a1;
  v2 = a1;
  v3 = *(uint32_t *)(a1 + 40);
  if ( *(uint8_t *)(a1 + 32) != 0 )
  {
    v34 = a2;
    v4 = sub_732CE0();
    v5 = (const gameswf::String::Self **)sub_733A60(v4, 1);
    v38 = v5;
    if ( v5 != nullptr && *v5 != nullptr )
    {
      v45[0] = 1;
      v45[1] = 0;
      v37 = (v3 == -1) | v34;
      v45[4] = v37;
      LOWORD(v62[0]) = 1;
      gameswf::String::resize((gameswf::String::Self *)v62, 23);
      v6 = (gameswf::Self *)((char *)v62 + 1);
      if ( LOBYTE(v62[0]) == 0xFF )
        v6 = v63;
      gameswf::Strcpy_s(v6, (char *)&dword_18, (gameswf::Self *)"actionButtonsVisibility", v28);
      v64 = -1;
      v55 = 1;
      v65 = 127;
      v66 |= 1u;
      v56 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v55, 9);
      v7 = (gameswf::Self *)&v56;
      if ( v55 == -1 )
        v7 = v58;
      gameswf::Strcpy_s(v7, &byte_9[1], (gameswf::Self *)"menus_hud", v29);
      v48 = 1;
      v59 = -1;
      v49 = 0;
      v60 = 127;
      v61 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&v48, 9);
      v8 = (gameswf::Self *)&v49;
      if ( v48 == -1 )
        v8 = v51;
      gameswf::Strcpy_s(v8, &byte_9[1], (gameswf::Self *)"documents", v30);
      v52 = -1;
      v53 = 127;
      v54 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v42, *v38, (const gameswf::String::Self *)&v48, (gameswf::String::Self *)&v55);
      gameswf::ASClassHandle::invokeStaticMethod(
        (gameswf::ASClassHandle::Self *)v46,
        (const gameswf::String::Self *)v42,
        (const gameswf::ASValue::Self *)v62,
        (gameswf::ASValue::Self *)v45,
        1);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v46);
      v9 = v42[0];
      if ( v42[0] != nullptr )
      {
        v10 = (*(uint16_t *)v42[0])-- == 1;
        if ( v10 )
          gameswf::free_internal(v9, nullptr, v26);
      }
      if ( v48 == -1 && (v54 & 1) != 0 )
        gameswf::free_internal(v51, v50, v26);
      if ( v55 == -1 && (v61 & 1) != 0 )
        gameswf::free_internal(v58, v57, v26);
      if ( LOBYTE(v62[0]) == 0xFF && (v66 & 1) != 0 )
        gameswf::free_internal(v63, (void *)v62[2], v26);
      v35 = *((gameswf::Player::Self **)*v38 + 9);
      v11 = (gameswf::ASArray::Self *)sub_4EBBF0(0x4Cu, 1);
      gameswf::ASArray::Construct(v11, v35);
      v12 = *(uint32_t *)(v2 + 12);
      v39 = nullptr;
      v13 = *(uint32_t *)(v12 + 200);
      v40 = *(uint32_t *)(v12 + 204);
      v14 = (v40 - v13) >> 2;
      if ( v14 != 0 )
      {
        if ( v14 > 0x3FFFFFFF )
          sub_18FFEE0(v40, v14);
        v39 = (const char **)opNew(4 * v14);
        v40 = *(uint32_t *)(v12 + 204);
        v13 = *(uint32_t *)(v12 + 200);
      }
      v15 = v39;
      if ( v40 != v13 )
      {
        v36 = v11;
        v16 = v13;
        do
        {
          if ( v15 != nullptr )
            g4_std::string::construct_copy(v15, v16);
          ++v15;
          v16 += 4;
        }
        while ( v40 != v16 );
        v11 = v36;
      }
      if ( v37 != 0 && v39 != v15 )
      {
        v41 = v15;
        v22 = v11;
        v23 = v39;
        do
        {
          v25 = *v23;
          v47[0] = 0;
          v47[1] = 0;
          ++v23;
          gameswf::ASValue::setString((gameswf::ASValue::Self *)v47, v25);
          gameswf::ASArray::push(v22, (const gameswf::ASValue::Self *)v47);
          gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v47);
        }
        while ( v41 != v23 );
        v11 = v22;
        v15 = v41;
      }
      LOWORD(v44[0]) = 5;
      v44[1] = (unsigned int)(uintptr_t)(v11);
      if ( v11 != nullptr )
        gameswf::RefCounted::addRef(v11);
      v81 = 1;
      v82 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v81, 17);
      v17 = (gameswf::Self *)&v82;
      if ( v81 == -1 )
        v17 = v84;
      gameswf::Strcpy_s(v17, (char *)&word_12, (gameswf::Self *)"setButtonsMapping", v31);
      v85 = -1;
      v74 = 1;
      v86 = 127;
      v87 |= 1u;
      v75 = 0;
      gameswf::String::resize((gameswf::String::Self *)&v74, 9);
      v18 = (gameswf::Self *)&v75;
      if ( v74 == -1 )
        v18 = v77;
      gameswf::Strcpy_s(v18, &byte_9[1], (gameswf::Self *)"menus_hud", v32);
      v67 = 1;
      v78 = -1;
      v68 = 0;
      v79 = 127;
      v80 |= 1u;
      gameswf::String::resize((gameswf::String::Self *)&v67, 9);
      v19 = (gameswf::Self *)&v68;
      if ( v67 == -1 )
        v19 = v70;
      gameswf::Strcpy_s(v19, &byte_9[1], (gameswf::Self *)"documents", v33);
      v71 = -1;
      v72 = 127;
      v73 |= 1u;
      gameswf::RenderFX::findClass((gameswf::RenderFX::Self *)v43, *v38, (const gameswf::String::Self *)&v67, (gameswf::String::Self *)&v74);
      gameswf::ASClassHandle::setMember(
        (gameswf::ASClassHandle::Self *)v43,
        (const gameswf::String::Self *)&v81,
        (const gameswf::ASValue::Self *)v44);
      v20 = v43[0];
      if ( v43[0] != nullptr )
      {
        v10 = (*(uint16_t *)v43[0])-- == 1;
        if ( v10 )
          gameswf::free_internal(v20, nullptr, v27);
      }
      if ( v67 == -1 && (v73 & 1) != 0 )
        gameswf::free_internal(v70, v69, v27);
      if ( v74 == -1 && (v80 & 1) != 0 )
        gameswf::free_internal(v77, v76, v27);
      if ( v81 == -1 && (v87 & 1) != 0 )
        gameswf::free_internal(v84, v83, v27);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v44);
      if ( v39 != v15 )
      {
        v21 = v39;
        do
        {
          v24 = v21++;
          g4_std::string::Destroy(v24);
        }
        while ( v15 != v21 );
      }
      if ( v39 != nullptr )
        opDelete(v39);
      gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)v45);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1E6F0  (binary VA: 0xc1e6f0)
// Original: sub_C1E6F0
// ----------------------------------------------------------------------------
void sub_C1E6F0(int a1, char a2)
{
  *(uint8_t *)(a1 + 18) = a2;
  sub_C1DF60(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C1E710  (binary VA: 0xc1e710)
// Original: sub_C1E710
// ----------------------------------------------------------------------------
int sub_C1E710()
{
  bool v0;
  int v1;
  char *v3;
  uint32_t *v4;
  int v5[4];

  v0 = sub_629790();
  v1 = 0;
  if ( v0 )
  {
    if ( byte_20D186A != 0 || byte_20D186E != 0 )
    {
      v3 = (char *)sub_AC5E50(*(uint32_t **)(dword_20DDDC0 + 864), 13864);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, v3, (int)(uintptr_t)(v5));
      if ( byte_20D2D50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D2D64 == 0 )
        v4 = (uint32_t *)(&unk_20D2D60);
      sub_7BDAA0(v4, (int)(uintptr_t)(v5) + 1, 1, 33);
      g4_std::string::Destroy((char *)v5 + 1);
      return 1;
    }
    else if ( (*(uint8_t *)unk_20D1865) == 0 )
    {
      *(uint8_t *)(unk_20D1865) = (uint8_t)(uintptr_t)(1);
      if ( byte_20D5B50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5B50) != 0 )
      {
        grapher::ActorManager::Construct((grapher::ActorManager::Self *)&unk_20D5B60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5B50);
        __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_20D5B60, &unk_20D1280);
      }
      grapher::ActorManager::FireManualEvent((grapher::ActorManager::Self *)&unk_20D5B60, "OpenInGameMenu", nullptr);
      return 0;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_C1E8C0  (binary VA: 0xc1e8c0)
// Original: sub_C1E8C0
// ----------------------------------------------------------------------------
void sub_C1E8C0(int a1)
{
  uint8_t *v1;
  int v2;
  uint8_t *i;
  int v4;
  int v5;
  uint8_t *j;
  char *v7;
  char *v8;
  uint8_t *v9;
  char alloc_tmp;
  uint32_t v15[4];
  int v16;
  int v17;
  int v18;
  alignas(4) uint8_t v19[16];

  if ( *(uint32_t *)(a1 + 12) != 0 )
  {
    switch ( *(uint32_t *)(a1 + 28) )
    {
      case 0:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga pocket", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 1:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga mode A", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 2:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Moga hid", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 3:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Xperia", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 4:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Shield", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 6:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Nyko", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 7:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Samsung game pad", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 8:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Generic", (int)(uintptr_t)(&alloc_tmp));
        break;
      case 9:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(v15), "Keyboard", (int)(uintptr_t)(&alloc_tmp));
        break;
      default:
        break;
    }
    v1 = (uint8_t *)v15[0];
    v2 = *(uint32_t *)(v15[0] - 4);
    if ( v2 >= 0 )
    {
      sub_19397C0(v15);
      v1 = (uint8_t *)v15[0];
      v2 = *(uint32_t *)(v15[0] - 4);
    }
    for ( i = v1; ; ++i )
    {
      if ( v2 >= 0 )
      {
        v9 = i;
        sub_19397C0(v15);
        v1 = (uint8_t *)v15[0];
        i = v9;
      }
      if ( i == &v1[*((uint32_t *)v1 - 3)] )
        break;
      if ( *i == 32 )
      {
        *i = 95;
        v1 = (uint8_t *)v15[0];
      }
      v2 = *((uint32_t *)v1 - 1);
    }
    g4_std::string::construct_copy(&v17, v15);
    g4_std::string::construct_copy(&v18, &v17);
    g4_std::string::append((int)(uintptr_t)(&v18), ".json", 5u);
    sub_5D9810(*(uint32_t *)(a1 + 12), &v18);
    g4_std::string::Destroy(&v18);
    g4_std::string::Destroy(&v17);
    g4_std::string::Destroy(v15);
    switch ( *(uint32_t *)(a1 + 28) )
    {
      case 0:
        v8 = &alloc_tmp;
        v7 = "Moga pocket";
        goto LABEL_36;
      case 1:
        v8 = &alloc_tmp;
        v7 = "Moga mode A";
        goto LABEL_36;
      case 2:
        v8 = &alloc_tmp;
        v7 = "Moga hid";
        goto LABEL_36;
      case 3:
        v8 = &alloc_tmp;
        v7 = "Xperia";
        goto LABEL_36;
      case 4:
        v8 = &alloc_tmp;
        v7 = "Shield";
        goto LABEL_36;
      case 6:
        v8 = &alloc_tmp;
        v7 = "Nyko";
        goto LABEL_36;
      case 7:
        v8 = &alloc_tmp;
        v7 = "Samsung game pad";
        goto LABEL_36;
      case 8:
        v8 = &alloc_tmp;
        v7 = "Generic";
        goto LABEL_36;
      case 9:
        v8 = &alloc_tmp;
        v7 = "Keyboard";
LABEL_36:
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), v7, (int)(uintptr_t)(v8));
        v4 = v16;
        v5 = *(uint32_t *)(v16 - 4);
        if ( v5 < 0 )
          goto LABEL_17;
        goto LABEL_16;
      default:
        v4 = v16;
        v5 = *(uint32_t *)(v16 - 4);
        if ( v5 >= 0 )
        {
LABEL_16:
          sub_19397C0(&v16);
          v4 = v16;
          v5 = *(uint32_t *)(v16 - 4);
        }
LABEL_17:
        for ( j = (uint8_t *)v4; ; ++j )
        {
          if ( v5 >= 0 )
          {
            sub_19397C0(&v16);
            v4 = v16;
          }
          if ( j == (uint8_t *)(v4 + *(uint32_t *)(v4 - 12)) )
            break;
          if ( *j == 32 )
          {
            *j = 95;
            v4 = v16;
          }
          v5 = *(uint32_t *)(v4 - 4);
        }
        g4_std::string::construct_copy(v19, &v16);
        sub_5BAA10(*(uint32_t *)(a1 + 12), v19);
        g4_std::string::Destroy(v19);
        g4_std::string::Destroy(&v16);
        break;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1ECB0  (binary VA: 0xc1ecb0)
// Original: sub_C1ECB0
// ----------------------------------------------------------------------------
void sub_C1ECB0(int a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_c1ecb0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C1F020  (binary VA: 0xc1f020)
// Original: sub_C1F020
// ----------------------------------------------------------------------------
int sub_C1F020()
{
  uint8_t *v0;
  int result;
  uint8_t *v2;

  v0 = sub_732CE0();
  result = sub_733A60(v0, 0);
  if ( result == 0 )
  {
    v2 = sub_732CE0();
    return sub_733A60(v2, 2u);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C1F070  (binary VA: 0xc1f070)
// Original: sub_C1F070
// ----------------------------------------------------------------------------
void sub_C1F070(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c1f070)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C1FA10  (binary VA: 0xc1fa10)
// Original: sub_C1FA10
// ----------------------------------------------------------------------------
void sub_C1FA10(int a1)
{
  int v1;
  bool v2;
  uint32_t *v3;

  if ( *(uint8_t *)(a1 + 4) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 12);
    if ( v1 != 0 )
    {
      *(uint8_t *)(a1 + 16) = 0;
      sub_5BB5A0(v1);
      *(uint32_t *)(a1 + 28) = -1;
      *(uint32_t *)(a1 + 40) = -1;
      *(uint8_t *)(a1 + 4) = 0;
      sub_C1ECB0(a1);
      g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
        a1 + 44,
        *(uint32_t **)(a1 + 52));
      *(uint32_t *)(a1 + 52) = 0;
      *(uint32_t *)(a1 + 56) = a1 + 48;
      *(uint32_t *)(a1 + 60) = a1 + 48;
      *(uint32_t *)(a1 + 64) = 0;
      g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
        a1 + 68,
        *(uint32_t **)(a1 + 76));
      v2 = byte_20D2D50 == 0;
      *(uint32_t *)(a1 + 76) = 0;
      *(uint32_t *)(a1 + 80) = a1 + 72;
      *(uint32_t *)(a1 + 84) = a1 + 72;
      *(uint32_t *)(a1 + 88) = 0;
      *(uint8_t *)(a1 + 128) = 1;
      if ( v2 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v3 = nullptr;
      if ( byte_20D2D64 == 0 )
        v3 = (uint32_t *)(&unk_20D2D60);
      sub_7A9D50(v3, 22);
      sub_C1DF60(a1, 1);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C1FB80  (binary VA: 0xc1fb80)
// Original: sub_C1FB80
// ----------------------------------------------------------------------------
int sub_C1FB80(int a1, int a2, uint8_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c1fb80)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_C20180  (binary VA: 0xc20180)
// Original: sub_C20180
// ----------------------------------------------------------------------------
uint32_t * sub_C20180(int a1)
{
  reinterpret_cast<GamepadControllerManager *>((void *)(uintptr_t)a1)->GamepadControllerManager::~GamepadControllerManager();
  return (uint32_t *)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C20330  (binary VA: 0xc20330)
// Original: sub_C20330
// ----------------------------------------------------------------------------
void sub_C20330(uint32_t *a1)
{
  reinterpret_cast<GamepadControllerManager *>(a1)->GamepadControllerManager::~GamepadControllerManager();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C204F0  (binary VA: 0xc204f0)
// Original: sub_C204F0
// ----------------------------------------------------------------------------
int sub_C204F0()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_C20500  (binary VA: 0xc20500)
// Original: sub_C20500
// ----------------------------------------------------------------------------
void * sub_C20500()
{
  return &glf::IOSGameController::sRtti;
}

// ----------------------------------------------------------------------------
// Function: sub_C20520  (binary VA: 0xc20520)
// Original: sub_C20520
// ----------------------------------------------------------------------------
int sub_C20520(int a1, char a2)
{
  *(uint8_t *)(a1 + 32) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C22BF0  (binary VA: 0xc22bf0)
// Original: sub_C22BF0
// ----------------------------------------------------------------------------
int sub_C22BF0(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 12);
  if ( result != a2 )
  {
    if ( result != -1 )
    {
      result = *(uint32_t *)(a1 + 4 * result + 16);
      if ( result != 0 )
        result = G4_VCALL<int>(result, 16, *(uint32_t *)(a1 + 8));
    }
    *(uint32_t *)(a1 + 12) = a2;
    if ( a2 != -1 )
    {
      result = *(uint32_t *)(a1 + 4 * a2 + 16);
      if ( result != 0 )
        return G4_VCALL<int>(result, 12, *(uint32_t *)(a1 + 8));
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C22C60  (binary VA: 0xc22c60)
// Original: sub_C22C60
// ----------------------------------------------------------------------------
void sub_C22C60(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingBase *>(a1)->HudButtonMappingBase::~HudButtonMappingBase();
}

// ----------------------------------------------------------------------------
// Function: sub_C22CF0  (binary VA: 0xc22cf0)
// Original: sub_C22CF0
// ----------------------------------------------------------------------------
uint32_t * sub_C22CF0(uint32_t *a1)
{
  reinterpret_cast<HudGamepadController *>(a1)->HudGamepadController::~HudGamepadController();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C22DD0  (binary VA: 0xc22dd0)
// Original: sub_C22DD0
// ----------------------------------------------------------------------------
int sub_C22DD0(const void *a1_ptr, uint32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v4;

  v4 = (uint32_t *)opNew(0x1Cu);
  if ( v4 != (uint32_t *)-8 )
  {
    v4[2] = *a2;
    v4[3] = a2[1];
    v4[4] = a2[2];
    v4[5] = a2[3];
    v4[6] = a2[4];
  }
  return sub_1901920(v4, a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C22E40  (binary VA: 0xc22e40)
// Original: sub_C22E40
// ----------------------------------------------------------------------------
int sub_C22E40(int a1, char *s)
{
  size_t v4;
  char *v5;
  gameswf::Self *v6;
  unsigned int v7;
  int v8;
  int result;
  const char *v10;

  *(uint8_t *)a1 = 1;
  *(uint8_t *)(a1 + 1) = 0;
  if ( s != nullptr )
  {
    v4 = strlen(s);
    v5 = (char *)(v4 + 1);
    gameswf::String::resize((gameswf::String::Self *)a1, v4);
    v6 = (gameswf::Self *)(a1 + 1);
    if ( *(uint8_t *)a1 == 0xFF )
      v6 = *(gameswf::Self **)(a1 + 12);
    gameswf::Strcpy_s(v6, v5, (gameswf::Self *)s, v10);
  }
  v7 = *(uint32_t *)(a1 + 16) | 0x7FFFFF;
  *(uint32_t *)(a1 + 16) = v7;
  v8 = HIWORD(v7) & 0x7F;
  result = HIBYTE(v7) | 1;
  *(uint8_t *)(a1 + 18) = v8;
  *(uint8_t *)(a1 + 19) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_C22EE0  (binary VA: 0xc22ee0)
// Original: sub_C22EE0
// ----------------------------------------------------------------------------
void sub_C22EE0(uint32_t *a1)
{
  reinterpret_cast<HudGamepadController *>(a1)->HudGamepadController::~HudGamepadController();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C22FD0  (binary VA: 0xc22fd0)
// Original: sub_C22FD0
// ----------------------------------------------------------------------------
void sub_C22FD0(unsigned int a1, char *a2, int a3)
{
  uint8_t *v4;
  uint8_t *v5;
  char *v6;
  gameswf::Self *v7;
  char *v8;
  gameswf::Self *v9;
  char *v10;
  gameswf::Self *v11;
  gameswf::Self *v12;
  gameswf::CharacterHandle::Self *v17;
  int v18;
  char *s;
  struct alignas(4) ASValueIntBuf {
    uint8_t hdr[4];
    int lo;
    int hi;
  } asv0, asv1;
  struct alignas(8) ASValueDblBuf {
    uint8_t hdr[4];
    double val __attribute__((packed, aligned(4)));
  } asv2;
  struct alignas(4) GameswfStringBuf {
    char flag;
    char inline_ch;
    uint8_t pad[6];
    void *cap;
    gameswf::Self *ptr;
    int16_t hash_lo;
    char hash_b2;
    char flags;
  } evt_str;
  alignas(4) uint8_t v35[36];
  alignas(4) char v36[36];
  struct alignas(4) ASMemberBuf {
    char flag;
    char inline_ch;
    uint8_t pad[2];
    char *len;
    void *cap;
    gameswf::Self *ptr;
    int hash_flags;
    uint8_t val[12];
  } members[3];

  s = a2;
  v18 = a3;
  v4 = sub_732CE0();
  if ( sub_733A60(v4, a1) != 0 )
  {
    v5 = sub_732CE0();
    if ( *(uint32_t *)sub_733A60(v5, a1) != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v36, nullptr);
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v35, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v5, a1)), (char *)(uintptr_t)a2, (gameswf::CharacterHandle::Self *)v36);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v36);
      if ( (uint8_t)gameswf::CharacterHandle::isValid((gameswf::CharacterHandle::Self *)v35) != 0
        && (uint8_t)gameswf::CharacterHandle::isEnabled((gameswf::CharacterHandle::Self *)v35) != 0 )
      {
        members[0].flag = 1;
        members[0].inline_ch = 0;
        LOWORD(members[0].hash_flags) = -1;
        members[0].val[0] = 0;
        HIBYTE(members[0].hash_flags) = ((uint16_t)(HIWORD(members[0].hash_flags) | 0x7F) >> 8) | 1;
        BYTE2(members[0].hash_flags) = 127;
        LOWORD(members[1].hash_flags) = -1;
        members[0].val[1] = 0;
        members[1].flag = 1;
        HIBYTE(members[1].hash_flags) = ((uint16_t)(HIWORD(members[1].hash_flags) | 0x7F) >> 8) | 1;
        BYTE2(members[1].hash_flags) = 127;
        LOWORD(members[2].hash_flags) = -1;
        members[1].inline_ch = 0;
        BYTE2(members[2].hash_flags) = 127;
        members[1].val[0] = 0;
        members[1].val[1] = 0;
        members[2].flag = 1;
        members[2].inline_ch = 0;
        HIBYTE(members[2].hash_flags) |= 1u;
        members[2].val[0] = 0;
        members[2].val[1] = 0;
        gameswf::String::resize((gameswf::String::Self *)&members[0], 12);
        if ( members[0].flag == -1 )
        {
          v6 = members[0].len;
          v7 = members[0].ptr;
        }
        else
        {
          v6 = (char *)members[0].flag;
          v7 = (gameswf::Self *)&members[0].inline_ch;
        }
        gameswf::Strcpy_s(v7, v6, (gameswf::Self *)"controllerID", 0);
        members[0].hash_flags |= 0x7FFFFFu;
        asv2.hdr[0] = 2;
        asv2.val = (double)(v18 + 4);
        asv2.hdr[1] = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)members[0].val, (const gameswf::ASValue::Self *)&asv2);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&asv2);
        gameswf::String::resize((gameswf::String::Self *)&members[1], 6);
        if ( members[1].flag == -1 )
        {
          v8 = members[1].len;
          v9 = members[1].ptr;
        }
        else
        {
          v8 = (char *)members[1].flag;
          v9 = (gameswf::Self *)&members[1].inline_ch;
        }
        gameswf::Strcpy_s(v9, v8, (gameswf::Self *)"stageX", 0);
        members[1].hash_flags |= 0x7FFFFFu;
        asv1.hdr[0] = 2;
        asv1.hdr[1] = 0;
        asv1.lo = 0;
        asv1.hi = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)members[1].val, (const gameswf::ASValue::Self *)&asv1);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&asv1);
        gameswf::String::resize((gameswf::String::Self *)&members[2], 6);
        if ( members[2].flag == -1 )
        {
          v10 = members[2].len;
          v11 = members[2].ptr;
        }
        else
        {
          v10 = (char *)members[2].flag;
          v11 = (gameswf::Self *)&members[2].inline_ch;
        }
        gameswf::Strcpy_s(v11, v10, (gameswf::Self *)"stageY", 0);
        members[2].hash_flags |= 0x7FFFFFu;
        asv0.hdr[0] = 2;
        asv0.hdr[1] = 0;
        asv0.lo = 0;
        asv0.hi = 0;
        gameswf::ASValue::opAssign((gameswf::ASValue::Self *)members[2].val, (const gameswf::ASValue::Self *)&asv0);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)&asv0);
        evt_str.flag = 1;
        evt_str.inline_ch = 0;
        if ( s != nullptr )
        {
          v17 = (gameswf::CharacterHandle::Self *)strlen(s);
          gameswf::String::resize((gameswf::String::Self *)&evt_str, (int)(uintptr_t)(v17));
          v12 = (gameswf::Self *)&evt_str.inline_ch;
          if ( evt_str.flag == -1 )
            v12 = evt_str.ptr;
          gameswf::Strcpy_s(v12, (char *)v17 + 1, (gameswf::Self *)s, 0);
        }
        evt_str.hash_lo = -1;
        evt_str.hash_b2 = 127;
        evt_str.flags |= 1u;
        gameswf::CharacterHandle::dispatchEvent((gameswf::CharacterHandle::Self *)v35, (gameswf::String::Self *)&evt_str, (int)(uintptr_t)(members), 3);
        if ( evt_str.flag == -1 && (evt_str.flags & 1) != 0 )
          gameswf::free_internal(evt_str.ptr, evt_str.cap, 0);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)members[2].val);
        if ( members[2].flag == -1 && (members[2].hash_flags & 0x1000000) != 0 )
          gameswf::free_internal(members[2].ptr, members[2].cap, 0);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)members[1].val);
        if ( members[1].flag == -1 && (members[1].hash_flags & 0x1000000) != 0 )
          gameswf::free_internal(members[1].ptr, members[1].cap, 0);
        gameswf::ASValue::dropRefs((gameswf::ASValue::Self *)members[0].val);
        if ( members[0].flag == -1 && (members[0].hash_flags & 0x1000000) != 0 )
          gameswf::free_internal(members[0].ptr, members[0].cap, 0);
      }
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v35);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C234B0  (binary VA: 0xc234b0)
// Original: sub_C234B0
// ----------------------------------------------------------------------------
void sub_C234B0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c234b0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23610  (binary VA: 0xc23610)
// Original: sub_C23610
// ----------------------------------------------------------------------------
void sub_C23610(uint32_t *a1, int a2)
{
  uint8_t *v2;
  alignas(8) uint8_t v3[36];
  alignas(4) uint8_t v4[48];

  v2 = sub_732CE0();
  if ( *(uint32_t *)sub_733A60(v2, 1u) != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v3, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v4, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v2, 1u)), (char *)"BrakeSmall_mc.mc_mapping", (gameswf::CharacterHandle::Self *)v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 13), (gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v3);
  }
  sub_C234B0(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23700  (binary VA: 0xc23700)
// Original: sub_C23700
// ----------------------------------------------------------------------------
void sub_C23700(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c23700)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23850  (binary VA: 0xc23850)
// Original: sub_C23850
// ----------------------------------------------------------------------------
void sub_C23850(uint32_t *a1, int a2)
{
  uint8_t *v2;
  alignas(8) uint8_t v3[36];
  alignas(4) uint8_t v4[48];

  v2 = sub_732CE0();
  if ( *(uint32_t *)sub_733A60(v2, 1u) != 0 )
  {
    gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v3, nullptr);
    gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v4, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)(uintptr_t)sub_733A60(v2, 1u)), (char *)"BrakeSmall_mc.mc_mapping", (gameswf::CharacterHandle::Self *)v3);
    gameswf::CharacterHandle::opAssign((int)(uintptr_t)(a1 + 13), (gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v4);
    gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v3);
  }
  sub_C23700(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C23940  (binary VA: 0xc23940)
// Original: sub_C23940
// ----------------------------------------------------------------------------
void sub_C23940(void *a2_raw, int a3, float a4, int a5_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  uint8_t a5 = (uint8_t)a5_raw;
  float result = 0.0f;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  float *v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  unsigned int v19;

  if ( sub_8F0680() != 0 )
  {
    v5 = a5 ^ 1;
    *(uint8_t *)(a2 + v5 + 44) = 0;
    v6 = *(uint32_t *)(a3 + 12);
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      byte_20DEA35 = 1;
      v6 = *(uint32_t *)(a3 + 12);
      v5 = a5 ^ 1;
    }
    v7 = v5;
    if ( v6 <= v5 )
      v7 = v6;
    v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v7);
    if ( a4 < *v8 )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v18 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v18;
      v13 = v6;
      byte_20DEA35 = 1;
      if ( v18 <= v6 )
        v13 = v18;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v13);
    }
    if ( a4 < v8[1] )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v17 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v17;
      v12 = v6;
      byte_20DEA35 = 1;
      if ( v17 <= v6 )
        v12 = v17;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v12);
    }
    result = -a4;
    if ( (float)-a4 > *v8 )
      goto LABEL_7;
    if ( v5 >= v6 && byte_20DEA35 == 0 )
    {
      v19 = v5;
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        233,
        "operator[]",
        "idx >= mNum");
      v6 = *(uint32_t *)(a3 + 12);
      v5 = v19;
      v14 = v6;
      byte_20DEA35 = 1;
      if ( v19 <= v6 )
        v14 = v19;
      v8 = (float *)(*(uint32_t *)(a3 + 16) + 8 * v14);
    }
    if ( result > v8[1] )
    {
LABEL_7:
      if ( v5 >= v6 && byte_20DEA35 == 0 )
      {
        v15 = v5;
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        v9 = *(uint32_t *)(a3 + 12);
        v5 = v15;
        v10 = *(uint32_t *)(a3 + 16);
        byte_20DEA35 = 1;
        if ( v15 <= v9 )
          v9 = v15;
        v8 = (float *)(v10 + 8 * v9);
      }
      *(float *)(a2 + 48) = fminf(fmaxf(*v8, -1.0), 1.0);
      v11 = *(uint32_t *)(a3 + 12);
      if ( v5 >= v11 && byte_20DEA35 == 0 )
      {
        v16 = v5;
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        byte_20DEA35 = 1;
        v11 = *(uint32_t *)(a3 + 12);
        v5 = v16;
      }
      if ( v11 > v5 )
        v11 = v5;
      result = fminf(fmaxf(-1.0, *(float *)(*(uint32_t *)(a3 + 16) + 8 * v11 + 4)), 1.0);
      *(float *)(a2 + 52) = result;
      *(uint8_t *)(a2 + v5 + 44) = 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C23CB0  (binary VA: 0xc23cb0)
// Original: sub_C23CB0
// ----------------------------------------------------------------------------
void sub_C23CB0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingBase *>(a1)->HudButtonMappingBase::~HudButtonMappingBase();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C24280  (binary VA: 0xc24280)
// Original: sub_C24280
// ----------------------------------------------------------------------------
int sub_C24280(int a1)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_206B848);
  HudButtonMappingBase::ConstructBase(reinterpret_cast<HudButtonMappingBase *>((void *)(uintptr_t)a1));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C242E0  (binary VA: 0xc242e0)
// Original: sub_C242E0
// ----------------------------------------------------------------------------
void sub_C242E0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c242e0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C248B0  (binary VA: 0xc248b0)
// Original: sub_C248B0
// ----------------------------------------------------------------------------
int sub_C248B0(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C242E0(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 0, 1065353216);
  G4_VCALL<void>(a1, 24, a2, v3);
  return G4_VCALL<int>(a1, 28, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_C24970  (binary VA: 0xc24970)
// Original: sub_C24970
// ----------------------------------------------------------------------------
void sub_C24970(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c24970)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C24E00  (binary VA: 0xc24e00)
// Original: sub_C24E00
// ----------------------------------------------------------------------------
int sub_C24E00(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c24e00)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25050  (binary VA: 0xc25050)
// Original: sub_C25050
// ----------------------------------------------------------------------------
int sub_C25050(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C24970(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 0, 1065353216);
  return G4_VCALL<int>(a1, 28, a2, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_C250F0  (binary VA: 0xc250f0)
// Original: sub_C250F0
// ----------------------------------------------------------------------------
int sub_C250F0(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  sub_C24970(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v2 = 0;
    v3 = 1048576000;
  }
  else
  {
    v2 = 1;
    v3 = 1028443341;
  }
  G4_VCALL<void>(a1, 20, a2, v3, v2, 1, 1065353216);
  return G4_VCALL<int>(a1, 28, a2, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_C25190  (binary VA: 0xc25190)
// Original: sub_C25190
// ----------------------------------------------------------------------------
void sub_C25190(float *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c25190)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25A40  (binary VA: 0xc25a40)
// Original: sub_C25A40
// ----------------------------------------------------------------------------
void sub_C25A40(float *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_c25a40)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25D70  (binary VA: 0xc25d70)
// Original: sub_C25D70
// ----------------------------------------------------------------------------
int sub_C25D70(uint32_t *a1, int a2)
{
  int v2;
  int v4;

  sub_C242E0(a1, a2);
  if ( a2 != 0 && *(uint8_t *)(a2 + 152) != 0 )
  {
    v4 = 0;
    v2 = 1048576000;
  }
  else
  {
    v4 = 1;
    v2 = 1028443341;
  }
  G4_VCALL<void>(a1, 28, a2, 0);
  G4_VCALL<void>(a1, 20, a2, v2, v4, 0, 0x40000000);
  return G4_VCALL<int>(a1, 24, a2, v2);
}

// ----------------------------------------------------------------------------
// Function: sub_C25E40  (binary VA: 0xc25e40)
// Original: sub_C25E40
// ----------------------------------------------------------------------------
int sub_C25E40(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingOnFoot();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C266B0  (binary VA: 0xc266b0)
// Original: sub_C266B0
// ----------------------------------------------------------------------------
int sub_C266B0(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingSniper();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C26AF0  (binary VA: 0xc26af0)
// Original: sub_C26AF0
// ----------------------------------------------------------------------------
int sub_C26AF0(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingVehicle();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27160  (binary VA: 0xc27160)
// Original: sub_C27160
// ----------------------------------------------------------------------------
int sub_C27160(uint32_t *a1)
{
  new (a1) HudButtonMappingDrive();
  return (int)(uintptr_t)a1;
}



// ============================================================================
// Address:   0xc27320 (size: 461 bytes)
// Symbol:    sub_C27320
// Demangled: sub_C27320
// ============================================================================
int (**sub_C27320(uint32_t *a1))(int)
{
  new (a1) HudButtonMappingDriveAlt();
  return (int (**)(int))(uintptr_t)(&off_206B988);
}
// ----------------------------------------------------------------------------
// Function: sub_C274F0  (binary VA: 0xc274f0)
// Original: sub_C274F0
// ----------------------------------------------------------------------------
int sub_C274F0(uint32_t *a1)
{
  new (a1) HudButtonMappingDriveArrows();
  return (int)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C276B0  (binary VA: 0xc276b0)
// Original: sub_C276B0
// ----------------------------------------------------------------------------
gameswf::CharacterHandle::Self * sub_C276B0(uint32_t *a1)
{
  auto *obj = new (a1) HudButtonMappingSpecial();
  return reinterpret_cast<gameswf::CharacterHandle::Self *>(&obj->m_swfHandle);
}

// ----------------------------------------------------------------------------
// Function: sub_C27710  (binary VA: 0xc27710)
// Original: sub_C27710
// ----------------------------------------------------------------------------
int sub_C27710(int a1)
{
  new ((void *)(uintptr_t)a1) HudButtonMappingParachute();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27910  (binary VA: 0xc27910)
// Original: sub_C27910
// ----------------------------------------------------------------------------
int sub_C27910(int a1)
{
  new ((void *)(uintptr_t)a1) HudGamepadController();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_C27DD0  (binary VA: 0xc27dd0)
// Original: sub_C27DD0
// ----------------------------------------------------------------------------
int sub_C27DD0(int a1, int a2)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c27dd0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_C285A0  (binary VA: 0xc285a0)
// Original: sub_C285A0
// ----------------------------------------------------------------------------
int sub_C285A0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  glf::App::Self *Instance;
  glf::InputManager::Self *v2;
  int Gamepad;
  uint32_t *v4;
  uint8_t *v5;
  uint32_t *v6;
  int v7;
  int v8;
  unsigned int i;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  float v13; // xmm1_4
  float v14; // xmm1_4
  int v15;
  unsigned int v16;
  void *v18;
  int v19;
  uint8_t *v20;
  uint32_t *v21;
  bool v22;
  void *v23;
  void *obj;
  const char *lpdso_handle;
  uint8_t *v27;
  char v28;
  int InputMgr;
  alignas(4) uint8_t v30[36];
  alignas(4) uint8_t v31[36];
  alignas(4) uint8_t v32[36];
  alignas(4) uint8_t v33[64];

  Instance = (glf::App::Self *)glf::App::GetInstance((glf::App::Self *)nullptr);
  InputMgr = glf::App::GetInputMgr(Instance);
  glf::InputManager::EmulateGamepadWin32(InputMgr, 9);
  v2 = (glf::InputManager::Self *)glf::App::GetInputMgr((glf::App::Self *)dword_20DDDC0);
  Gamepad = glf::InputManager::GetGamepad(v2);
  v4 = (uint32_t *)Gamepad;
  v28 = 0;
  if ( Gamepad != 0 )
    v28 = *(uint8_t *)(Gamepad + 72);
  if ( *(uint8_t *)(a1 + 4) == 0 && v28 != 0 )
  {
    *(uint32_t *)(a1 + 68) = 6000;
    if ( (uint8_t)sub_629790() != 0 )
    {
      v20 = sub_732CE0();
      v21 = (uint32_t *)sub_733A60(v20, 1);
      if ( v21 != nullptr && *v21 != 0 )
      {
        gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v30, nullptr);
        v27 = v30;
        lpdso_handle = "AnalogStick_mc";
        gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v31, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v21), (char *)"AnalogStick_mc", (gameswf::CharacterHandle::Self *)v30);
        gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v31, false);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v31);
        gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v30);
      }
    }
  }
  else
  {
    v5 = sub_732CE0();
    v6 = (uint32_t *)sub_733A60(v5, 1);
    if ( v6 != nullptr && *v6 != 0 )
    {
      gameswf::CharacterHandle::Construct((gameswf::CharacterHandle::Self *)v32, nullptr);
      v27 = v32;
      lpdso_handle = "AnalogStick_mc";
      gameswf::RenderFX::find((gameswf::CharacterHandle::Self *)v33, (gameswf::Root::Self **)(uintptr_t)(*(uint32_t *)v6), (char *)"AnalogStick_mc", (gameswf::CharacterHandle::Self *)v32);
      gameswf::CharacterHandle::setVisible((gameswf::CharacterHandle::Self *)v33, true);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v33);
      gameswf::CharacterHandle::Destroy((gameswf::CharacterHandle::Self *)v32);
    }
  }
  if ( *(uint8_t *)(a1 + 4) != 0 && v28 == 0 )
  {
    if ( byte_20D54E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D54E0) != 0 )
    {
      sub_51DC30(&unk_20D5500);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D54E0);
      __cxa_atexit((void (*)(void *))sub_4EEA60, &unk_20D5500, &unk_20D1280);
    }
    v18 = nullptr;
    if ( byte_20D5514 == 0 )
      v18 = &unk_20D5500;
    v19 = *(uint32_t *)(a1 + 68) - sub_51DF40(v18);
    *(uint32_t *)(a1 + 68) = v19;
    if ( v19 < 0 )
    {
      v22 = byte_20D2D50 == 0;
      *(uint8_t *)(a1 + 4) = 0;
      if ( v22 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D2D50) != 0 )
      {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D2D50);
        __cxa_atexit((void (*)(void *))sub_77E4C0, &unk_20D2D60, &unk_20D1280);
      }
      v23 = nullptr;
      if ( byte_20D2D64 == 0 )
        v23 = &unk_20D2D60;
      sub_7A9D50(v23, 22);
    }
    v28 = *(uint8_t *)(a1 + 4);
  }
  else
  {
    *(uint8_t *)(a1 + 4) = v28;
  }
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(v4);
  if ( v28 != 0 )
  {
    v7 = *(uint32_t *)(a1 + 12);
    if ( v7 != -1 )
    {
      v8 = *(uint32_t *)(a1 + 4 * v7 + 16);
      if ( v8 != 0 )
        G4_VCALL<void>(v8, 8, v4, lpdso_handle, v27);
    }
    for ( i = 0; i != 12; ++i )
    {
      if ( *(uint8_t *)(a1 + i + 48) != 0 )
      {
        v11 = v4[1];
        if ( v11 <= i && byte_20D6580 == 0 )
        {
          glf::Console::Println(
            (glf::Console::Self *)"%s(%d): %s - %s",
            "../../../../../lib/glf/include/glf/input/inputDevice.h",
            233,
            "operator[]",
            "idx >= mNum");
          byte_20D6580 = 1;
          v11 = v4[1];
        }
        if ( i <= v11 )
          v11 = i;
        if ( (uint8_t)glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(v4[2] + 4 * v11)) == 0 )
          sub_C27DD0(a1, i);
      }
      v10 = v4[1];
      if ( v10 <= i && byte_20D6580 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          233,
          "operator[]",
          "idx >= mNum");
        byte_20D6580 = 1;
        v10 = v4[1];
      }
      if ( v10 > i )
        v10 = i;
      *(uint8_t *)(a1 + i + 48) = glf::SimpleButton::IsDown((glf::SimpleButton::Self *)(v4[2] + 4 * v10));
    }
    v12 = v4[3];
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    v13 = *(float *)(v4[4] + 8 * (v12 != 0));
    if ( v13 <= 0.5 || *(float *)(a1 + 60) >= 0.5 )
    {
      if ( v12 <= 1 && byte_20DEA34 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          242,
          "operator[]",
          "idx >= mNum");
        v12 = v4[3];
        byte_20DEA34 = 1;
        v13 = *(float *)(v4[4] + 8 * (v12 != 0));
      }
      if ( v13 >= -0.5 || *(float *)(a1 + 60) <= -0.5 )
        goto LABEL_41;
      obj = &loc_6 + 1;
    }
    else
    {
      obj = &loc_4 + 1;
    }
    sub_C27DD0(a1, (int)(uintptr_t)(obj));
    v12 = v4[3];
LABEL_41:
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    v14 = *(float *)(v4[4] + 8 * (v12 != 0) + 4);
    if ( v14 > 0.5 && *(float *)(a1 + 64) < 0.5 )
    {
      sub_C27DD0(a1, 4);
      v12 = v4[3];
    }
    else
    {
      if ( v12 <= 1 && byte_20DEA34 == 0 )
      {
        glf::Console::Println(
          (glf::Console::Self *)"%s(%d): %s - %s",
          "../../../../../lib/glf/include/glf/input/inputDevice.h",
          242,
          "operator[]",
          "idx >= mNum");
        v12 = v4[3];
        v15 = v4[4];
        byte_20DEA34 = 1;
        v14 = *(float *)(v15 + 8 * (v12 != 0) + 4);
      }
      if ( v14 < -0.5 && *(float *)(a1 + 64) > -0.5 )
      {
        sub_C27DD0(a1, 6);
        v12 = v4[3];
      }
    }
    if ( v12 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v12 = v4[3];
    }
    *(uint32_t *)(a1 + 64) = *(uint32_t *)(v4[4] + 8 * (v12 != 0) + 4);
    v16 = v4[3];
    if ( v16 <= 1 && byte_20DEA34 == 0 )
    {
      glf::Console::Println(
        (glf::Console::Self *)"%s(%d): %s - %s",
        "../../../../../lib/glf/include/glf/input/inputDevice.h",
        242,
        "operator[]",
        "idx >= mNum");
      byte_20DEA34 = 1;
      v16 = v4[3];
    }
    *(uint32_t *)(a1 + 60) = *(uint32_t *)(v4[4] + 8 * (v16 != 0));
  }
  return ((glf::InputManager::EmulateGamepadWin32(InputMgr, 5)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_C28D30  (binary VA: 0xc28d30)
// Original: sub_C28D30
// ----------------------------------------------------------------------------
unsigned int sub_C28D30(unsigned int a1, int a2, float a3, char a4, char a5, float a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_c28d30)((uint32_t)a1, (uint32_t)a2, COERCE_UNSIGNED_INT(a3), (uint32_t)a4, (uint32_t)a5, COERCE_UNSIGNED_INT(a6));
}

// ----------------------------------------------------------------------------
// Function: sub_C294C0  (binary VA: 0xc294c0)
// Original: sub_C294C0
// ----------------------------------------------------------------------------
void sub_C294C0(const void *a1_ptr, int a2, float a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int *v3;
  int *v4;
  unsigned int v5;
  int v6;
  int v7;
  char v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  unsigned int v12;
  int v13;
  float v14; // xmm0_4
  int v15;
  char v16;
  int *v17;
  int *v18;
  int v19;
  int v20;
  int v21;
  char v22;
  int *v23;
  int *v24;
  int v25;
  void (*v26)(int, uint32_t, uint32_t);

  if ( a2 != 0 )
  {
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_976230(&dword_20D5240);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
    }
    v3 = nullptr;
    if ( byte_20D5248 == 0 )
      v3 = (int *)(&dword_20D5240);
    if ( (uint8_t)sub_9767E0(v3) == 0 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_976230(&dword_20D5240);
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
      }
      v4 = nullptr;
      if ( byte_20D5248 == 0 )
        v4 = (int *)(&dword_20D5240);
      if ( (uint8_t)sub_977850(v4) == 0 )
      {
        v5 = *(uint32_t *)(a2 + 12);
        if ( v5 > 1 )
        {
          if ( v5 != 2
            || byte_20DEA35 != 0
            || (glf::Console::Println(
                  (glf::Console::Self *)"%s(%d): %s - %s",
                  "../../../../../lib/glf/include/glf/input/inputDevice.h",
                  233,
                  "operator[]",
                  "idx >= mNum"),
                v5 = *(uint32_t *)(a2 + 12),
                byte_20DEA35 = 1,
                v5 > 1) )
          {
            v6 = 16;
          }
          else
          {
            v6 = 8 * v5;
          }
          v7 = *(uint32_t *)(a2 + 16);
          if ( a3 >= *(float *)(v7 + v6) )
          {
            v20 = 16;
            if ( v5 <= 2 )
            {
              if ( byte_20DEA35 == 0 )
              {
                glf::Console::Println(
                  (glf::Console::Self *)"%s(%d): %s - %s",
                  "../../../../../lib/glf/include/glf/input/inputDevice.h",
                  233,
                  "operator[]",
                  "idx >= mNum");
                byte_20DEA35 = 1;
                v5 = *(uint32_t *)(a2 + 12);
                v7 = *(uint32_t *)(a2 + 16);
              }
              v20 = 16;
              if ( v5 <= 1 )
                v20 = 8 * v5;
            }
            if ( a3 >= *(float *)(v7 + v20 + 4) )
            {
              v21 = 16;
              if ( v5 <= 2 )
              {
                if ( byte_20DEA35 == 0 )
                {
                  glf::Console::Println(
                    (glf::Console::Self *)"%s(%d): %s - %s",
                    "../../../../../lib/glf/include/glf/input/inputDevice.h",
                    233,
                    "operator[]",
                    "idx >= mNum");
                  byte_20DEA35 = 1;
                  v5 = *(uint32_t *)(a2 + 12);
                  v7 = *(uint32_t *)(a2 + 16);
                }
                v21 = 16;
                if ( v5 <= 1 )
                  v21 = 8 * v5;
              }
              if ( (float)-a3 <= *(float *)(v7 + v21) && (float)-a3 <= *(float *)(sub_C2AB10(a2 + 12, 2) + 4) )
              {
                if ( *(uint8_t *)(a1 + 46) != 0 )
                {
                  if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                  {
                    sub_82DAB0(&dword_20D49A0);
                    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                    __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                  }
                  v22 = byte_20D49A8;
                  v23 = nullptr;
                  if ( byte_20D49A8 == 0 )
                    v23 = (int *)(&dword_20D49A0);
                  if ( v23[10] != 0 )
                  {
                    if ( byte_20D4980 == 0 )
                    {
                      if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                      {
                        sub_82DAB0(&dword_20D49A0);
                        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                        __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                      }
                      v22 = byte_20D49A8;
                    }
                    v24 = nullptr;
                    if ( v22 == 0 )
                      v24 = (int *)(&dword_20D49A0);
                    v25 = v24[10];
                    *(uint32_t *)(v25 + 144) = 0;
                    *(uint8_t *)(*(uint32_t *)(v25 + 140) + 1) = 0;
                  }
                  *(uint8_t *)(a1 + 46) = 0;
                }
                return;
              }
            }
          }
          if ( byte_20D4E40 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
          {
            sub_9C9CC0(&unk_20D4E60);
            _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
            __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
          }
          v8 = byte_20D4E64;
          v9 = nullptr;
          if ( byte_20D4E64 == 0 )
            v9 = (uint32_t *)(&unk_20D4E60);
          if ( v9[5] == 0 )
          {
LABEL_39:
            if ( byte_20D4980 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
            {
              sub_82DAB0(&dword_20D49A0);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
              __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
            }
            v16 = byte_20D49A8;
            v17 = nullptr;
            if ( byte_20D49A8 == 0 )
              v17 = (int *)(&dword_20D49A0);
            if ( v17[10] != 0 )
            {
              if ( byte_20D4980 == 0 )
              {
                if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4980) != 0 )
                {
                  sub_82DAB0(&dword_20D49A0);
                  _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4980);
                  __cxa_atexit((void (*)(void *))sub_835490, &dword_20D49A0, &unk_20D1280);
                }
                v16 = byte_20D49A8;
              }
              v18 = nullptr;
              if ( v16 == 0 )
                v18 = (int *)(&dword_20D49A0);
              v19 = v18[10];
              *(uint32_t *)(v19 + 144) = 0;
              *(uint8_t *)(*(uint32_t *)(v19 + 140) + 1) = 1;
            }
            *(uint8_t *)(a1 + 46) = 1;
            return;
          }
          if ( byte_20D4E40 == 0 )
          {
            if ( _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4E40) != 0 )
            {
              sub_9C9CC0(&unk_20D4E60);
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4E40);
              __cxa_atexit((void (*)(void *))sub_992750, &unk_20D4E60, &unk_20D1280);
            }
            v8 = byte_20D4E64;
          }
          v10 = nullptr;
          if ( v8 == 0 )
            v10 = (uint32_t *)(&unk_20D4E60);
          v11 = v10[5];
          v26 = *(void (**)(int, uint32_t, uint32_t))(*(uint32_t *)v11 + 40);
          v12 = *(uint32_t *)(a2 + 12);
          if ( v12 > 2 )
            goto LABEL_37;
          if ( byte_20DEA35 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20DEA35 = 1;
            v12 = *(uint32_t *)(a2 + 12);
          }
          if ( v12 > 1 )
          {
LABEL_37:
            v13 = *(uint32_t *)(a2 + 16);
            v15 = 16;
            v14 = (float)-*(float *)(v13 + 20) * 10.0;
            if ( v12 != 2 )
            {
LABEL_38:
              v26(v11, COERCE_INT((float)(10.0 * *(float *)(v13 + v15))), LODWORD(v14));
              goto LABEL_39;
            }
          }
          else
          {
            v13 = *(uint32_t *)(a2 + 16);
            v14 = (float)-*(float *)(v13 + 8 * v12 + 4) * 10.0;
          }
          if ( byte_20DEA35 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20DEA35 = 1;
            v12 = *(uint32_t *)(a2 + 12);
            v13 = *(uint32_t *)(a2 + 16);
          }
          v15 = 16;
          if ( v12 <= 1 )
            v15 = 8 * v12;
          goto LABEL_38;
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_C29C40  (binary VA: 0xc29c40)
// Original: sub_C29C40
// ----------------------------------------------------------------------------
char sub_C29C40(const void *a1_ptr, int a2, char a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int v3;
  int *v4;
  int *v5;
  unsigned int v6;
  int v7;
  int *v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  glf::SimpleButton::Self *v13;
  int *v14;
  int *v15;
  uint32_t v17[4];
  uint32_t v18[4];
  uint32_t v19[4];

  v3 = sub_8F0680();
  if ( v3 != 0 )
  {
    if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
    {
      sub_976230((int)(uintptr_t)(&dword_20D5240));
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
      __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
    }
    v4 = nullptr;
    if ( byte_20D5248 == 0 )
      v4 = (int *)(&dword_20D5240);
    v3 = sub_9767E0((int)(uintptr_t)(v4));
    if ( (uint8_t)v3 == 0 )
    {
      if ( byte_20D5220 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5220) != 0 )
      {
        sub_976230((int)(uintptr_t)(&dword_20D5240));
        _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5220);
        __cxa_atexit((void (*)(void *))sub_992DE0, &dword_20D5240, &unk_20D1280);
      }
      v5 = nullptr;
      if ( byte_20D5248 == 0 )
        v5 = (int *)(&dword_20D5240);
      v3 = sub_977850((int)(uintptr_t)(v5));
      if ( (uint8_t)v3 == 0 && *(uint8_t *)(a1 + 47) != 0 )
      {
        v6 = *(uint32_t *)(a2 + 4);
        v7 = 28;
        if ( v6 <= 7 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v6 = *(uint32_t *)(a2 + 4);
          }
          v7 = 28;
          if ( v6 <= 6 )
            v7 = 4 * v6;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v7));
        if ( (uint8_t)v3 == 0 )
          goto LABEL_21;
        v9 = *(uint32_t *)(a2 + 4);
        v10 = 20;
        if ( v9 <= 5 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v9 = *(uint32_t *)(a2 + 4);
          }
          v10 = 20;
          if ( v9 <= 4 )
            v10 = 4 * v9;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v10));
        if ( (uint8_t)v3 == 0 )
          goto LABEL_21;
        v11 = *(uint32_t *)(a2 + 4);
        v12 = 16;
        if ( v11 <= 4 )
        {
          if ( byte_20D6580 == 0 )
          {
            glf::Console::Println(
              (glf::Console::Self *)"%s(%d): %s - %s",
              "../../../../../lib/glf/include/glf/input/inputDevice.h",
              233,
              "operator[]",
              "idx >= mNum");
            byte_20D6580 = 1;
            v11 = *(uint32_t *)(a2 + 4);
          }
          v12 = 16;
          if ( v11 <= 3 )
            v12 = 4 * v11;
        }
        v3 = glf::SimpleButton::IsUp((glf::SimpleButton::Self *)(*(uint32_t *)(a2 + 8) + v12));
        if ( (uint8_t)v3 != 0
          && (v13 = (glf::SimpleButton::Self *)sub_7EAAC0((unsigned int *)(a2 + 4), 6u),
              LOBYTE(v3) = glf::SimpleButton::IsUp(v13),
              (uint8_t)v3 != 0) )
        {
          *(uint8_t *)(a1 + 47) = 0;
          if ( a3 != 0 )
          {
            v19[1] = 10;
            v19[0] = (uint32_t)(uintptr_t)(&off_205B668);
            LOBYTE(v19[2]) = 0;
            v19[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v14 = nullptr;
            if ( byte_20D54A8 == 0 )
              v14 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v14, (int)(uintptr_t)(v19));
          }
          else
          {
            v17[1] = 8;
            v17[0] = (uint32_t)(uintptr_t)(&off_205C558);
            v17[2] = 0;
            v17[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v15 = nullptr;
            if ( byte_20D54A8 == 0 )
              v15 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v15, (int)(uintptr_t)(v17));
          }
        }
        else
        {
LABEL_21:
          if ( *(uint8_t *)(a1 + 47) != 0 && a3 != 0 )
          {
            v18[1] = 9;
            v18[0] = (uint32_t)(uintptr_t)(&off_205B680);
            LOBYTE(v18[2]) = 0;
            v18[3] = 0;
            if ( byte_20D5480 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D5480) != 0 )
            {
              sub_A6BF60((int)(uintptr_t)(&dword_20D54A0));
              _cxa_guard_release((g4_cxa_guard_t *)&byte_20D5480);
              __cxa_atexit((void (*)(void *))sub_A732E0, &dword_20D54A0, &unk_20D1280);
            }
            v8 = nullptr;
            if ( byte_20D54A8 == 0 )
              v8 = (int *)(&dword_20D54A0);
            v3 = sub_A736A0(v8, (int)(uintptr_t)(v18));
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_C2A170  (binary VA: 0xc2a170)
// Original: sub_C2A170
// ----------------------------------------------------------------------------
void sub_C2A170(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSniper *>(a1)->HudButtonMappingSniper::~HudButtonMappingSniper();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A200  (binary VA: 0xc2a200)
// Original: sub_C2A200
// ----------------------------------------------------------------------------
void sub_C2A200(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingOnFoot *>(a1)->HudButtonMappingOnFoot::~HudButtonMappingOnFoot();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A290  (binary VA: 0xc2a290)
// Original: sub_C2A290
// ----------------------------------------------------------------------------
void sub_C2A290(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingVehicle *>(a1)->HudButtonMappingVehicle::~HudButtonMappingVehicle();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A320  (binary VA: 0xc2a320)
// Original: sub_C2A320
// ----------------------------------------------------------------------------
void sub_C2A320(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingParachute *>(a1)->HudButtonMappingParachute::~HudButtonMappingParachute();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A3B0  (binary VA: 0xc2a3b0)
// Original: sub_C2A3B0
// ----------------------------------------------------------------------------
void sub_C2A3B0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingParachute *>(a1)->HudButtonMappingParachute::~HudButtonMappingParachute();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A450  (binary VA: 0xc2a450)
// Original: sub_C2A450
// ----------------------------------------------------------------------------
void sub_C2A450(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingOnFoot *>(a1)->HudButtonMappingOnFoot::~HudButtonMappingOnFoot();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A4F0  (binary VA: 0xc2a4f0)
// Original: sub_C2A4F0
// ----------------------------------------------------------------------------
void sub_C2A4F0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSniper *>(a1)->HudButtonMappingSniper::~HudButtonMappingSniper();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A590  (binary VA: 0xc2a590)
// Original: sub_C2A590
// ----------------------------------------------------------------------------
void sub_C2A590(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDrive *>(a1)->HudButtonMappingDrive::~HudButtonMappingDrive();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A620  (binary VA: 0xc2a620)
// Original: sub_C2A620
// ----------------------------------------------------------------------------
void sub_C2A620(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSpecial *>(a1)->HudButtonMappingSpecial::~HudButtonMappingSpecial();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A6D0  (binary VA: 0xc2a6d0)
// Original: sub_C2A6D0
// ----------------------------------------------------------------------------
void sub_C2A6D0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingSpecial *>(a1)->HudButtonMappingSpecial::~HudButtonMappingSpecial();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A770  (binary VA: 0xc2a770)
// Original: sub_C2A770
// ----------------------------------------------------------------------------
void sub_C2A770(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveArrows *>(a1)->HudButtonMappingDriveArrows::~HudButtonMappingDriveArrows();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A800  (binary VA: 0xc2a800)
// Original: sub_C2A800
// ----------------------------------------------------------------------------
void sub_C2A800(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingVehicle *>(a1)->HudButtonMappingVehicle::~HudButtonMappingVehicle();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A8A0  (binary VA: 0xc2a8a0)
// Original: sub_C2A8A0
// ----------------------------------------------------------------------------
void sub_C2A8A0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveArrows *>(a1)->HudButtonMappingDriveArrows::~HudButtonMappingDriveArrows();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2A940  (binary VA: 0xc2a940)
// Original: sub_C2A940
// ----------------------------------------------------------------------------
void sub_C2A940(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveAlt *>(a1)->HudButtonMappingDriveAlt::~HudButtonMappingDriveAlt();
}

// ----------------------------------------------------------------------------
// Function: sub_C2A9D0  (binary VA: 0xc2a9d0)
// Original: sub_C2A9D0
// ----------------------------------------------------------------------------
void sub_C2A9D0(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDriveAlt *>(a1)->HudButtonMappingDriveAlt::~HudButtonMappingDriveAlt();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2AA70  (binary VA: 0xc2aa70)
// Original: sub_C2AA70
// ----------------------------------------------------------------------------
void sub_C2AA70(uint32_t *a1)
{
  reinterpret_cast<HudButtonMappingDrive *>(a1)->HudButtonMappingDrive::~HudButtonMappingDrive();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_C2AB10  (binary VA: 0xc2ab10)
// Original: sub_C2AB10
// ----------------------------------------------------------------------------
int sub_C2AB10(unsigned int *a1, unsigned int a2)
{
  unsigned int v2;

  v2 = *a1;
  if ( *a1 <= a2 && byte_20DEA35 == 0 )
  {
    glf::Console::Println(
      (glf::Console::Self *)"%s(%d): %s - %s",
      "../../../../../lib/glf/include/glf/input/inputDevice.h",
      233,
      "operator[]",
      "idx >= mNum");
    byte_20DEA35 = 1;
    v2 = *a1;
  }
  if ( v2 > a2 )
    v2 = a2;
  return a1[1] + 8 * v2;
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049F58, _ZTV22IGamepadControllerBase, 8); // [ZTV] 0x2049f58
G4_BIND_VTABLE(off_206B6D0, _ZTV24GamepadControllerManager, 8); // [ZTV] 0x206b6d0
G4_BIND_VTABLE(off_206B818, _ZTV20HudGamepadController, 8); // [ZTV] 0x206b818
G4_BIND_VTABLE(off_206B848, _ZTV20HudButtonMappingBase, 8); // [ZTV] 0x206b848
G4_BIND_VTABLE(off_206B888, _ZTV22HudButtonMappingOnFoot, 8); // [ZTV] 0x206b888
G4_BIND_VTABLE(off_206B8C8, _ZTV22HudButtonMappingSniper, 8); // [ZTV] 0x206b8c8
G4_BIND_VTABLE(off_206B908, _ZTV23HudButtonMappingVehicle, 8); // [ZTV] 0x206b908
G4_BIND_VTABLE(off_206B948, _ZTV21HudButtonMappingDrive, 8); // [ZTV] 0x206b948
G4_BIND_VTABLE(off_206B988, _ZTV24HudButtonMappingDriveAlt, 8); // [ZTV] 0x206b988
G4_BIND_VTABLE(off_206B9C8, _ZTV27HudButtonMappingDriveArrows, 8); // [ZTV] 0x206b9c8
G4_BIND_VTABLE(off_206BA08, _ZTV23HudButtonMappingSpecial, 8); // [ZTV] 0x206ba08
G4_BIND_VTABLE(off_206BA48, _ZTV25HudButtonMappingParachute, 8); // [ZTV] 0x206ba48
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
