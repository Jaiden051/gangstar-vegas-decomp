#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/Menu/GamepadAndButtonMapping.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" {
int32_t  g4r_c1c960(int32_t g4p_a1);
void     g4r_c234b0(uint32_t *g4p_a1, int32_t g4p_a2);
void     g4r_c23700(uint32_t *g4p_a1, int32_t g4p_a2);
uint32_t g4r_c28d30(uint32_t g4p_a1, int32_t g4p_a2, float g4p_a3, int32_t g4p_a4, int32_t g4p_a5, float g4p_a6);
int32_t  g4r_c25a40(float *g4p_a1, int32_t g4p_a2);
void     g4r_c24970(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t  g4r_c24e00(uint32_t *g4p_a1, int32_t g4p_a2);
void     g4r_c25190(float *g4p_a1, int32_t g4p_a2);
}

namespace {

template <typename T>
T *allocHudMapping()
{
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(
        sub_4EBBF0(static_cast<uint32_t>(sizeof(T)), 1))); // G4_PTR32
    return new (mem) T();
}

void freeIntrusiveList(uint32_t *sentinel)
{
    uint32_t *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*sentinel)); // G4_PTR32
    while (node != sentinel)
    {
        uint32_t *next = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*node)); // G4_PTR32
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
    profile[46] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(profile + 44)); // G4_PTR32
    profile[47] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(profile + 44)); // G4_PTR32
    m_profileData = profile;
    m_active = false;

    int dev = opNew(0xA0u);
    glf::InputDevice::Construct(reinterpret_cast<glf::InputDevice::Self *>(static_cast<uintptr_t>(dev))); // G4_PTR32
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_206B708)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 80)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 84)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 88)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 92)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 96)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 100)) = 0;
    for (int off = 104; off < 152; off += 4)
        glf::SimpleButton::SimpleButton(
            reinterpret_cast<glf::SimpleButton::Self *>(static_cast<uintptr_t>(dev + off)));
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 4)) = 12;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 12)) = 3;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 156)) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 8)) = static_cast<uint32_t>(dev + 104); // G4_PTR32
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dev + 152)) = 1;
    *reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dev + 153)) = 0;
    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dev + 16)) = static_cast<uint32_t>(dev + 80); // G4_PTR32
    g4_std_compat::string_assign(dev + 156, "Generic", 7u);
    m_inputDevice = reinterpret_cast<void *>(static_cast<uintptr_t>(dev)); // G4_PTR32
}

int32_t GamepadControllerManager::vslot0_onEventA()
{
    return g4r_c1c960(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t GamepadControllerManager::vslot1_onEventB(int32_t arg)
{
    return sub_C1C730(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
}

// Binary VA: 0xc20180 (D1) / 0xc20330 (D0)
GamepadControllerManager::~GamepadControllerManager()
{
    uint32_t *profile = static_cast<uint32_t *>(m_profileData);
    if (profile != nullptr)
    {
        auto *endStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(static_cast<uintptr_t>(profile[51])); // G4_PTR32
        auto *curStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(static_cast<uintptr_t>(profile[50])); // G4_PTR32
        if (endStr != curStr)
        {
            do
            {
                auto *item = curStr;
                curStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(reinterpret_cast<char *>(curStr) + 4);
                g4_std::string::Destroy(item);
            }
            while (endStr != curStr);
            curStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(static_cast<uintptr_t>(profile[50])); // G4_PTR32
        }
        if (curStr != nullptr)
            opDelete(curStr);
        g4_std::Rb_tree_int_pair_int_const_strin_314bef::M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(profile + 43)), // G4_PTR32
            reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(profile[45]))); // G4_PTR32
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
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map44)), // G4_PTR32
        static_cast<uint32_t *>(m_map44.m_parent));
    g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map2C)), // G4_PTR32
        static_cast<uint32_t *>(m_map2C.m_parent));
}

// Binary VA: 0xc20520
int32_t GamepadControllerManager::vslot4_setEnabled(char enabled)
{
    m_flag20 = (enabled != 0);
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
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
    return sub_C285A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t HudGamepadController::vslot1_onEventB(int32_t arg)
{
    return sub_C22BF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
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
    const uint32_t addr04 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&m_list04[0])); // G4_PTR32
    const uint32_t addr0C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&m_list0C[0])); // G4_PTR32
    const uint32_t addr14 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&m_list14[0])); // G4_PTR32
    m_list04[0] = addr04;
    m_list04[1] = addr04;
    m_list0C[0] = addr0C;
    m_list0C[1] = addr0C;
    m_list14[0] = addr14;
    m_list14[1] = addr14;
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
        static_cast<int>(reinterpret_cast<uintptr_t>(mcName)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(eventName)), // G4_PTR32
        0);
    sub_C22DD0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this) + listByteOffset), // G4_PTR32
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
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        a2, a3, a4, a5, a6);
}

void HudButtonMappingBase::vslot6_updateStick(int32_t a2, float a3)
{
    sub_C294C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a2, a3); // G4_PTR32
}

char HudButtonMappingBase::vslot7_handleButton(int32_t a2, char a3)
{
    return sub_C29C40(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a2, a3); // G4_PTR32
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
    sub_C23940(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a3, a4, a5_raw); // G4_PTR32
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
