// World pickupable entities: Pickupable, ItemDrop, Collectible.

#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/Online/ItemManager.h"
#include "Game/Spawn/Pickupable.h"
#include "Game/Spawn/SpawnManagers.h"

#include <cstring>
#include <new>

namespace {

template <typename Base>
struct W3eSpawnW4TailProbe : public Base {
    uint8_t tailByte;
};

constexpr size_t kPickupVisualAllocSize = 0x44u;
constexpr uint32_t kShopItemRowStride = 276u;
constexpr uint32_t kCollectibleRowStride = 68u;
constexpr uint32_t kPlatformProfileStride = 540u;
constexpr int32_t kStatCounterCollectibleFound = 36;

inline bool IsCowStringNonEmpty(const G4CowStringSlot &str)
{
    return *reinterpret_cast<const uint32_t *>(str.data - 12) != 0;
}

inline int *GetDialogManagerSingleton()
{
    if (byte_20D5D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70)) != 0)
    {
        sub_785A60(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D5D78)));
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_785B80), &dword_20D5D78, &unk_20D1280);
    }
    return (byte_20D5D7C == 0) ? reinterpret_cast<int *>(&dword_20D5D78) : nullptr;
}

inline bool MatchesRttiHierarchy(void *obj, const void *targetRtti)
{
    if (obj == nullptr)
        return false;
    auto *rtti = reinterpret_cast<const void *const *>(
        static_cast<uintptr_t>(G4_VCALL<uint32_t>(obj, 16)));
    while (rtti != nullptr)
    {
        if (rtti == targetRtti)
            return true;
        rtti = static_cast<const void *const *>(rtti[1]);
    }
    return false;
}

inline void AddIntProperty(XmlMap *obj, const char *propName, uint32_t offset, int32_t defaultVal)
{
    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<int32_t>)))))
        SimpleTypeProperty<int32_t>(offset, label, defaultVal);
    sub_A7A910(obj, const_cast<char *>(propName), desc);
}

inline void AddStringProperty(XmlMap *obj, const char *propName, uint32_t offset)
{
    G4CowStringSlot emptySrc = { reinterpret_cast<char *>(&dword_213B814) };
    G4CowStringSlot defaultCopy = { nullptr };
    G4CowStringSlot tmpCopy = { nullptr };
    g4_std::string::construct_copy(&defaultCopy, &emptySrc);
    g4_std::string::construct_copy(&tmpCopy, &defaultCopy);

    const char *label = obj->m_alwaysNeedSymbols ? propName : "NonEmptyString";
    auto *desc = ::new (reinterpret_cast<void *>(static_cast<uintptr_t>(opNew(sizeof(SimpleTypeProperty<G4CowStringSlot>)))))
        SimpleTypeProperty<G4CowStringSlot>(offset, label, tmpCopy, defaultCopy);
    g4_std::string::Destroy(&tmpCopy);
    sub_A7A910(obj, const_cast<char *>(propName), desc);

    g4_std::string::Destroy(&defaultCopy);
    g4_std::string::Destroy(&emptySrc);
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
    PickupableManager *mgr = PickupableManager::GetInstance();
    if (static_cast<uint32_t>(m_pickupType) <= 1u)
    {
        G4VectorRaw *vec = &mgr->m_pickupables[m_pickupType];
        auto **finish = static_cast<Pickupable **>(vec->m_finish);
        if (finish == static_cast<Pickupable **>(vec->m_endOfStorage))
        {
            Pickupable *selfPtr = this;
            g4_std::vector_Pickupable_55f798::M_insert_aux(
                vec,
                reinterpret_cast<char *>(finish),
                reinterpret_cast<int *>(&selfPtr));
        }
        else
        {
            if (finish != nullptr)
                *finish = this;
            vec->m_finish = finish + 1;
        }
        if (m_pickupType == 0)
            mgr->m_collectibleScanCursor = vec->m_start;
        else
            mgr->m_itemDropScanCursor = vec->m_start;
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
        sub_880700(static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)));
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

// Binary VA: 0x75d940
void Pickupable::Update(int32_t /*dt*/)
{
    if (!IsValid() || !m_isActive)
        return;

    bool skipVisualUpdate = false;
    if (m_visual == nullptr)
    {
        const bool streamingIdle =
            (*reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(sub_5FDB10()) + 224u) == 0);
        if (streamingIdle && m_visual == nullptr)
        {
            const char *normalVisual = GetNormalVisualFilename();
            const char *collectedVisual = GetCollectedVisualFilename();
            const bool missingCollectedVisual =
                m_flag61 &&
                (collectedVisual == nullptr ||
                 glf::Strlen(reinterpret_cast<glf::Self *>(const_cast<char *>(collectedVisual))) == 0);

            if (!missingCollectedVisual)
            {
                void *visual = reinterpret_cast<void *>(
                    static_cast<uintptr_t>(sub_4EBBF0(kPickupVisualAllocSize, 1)));
                sub_873BC0(static_cast<int>(reinterpret_cast<uintptr_t>(visual)));
                m_visual = visual;

                if (visual == nullptr)
                {
                    skipVisualUpdate = true;
                }
                else
                {
                    const char *selectedVisual = m_flag61 ? collectedVisual : normalVisual;
                    if (selectedVisual != nullptr &&
                        glf::Strlen(reinterpret_cast<glf::Self *>(const_cast<char *>(selectedVisual))) != 0)
                    {
                        const char *iconName = GetIconNameFilename();
                        if (iconName != nullptr &&
                            glf::Strlen(reinterpret_cast<glf::Self *>(const_cast<char *>(iconName))) != 0)
                        {
                            sub_873CA0(
                                static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                                const_cast<char *>(iconName));
                        }
                        sub_873C90(static_cast<uint8_t *>(m_visual), 1);
                        sub_873C50(
                            static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                            static_cast<int>(reinterpret_cast<uintptr_t>(
                                static_cast<int (*)(int, int)>(&sub_715450))),
                            static_cast<int>(reinterpret_cast<uintptr_t>(this)));
                        sub_873C70(
                            static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                            static_cast<int>(reinterpret_cast<uintptr_t>(
                                static_cast<int *(*)(int *, int)>(&sub_7208D0))),
                            static_cast<int>(reinterpret_cast<uintptr_t>(this)));
                        sub_880AB0(
                            static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                            const_cast<char *>(selectedVisual),
                            0);
                    }
                }
            }
        }
    }

    if (!skipVisualUpdate && m_visual != nullptr)
    {
        sub_873D40(static_cast<uint32_t *>(m_visual));
        if (static_cast<uint8_t>(sub_873ED0(static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)))) != 0)
        {
            void *visual = m_visual;
            if (visual != nullptr)
            {
                sub_880700(static_cast<int>(reinterpret_cast<uintptr_t>(visual)));
                opDelete(visual);
                m_visual = nullptr;
            }
        }
    }

    if (!m_flag61 && sub_8F0680() != 0)
        sub_7350E0(reinterpret_cast<int *>(this), 0);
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
    static_assert(offsetof(W3eSpawnW4TailProbe<ItemDrop>, tailByte) == 0x95, "ItemDrop dsize != 0x95 (tail pad!)");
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

// Binary VA: 0x75df10
void ItemDrop::Update(int32_t dt)
{
    Pickupable::Update(dt);

    if (m_despawnTimer > 0 && !m_flag94)
    {
        m_elapsedTime += dt;
        if (m_elapsedTime < m_despawnTimer)
        {
            if (m_elapsedTime >= m_despawnTimerWarning && m_visual != nullptr)
            {
                sub_874310(
                    static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                    static_cast<int>(reinterpret_cast<uintptr_t>("near_idle_force_despawn")));
            }
        }
        else
        {
            if (m_visual != nullptr)
            {
                sub_8743D0(
                    static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)),
                    static_cast<int>(reinterpret_cast<uintptr_t>("force_despawn")));
                sub_873DE0(static_cast<int>(reinterpret_cast<uintptr_t>(m_visual)));
            }
            m_isCollected = true;
        }
    }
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
    const uintptr_t profile = static_cast<uintptr_t>(dword_20D90F0) + kPlatformProfileStride * dword_20BAD70;
    if (*reinterpret_cast<const uint8_t *>(profile + 163u) != 0 && IsCowStringNonEmpty(m_bdaeLowRes))
        return m_bdaeLowRes.data;
    return IsCowStringNonEmpty(m_bdae) ? m_bdae.data : nullptr;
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
        static_cast<uintptr_t>(dword_20D7E90) + kShopItemRowStride * static_cast<uint32_t>(m_shopItemOid) + 20u);
}

// Binary VA: 0x714e40
const char *ItemDrop::GetPickedUpSoundLabel() const
{
    if (!IsValid())
        return nullptr;
    return IsCowStringNonEmpty(m_pickupSound) ? m_pickupSound.data : nullptr;
}

// Binary VA: 0x714e70
int32_t ItemDrop::GetPickedUpVFXID() const
{
    return IsValid() ? m_pickupVFXID : 0;
}

// Binary VA: 0x765990
void ItemDrop::OnCollect()
{
    EvItemObjectPicked ev(m_shopItemOid);
    EventManager::GetInstance()->raise(&ev);

    sub_7E0DC0(
        ItemManager::GetInstance(),
        reinterpret_cast<uint32_t *>(this));

    const uint32_t itemColor = *reinterpret_cast<const uint32_t *>(
        static_cast<uintptr_t>(dword_20D7E90) + kShopItemRowStride * static_cast<uint32_t>(m_shopItemOid) + 164u);
    sub_765480(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<gameswf::Self **>(&m_str90),
        itemColor);

    PickupableManager *mgr = PickupableManager::GetInstance();
    mgr->m_field08 = m_shopItemOid;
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
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&m_name),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)));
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

// Binary VA: 0x75dd20
void Collectible::Update(int32_t dt)
{
    Pickupable::Update(dt);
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
    const uintptr_t entry =
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID);
    const char *lowRes = *reinterpret_cast<const char *const *>(entry + 12u);
    const uintptr_t profile = static_cast<uintptr_t>(dword_20D90F0) + kPlatformProfileStride * dword_20BAD70;
    if (*reinterpret_cast<const uint8_t *>(profile + 162u) == 0 ||
        lowRes == nullptr ||
        glf::Strlen(reinterpret_cast<glf::Self *>(const_cast<char *>(lowRes))) == 0)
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
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 16u);
}

// Binary VA: 0x714c20
const char *Collectible::GetIconNameFilename() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 20u);
}

// Binary VA: 0x714c70
const char *Collectible::GetPickedUpSoundLabel() const
{
    if (!IsValid())
        return nullptr;
    return *reinterpret_cast<const char *const *>(
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 28u);
}

// Binary VA: 0x715360
int32_t Collectible::GetPickedUpVFXID() const
{
    if (!IsValid())
        return 0;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 24u);
}

// Binary VA: 0x765b90
void Collectible::OnCollect()
{
    if (!IsValid())
        return;

    PickupableManager *mgr = PickupableManager::GetInstance();
    const int32_t collectedCount = sub_735DB0(
        static_cast<int>(reinterpret_cast<uintptr_t>(mgr)),
        m_collectibleID);

    int32_t totalOfType = 0;
    auto **begin = static_cast<Pickupable **>(mgr->m_pickupables[0].m_start);
    auto **end = static_cast<Pickupable **>(mgr->m_pickupables[0].m_finish);
    for (Pickupable **it = begin; it != end; ++it)
    {
        Pickupable *entry = *it;
        if (entry != nullptr && MatchesRttiHierarchy(entry, Collectible::GetRttiStatic()))
        {
            if (static_cast<Collectible *>(entry)->m_collectibleID == m_collectibleID)
                ++totalOfType;
        }
    }

    const uintptr_t row =
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID);
    int32_t rewardAmount = 0;
    if (IsValid())
    {
        rewardAmount = *reinterpret_cast<const int32_t *>(row + 56u);
        if (rewardAmount >= 0)
            sub_91F230(sub_8F0680(), rewardAmount);
    }
    else
    {
        sub_91F230(sub_8F0680(), 0);
    }

    auto *locMgr = *reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(dword_20DDDC0) + 864u);
    G4CowStringSlot rewardFormatted = { nullptr };
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&rewardFormatted),
        const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)));
    sub_5B82B0(
        static_cast<int>(reinterpret_cast<uintptr_t>(sub_59D770())),
        static_cast<int>(reinterpret_cast<uintptr_t>(&rewardFormatted)),
        0,
        rewardAmount);

    G4CowStringSlot notificationText = { reinterpret_cast<char *>(&dword_213B814) };
    const char *locFmt = sub_AC5E50(locMgr, *reinterpret_cast<const int32_t *>(row + 36u));
    sub_AF1D00_var(
        locMgr,
        static_cast<int>(reinterpret_cast<uintptr_t>(&notificationText)),
        const_cast<char *>(locFmt),
        collectedCount,
        totalOfType,
        rewardFormatted.data);

    const uint32_t notifColor = *reinterpret_cast<const uint32_t *>(row + 32u);
    sub_765480(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<gameswf::Self **>(&notificationText),
        notifColor);

    sub_8F3C20(sub_8F0680(), kStatCounterCollectibleFound, 1);

    bool awardedStockReward = false;
    int32_t stockRewardId = 0;
    if (collectedCount == totalOfType)
    {
        sub_8F3C20(sub_8F0680(), GetStatCounterID(), 1);
        const int32_t rewardId = GetStockRewardID();
        stockRewardId = rewardId;
        if (rewardId >= 0 && static_cast<uint32_t>(rewardId) < static_cast<uint32_t>(dword_20D7EA0))
        {
            uint8_t *stockItem = sub_5B5800(sub_59D770(), rewardId);
            if (stockItem != nullptr)
            {
                G4CowStringSlot iconPath = { nullptr };
                g4_std::string::construct_copy(
                    &iconPath,
                    reinterpret_cast<G4CowStringSlot *>(stockItem + 28));
                g4_std::string::append(&iconPath, const_cast<char *>(".tga"), 4u);

                G4CowStringSlot rewardTitle = { nullptr };
                sub_8F7500(
                    reinterpret_cast<uint32_t *>(&rewardTitle),
                    static_cast<int>(reinterpret_cast<uintptr_t>(stockItem)));

                int32_t emptyParams[3] = { 0, 0, 0 };
                uint8_t iconAsValue[40] = {};
                gameswf::ASValue::setString(
                    reinterpret_cast<gameswf::ASValue::Self *>(iconAsValue),
                    iconPath.data);

                G4CowStringSlot emptyBody = { nullptr };
                g4_std::string::construct_from_cstr(
                    reinterpret_cast<uint32_t *>(&emptyBody),
                    const_cast<char *>(reinterpret_cast<const char *>(&unk_1B15112)));

                sub_7E2D40(
                    GetDialogManagerSingleton(),
                    reinterpret_cast<uint8_t *>(const_cast<char *>("RewardDialog")),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&notificationText)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&rewardTitle)),
                    static_cast<int>(reinterpret_cast<uintptr_t>(&emptyBody)),
                    0,
                    reinterpret_cast<gameswf::ASValue::Self *>(iconAsValue),
                    static_cast<int>(reinterpret_cast<uintptr_t>(emptyParams)),
                    0);

                g4_std::string::Destroy(&emptyBody);
                gameswf::ASValue::dropRefs(reinterpret_cast<gameswf::ASValue::Self *>(iconAsValue));
                sub_7163C0(emptyParams);

                sub_5B6CE0(
                    reinterpret_cast<uint32_t *>(sub_59D770()),
                    reinterpret_cast<uint32_t *>(stockItem),
                    1);

                g4_std::string::Destroy(&rewardTitle);
                g4_std::string::Destroy(&iconPath);
                awardedStockReward = true;
            }
            else
            {
                stockRewardId = 0;
            }
        }
        else
        {
            stockRewardId = 0;
        }
    }

    PickupableManager *mgrAfter = PickupableManager::GetInstance();
    mgrAfter->m_field0C = m_collectibleID;
    g4_std::string::assign_str(&mgrAfter->m_str10, &m_name);

    auto *gameInst = static_cast<uint32_t *>(sub_548500());
    if (sub_557AC0(1) && gameInst[42] != 0)
    {
        const int32_t trackingId = *reinterpret_cast<const int32_t *>(row + 40u);
        G4CowStringSlot nameCopy = { nullptr };
        g4_std::string::construct_copy(&nameCopy, &m_name);

        auto *trackerInst = static_cast<uint32_t *>(sub_548500());
        const int32_t tracker = sub_557AC0(1) ? static_cast<int32_t>(trackerInst[42]) : 0;
        sub_50E570(
            tracker,
            const_cast<const char **>(&nameCopy.data),
            trackingId,
            rewardAmount,
            awardedStockReward ? 1 : 0,
            awardedStockReward ? stockRewardId : 0);
        g4_std::string::Destroy(&nameCopy);
    }

    g4_std::string::Destroy(&notificationText);
    g4_std::string::Destroy(&rewardFormatted);
}

// Binary VA: 0x714cc0
int32_t Collectible::GetStatCounterID() const
{
    if (!IsValid())
        return -1;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 44u);
}

// Binary VA: 0x714d20
int32_t Collectible::GetStockRewardID() const
{
    if (!IsValid())
        return -1;
    return *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(dword_20D9ED0) + kCollectibleRowStride * static_cast<uint32_t>(m_collectibleID) + 48u);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20595A8, _ZTV11Collectible, 8); // [ZTV] 0x20595a8
G4_BIND_VTABLE(off_2059610, _ZTV11Collectible, 112); // [ZTV] 0x2059610
G4_BIND_VTABLE(off_2059628, _ZTV8ItemDrop, 8); // [ZTV] 0x2059628
G4_BIND_VTABLE(off_2059688, _ZTV8ItemDrop, 104); // [ZTV] 0x2059688
G4_BIND_VTABLE(off_20596A8, _ZTV10Pickupable, 8); // [ZTV] 0x20596a8
G4_BIND_VTABLE(off_2059708, _ZTV10Pickupable, 104); // [ZTV] 0x2059708
// Bound 6 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
