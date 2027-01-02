#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/CoreStates/Wave30GlfSubclasses.h"
#include "Core/Memory/GameAllocator.h"
#include "GlfLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/HUD/SwfManager.h"
#include "Game/HUD/CHudManager.h"
#include "Game/HUD/HudTouchControls.h"
#include "Game/Menu/GamepadAndButtonMapping.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

// ============================================================================
// Constants
// ============================================================================

constexpr float   kAnalogDeadzone       = 0.25f;
constexpr float   kDigitalDeadzone      = 0.05f;
constexpr float   kDpadThreshold        = 0.5f;
constexpr float   kCameraLookScale      = 10.0f;
constexpr float   kSlideStepPerMsRaw    = 0.000000015259022f * 0.4f;
constexpr float   kSlideMaxDeltaRaw     = 65535.0f;
constexpr int32_t kDisconnectTimeoutMs  = 6000;
constexpr int32_t kVirtualTouchIdBase   = 4;
constexpr int32_t kMaxVirtualTouchSlots = 4;
constexpr int32_t kNumGamepadButtons    = 12;

constexpr uint32_t kSwfMenuMain   = 0u;
constexpr uint32_t kSwfMenuHud    = 1u;
constexpr uint32_t kSwfMenuPause  = 2u;

constexpr int32_t kControllerMogaPocket  = 0;
constexpr int32_t kControllerMogaModeA   = 1;
constexpr int32_t kControllerMogaHid     = 2;
constexpr int32_t kControllerXperia      = 3;
constexpr int32_t kControllerShield      = 4;
constexpr int32_t kControllerNyko        = 6;
constexpr int32_t kControllerSamsung     = 7;
constexpr int32_t kControllerGeneric     = 8;
constexpr int32_t kControllerKeyboard    = 9;
constexpr int32_t kControllerCustom      = 10;

// ============================================================================
// Internal Layout Helpers & RAII Wrappers
// ============================================================================

struct CHudManagerAccess : public CHudManager {
    HudElement **GetElements() const { return m_elements; }
    void        *GetTouchScreenPtr() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(m_field28)); }
    bool         IsCrosshairControlActive() const { return m_field4A; }
};

struct HudButtonEventNode {
    HudButtonEventNode *next;
    HudButtonEventNode *prev;
    int32_t             buttonId;
    uint32_t            swfMenuId;
    const char         *mcPath;
    const char         *eventName;
    int32_t             controllerSlot;
};
static_assert(sizeof(HudButtonEventNode) == 0x1c, "HudButtonEventNode size mismatch");

struct RbTreeNodeBase {
    uint32_t        color;
    RbTreeNodeBase *parent;
    RbTreeNodeBase *left;
    RbTreeNodeBase *right;
};

struct KeyStateNode : public RbTreeNodeBase {
    int32_t key;
    uint8_t isPressed;
    uint8_t pad[3];
};
static_assert(sizeof(KeyStateNode) == 0x18, "KeyStateNode size mismatch");

struct AnalogStickNode : public RbTreeNodeBase {
    int32_t key;
    int32_t axisX;
    int32_t axisY;
    int32_t axisZ;
};
static_assert(sizeof(AnalogStickNode) == 0x20, "AnalogStickNode size mismatch");

struct alignas(4) SwfScopedString {
    uint8_t        m_flag;
    char           m_inline[7];
    void          *m_cap;
    gameswf::Self *m_ptr;
    int16_t        m_hashLo;
    uint8_t        m_hashB2;
    uint8_t        m_flags;

    SwfScopedString()
        : m_flag(1u),
          m_cap(nullptr),
          m_ptr(nullptr),
          m_hashLo(-1),
          m_hashB2(127u),
          m_flags(1u)
    {
        m_inline[0] = '\0';
    }

    explicit SwfScopedString(const char *str)
        : m_flag(1u),
          m_cap(nullptr),
          m_ptr(nullptr),
          m_hashLo(-1),
          m_hashB2(127u),
          m_flags(1u)
    {
        m_inline[0] = '\0';
        Assign(str);
    }

    ~SwfScopedString()
    {
        if (m_flag == 0xFFu && (m_flags & 1u) != 0u) {
            gameswf::free_internal(m_ptr, m_cap, 0u);
        }
    }

    void Assign(const char *str)
    {
        if (str != nullptr) {
            const size_t len = std::strlen(str);
            gameswf::String::resize(reinterpret_cast<gameswf::String::Self *>(this), static_cast<int>(len));
            gameswf::Self *dst = (m_flag == 0xFFu)
                ? m_ptr
                : reinterpret_cast<gameswf::Self *>(m_inline);
            gameswf::Strcpy_s(dst, reinterpret_cast<char *>(static_cast<uintptr_t>(len + 1u)),
                              reinterpret_cast<gameswf::Self *>(const_cast<char *>(str)), nullptr);
        }
        m_hashLo = -1;
        m_hashB2 = 127u;
        m_flags |= 1u;
    }

    gameswf::String::Self *AsSelf() { return reinterpret_cast<gameswf::String::Self *>(this); }
    const gameswf::String::Self *AsConstSelf() const { return reinterpret_cast<const gameswf::String::Self *>(this); }
};
static_assert(sizeof(SwfScopedString) == 20, "SwfScopedString size mismatch");

struct alignas(4) SwfASValue {
    uint8_t m_type;
    uint8_t m_pad[3];
    uint8_t m_payload[8];

    SwfASValue()
        : m_type(0u),
          m_pad{ 0u, 0u, 0u },
          m_payload{ 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u }
    {
    }

    ~SwfASValue()
    {
        gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(this));
    }

    void SetBool(bool value)
    {
        m_type = 1u;
        m_pad[0] = 0u;
        m_payload[0] = value ? 1u : 0u;
    }

    void SetNumber(double value)
    {
        m_type = 2u;
        m_pad[0] = 0u;
        std::memcpy(m_payload, &value, sizeof(double));
    }

    void SetObject(void *obj)
    {
        m_type = 5u;
        m_pad[0] = 0u;
        const uint32_t ptrVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj));
        std::memcpy(m_payload, &ptrVal, sizeof(uint32_t));
    }

    void SetString(const char *str)
    {
        m_type = 0u;
        m_pad[0] = 0u;
        gameswf::ASValue::setString(reinterpret_cast<gameswf::ASValue::Self *>(this), str);
    }

    uint32_t GetPtrWord() const
    {
        uint32_t word = 0u;
        std::memcpy(&word, m_payload, sizeof(uint32_t));
        return word;
    }

    gameswf::ASValue::Self *AsSelf() { return reinterpret_cast<gameswf::ASValue::Self *>(this); }
    const gameswf::ASValue::Self *AsConstSelf() const { return reinterpret_cast<const gameswf::ASValue::Self *>(this); }
};
static_assert(sizeof(SwfASValue) == 12, "SwfASValue size mismatch");

struct alignas(4) SwfASMember {
    SwfScopedString m_name;
    SwfASValue      m_value;
};
static_assert(sizeof(SwfASMember) == 32, "SwfASMember size mismatch");

struct SwfASClassHandle {
    gameswf::Self *m_ref;
    uint32_t       m_reserved;

    SwfASClassHandle() : m_ref(nullptr), m_reserved(0u) {}

    ~SwfASClassHandle()
    {
        if (m_ref != nullptr) {
            uint16_t *refCount = reinterpret_cast<uint16_t *>(m_ref);
            if ((*refCount)-- == 1u) {
                gameswf::free_internal(m_ref, nullptr, 0u);
            }
        }
    }
};

struct SwfCharHandle {
    G4SwfCharHandleRaw m_raw;

    SwfCharHandle()
    {
        gameswf::CharacterHandle::Construct(AsSelf(), nullptr);
    }

    ~SwfCharHandle()
    {
        gameswf::CharacterHandle::Destroy(AsSelf());
    }

    gameswf::CharacterHandle::Self *AsSelf()
    {
        return reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_raw);
    }
};

struct G4StdStringSlot {
    uint32_t m_word;
};

struct InputStickEvent {
    uint32_t vtable;
    uint32_t eventId;
    uint32_t field08;
    uint32_t field0C;
};

struct InputStickMoveEvent {
    uint32_t vtable;
    uint32_t eventId;
    float    angle;
    float    magnitude;
};

template <typename T>
T *allocHudMapping()
{
    void *mem = Core::Memory::AllocateTracked(sizeof(T), nullptr, 0, true);
    return new (mem) T();
}

void freeIntrusiveList(void **sentinel)
{
    void **head = sentinel;
    void **node = static_cast<void **>(*head);
    while (node != head) {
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

float LoadFloatBits(uint32_t bits)
{
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(float));
    return value;
}

uint32_t StoreFloatBits(float value)
{
    uint32_t bits = 0u;
    std::memcpy(&bits, &value, sizeof(uint32_t));
    return bits;
}

// ============================================================================
// Singleton Accessors
// ============================================================================

void *GetTimeMgr()
{
    if (byte_20D54E0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0)) != 0) {
        sub_51DC30(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D5500)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D54E0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_4EEA60), &unk_20D5500, &unk_20D1280);
    }
    return (byte_20D5514 == 0) ? static_cast<void *>(&unk_20D5500) : nullptr;
}

void *GetMenuMgr()
{
    if (byte_20D2D50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50)) != 0) {
        sub_7D7730(&unk_20D2D60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2D50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77E4C0), &unk_20D2D60, &unk_20D1280);
    }
    return (byte_20D2D64 == 0) ? static_cast<void *>(&unk_20D2D60) : nullptr;
}

void *GetInputEventDispatcher()
{
    if (byte_20D2B90 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90)) != 0) {
        sub_793360(&unk_20D2B98);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2B90));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_77D630), &unk_20D2B98, &unk_20D1280);
    }
    return (byte_20D2B9C == 0) ? static_cast<void *>(&unk_20D2B98) : nullptr;
}

CHudManagerAccess *GetHudMgr()
{
    if (byte_20D4980 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980)) != 0) {
        sub_82DAB0(&dword_20D49A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4980));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_835490), &dword_20D49A0, &unk_20D1280);
    }
    return (byte_20D49A8 == 0) ? reinterpret_cast<CHudManagerAccess *>(&dword_20D49A0) : nullptr;
}

void *GetCameraMgr()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0) {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

void *GetActiveCamera()
{
    uint32_t *camMgr = static_cast<uint32_t *>(GetCameraMgr());
    return reinterpret_cast<void *>(static_cast<uintptr_t>(camMgr[5]));
}

void *GetControlEventMgr()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0) {
        sub_A6BF60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D54A0)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? static_cast<void *>(&dword_20D54A0) : nullptr;
}

void *GetCutsceneMgr()
{
    if (byte_20D5220 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220)) != 0) {
        sub_976230(&dword_20D5240);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5220));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992DE0), &dword_20D5240, &unk_20D1280);
    }
    return (byte_20D5248 == 0) ? static_cast<void *>(&dword_20D5240) : nullptr;
}

bool IsGamePausedOrCutscene()
{
    const int mgr = static_cast<int>(reinterpret_cast<uintptr_t>(GetCutsceneMgr()));
    return sub_9767E0(mgr) || sub_977850(mgr);
}

void *GetPopupMgr()
{
    if (byte_20D3C30 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30)) != 0) {
        sub_630BF0(&dword_20D3C40);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D3C30));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_6467F0), &dword_20D3C40, &unk_20D1280);
    }
    return (byte_20D3C44 == 0) ? static_cast<void *>(&dword_20D3C40) : nullptr;
}

// ============================================================================
// Input Device & SWF Helpers
// ============================================================================

glf::SimpleButton::Self *GetControllerButton(int32_t inputDevice, uint32_t idx)
{
    const uint32_t *dev = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(inputDevice));
    uint32_t numButtons = dev[1];
    if (idx >= numButtons && byte_20D6580 == 0) {
        glf::Console::Println(
            reinterpret_cast<glf::Console::Self *>(const_cast<char *>("%s(%d): %s - %s")),
            "../../../../../lib/glf/include/glf/input/inputDevice.h",
            233,
            "operator[]",
            "idx >= mNum");
        byte_20D6580 = 1;
        numButtons = dev[1];
    }
    const uint32_t clamped = (idx < numButtons) ? idx : numButtons;
    return reinterpret_cast<glf::SimpleButton::Self *>(static_cast<uintptr_t>(dev[2]) + 4u * clamped);
}

// Binary VA: 0xc2ab10
const float *GetControllerStick(int32_t inputDevice, uint32_t idx, bool useLine242)
{
    const uint32_t *dev = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(inputDevice));
    uint32_t numSticks = dev[3];
    uint8_t &warned = useLine242 ? byte_20DEA34 : byte_20DEA35;
    if (idx >= numSticks && warned == 0) {
        glf::Console::Println(
            reinterpret_cast<glf::Console::Self *>(const_cast<char *>("%s(%d): %s - %s")),
            "../../../../../lib/glf/include/glf/input/inputDevice.h",
            useLine242 ? 242 : 233,
            "operator[]",
            "idx >= mNum");
        warned = 1;
        numSticks = dev[3];
    }
    const uint32_t clamped = (idx < numSticks) ? idx : numSticks;
    return reinterpret_cast<const float *>(static_cast<uintptr_t>(dev[4]) + 8u * clamped);
}

bool HasAnalogSticks(int32_t inputDevice)
{
    return inputDevice != 0 &&
           *reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(inputDevice) + 152) != 0;
}

float GetDeadzone(int32_t inputDevice)
{
    return HasAnalogSticks(inputDevice) ? kAnalogDeadzone : kDigitalDeadzone;
}

int32_t GetUseStick0Flag(int32_t inputDevice)
{
    return HasAnalogSticks(inputDevice) ? 0 : 1;
}

void FindSwfCharacter(void *flashFx, const char *path, SwfCharHandle &outHandle)
{
    SwfCharHandle rootScope;
    gameswf::RenderFX::find(
        outHandle.AsSelf(),
        static_cast<gameswf::Root::Self **>(flashFx),
        const_cast<char *>(path),
        rootScope.AsSelf());
}

void InvokeSwfMethodNoArgs(SwfCharHandle &handle, const char *methodName)
{
    SwfASValue retVal;
    gameswf::CharacterHandle::invokeMethod(
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&retVal),
        handle.AsSelf(),
        reinterpret_cast<const gameswf::ASValue::Self *>(methodName),
        nullptr,
        0u);
}

// Binary VA: 0xc1f020
SwfManager::MenuInfo *GetActiveMenuSwfInfo()
{
    SwfManager *swfMgr = SwfManager::GetInstance();
    SwfManager::MenuInfo *info = swfMgr->GetMenuInfo(kSwfMenuMain);
    if (info == nullptr) {
        info = swfMgr->GetMenuInfo(kSwfMenuPause);
    }
    return info;
}

// Binary VA: 0xc22e40
void InitSwfStringFromCstr(SwfScopedString &str, const char *cstr)
{
    str.Assign(cstr);
}

// Binary VA: 0xc22fd0 (true 4-arg implementation; replaces TU38's broken 3-arg sub_C22FD0)
void DispatchSwfButtonEventImpl(uint32_t swfMenuId, const char *mcPath, const char *eventName, int32_t controllerSlot)
{
    SwfManager *swfMgr = SwfManager::GetInstance();
    SwfManager::MenuInfo *menuInfo = swfMgr->GetMenuInfo(swfMenuId);
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr) {
        return;
    }

    SwfCharHandle target;
    FindSwfCharacter(menuInfo->m_flashFx, mcPath, target);
    if (gameswf::CharacterHandle::isValid(target.AsSelf()) != 0 &&
        gameswf::CharacterHandle::isEnabled(target.AsSelf()) != 0)
    {
        SwfASMember members[3];

        members[0].m_name.Assign("controllerID");
        {
            SwfASValue idVal;
            idVal.SetNumber(static_cast<double>(controllerSlot + kVirtualTouchIdBase));
            gameswf::ASValue::opAssign(members[0].m_value.AsSelf(), idVal.AsConstSelf());
        }

        members[1].m_name.Assign("stageX");
        {
            SwfASValue xVal;
            xVal.SetNumber(0.0);
            gameswf::ASValue::opAssign(members[1].m_value.AsSelf(), xVal.AsConstSelf());
        }

        members[2].m_name.Assign("stageY");
        {
            SwfASValue yVal;
            yVal.SetNumber(0.0);
            gameswf::ASValue::opAssign(members[2].m_value.AsSelf(), yVal.AsConstSelf());
        }

        SwfScopedString eventStr(eventName);
        gameswf::CharacterHandle::dispatchEvent(
            target.AsSelf(),
            eventStr.AsSelf(),
            reinterpret_cast<gameswf::Self *>(members),
            3);
    }
}

// Binary VA: 0xc22dd0
void PushButtonEventNode(void **listHead, const uint32_t entry[5])
{
    uint32_t *node = reinterpret_cast<uint32_t *>(opNew(sizeof(HudButtonEventNode)));
    if (node != nullptr) {
        node[2] = entry[0];
        node[3] = entry[1];
        node[4] = entry[2];
        node[5] = entry[3];
        node[6] = entry[4];
    }
    sub_1901920(node, listHead);
}

// ============================================================================
// Controller Profile Name & String Helpers
// ============================================================================

const char *GetControllerProfileBaseName(int32_t controllerType)
{
    switch (controllerType) {
        case kControllerMogaPocket: return "Moga pocket";
        case kControllerMogaModeA:  return "Moga mode A";
        case kControllerMogaHid:    return "Moga hid";
        case kControllerXperia:     return "Xperia";
        case kControllerShield:     return "Shield";
        case kControllerNyko:       return "Nyko";
        case kControllerSamsung:    return "Samsung game pad";
        case kControllerGeneric:    return "Generic";
        case kControllerKeyboard:   return "Keyboard";
        default:                    return nullptr;
    }
}

// Binary VA: 0xc1c8e0
void ReplaceSpacesWithUnderscores(G4StdStringSlot &outStr, G4StdStringSlot &srcStr)
{
    uint8_t *buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(srcStr.m_word));
    int32_t refCount = *reinterpret_cast<const int32_t *>(buf - 4);
    if (refCount >= 0) {
        sub_19397C0(reinterpret_cast<const void **>(&srcStr.m_word));
        buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(srcStr.m_word));
        refCount = *reinterpret_cast<const int32_t *>(buf - 4);
    }

    for (uint8_t *cur = buf; ; ++cur) {
        if (refCount >= 0) {
            const ptrdiff_t offset = cur - buf;
            sub_19397C0(reinterpret_cast<const void **>(&srcStr.m_word));
            buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(srcStr.m_word));
            cur = buf + offset;
        }
        const uint32_t len = *reinterpret_cast<const uint32_t *>(buf - 12);
        if (cur == buf + len) {
            break;
        }
        if (*cur == ' ') {
            *cur = '_';
            buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(srcStr.m_word));
        }
        refCount = *reinterpret_cast<const int32_t *>(buf - 4);
    }

    g4_std::string::construct_copy(&outStr.m_word, &srcStr.m_word);
}

// ============================================================================
// RB-Tree Helpers for GamepadControllerManager::m_map2C / m_map44
// ============================================================================

// Binary VA: 0xc1c750 / 0xc1cc50 / 0xc1d160
KeyStateNode *FindOrInsertKeyStateNode(G4RbTreeRaw &tree, int32_t key)
{
    RbTreeNodeBase *header = reinterpret_cast<RbTreeNodeBase *>(&tree.m_headerColor);
    RbTreeNodeBase *cur = static_cast<RbTreeNodeBase *>(tree.m_parent);
    RbTreeNodeBase *parent = header;
    bool insertLeft = true;

    while (cur != nullptr) {
        parent = cur;
        const int32_t nodeKey = static_cast<KeyStateNode *>(cur)->key;
        if (key < nodeKey) {
            insertLeft = true;
            cur = cur->left;
        } else if (key > nodeKey) {
            insertLeft = false;
            cur = cur->right;
        } else {
            return static_cast<KeyStateNode *>(cur);
        }
    }

    KeyStateNode *node = reinterpret_cast<KeyStateNode *>(opNew(sizeof(KeyStateNode)));
    node->key = key;
    node->isPressed = 0u;
    const bool goLeft = (parent == header) || insertLeft;
    sub_1904970(goLeft ? 1 : 0, node, parent, header);
    ++tree.m_nodeCount;
    return node;
}

// Binary VA: 0xc1c810 / 0xc1cd90 / 0xc1cee0
AnalogStickNode *FindOrInsertAnalogStickNode(G4RbTreeRaw &tree, int32_t key)
{
    RbTreeNodeBase *header = reinterpret_cast<RbTreeNodeBase *>(&tree.m_headerColor);
    RbTreeNodeBase *cur = static_cast<RbTreeNodeBase *>(tree.m_parent);
    RbTreeNodeBase *parent = header;
    bool insertLeft = true;

    while (cur != nullptr) {
        parent = cur;
        const int32_t nodeKey = static_cast<AnalogStickNode *>(cur)->key;
        if (key < nodeKey) {
            insertLeft = true;
            cur = cur->left;
        } else if (key > nodeKey) {
            insertLeft = false;
            cur = cur->right;
        } else {
            return static_cast<AnalogStickNode *>(cur);
        }
    }

    AnalogStickNode *node = reinterpret_cast<AnalogStickNode *>(opNew(sizeof(AnalogStickNode)));
    node->key = key;
    node->axisX = 0;
    node->axisY = 0;
    node->axisZ = 0;
    const bool goLeft = (parent == header) || insertLeft;
    sub_1904970(goLeft ? 1 : 0, node, parent, header);
    ++tree.m_nodeCount;
    return node;
}

// Binary VA: 0xc1dee0
bool HasAnyPressedKey(GamepadControllerManager &mgr)
{
    RbTreeNodeBase *header = reinterpret_cast<RbTreeNodeBase *>(&mgr.m_map2C.m_headerColor);
    RbTreeNodeBase *node = static_cast<RbTreeNodeBase *>(mgr.m_map2C.m_left);
    mgr.m_field98 = node;
    while (node != header) {
        if (static_cast<KeyStateNode *>(node)->isPressed != 0u) {
            return true;
        }
        node = reinterpret_cast<RbTreeNodeBase *>(static_cast<uintptr_t>(sub_19048E0(node)));
        mgr.m_field98 = node;
    }
    return false;
}

void ResetRbTree(G4RbTreeRaw &tree, bool isAnalogMap)
{
    if (isAnalogMap) {
        g4_std::Rb_tree_int_pair_int_const_Analo_5877fa::M_erase(
            &tree,
            static_cast<uint32_t *>(tree.m_parent));
    } else {
        g4_std::Rb_tree_int_pair_int_const_bool_c1a45c::M_erase(
            &tree,
            static_cast<uint32_t *>(tree.m_parent));
    }
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

// ============================================================================
// GamepadControllerManager Internal Logic (migrated from TU33 & g4r_*)
// ============================================================================

// Binary VA: 0xc1ecb0 (migrated g4r_c1ecb0)
void HideMogaCustomControlsSection(GamepadControllerManager * /*mgr*/)
{
    SwfManager::MenuInfo *menuInfo = GetActiveMenuSwfInfo();
    if (menuInfo == nullptr || menuInfo->m_flashFx == nullptr) {
        return;
    }

    SwfCharHandle menuMoga;
    FindSwfCharacter(menuInfo->m_flashFx, "menu_moga", menuMoga);
    if (gameswf::CharacterHandle::isVisible(menuMoga.AsSelf()) != 0) {
        SwfScopedString methodName("hideCustomControlsSection");
        SwfScopedString className("MogaHelp");
        SwfScopedString pkgName("menus.options");
        SwfASClassHandle cls;
        SwfASValue retVal;

        gameswf::RenderFX::findClass(
            reinterpret_cast<gameswf::RenderFX::Self *>(&cls),
            static_cast<const gameswf::String::Self *>(menuInfo->m_flashFx),
            pkgName.AsConstSelf(),
            className.AsSelf());
        gameswf::ASClassHandle::invokeStaticMethod(
            reinterpret_cast<gameswf::ASClassHandle::Self *>(&retVal),
            reinterpret_cast<const gameswf::String::Self *>(&cls),
            reinterpret_cast<const gameswf::ASValue::Self *>(methodName.AsConstSelf()),
            nullptr,
            0);
    }
}

// Binary VA: 0xc1e8c0
void ReloadAndSaveControllerProfile(GamepadControllerManager *mgr)
{
    if (mgr->m_profileData == nullptr) {
        return;
    }

    const char *baseName = GetControllerProfileBaseName(mgr->m_ids14[2]);
    if (baseName == nullptr) {
        return;
    }

    // Load "<baseName_with_underscores>.json"
    {
        G4StdStringSlot rawName{ 0u };
        G4StdStringSlot normName{ 0u };
        G4StdStringSlot jsonName{ 0u };
        g4_std::string::construct_from_cstr(&rawName.m_word, const_cast<char *>(baseName));
        ReplaceSpacesWithUnderscores(normName, rawName);
        g4_std::string::construct_copy(&jsonName.m_word, &normName.m_word);
        g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(&jsonName.m_word)),
                               const_cast<char *>(".json"), 5u);
        sub_5D9810(static_cast<int>(reinterpret_cast<uintptr_t>(mgr->m_profileData)), &jsonName.m_word);
        g4_std::string::Destroy(&jsonName.m_word);
        g4_std::string::Destroy(&normName.m_word);
        g4_std::string::Destroy(&rawName.m_word);
    }

    // Save normalized profile name
    {
        G4StdStringSlot rawName{ 0u };
        G4StdStringSlot normName{ 0u };
        g4_std::string::construct_from_cstr(&rawName.m_word, const_cast<char *>(baseName));
        ReplaceSpacesWithUnderscores(normName, rawName);
        sub_5BAA10(static_cast<int *>(mgr->m_profileData), reinterpret_cast<int *>(&normName.m_word));
        g4_std::string::Destroy(&normName.m_word);
        g4_std::string::Destroy(&rawName.m_word);
    }
}

// Binary VA: 0xc1f070 (migrated g4r_c1f070)
void HandleControllerKeyDown(GamepadControllerManager *mgr, int32_t keyCode)
{
    // If currently listening for a custom key remapping in MogaHelp options:
    if (mgr->m_ids14[0] != -1) {
        if (mgr->m_profileData == nullptr) {
            return;
        }

        SwfManager *swfMgr = SwfManager::GetInstance();
        SwfManager::MenuInfo *menuInfo = swfMgr->GetMenuInfo(kSwfMenuPause);
        if (menuInfo == nullptr) {
            menuInfo = swfMgr->GetMenuInfo(kSwfMenuMain);
        }

        if (menuInfo != nullptr) {
            SwfScopedString memberName("currentKey");
            SwfScopedString className("MogaHelp");
            SwfScopedString pkgName("menus.options");
            SwfASClassHandle cls;
            SwfASValue currentKeyVal;

            gameswf::RenderFX::findClass(
                reinterpret_cast<gameswf::RenderFX::Self *>(&cls),
                static_cast<const gameswf::String::Self *>(menuInfo->m_flashFx),
                pkgName.AsConstSelf(),
                className.AsSelf());
            gameswf::ASClassHandle::getMember(
                reinterpret_cast<gameswf::ASClassHandle::Self *>(&currentKeyVal),
                reinterpret_cast<const gameswf::String::Self *>(&cls),
                memberName.AsSelf());

            const char *keyStr = nullptr;
            if (currentKeyVal.m_type == 3u || currentKeyVal.m_type == 4u) {
                const uint8_t *swfStr = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(currentKeyVal.GetPtrWord()));
                keyStr = (*swfStr == 0xFFu)
                    ? *reinterpret_cast<const char *const *>(swfStr + 12)
                    : reinterpret_cast<const char *>(swfStr + 1);
            } else {
                if (byte_20D6370 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6370)) != 0) {
                    dword_20D6388 |= 0x7FFFFFu;
                    byte_20D6378 = 1u;
                    byte_20D6379 = 0u;
                    *(reinterpret_cast<uint8_t *>(&dword_20D6388) + 2) &= ~0x80u;
                    *(reinterpret_cast<uint8_t *>(&dword_20D6388) + 3) |= 1u;
                    _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6370));
                    __cxa_atexit(
                        +[](void *obj) { sub_59CE50(static_cast<int>(reinterpret_cast<uintptr_t>(obj))); },
                        &byte_20D6378,
                        &unk_20D1280);
                }
                const uint8_t *emptyStr = &byte_20D6378;
                keyStr = (*emptyStr == 0xFFu)
                    ? *reinterpret_cast<const char *const *>(emptyStr + 12)
                    : reinterpret_cast<const char *>(emptyStr + 1);
            }

            if (*keyStr == '\0') {
                mgr->m_ids14[0] = -1;
                HandleControllerKeyDown(mgr, keyCode);
                return;
            }
        }

        uint8_t remapped = 1u;
        char **keyLabelPtr = reinterpret_cast<char **>(
            sub_5C69B0(static_cast<uint32_t *>(mgr->m_profileData), mgr->m_ids14[0], keyCode, &remapped));
        if (remapped != 0u) {
            sub_5C6220(static_cast<int>(reinterpret_cast<uintptr_t>(mgr->m_profileData)));

            const char *baseName = GetControllerProfileBaseName(mgr->m_ids14[2]);
            G4StdStringSlot rawName{ 0u };
            G4StdStringSlot normName{ 0u };
            if (baseName != nullptr) {
                g4_std::string::construct_from_cstr(&rawName.m_word, const_cast<char *>(baseName));
            }
            ReplaceSpacesWithUnderscores(normName, rawName);
            sub_5BAA10(static_cast<int *>(mgr->m_profileData), reinterpret_cast<int *>(&normName.m_word));
            g4_std::string::Destroy(&normName.m_word);
            g4_std::string::Destroy(&rawName.m_word);

            if (menuInfo != nullptr) {
                SwfASValue labelVal;
                labelVal.SetString(*keyLabelPtr);

                SwfScopedString memberName("currentKey");
                SwfScopedString className("MogaHelp");
                SwfScopedString pkgName("menus.options");
                SwfASClassHandle cls;

                gameswf::RenderFX::findClass(
                    reinterpret_cast<gameswf::RenderFX::Self *>(&cls),
                    static_cast<const gameswf::String::Self *>(menuInfo->m_flashFx),
                    pkgName.AsConstSelf(),
                    className.AsSelf());
                gameswf::ASClassHandle::setMember(
                    reinterpret_cast<gameswf::ASClassHandle::Self *>(&cls),
                    memberName.AsConstSelf(),
                    labelVal.AsConstSelf());

                mgr->ApplyButtonsMappingToHud(mgr->m_flags10[2]);
            }
            mgr->m_ids14[0] = -1;
        }
        return;
    }

    // Normal gameplay/menu key press: mark key as down in m_map2C
    KeyStateNode *node = FindOrInsertKeyStateNode(mgr->m_map2C, keyCode);
    if (node->isPressed == 0u) {
        mgr->m_flag80 = true;
        node->isPressed = 1u;
    }
}

// Binary VA: 0xc1fb80 (migrated g4r_c1fb80)
int32_t ConnectControllerProfile(GamepadControllerManager *mgr, int32_t controllerType, uint8_t isCustom)
{
    int32_t result = static_cast<int32_t>(isCustom);
    if (mgr->m_active && controllerType == kControllerGeneric) {
        return result;
    }

    if (isCustom == 0u) {
        mgr->m_ids14[2] = controllerType;
    }
    if (mgr->m_field28 == controllerType) {
        return result;
    }

    const int profilePtr = static_cast<int>(reinterpret_cast<uintptr_t>(mgr->m_profileData));

    if (controllerType == kControllerGeneric) {
        mgr->m_flags10[1] = true;
        mgr->m_ids14[1] = kControllerGeneric;
        sub_5BB5A0(profilePtr);
        mgr->m_flags10[0] = (isCustom != 0u);

        G4StdStringSlot jsonFile{ 0u };
        g4_std::string::construct_from_cstr(&jsonFile.m_word, const_cast<char *>("Generic.json"));
        sub_5D9810(profilePtr, &jsonFile.m_word);
        g4_std::string::Destroy(&jsonFile.m_word);
        mgr->m_field28 = kControllerGeneric;
    } else {
        mgr->m_ids14[1] = controllerType;
        if (controllerType == kControllerCustom) {
            mgr->m_flags10[0] = (isCustom != 0u);
            const char *baseName = GetControllerProfileBaseName(mgr->m_ids14[2]);
            G4StdStringSlot rawName{ 0u };
            G4StdStringSlot normName{ 0u };
            if (baseName != nullptr) {
                g4_std::string::construct_from_cstr(&rawName.m_word, const_cast<char *>(baseName));
            }
            ReplaceSpacesWithUnderscores(normName, rawName);

            G4StdStringSlot customPrefix{ static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&dword_213B814)) };
            const uint32_t normLen = *reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(normName.m_word) - 12);
            sub_1939B80(reinterpret_cast<size_t **>(&customPrefix.m_word), normLen + 16u);
            g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(&customPrefix.m_word)),
                                   const_cast<char *>("customController"), 16u);
            g4_std::string::append_str(&customPrefix.m_word, &normName.m_word);

            G4StdStringSlot jsonFile{ 0u };
            g4_std::string::construct_copy(&jsonFile.m_word, &customPrefix.m_word);
            g4_std::string::append(static_cast<int>(reinterpret_cast<uintptr_t>(&jsonFile.m_word)),
                                   const_cast<char *>(".json"), 5u);

            sub_5D9810(profilePtr, &jsonFile.m_word);
            g4_std::string::Destroy(&jsonFile.m_word);
            g4_std::string::Destroy(&customPrefix.m_word);
            g4_std::string::Destroy(&normName.m_word);
            g4_std::string::Destroy(&rawName.m_word);
            mgr->m_field28 = kControllerCustom;
        } else {
            sub_5BB5A0(profilePtr);
            mgr->m_flags10[0] = (isCustom != 0u);

            const char *profileJson = "Dummy.json";
            int32_t loadedType = -1;
            switch (controllerType) {
                case kControllerMogaPocket:
                    profileJson = "Moga_pocket.json";
                    mgr->m_field24 = 1;
                    loadedType = kControllerMogaPocket;
                    break;
                case kControllerMogaModeA:
                    profileJson = "Moga_mode_A.json";
                    mgr->m_field24 = 2;
                    loadedType = kControllerMogaModeA;
                    break;
                case kControllerMogaHid:
                    profileJson = "Moga_hid.json";
                    loadedType = kControllerMogaHid;
                    break;
                case kControllerShield:
                    profileJson = "Shield.json";
                    loadedType = kControllerShield;
                    break;
                case kControllerNyko:
                    profileJson = "Nyko.json";
                    loadedType = kControllerNyko;
                    break;
                case kControllerSamsung:
                    profileJson = "Samsung_game_pad.json";
                    loadedType = kControllerSamsung;
                    break;
                case kControllerKeyboard:
                    profileJson = "Keyboard.json";
                    loadedType = kControllerKeyboard;
                    break;
                default:
                    mgr->m_ids14[2] = -1;
                    loadedType = -1;
                    break;
            }

            G4StdStringSlot jsonFile{ 0u };
            g4_std::string::construct_from_cstr(&jsonFile.m_word, const_cast<char *>(profileJson));
            sub_5D9810(profilePtr, &jsonFile.m_word);
            g4_std::string::Destroy(&jsonFile.m_word);
            mgr->m_field28 = loadedType;
        }
    }

    mgr->m_active = true;
    mgr->ApplyButtonsMappingToHud(mgr->m_flags10[2]);
    ResetRbTree(mgr->m_map2C, false);
    ResetRbTree(mgr->m_map44, true);
    mgr->m_flag80 = true;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(&mgr->m_map44.m_headerColor));
}

// Binary VA: 0xc1e710
int32_t TryOpenPauseOrDisconnectedDialog()
{
    if (!sub_629790()) {
        return 0;
    }

    if (byte_20D186A != 0 || byte_20D186E != 0) {
        uint32_t *locTable = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
        const char *msgText = sub_AC5E50(locTable, 13864);
        G4StdStringSlot msgStr{ 0u };
        g4_std::string::construct_from_cstr(&msgStr.m_word, const_cast<char *>(msgText));
        sub_7BDAA0(static_cast<uint32_t *>(GetMenuMgr()),
                   static_cast<int>(reinterpret_cast<uintptr_t>(&msgStr.m_word)), 1, 33);
        g4_std::string::Destroy(&msgStr.m_word);
        return 1;
    }

    if (unk_20D1865[0] == 0u) {
        unk_20D1865[0] = 1u;
        if (byte_20D5B50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50)) != 0) {
            grapher::ActorManager::Construct(reinterpret_cast<grapher::ActorManager::Self *>(&unk_20D5B60));
            _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5B50));
            __cxa_atexit(reinterpret_cast<void (*)(void *)>(g4_noop_dtor), &unk_20D5B60, &unk_20D1280);
        }
        grapher::ActorManager::FireManualEvent(
            reinterpret_cast<grapher::ActorManager::Self *>(&unk_20D5B60), "OpenInGameMenu", nullptr);
    }
    return 0;
}

// Binary VA: 0xc20180 (atexit thunk for global GamepadControllerManager singleton)
void DestroyGamepadControllerManagerAtExit(void *obj)
{
    static_cast<GamepadControllerManager *>(obj)->~GamepadControllerManager();
}

// ============================================================================
// HUD Button Mapping & Gamepad Internal Logic (migrated from TU38 & g4r_*)
// ============================================================================

// Binary VA: 0xc27dd0 (migrated g4r_c27dd0)
void DispatchGamepadButtonReleasedEvent(int32_t /*controller*/, int32_t buttonIndex)
{
    const char *eventName = nullptr;
    switch (buttonIndex) {
        case 0:
            eventName = "gamepadButtonAReleased";
            break;
        case 1: {
            void *menuMgr = GetMenuMgr();
            if (static_cast<uint8_t>(sub_795DB0(static_cast<int>(reinterpret_cast<uintptr_t>(menuMgr)), 0u)) != 0u ||
                static_cast<uint8_t>(sub_795DB0(static_cast<int>(reinterpret_cast<uintptr_t>(menuMgr)), 5u)) != 0u)
            {
                return;
            }
            const int altMenuMgr = sub_656420();
            if (static_cast<uint8_t>(sub_795DB0(altMenuMgr, 7u)) != 0u) {
                return;
            }
            eventName = "gamepadButtonBReleased";
            break;
        }
        case 2:
            eventName = "gamepadButtonXReleased";
            break;
        case 3:
            eventName = "gamepadButtonYReleased";
            break;
        case 4:
            eventName = "gamepadButtonUpReleased";
            break;
        case 5:
            eventName = "gamepadButtonRightReleased";
            break;
        case 6:
            eventName = "gamepadButtonDownReleased";
            break;
        case 7:
            eventName = "gamepadButtonLeftReleased";
            break;
        case 8:
            eventName = "gamepadButtonLSReleased";
            break;
        case 10:
            eventName = "gamepadButtonRSReleased";
            break;
        default:
            return;
    }

    int32_t eventArgs[3] = { 0, 0, 0 };
    void *dispatcher = GetInputEventDispatcher();
    sub_7B8B70(
        static_cast<int>(reinterpret_cast<uintptr_t>(dispatcher)),
        reinterpret_cast<gameswf::Self *>(const_cast<char *>(eventName)),
        static_cast<int>(reinterpret_cast<uintptr_t>(eventArgs)),
        0);
    if (eventArgs[0] != 0) {
        sub_4EB870(eventArgs[0]);
    }
}

// Binary VA: 0xc242e0 (migrated g4r_c242e0)
void UpdateMappedButtonsAndSkip(HudButtonMappingBase *mapping, int32_t inputDevice)
{
    if (inputDevice == 0) {
        return;
    }

    // 1. Newly pressed buttons (mouseDown list at m_list0C)
    {
        HudButtonEventNode *sentinel = reinterpret_cast<HudButtonEventNode *>(mapping->m_list0C);
        for (HudButtonEventNode *node = sentinel->next; node != sentinel; node = node->next) {
            glf::SimpleButton::Self *btn = GetControllerButton(inputDevice, static_cast<uint32_t>(node->buttonId));
            if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(btn)) == 0u) {
                continue;
            }
            node->controllerSlot = -1;
            for (int32_t slot = 0; slot < kMaxVirtualTouchSlots; ++slot) {
                if (mapping->m_ids1C[slot] == -1) {
                    node->controllerSlot = slot;
                    mapping->m_ids1C[slot] = node->buttonId;
                    DispatchSwfButtonEventImpl(node->swfMenuId, node->mcPath, node->eventName, slot);
                    break;
                }
            }
        }
    }

    // 2. Newly released buttons (mouseUp list at m_list14)
    {
        HudButtonEventNode *sentinel = reinterpret_cast<HudButtonEventNode *>(mapping->m_list14);
        for (HudButtonEventNode *node = sentinel->next; node != sentinel; node = node->next) {
            glf::SimpleButton::Self *btn = GetControllerButton(inputDevice, static_cast<uint32_t>(node->buttonId));
            if (static_cast<uint8_t>(glf::SimpleButton::WasReleased(btn)) == 0u) {
                continue;
            }
            node->controllerSlot = -1;
            for (int32_t slot = 0; slot < kMaxVirtualTouchSlots; ++slot) {
                if (mapping->m_ids1C[slot] == node->buttonId) {
                    node->controllerSlot = slot;
                    DispatchSwfButtonEventImpl(node->swfMenuId, node->mcPath, node->eventName, slot);
                    mapping->m_ids1C[slot] = -1;
                    break;
                }
            }
        }
    }

    // 3. Held buttons (continuous list at m_list04)
    {
        HudButtonEventNode *sentinel = reinterpret_cast<HudButtonEventNode *>(mapping->m_list04);
        for (HudButtonEventNode *node = sentinel->next; node != sentinel; node = node->next) {
            glf::SimpleButton::Self *btn = GetControllerButton(inputDevice, static_cast<uint32_t>(node->buttonId));
            if (static_cast<uint8_t>(glf::SimpleButton::IsDown(btn)) == 0u) {
                continue;
            }
            node->controllerSlot = -1;
            for (int32_t slot = 0; slot < kMaxVirtualTouchSlots; ++slot) {
                if (mapping->m_ids1C[slot] == node->buttonId) {
                    node->controllerSlot = slot;
                    DispatchSwfButtonEventImpl(node->swfMenuId, node->mcPath, node->eventName, slot);
                    break;
                }
            }
        }
    }

    // 4. Cutscene/mission skip button ("btn_skip") mapped to button 0 (A)
    const bool btn0Pressed  = (static_cast<uint8_t>(glf::SimpleButton::WasPressed(GetControllerButton(inputDevice, 0u))) != 0u);
    const bool btn0Released = (!btn0Pressed &&
                               static_cast<uint8_t>(glf::SimpleButton::WasReleased(GetControllerButton(inputDevice, 0u))) != 0u);
    if (btn0Pressed || btn0Released) {
        SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
        if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
            SwfCharHandle btnSkip;
            FindSwfCharacter(hudMenu->m_flashFx, "btn_skip", btnSkip);
            if (gameswf::CharacterHandle::opNe(btnSkip.AsSelf(),
                                               static_cast<const gameswf::Character::Self *>(nullptr)) &&
                gameswf::CharacterHandle::isVisible(btnSkip.AsSelf()) != 0)
            {
                const bool isPressedNow =
                    (static_cast<uint8_t>(glf::SimpleButton::WasPressed(GetControllerButton(inputDevice, 0u))) != 0u);
                InvokeSwfMethodNoArgs(btnSkip, isPressedNow ? "press" : "release");
            }
        }
    }
}

void ToggleVtolIfButton1Released(int32_t inputDevice)
{
    glf::SimpleButton::Self *btn1 = GetControllerButton(inputDevice, 1u);
    if (static_cast<uint8_t>(glf::SimpleButton::WasReleased(btn1)) == 0u) {
        return;
    }

    SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
    if (hudMenu == nullptr || hudMenu->m_flashFx == nullptr) {
        return;
    }

    SwfCharHandle vtolBtn;
    FindSwfCharacter(hudMenu->m_flashFx, "VTOL_mc", vtolBtn);
    if (gameswf::CharacterHandle::isVisible(vtolBtn.AsSelf()) != 0) {
        InvokeSwfMethodNoArgs(vtolBtn, "toggle");
    }
}

void DispatchStickReleaseEvent(bool useLeftRightMode)
{
    InputStickEvent ev{};
    if (useLeftRightMode) {
        ev.vtable  = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B668));
        ev.eventId = 10u;
    } else {
        ev.vtable  = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C558));
        ev.eventId = 8u;
    }
    sub_A736A0(static_cast<uint32_t *>(GetControlEventMgr()), &ev);
}

void CacheSpecialBrakeMappingHandle(HudButtonMappingSpecial *special)
{
    SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
    if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
        SwfCharHandle found;
        FindSwfCharacter(hudMenu->m_flashFx, "BrakeSmall_mc.mc_mapping", found);
        gameswf::CharacterHandle::opAssign(
            reinterpret_cast<gameswf::CharacterHandle::Self *>(&special->m_swfHandle),
            found.AsSelf());
    }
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

// Binary VA: 0xc1d440
GamepadControllerManager *GamepadControllerManager::GetInstance()
{
    if (byte_20DE880 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE880)) != 0) {
        new (&dword_20DE8A0) GamepadControllerManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20DE880));
        __cxa_atexit(&DestroyGamepadControllerManagerAtExit, &dword_20DE8A0, &unk_20D1280);
    }
    dword_20D42D0 = reinterpret_cast<uint8_t *>(&dword_20DE8A0);
    return reinterpret_cast<GamepadControllerManager *>(&dword_20DE8A0);
}

// Binary VA: 0xc1d7f0
GamepadControllerManager::GamepadControllerManager()
    : IGamepadControllerBase(),
      m_profileData(nullptr),
      m_flags10{ false, false, false },
      m_ids14{ -1, -1, -1 },
      m_flag20(false),
      m_field24(0),
      m_field28(-1),
      m_activeContext(-1),
      m_mappings{ nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr },
      m_flag80(true),
      m_inputDevice(nullptr),
      m_fields88{ 0u, 0u, 0u, 0u },
      m_field98(nullptr),
      m_fieldC0(0u),
      m_fieldC4(0u)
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

    uint8_t *dev = static_cast<uint8_t *>(Core::Memory::AllocateTracked(0xA0u, nullptr, 0, false));
    glf::InputDevice::Construct(reinterpret_cast<glf::InputDevice::Self *>(dev));
    *reinterpret_cast<void **>(dev) = &off_206B708;
    std::memset(dev + 80, 0, 24u);
    for (int off = 104; off < 152; off += 4) {
        glf::SimpleButton::SimpleButton(reinterpret_cast<glf::SimpleButton::Self *>(dev + off));
    }
    *reinterpret_cast<uint32_t *>(dev + 4) = kNumGamepadButtons;
    *reinterpret_cast<uint32_t *>(dev + 12) = 3u;
    *reinterpret_cast<void **>(dev + 156) = &dword_213B814;
    *reinterpret_cast<void **>(dev + 8) = dev + 104;
    *(dev + 152) = 1u;
    *(dev + 153) = 0u;
    *reinterpret_cast<void **>(dev + 16) = dev + 80;
    g4_std_compat::string_assign(dev + 156, "Generic", 7u);
    m_inputDevice = dev;
}

// Binary VA: 0xc1c960 (migrated g4r_c1c960)
int32_t GamepadControllerManager::vslot0_onEventA()
{
    glf::InputManager::Self *appInputMgr = reinterpret_cast<glf::InputManager::Self *>(
        static_cast<uintptr_t>(glf::App::GetInputMgr(
            reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(dword_20DDDC0)))));
    int32_t gamepad = glf::InputManager::GetGamepad(appInputMgr);
    m_field08 = reinterpret_cast<void *>(static_cast<uintptr_t>(gamepad));

    if (!m_flag20) {
        const bool gameReady = sub_629790();
        gamepad = (gamepad & ~0xFF) | (gameReady ? 1 : 0);
        if (gameReady) {
            m_flag20 = true;
        }
    }

    if (m_active && m_profileData != nullptr && m_flag20) {
        glf::App::Self *app = reinterpret_cast<glf::App::Self *>(
            static_cast<uintptr_t>(glf::App::GetInstance(nullptr)));
        const int inputMgr = glf::App::GetInputMgr(app);
        glf::InputManager::EmulateGamepadWin32(inputMgr, 9);

        if (m_profileData != nullptr) {
            if (m_flag80) {
                sub_5C6B50(
                    static_cast<int>(reinterpret_cast<uintptr_t>(m_profileData)),
                    static_cast<glf::Gamepad::Self *>(m_inputDevice),
                    reinterpret_cast<std::map<int, bool> *>(&m_map2C),
                    reinterpret_cast<std::map<int, AnalogStickMov> *>(&m_map44));
            }

            if (m_activeContext != -1 && m_mappings[m_activeContext] != nullptr) {
                m_mappings[m_activeContext]->vslot2_update(
                    static_cast<int32_t>(reinterpret_cast<uintptr_t>(m_inputDevice)));
            }

            const int player = sub_8F0680();
            if (player != 0) {
                const uint32_t playerFlags = *reinterpret_cast<const uint32_t *>(
                    static_cast<uintptr_t>(player) + 1872u);
                if ((playerFlags & 0x2000u) != 0u && (playerFlags & 0x1000u) == 0u) {
                    void *timeMgr = GetTimeMgr();
                    if (byte_20D1866 != 0 && !sub_631070(GetPopupMgr()) && HasAnyPressedKey(*this)) {
                        sub_51DED0(static_cast<int>(reinterpret_cast<uintptr_t>(timeMgr)));
                    }
                }
            }
        }

        glf::InputManager::EmulateGamepadWin32(inputMgr, 5);
        m_flag80 = false;
    }

    return gamepad;
}

// Binary VA: 0xc1c730
int32_t GamepadControllerManager::vslot1_onEventB(int32_t contextId)
{
    if (m_activeContext != contextId && m_activeContext <= 7) {
        m_activeContext = contextId;
    }
    m_flag80 = true;
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(this));
}

// Binary VA: 0xc1df60
void GamepadControllerManager::ApplyButtonsMappingToHud(bool showTouchButtons)
{
    if (!m_flag20) {
        return;
    }

    SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
    if (hudMenu == nullptr || hudMenu->m_flashFx == nullptr) {
        return;
    }

    const bool showActions = (m_field28 == -1) || showTouchButtons;

    // 1. Call documents.menus_hud.actionButtonsVisibility(showActions)
    SwfASValue visArg;
    visArg.SetBool(showActions);
    {
        SwfScopedString methodName("actionButtonsVisibility");
        SwfScopedString className("menus_hud");
        SwfScopedString pkgName("documents");
        SwfASClassHandle cls;
        SwfASValue retVal;

        gameswf::RenderFX::findClass(
            reinterpret_cast<gameswf::RenderFX::Self *>(&cls),
            static_cast<const gameswf::String::Self *>(hudMenu->m_flashFx),
            pkgName.AsConstSelf(),
            className.AsSelf());
        gameswf::ASClassHandle::invokeStaticMethod(
            reinterpret_cast<gameswf::ASClassHandle::Self *>(&retVal),
            reinterpret_cast<const gameswf::String::Self *>(&cls),
            reinterpret_cast<const gameswf::ASValue::Self *>(methodName.AsConstSelf()),
            visArg.AsSelf(),
            1);
    }

    // 2. Build ASArray of button mapping labels and assign documents.menus_hud.setButtonsMapping
    gameswf::Player::Self *player = static_cast<gameswf::Player::Self **>(hudMenu->m_flashFx)[9];
    gameswf::ASArray::Self *asArray = reinterpret_cast<gameswf::ASArray::Self *>(
        static_cast<uintptr_t>(sub_4EBBF0(0x4Cu, 1)));
    gameswf::ASArray::Construct(asArray, player);

    const uint8_t *profileBytes = static_cast<const uint8_t *>(m_profileData);
    const uint32_t vecStart = *reinterpret_cast<const uint32_t *>(profileBytes + 200);
    const uint32_t vecEnd   = *reinterpret_cast<const uint32_t *>(profileBytes + 204);
    const uint32_t count    = (vecEnd - vecStart) >> 2;

    const char **copiedNames = nullptr;
    if (count != 0u) {
        if (count > 0x3FFFFFFFu) {
            sub_18FFEE0();
        }
        copiedNames = reinterpret_cast<const char **>(opNew(4u * count));
    }

    const char **copyOut = copiedNames;
    for (uint32_t cur = vecStart; cur != vecEnd; cur += 4u) {
        if (copyOut != nullptr) {
            g4_std::string::construct_copy(copyOut, cur);
        }
        ++copyOut;
    }

    if (showActions && copiedNames != copyOut) {
        for (const char **it = copiedNames; it != copyOut; ++it) {
            SwfASValue labelVal;
            labelVal.SetString(*it);
            gameswf::ASArray::push(asArray, labelVal.AsConstSelf());
        }
    }

    {
        SwfASValue arrayVal;
        arrayVal.SetObject(asArray);
        if (asArray != nullptr) {
            gameswf::RefCounted::addRef(asArray);
        }

        SwfScopedString memberName("setButtonsMapping");
        SwfScopedString className("menus_hud");
        SwfScopedString pkgName("documents");
        SwfASClassHandle cls;

        gameswf::RenderFX::findClass(
            reinterpret_cast<gameswf::RenderFX::Self *>(&cls),
            static_cast<const gameswf::String::Self *>(hudMenu->m_flashFx),
            pkgName.AsConstSelf(),
            className.AsSelf());
        gameswf::ASClassHandle::setMember(
            reinterpret_cast<gameswf::ASClassHandle::Self *>(&cls),
            memberName.AsConstSelf(),
            arrayVal.AsConstSelf());
    }

    if (copiedNames != copyOut) {
        for (const char **it = copiedNames; it != copyOut; ++it) {
            g4_std::string::Destroy(it);
        }
    }
    if (copiedNames != nullptr) {
        opDelete(copiedNames);
    }
}

// Binary VA: 0xc1fa10
void GamepadControllerManager::DisconnectController()
{
    if (!m_active || m_profileData == nullptr) {
        return;
    }

    m_flags10[0] = false;
    sub_5BB5A0(static_cast<int>(reinterpret_cast<uintptr_t>(m_profileData)));
    m_ids14[2] = -1;
    m_field28 = -1;
    m_active = false;
    HideMogaCustomControlsSection(this);
    ResetRbTree(m_map2C, false);
    ResetRbTree(m_map44, true);
    m_flag80 = true;

    sub_7A9D50(static_cast<uint32_t *>(GetMenuMgr()), 22);
    ApplyButtonsMappingToHud(true);
}

// Binary VA: 0xc20180 (D1) / 0xc20330 (D0)
GamepadControllerManager::~GamepadControllerManager()
{
    uint32_t *profile = static_cast<uint32_t *>(m_profileData);
    if (profile != nullptr) {
        void **profileSlots = reinterpret_cast<void **>(profile);
        auto *endStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[51]);
        auto *curStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[50]);
        if (endStr != curStr) {
            do {
                auto *item = curStr;
                curStr = reinterpret_cast<gameswf::CharacterHandle::Self *>(reinterpret_cast<char *>(curStr) + 4);
                g4_std::string::Destroy(item);
            } while (endStr != curStr);
            curStr = static_cast<gameswf::CharacterHandle::Self *>(profileSlots[50]);
        }
        if (curStr != nullptr) {
            opDelete(curStr);
        }
        g4_std::Rb_tree_int_pair_int_const_strin_314bef::M_erase(
            profile + 43,
            static_cast<uint32_t *>(profileSlots[45]));
        opDelete(profile);
    }
    m_profileData = nullptr;

    if (m_inputDevice != nullptr) {
        G4_VCALL<void>(m_inputDevice, 20);
    }
    m_inputDevice = nullptr;

    sub_5BC940();

    for (int i = 0; i < 8; ++i) {
        if (m_mappings[i] != nullptr) {
            G4_VCALL<void>(m_mappings[i], 4);
        }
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
      m_mappings{ nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr },
      m_buttonWasDown{ false, false, false, false, false, false, false, false, false, false, false, false },
      m_prevStickX(0.0f),
      m_prevStickY(0.0f),
      m_disconnectTimeoutMs(kDisconnectTimeoutMs)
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

// Binary VA: 0xc285a0
int32_t HudGamepadController::vslot0_onEventA()
{
    glf::App::Self *app = reinterpret_cast<glf::App::Self *>(
        static_cast<uintptr_t>(glf::App::GetInstance(nullptr)));
    const int inputMgr = glf::App::GetInputMgr(app);
    glf::InputManager::EmulateGamepadWin32(inputMgr, 9);

    glf::InputManager::Self *appInputMgr = reinterpret_cast<glf::InputManager::Self *>(
        static_cast<uintptr_t>(glf::App::GetInputMgr(
            reinterpret_cast<glf::App::Self *>(static_cast<uintptr_t>(dword_20DDDC0)))));
    const int32_t gamepad = glf::InputManager::GetGamepad(appInputMgr);
    bool connected = (gamepad != 0) &&
                     (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(gamepad) + 72u) != 0u);

    if (!m_active && connected) {
        m_disconnectTimeoutMs = kDisconnectTimeoutMs;
        if (sub_629790()) {
            SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
            if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
                SwfCharHandle analogStick;
                FindSwfCharacter(hudMenu->m_flashFx, "AnalogStick_mc", analogStick);
                gameswf::CharacterHandle::setVisible(analogStick.AsSelf(), false);
            }
        }
    } else {
        SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
        if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
            SwfCharHandle analogStick;
            FindSwfCharacter(hudMenu->m_flashFx, "AnalogStick_mc", analogStick);
            gameswf::CharacterHandle::setVisible(analogStick.AsSelf(), true);
        }
    }

    if (m_active && !connected) {
        m_disconnectTimeoutMs -= sub_51DF40(static_cast<int>(reinterpret_cast<uintptr_t>(GetTimeMgr())));
        if (m_disconnectTimeoutMs < 0) {
            m_active = false;
            sub_7A9D50(static_cast<uint32_t *>(GetMenuMgr()), 22);
        }
        connected = m_active;
    } else {
        m_active = connected;
    }

    m_field08 = reinterpret_cast<void *>(static_cast<uintptr_t>(gamepad));

    if (connected) {
        if (m_activeMapping != -1 && m_mappings[m_activeMapping] != nullptr) {
            m_mappings[m_activeMapping]->vslot2_update(gamepad);
        }

        for (uint32_t btnIdx = 0u; btnIdx < static_cast<uint32_t>(kNumGamepadButtons); ++btnIdx) {
            if (m_buttonWasDown[btnIdx]) {
                if (static_cast<uint8_t>(glf::SimpleButton::IsDown(GetControllerButton(gamepad, btnIdx))) == 0u) {
                    DispatchGamepadButtonReleasedEvent(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
                                                       static_cast<int32_t>(btnIdx));
                }
            }
            m_buttonWasDown[btnIdx] =
                (static_cast<uint8_t>(glf::SimpleButton::IsDown(GetControllerButton(gamepad, btnIdx))) != 0u);
        }

        const float *stick = GetControllerStick(gamepad, 1u, true);
        const float stickX = stick[0];
        if (stickX > kDpadThreshold && m_prevStickX < kDpadThreshold) {
            DispatchGamepadButtonReleasedEvent(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), 5);
        } else if (stickX < -kDpadThreshold && m_prevStickX > -kDpadThreshold) {
            DispatchGamepadButtonReleasedEvent(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), 7);
        }

        const float *stickForY = GetControllerStick(gamepad, 1u, true);
        const float stickY = stickForY[1];
        if (stickY > kDpadThreshold && m_prevStickY < kDpadThreshold) {
            DispatchGamepadButtonReleasedEvent(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), 4);
        } else if (stickY < -kDpadThreshold && m_prevStickY > -kDpadThreshold) {
            DispatchGamepadButtonReleasedEvent(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), 6);
        }

        m_prevStickY = GetControllerStick(gamepad, 1u, true)[1];
        m_prevStickX = GetControllerStick(gamepad, 1u, true)[0];
    }

    glf::InputManager::EmulateGamepadWin32(inputMgr, 5);
    return 0;
}

// Binary VA: 0xc22bf0
int32_t HudGamepadController::vslot1_onEventB(int32_t mappingId)
{
    int32_t result = m_activeMapping;
    if (result != mappingId) {
        if (result != -1 && m_mappings[result] != nullptr) {
            m_mappings[result]->vslot4_onUp(static_cast<int32_t>(reinterpret_cast<uintptr_t>(m_field08)));
        }
        m_activeMapping = mappingId;
        if (mappingId != -1 && m_mappings[mappingId] != nullptr) {
            m_mappings[mappingId]->vslot3_onDown(static_cast<int32_t>(reinterpret_cast<uintptr_t>(m_field08)));
            return 0;
        }
    }
    return result;
}

// Binary VA: 0xc22cf0 (D1) / 0xc22ee0 (D0)
HudGamepadController::~HudGamepadController()
{
    for (int i = 0; i < 8; ++i) {
        if (m_mappings[i] != nullptr) {
            G4_VCALL<void>(m_mappings[i], 4);
        }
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

// Binary VA: 0xc22fd0 (migrated g4r_c22fd0; note GamepadAndButtonMapping.h:113 names params 2..4 differently)
void HudButtonMappingBase::DispatchSwfButtonEvent(
    uint32_t swfObj, const char *eventName, int32_t stageX, int32_t stageY)
{
    // True x86 4-arg semantics: (swfMenuId, mcPath, eventName, controllerSlot)
    DispatchSwfButtonEventImpl(
        swfObj,
        eventName,
        reinterpret_cast<const char *>(static_cast<uintptr_t>(stageX)),
        stageY);
}

void HudButtonMappingBase::registerButtonEvent(
    uint32_t listByteOffset, int32_t btnId, int32_t flag,
    const char *mcName, const char *eventName)
{
    uint32_t entry[5];
    sub_5BC910(entry, btnId, flag, mcName, eventName, 0);
    PushButtonEventNode(
        reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(this) + listByteOffset),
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

// Binary VA: 0xc234b0 (migrated g4r_c234b0)
void HudButtonMappingBase::vslot3_onDown(int32_t inputDevice)
{
    if (inputDevice == 0) {
        return;
    }

    HudButtonEventNode *sentinel = reinterpret_cast<HudButtonEventNode *>(m_list0C);
    for (HudButtonEventNode *node = sentinel->next; node != sentinel; node = node->next) {
        glf::SimpleButton::Self *btn = GetControllerButton(inputDevice, static_cast<uint32_t>(node->buttonId));
        if (static_cast<uint8_t>(glf::SimpleButton::IsDown(btn)) == 0u) {
            continue;
        }
        node->controllerSlot = -1;
        for (int32_t slot = 0; slot < kMaxVirtualTouchSlots; ++slot) {
            if (m_ids1C[slot] == -1) {
                node->controllerSlot = slot;
                m_ids1C[slot] = node->buttonId;
                DispatchSwfButtonEventImpl(node->swfMenuId, node->mcPath, node->eventName, slot);
                break;
            }
        }
    }
}

// Binary VA: 0xc23700 (migrated g4r_c23700)
void HudButtonMappingBase::vslot4_onUp(int32_t inputDevice)
{
    if (inputDevice == 0) {
        return;
    }

    HudButtonEventNode *sentinel = reinterpret_cast<HudButtonEventNode *>(m_list14);
    for (HudButtonEventNode *node = sentinel->next; node != sentinel; node = node->next) {
        glf::SimpleButton::Self *btn = GetControllerButton(inputDevice, static_cast<uint32_t>(node->buttonId));
        if (static_cast<uint8_t>(glf::SimpleButton::IsDown(btn)) == 0u) {
            continue;
        }
        node->controllerSlot = -1;
        for (int32_t slot = 0; slot < kMaxVirtualTouchSlots; ++slot) {
            if (m_ids1C[slot] == node->buttonId) {
                node->controllerSlot = slot;
                DispatchSwfButtonEventImpl(node->swfMenuId, node->mcPath, node->eventName, slot);
                m_ids1C[slot] = -1;
                break;
            }
        }
    }
}

// Binary VA: 0xc28d30 (migrated g4r_c28d30)
uint32_t HudButtonMappingBase::vslot5_handleAxis(
    int32_t inputDevice, float deadzone, int32_t useStick0, int32_t useLeftRightMode, float scale)
{
    const uint32_t player = static_cast<uint32_t>(sub_8F0680());
    if (player == 0u || IsGamePausedOrCutscene()) {
        return 0u;
    }

    const uint32_t numSticks = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(inputDevice))[3];
    uint32_t stickIdx = 0u;
    if (useStick0 != 0) {
        stickIdx = 0u;
    } else {
        if (numSticks == 0u) {
            return 0u;
        }
        stickIdx = 1u;
    }

    const float *stick = GetControllerStick(inputDevice, stickIdx, false);
    const float sx = stick[0];
    const float sy = stick[1];
    const bool active = (sx > deadzone) || (sy > deadzone) || (sx < -deadzone) || (sy < -deadzone);

    if (active) {
        if (scale <= 0.0f) {
            scale = 1.0f;
        }

        if (useLeftRightMode != 0) {
            const float steerX = fminf(fmaxf(sx / scale, -1.0f), 1.0f);
            InputStickEvent ev{};
            ev.vtable  = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B680));
            ev.eventId = 9u;
            ev.field08 = (steerX > 0.0f) ? 1u : 0u;
            ev.field0C = StoreFloatBits(std::fabs(steerX));
            sub_A736A0(static_cast<uint32_t *>(GetControlEventMgr()), &ev);
        } else {
            const float normX = sx / scale;
            const float normY = sy / scale;
            InputStickMoveEvent ev{};
            ev.vtable    = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205C570));
            ev.eventId   = 7u;
            ev.angle     = std::atan2(-normX, normY);
            ev.magnitude = fminf(std::sqrt(normX * normX + normY * normY), 1.0f);
            sub_A736A0(static_cast<uint32_t *>(GetControlEventMgr()), &ev);
        }

        m_flags2C[stickIdx] = true;
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
    }

    if (m_flags2C[stickIdx]) {
        m_flags2C[stickIdx] = false;
        DispatchStickReleaseEvent(useLeftRightMode != 0);
    }
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this));
}

// Binary VA: 0xc294c0
void HudButtonMappingBase::vslot6_updateStick(int32_t inputDevice, float deadzone)
{
    if (inputDevice == 0 || IsGamePausedOrCutscene()) {
        return;
    }

    const uint32_t numSticks = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(inputDevice))[3];
    if (numSticks <= 1u) {
        return;
    }

    const float *stick = GetControllerStick(inputDevice, 2u, false);
    const float sx = stick[0];
    const float sy = stick[1];
    const bool active = (sx > deadzone) || (sy > deadzone) || (sx < -deadzone) || (sy < -deadzone);

    if (!active) {
        if (m_flags2C[2]) {
            void *hudScreen = GetHudMgr()->GetTouchScreenPtr();
            if (hudScreen != nullptr) {
                uint8_t *screenBytes = static_cast<uint8_t *>(hudScreen);
                *reinterpret_cast<uint32_t *>(screenBytes + 144) = 0u;
                uint8_t *ctrlInfo = *reinterpret_cast<uint8_t **>(screenBytes + 140);
                ctrlInfo[1] = 0u;
            }
            m_flags2C[2] = false;
        }
        return;
    }

    void *activeCam = GetActiveCamera();
    if (activeCam != nullptr) {
        const float dx = sx * kCameraLookScale;
        const float dy = -sy * kCameraLookScale;
        G4_VCALL<void>(activeCam, 40, dx, dy);
    }

    void *hudScreen = GetHudMgr()->GetTouchScreenPtr();
    if (hudScreen != nullptr) {
        uint8_t *screenBytes = static_cast<uint8_t *>(hudScreen);
        *reinterpret_cast<uint32_t *>(screenBytes + 144) = 0u;
        uint8_t *ctrlInfo = *reinterpret_cast<uint8_t **>(screenBytes + 140);
        ctrlInfo[1] = 1u;
    }
    m_flags2C[2] = true;
}

// Binary VA: 0xc29c40
char HudButtonMappingBase::vslot7_handleButton(int32_t inputDevice, char useLeftRightMode)
{
    int result = sub_8F0680();
    if (result == 0 || IsGamePausedOrCutscene() || !m_flags2C[3]) {
        return static_cast<char>(result);
    }

    const bool allDpadUp =
        (static_cast<uint8_t>(glf::SimpleButton::IsUp(GetControllerButton(inputDevice, 7u))) != 0u) &&
        (static_cast<uint8_t>(glf::SimpleButton::IsUp(GetControllerButton(inputDevice, 5u))) != 0u) &&
        (static_cast<uint8_t>(glf::SimpleButton::IsUp(GetControllerButton(inputDevice, 4u))) != 0u) &&
        (static_cast<uint8_t>(glf::SimpleButton::IsUp(GetControllerButton(inputDevice, 6u))) != 0u);

    if (allDpadUp) {
        m_flags2C[3] = false;
        DispatchStickReleaseEvent(useLeftRightMode != 0);
        return 0;
    }

    if (m_flags2C[3] && useLeftRightMode != 0) {
        InputStickEvent ev{};
        ev.vtable  = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_205B680));
        ev.eventId = 9u;
        result = sub_A736A0(static_cast<uint32_t *>(GetControlEventMgr()), &ev);
    }
    return static_cast<char>(result);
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

// Binary VA: 0xc25d70
int32_t HudButtonMappingOnFoot::vslot2_update(int32_t inputDevice)
{
    UpdateMappedButtonsAndSkip(this, inputDevice);
    const float deadzone = GetDeadzone(inputDevice);
    const int32_t useStick0 = GetUseStick0Flag(inputDevice);
    vslot7_handleButton(inputDevice, 0);
    vslot5_handleAxis(inputDevice, deadzone, useStick0, 0, 2.0f);
    vslot6_updateStick(inputDevice, deadzone);
    return 0;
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
      m_sniperFields30{ 0u, 0u }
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

// Binary VA: 0xc25a40 (migrated g4r_c25a40; true 2-arg signature)
int32_t HudButtonMappingSniper::vslot2_update(int32_t inputDevice)
{
    const bool hasAnalog = HasAnalogSticks(inputDevice);
    const float deadzone = hasAnalog ? kAnalogDeadzone : kDigitalDeadzone;
    const int32_t useStick0 = hasAnalog ? 0 : 1;
    const uint32_t activeStickIdx = hasAnalog ? 1u : 0u;

    vslot8_sniperExtra(inputDevice, deadzone, useStick0);

    void *activeCam = GetActiveCamera();
    if (m_flags2C[activeStickIdx]) {
        const float sensitivity =
            *reinterpret_cast<const float *>(static_cast<const uint8_t *>(GetMenuMgr()) + 44u);
        const float aimX = LoadFloatBits(m_sniperFields30[0]);
        const float aimY = LoadFloatBits(m_sniperFields30[1]);
        const float dx = (aimX * sensitivity) * kCameraLookScale;
        const float dy = (sensitivity * aimY) * kCameraLookScale;
        G4_VCALL<void>(activeCam, 40, dx, -dy);

        void *hudScreen = GetHudMgr()->GetTouchScreenPtr();
        *(static_cast<uint8_t *>(hudScreen) + 152) = 1u;
    } else {
        G4_VCALL<void>(activeCam, 40, 0.0f, 0.0f);
    }

    UpdateMappedButtonsAndSkip(this, inputDevice);
    return 0;
}

// Binary VA: 0xc23940
void HudButtonMappingSniper::vslot8_sniperExtra(int32_t inputDevice, float deadzone, int32_t useStick0Raw)
{
    if (sub_8F0680() == 0) {
        return;
    }

    const uint32_t stickIdx = static_cast<uint32_t>(static_cast<uint8_t>(useStick0Raw) ^ 1u);
    m_flags2C[stickIdx] = false;

    const float *stick = GetControllerStick(inputDevice, stickIdx, false);
    const float sx = stick[0];
    const float sy = stick[1];
    if (sx > deadzone || sy > deadzone || sx < -deadzone || sy < -deadzone) {
        m_sniperFields30[0] = StoreFloatBits(fminf(fmaxf(sx, -1.0f), 1.0f));
        m_sniperFields30[1] = StoreFloatBits(fminf(fmaxf(-1.0f, sy), 1.0f));
        m_flags2C[stickIdx] = true;
    }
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

// Binary VA: 0xc24970 (migrated g4r_c24970)
int32_t HudButtonMappingVehicle::vslot2_update(int32_t inputDevice)
{
    UpdateMappedButtonsAndSkip(this, inputDevice);
    vslot6_updateStick(inputDevice, GetDeadzone(inputDevice));

    // Crosshair firing via button 0 when vehicle crosshair mode is active
    if (GetHudMgr()->IsCrosshairControlActive()) {
        if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(GetControllerButton(inputDevice, 0u))) != 0u) {
            SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
            if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
                SwfCharHandle crosshair;
                FindSwfCharacter(hudMenu->m_flashFx, "mc_crosshair", crosshair);
                if (gameswf::CharacterHandle::isVisible(crosshair.AsSelf()) != 0) {
                    const bool pressedNow =
                        (static_cast<uint8_t>(glf::SimpleButton::WasPressed(GetControllerButton(inputDevice, 0u))) != 0u);
                    SwfScopedString evtName;
                    InitSwfStringFromCstr(evtName, pressedNow ? "mouseDown" : "mouseUp");
                    gameswf::CharacterHandle::dispatchEvent(
                        crosshair.AsSelf(),
                        evtName.AsSelf(),
                        static_cast<gameswf::Self *>(nullptr),
                        -1);
                }
            }
        }
    }

    // Next radio station via button 11
    if (static_cast<uint8_t>(glf::SimpleButton::WasPressed(GetControllerButton(inputDevice, 11u))) != 0u) {
        SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
        if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
            SwfCharHandle radio;
            FindSwfCharacter(hudMenu->m_flashFx, "RadioAnimated_mc.Radio_mc", radio);
            InvokeSwfMethodNoArgs(radio, "nextStation");
        }
    }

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

// Binary VA: 0xc250f0
int32_t HudButtonMappingDrive::vslot2_update(int32_t inputDevice)
{
    HudButtonMappingVehicle::vslot2_update(inputDevice);
    vslot5_handleAxis(inputDevice, GetDeadzone(inputDevice), GetUseStick0Flag(inputDevice), 1, 1.0f);
    return static_cast<int32_t>(vslot7_handleButton(inputDevice, 1));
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

// Binary VA: 0xc25050
int32_t HudButtonMappingDriveAlt::vslot2_update(int32_t inputDevice)
{
    HudButtonMappingVehicle::vslot2_update(inputDevice);
    vslot5_handleAxis(inputDevice, GetDeadzone(inputDevice), GetUseStick0Flag(inputDevice), 0, 1.0f);
    return static_cast<int32_t>(vslot7_handleButton(inputDevice, 0));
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

// Binary VA: 0xc24e00 (migrated g4r_c24e00)
int32_t HudButtonMappingDriveArrows::vslot2_update(int32_t inputDevice)
{
    HudButtonMappingVehicle::vslot2_update(inputDevice);
    const float deadzone = GetDeadzone(inputDevice);
    const int32_t useStick0 = GetUseStick0Flag(inputDevice);
    ToggleVtolIfButton1Released(inputDevice);
    vslot5_handleAxis(inputDevice, deadzone, useStick0, 0, 1.0f);
    return static_cast<int32_t>(vslot7_handleButton(inputDevice, 0));
}

// Binary VA: 0xc236f0 (5-byte jmp thunk -> 0xc234b0)
void HudButtonMappingDriveArrows::vslot3_onDown(int32_t inputDevice)
{
    HudButtonMappingBase::vslot3_onDown(inputDevice);
}

// Binary VA: 0xc23930 (5-byte jmp thunk -> 0xc23700)
void HudButtonMappingDriveArrows::vslot4_onUp(int32_t inputDevice)
{
    HudButtonMappingBase::vslot4_onUp(inputDevice);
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
      m_field30(0u)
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

// Binary VA: 0xc25190 (migrated g4r_c25190)
int32_t HudButtonMappingSpecial::vslot2_update(int32_t inputDevice)
{
    HudButtonMappingVehicle::vslot2_update(inputDevice);
    vslot5_handleAxis(inputDevice, GetDeadzone(inputDevice), GetUseStick0Flag(inputDevice), 0, 1.0f);
    vslot7_handleButton(inputDevice, 0);

    gameswf::CharacterHandle::Self *brakeMappingHandle =
        reinterpret_cast<gameswf::CharacterHandle::Self *>(&m_swfHandle);
    if (gameswf::CharacterHandle::isValid(brakeMappingHandle) != 0) {
        gameswf::CharacterHandle::setVisible(brakeMappingHandle, false);
    }

    // Throttle/lift slide control driven by button 10 (up/accel) and button 8 (down/brake)
    const bool accelDown = (static_cast<uint8_t>(glf::SimpleButton::IsDown(GetControllerButton(inputDevice, 10u))) != 0u);
    const bool brakeDown = (static_cast<uint8_t>(glf::SimpleButton::IsDown(GetControllerButton(inputDevice, 8u))) != 0u);
    if (accelDown || brakeDown) {
        int32_t deltaInt = 0;
        float deltaRaw = 0.0f;
        bool brakingOnly = false;

        if (accelDown) {
            deltaInt = 0xFFFF;
            deltaRaw = kSlideMaxDeltaRaw;
        }
        if (brakeDown) {
            if (accelDown) {
                deltaInt = 0;
                deltaRaw = 0.0f;
            } else {
                deltaInt = -0xFFFF;
                deltaRaw = -kSlideMaxDeltaRaw;
                brakingOnly = true;
            }
        }

        SlideControl *slide = static_cast<SlideControl *>(GetHudMgr()->GetElements()[29]);
        if (slide != nullptr) {
            slide->processTouch(0);
            const float currentPos = slide->GetSlidePosition();
            m_field30 = StoreFloatBits(currentPos);

            if (deltaInt != 0) {
                const int32_t dtMs = *reinterpret_cast<const int32_t *>(
                    static_cast<uintptr_t>(dword_20DDDC0) + 1076u);
                const float nextPos = fminf(
                    fmaxf((kSlideStepPerMsRaw * static_cast<float>(dtMs)) * deltaRaw + currentPos, 0.0f),
                    1.0f);
                m_field30 = StoreFloatBits(nextPos);
                slide->SetSlidePosition(nextPos);

                SwfManager::MenuInfo *hudMenu = SwfManager::GetInstance()->GetMenuInfo(kSwfMenuHud);
                SwfCharHandle brakeBtn;
                if (hudMenu != nullptr && hudMenu->m_flashFx != nullptr) {
                    SwfCharHandle found;
                    FindSwfCharacter(hudMenu->m_flashFx, "BrakeSmall_mc", found);
                    gameswf::CharacterHandle::opAssign(brakeBtn.AsSelf(), found.AsSelf());
                }

                if (brakingOnly &&
                    nextPos == 0.0f &&
                    gameswf::CharacterHandle::opNe(brakeBtn.AsSelf(),
                                                   static_cast<const gameswf::Character::Self *>(nullptr)) &&
                    gameswf::CharacterHandle::isVisible(brakeBtn.AsSelf()) != 0 &&
                    gameswf::CharacterHandle::isEnabled(brakeBtn.AsSelf()) != 0)
                {
                    const int player = sub_8F0680();
                    G4_VCALL<void>(player, 400, 1.0f);
                }
            }
        }
    }

    const bool accelReleased = (static_cast<uint8_t>(glf::SimpleButton::WasReleased(GetControllerButton(inputDevice, 10u))) != 0u);
    const bool brakeReleased = (!accelReleased &&
                                static_cast<uint8_t>(glf::SimpleButton::WasReleased(GetControllerButton(inputDevice, 8u))) != 0u);
    if (accelReleased || brakeReleased) {
        SlideControl *slide = static_cast<SlideControl *>(GetHudMgr()->GetElements()[29]);
        if (slide != nullptr) {
            slide->processTouchRelease(0);
        }
    }

    ToggleVtolIfButton1Released(inputDevice);
    return 0;
}

// Binary VA: 0xc23610
void HudButtonMappingSpecial::vslot3_onDown(int32_t inputDevice)
{
    CacheSpecialBrakeMappingHandle(this);
    HudButtonMappingBase::vslot3_onDown(inputDevice);
}

// Binary VA: 0xc23850
void HudButtonMappingSpecial::vslot4_onUp(int32_t inputDevice)
{
    CacheSpecialBrakeMappingHandle(this);
    HudButtonMappingBase::vslot4_onUp(inputDevice);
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

// Binary VA: 0xc248b0
int32_t HudButtonMappingParachute::vslot2_update(int32_t inputDevice)
{
    UpdateMappedButtonsAndSkip(this, inputDevice);
    const float deadzone = GetDeadzone(inputDevice);
    const int32_t useStick0 = GetUseStick0Flag(inputDevice);
    vslot5_handleAxis(inputDevice, deadzone, useStick0, 0, 1.0f);
    vslot6_updateStick(inputDevice, deadzone);
    return static_cast<int32_t>(vslot7_handleButton(inputDevice, 0));
}

// ============================================================================
// Stage 1 Temporary ABI Bridges (external C++ / Recovered/*.c callers)
// ============================================================================

// Stage 1 temporary ABI bridge (external callers: TU03, recovered_gameplay.c)
// Binary VA: 0xc1d440
int *sub_C1D440()
{
    GamepadControllerManager::GetInstance();
    return reinterpret_cast<int *>(&dword_20D42D0);
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp)
// Binary VA: 0xc1dad0
int *sub_C1DAD0(int mgrPtr, int keyCode)
{
    auto *mgr = reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr));
    mgr->m_flag80 = true;
    KeyStateNode *node = FindOrInsertKeyStateNode(mgr->m_map2C, keyCode);
    node->isPressed = 0u;
    return reinterpret_cast<int *>(node);
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp)
// Binary VA: 0xc1dc10
int *sub_C1DC10(int mgrPtr, int axisX, int axisY, int axisZ, int stickKey)
{
    auto *mgr = reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr));
    AnalogStickNode *node = FindOrInsertAnalogStickNode(mgr->m_map44, stickKey);
    node->axisZ = axisZ;
    node->axisX = axisX;
    node->axisY = axisY;
    mgr->m_flag80 = true;
    return reinterpret_cast<int *>(node);
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp)
// Binary VA: 0xc1ded0
void sub_C1DED0()
{
}

// Stage 1 temporary ABI bridge (external callers: recovered_havok.c)
// Binary VA: 0xc1df50
int sub_C1DF50(int mgrPtr)
{
    const auto *mgr = reinterpret_cast<const GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr));
    return static_cast<int>(reinterpret_cast<uintptr_t>(mgr->m_profileData) + 200u);
}

// Stage 1 temporary ABI bridge (external callers: TU09, recovered_flagged.c)
// Binary VA: 0xc1e6f0
void sub_C1E6F0(int mgrPtr, char showTouchButtons)
{
    auto *mgr = reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr));
    mgr->m_flags10[2] = (showTouchButtons != 0);
    mgr->ApplyButtonsMappingToHud(showTouchButtons != 0);
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp)
// Binary VA: 0xc1e710
int sub_C1E710()
{
    return TryOpenPauseOrDisconnectedDialog();
}

// Stage 1 temporary ABI bridge (external callers: TU09)
// Binary VA: 0xc1e8c0
void sub_C1E8C0(int mgrPtr)
{
    ReloadAndSaveControllerProfile(
        reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr)));
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp)
// Binary VA: 0xc1f070
void sub_C1F070(uint32_t *mgrPtr, int keyCode)
{
    HandleControllerKeyDown(reinterpret_cast<GamepadControllerManager *>(mgrPtr), keyCode);
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp, recovered_gameplay.c)
// Binary VA: 0xc1fa10
void sub_C1FA10(int mgrPtr)
{
    reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr))->DisconnectController();
}

// Stage 1 temporary ABI bridge (external callers: PlatformMisc.cpp, TU09, recovered_flagged.c, recovered_gameplay.c)
// Binary VA: 0xc1fb80
int sub_C1FB80(int mgrPtr, int controllerType, uint8_t isCustom)
{
    return ConnectControllerProfile(
        reinterpret_cast<GamepadControllerManager *>(static_cast<uintptr_t>(mgrPtr)),
        controllerType,
        isCustom);
}

// Stage 1 temporary ABI bridge (external callers: recovered_gameplay.c)
// Binary VA: 0xc27dd0
int sub_C27DD0(int controllerPtr, int buttonIndex)
{
    DispatchGamepadButtonReleasedEvent(controllerPtr, buttonIndex);
    return 0;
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
