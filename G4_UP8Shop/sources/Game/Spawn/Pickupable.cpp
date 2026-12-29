#include "Core/Utils/DecompTypes.h"
#include "Game/Spawn/Pickupable.h"

extern "C" {
void g4r_75d940(int32_t g4p_a1);
void g4r_75dd20(int32_t g4p_a1);
int32_t g4r_75df10(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_765b90(uint32_t *g4p_arg0);
}

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t tailByte;
};

inline void AddIntProperty(XmlMap *obj, const char *propName, uint32_t offset, int32_t defaultVal)
{
    char allocTag = 0;
    uint32_t *desc = reinterpret_cast<uint32_t *>(opNew(0x10u));
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(desc + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    desc[1] = offset;
    desc[3] = static_cast<uint32_t>(defaultVal);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A188)); // G4_PTR32
    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(obj)), const_cast<char *>(propName), desc); // G4_PTR32
}

inline void AddStringProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    char allocTag = 0;
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);

    uint32_t *desc = reinterpret_cast<uint32_t *>(opNew(0x14u));
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A1C8)); // G4_PTR32
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(desc + 2)), // G4_PTR32
        const_cast<char *>(label),
        static_cast<int>(reinterpret_cast<uintptr_t>(&allocTag))); // G4_PTR32
    desc[1] = offset;
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A488)); // G4_PTR32
    g4_std::string::construct_copy(desc + 3, &tmpCopy);
    g4_std::string::Destroy(&tmpCopy);
    desc[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204A4C8)); // G4_PTR32
    g4_std::string::construct_copy(desc + 4, &defaultCopy);
    sub_A7A910(static_cast<int>(reinterpret_cast<uintptr_t>(obj)), const_cast<char *>(propName), desc); // G4_PTR32

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
}

inline int *GetPickupableManagerSingleton()
{
    if (byte_20D5D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D00)) != 0)
    {
        sub_71FF00(0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_71FE50), &dword_20D5D20, &unk_20D1280);
    }
    return (byte_20D5D24 == 0) ? reinterpret_cast<int *>(&dword_20D5D20) : nullptr;
}

inline int *GetEventManagerSingleton()
{
    if (byte_20D5480 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480)) != 0)
    {
        sub_A6BF60(&dword_20D54A0);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5480));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_A732E0), &dword_20D54A0, &unk_20D1280);
    }
    return (byte_20D54A8 == 0) ? reinterpret_cast<int *>(&dword_20D54A0) : nullptr;
}

inline int *GetItemRewardManagerSingleton()
{
    if (byte_20D2430 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430)) != 0)
    {
        sub_7D1280(&dword_20D2438);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2430));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_789DF0), &dword_20D2438, &unk_20D1280);
    }
    return (byte_20D243C == 0) ? reinterpret_cast<int *>(&dword_20D2438) : nullptr;
}

} // namespace

// ============================================================================
// Pickupable
// ============================================================================

void Pickupable::VerifyLayout()
{
    static_assert(sizeof(Pickupable) == 0x68, "Pickupable size mismatch");
    static_assert(alignof(Pickupable) == 4, "Pickupable align mismatch");
    static_assert(offsetof(Pickupable, m_isCollected) == 0x58, "Pickupable::m_isCollected");
    static_assert(offsetof(Pickupable, m_pickupType) == 0x5c, "Pickupable::m_pickupType");
    static_assert(offsetof(Pickupable, m_isActive) == 0x60, "Pickupable::m_isActive");
    static_assert(offsetof(Pickupable, m_flag61) == 0x61, "Pickupable::m_flag61");
    static_assert(offsetof(Pickupable, m_visual) == 0x64, "Pickupable::m_visual");
}

Pickupable::Pickupable(const char *className, int32_t pickupType)
    : Transformation(className)
    , m_isCollected(false)
    , m_pickupType(pickupType)
    , m_isActive(false)
    , m_flag61(false)
    , m_visual(nullptr)
{
    int *mgr = GetPickupableManagerSingleton();
    if (static_cast<uint32_t>(m_pickupType) <= 1u)
    {
        int *vec = &mgr[3 * m_pickupType + 8];
        uint32_t *finish = reinterpret_cast<uint32_t *>(mgr[3 * m_pickupType + 9]);
        if (finish == reinterpret_cast<uint32_t *>(mgr[3 * m_pickupType + 10]))
        {
            uint32_t selfPtr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
            g4_std::vector_Pickupable_55f798::M_insert_aux(
                static_cast<int>(reinterpret_cast<uintptr_t>(vec)),
                finish,
                static_cast<int>(reinterpret_cast<uintptr_t>(&selfPtr))); // G4_PTR32
        }
        else
        {
            if (finish != nullptr)
                *finish = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
            mgr[3 * m_pickupType + 9] = static_cast<int>(reinterpret_cast<uintptr_t>(finish + 1)); // G4_PTR32
        }
        mgr[m_pickupType + 14] = *vec;
    }
}

// Binary VA: 0x71d210
void Pickupable::DeclareProperties()
{
    Transformation::DeclareProperties();
}

// Binary VA: 0x714eb0
void Pickupable::PostLoadProperties()
{
}

// Binary VA: 0x71c150 (D1) / 0x71cf10 (D0), thunks -12: 0x71c140 / 0x71cf00
Pickupable::~Pickupable()
{
    if (m_visual != nullptr)
    {
        sub_880700(m_visual);
        opDelete(m_visual);
        m_visual = nullptr;
    }
}

// Binary VA: 0x7741f0
const void *Pickupable::GetRttiStatic()
{
    return &dword_20D61C4;
}

const void *Pickupable::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x75d940 (g4r_75d940)
void Pickupable::Update(int32_t dt)
{
    (void)dt;
    g4r_75d940(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x714ec0
void Pickupable::DBG_Draw()
{
}

// Binary VA: 0x774210
int32_t Pickupable::GetPickupableFrameActions()
{
    return -1;
}

int32_t Pickupable::getFrameActions() const
{
    return GetPickupableFrameActions();
}

// ============================================================================
// ItemDrop
// ============================================================================

void ItemDrop::VerifyLayout()
{
    static_assert(sizeof(ItemDrop) == 0x98, "ItemDrop size mismatch");
    static_assert(alignof(ItemDrop) == 4, "ItemDrop align mismatch");
    static_assert(offsetof(TailProbe<ItemDrop>, tailByte) == 0x95, "ItemDrop dsize != 0x95 (tail pad!)");
    static_assert(offsetof(ItemDrop, m_pickupSound) == 0x68, "ItemDrop::m_pickupSound");
    static_assert(offsetof(ItemDrop, m_bdae) == 0x6c, "ItemDrop::m_bdae");
    static_assert(offsetof(ItemDrop, m_bdaeLowRes) == 0x70, "ItemDrop::m_bdaeLowRes");
    static_assert(offsetof(ItemDrop, m_elapsedTime) == 0x74, "ItemDrop::m_elapsedTime");
    static_assert(offsetof(ItemDrop, m_despawnTimerWarning) == 0x78, "ItemDrop::m_despawnTimerWarning");
    static_assert(offsetof(ItemDrop, m_despawnTimer) == 0x7c, "ItemDrop::m_despawnTimer");
    static_assert(offsetof(ItemDrop, m_pickupVFXID) == 0x80, "ItemDrop::m_pickupVFXID");
    static_assert(offsetof(ItemDrop, m_shopItemOid) == 0x84, "ItemDrop::m_shopItemOid");
    static_assert(offsetof(ItemDrop, m_quantity) == 0x88, "ItemDrop::m_quantity");
    static_assert(offsetof(ItemDrop, m_field8C) == 0x8c, "ItemDrop::m_field8C");
    static_assert(offsetof(ItemDrop, m_str90) == 0x90, "ItemDrop::m_str90");
    static_assert(offsetof(ItemDrop, m_flag94) == 0x94, "ItemDrop::m_flag94");
}

// Binary VA: 0x768700
ItemDrop::ItemDrop(const char *className)
    : Pickupable(className, 1)
    , m_pickupSound{ reinterpret_cast<char *>(&dword_213B814) }
    , m_bdae{ reinterpret_cast<char *>(&dword_213B814) }
    , m_bdaeLowRes{ reinterpret_cast<char *>(&dword_213B814) }
    , m_elapsedTime(0)
    , m_despawnTimerWarning(0)
    , m_despawnTimer(0)
    , m_pickupVFXID(-1)
    , m_shopItemOid(-1)
    , m_quantity(1)
    , m_field8C(0)
    , m_str90{ reinterpret_cast<char *>(&dword_213B814) }
    , m_flag94(false)
{
}

// Binary VA: 0x71dab0
void ItemDrop::DeclareProperties()
{
    Transformation::DeclareProperties();
    AddIntProperty(this, "shopItemOid", static_cast<uint32_t>(offsetof(ItemDrop, m_shopItemOid)), 0);
    AddStringProperty(this, "bdae", static_cast<uint32_t>(offsetof(ItemDrop, m_bdae)));
    AddStringProperty(this, "bdaeLowRes", static_cast<uint32_t>(offsetof(ItemDrop, m_bdaeLowRes)));
    AddIntProperty(this, "pickupVFXID", static_cast<uint32_t>(offsetof(ItemDrop, m_pickupVFXID)), 0);
    AddStringProperty(this, "pickupSound", static_cast<uint32_t>(offsetof(ItemDrop, m_pickupSound)));
    AddIntProperty(this, "despawnTimer", static_cast<uint32_t>(offsetof(ItemDrop, m_despawnTimer)), 0);
    AddIntProperty(this, "despawnTimerWarning", static_cast<uint32_t>(offsetof(ItemDrop, m_despawnTimerWarning)), 0);
}

// Binary VA: 0x714d90
void ItemDrop::PostLoadProperties()
{
}

// Binary VA: 0x71cff0 (D1) / 0x71d100 (D0), thunks -12: 0x71cfe0 / 0x71d0f0
ItemDrop::~ItemDrop()
{
    g4_std::string::Destroy(&m_str90);
    g4_std::string::Destroy(&m_bdaeLowRes);
    g4_std::string::Destroy(&m_bdae);
    g4_std::string::Destroy(&m_pickupSound);
}

// Binary VA: 0x774340
const void *ItemDrop::GetRttiStatic()
{
    return &dword_20D61D0;
}

const void *ItemDrop::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x75df10 (g4r_75df10)
void ItemDrop::Update(int32_t dt)
{
    g4r_75df10(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// Binary VA: 0x714ea0
void ItemDrop::DBG_Draw()
{
}

// Binary VA: 0x714da0
bool ItemDrop::IsValid() const
{
    return m_shopItemOid >= 0 && static_cast<uint32_t>(m_shopItemOid) < static_cast<uint32_t>(dword_20D7EA0);
}

// Binary VA: 0x715280
const char *ItemDrop::GetNormalVisualFilename() const
{
    if (!IsValid())
        return nullptr;
    if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 163u) != 0 &&
        *reinterpret_cast<const uint32_t *>(m_bdaeLowRes.data - 12) != 0)
    {
        return m_bdaeLowRes.data;
    }
    return (*reinterpret_cast<const uint32_t *>(m_bdae.data - 12) != 0) ? m_bdae.data : nullptr;
}

// Binary VA: 0x714dd0
const char *ItemDrop::GetCollectedVisualFilename() const
{
    (void)IsValid();
    return nullptr;
}

// Binary VA: 0x714df0
const char *ItemDrop::GetIconNameFilename() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(m_shopItemOid) + 20u);
}

// Binary VA: 0x714e40
const char *ItemDrop::GetPickedUpSoundLabel() const
{
    if (!IsValid())
        return nullptr;
    return (*reinterpret_cast<const uint32_t *>(m_pickupSound.data - 12) != 0) ? m_pickupSound.data : nullptr;
}

// Binary VA: 0x714e70
int32_t ItemDrop::GetPickedUpVFXID() const
{
    return IsValid() ? m_pickupVFXID : 0;
}

// Binary VA: 0x765990
void ItemDrop::OnCollect()
{
    uint32_t ev[6];
    ev[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2059F70)); // G4_PTR32
    ev[1] = 27u;
    ev[2] = static_cast<uint32_t>(m_shopItemOid);
    sub_A736A0(GetEventManagerSingleton(), ev);

    sub_7E0DC0(
        GetItemRewardManagerSingleton(),
        static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    const uint32_t itemExtra = *reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D7E90) + 276u * static_cast<uint32_t>(m_shopItemOid) + 164u);
    sub_765480(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<gameswf::Self **>(&m_str90),
        itemExtra); // G4_PTR32

    int *mgr = GetPickupableManagerSingleton();
    mgr[2] = m_shopItemOid;
    m_isCollected = true;
}

// ============================================================================
// Collectible
// ============================================================================

void Collectible::VerifyLayout()
{
    static_assert(sizeof(Collectible) == 0x70, "Collectible size mismatch");
    static_assert(alignof(Collectible) == 4, "Collectible align mismatch");
    static_assert(offsetof(Collectible, m_collectibleID) == 0x68, "Collectible::m_collectibleID");
    static_assert(offsetof(Collectible, m_name) == 0x6c, "Collectible::m_name");
}

// Binary VA: 0x768500
Collectible::Collectible(const char *className)
    : Pickupable(className, 0)
    , m_collectibleID(-1)
    , m_name{ nullptr }
{
    int allocTmp[3];
    g4_std::string::construct_from_cstr(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_name)),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)),
        static_cast<int>(reinterpret_cast<uintptr_t>(allocTmp))); // G4_PTR32
}

// Binary VA: 0x71e170
void Collectible::DeclareProperties()
{
    Transformation::DeclareProperties();
    AddIntProperty(this, "collectibleID", static_cast<uint32_t>(offsetof(Collectible, m_collectibleID)), 0);
    AddStringProperty(this, "name", static_cast<uint32_t>(offsetof(Collectible, m_name)));
}

// Binary VA: 0x714b90
void Collectible::PostLoadProperties()
{
}

// Binary VA: 0x71cd30 (D1) / 0x71ce20 (D0), thunks -12: 0x71cd20 / 0x71ce10
Collectible::~Collectible()
{
    g4_std::string::Destroy(&m_name);
}

// Binary VA: 0x774220
const void *Collectible::GetRttiStatic()
{
    return &dword_20D61DC;
}

const void *Collectible::GetRtti() const
{
    return GetRttiStatic();
}

// Binary VA: 0x75dd20 (g4r_75dd20)
void Collectible::Update(int32_t dt)
{
    (void)dt;
    g4r_75dd20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x714d80
void Collectible::DBG_Draw()
{
}

// Binary VA: 0x714ba0
bool Collectible::IsValid() const
{
    return m_collectibleID >= 0 && static_cast<uint32_t>(m_collectibleID) < static_cast<uint32_t>(dword_20D9EE0);
}

// Binary VA: 0x7153b0
const char *Collectible::GetNormalVisualFilename() const
{
    if (!IsValid())
        return nullptr;
    const uintptr_t entry = static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID);
    const char *lowRes = *reinterpret_cast<const char *const *>(entry + 12u);
    if (*reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D90F0) + 540u * dword_20BAD70 + 162u) == 0 ||
        lowRes == nullptr ||
        glf::Strlen(reinterpret_cast<glf::Self *>(const_cast<char *>(lowRes)), nullptr) == 0)
    {
        return *reinterpret_cast<const char *const *>(entry + 8u);
    }
    return lowRes;
}

// Binary VA: 0x714bd0
const char *Collectible::GetCollectedVisualFilename() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 16u);
}

// Binary VA: 0x714c20
const char *Collectible::GetIconNameFilename() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 20u);
}

// Binary VA: 0x714c70
const char *Collectible::GetPickedUpSoundLabel() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 28u);
}

// Binary VA: 0x715360
int32_t Collectible::GetPickedUpVFXID() const
{
    if (!IsValid())
        return 0;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 24u);
}

// Binary VA: 0x765b90 (g4r_765b90)
void Collectible::OnCollect()
{
    g4r_765b90(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x714cc0
int32_t Collectible::GetStatCounterID() const
{
    if (!IsValid())
        return -1;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 44u);
}

// Binary VA: 0x714d20
int32_t Collectible::GetStockRewardID() const
{
    if (!IsValid())
        return -1;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + 68u * static_cast<uint32_t>(m_collectibleID) + 48u);
}
