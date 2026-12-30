#include "Game/CoreStates/Wave24GameManagers.h"

#include <cstring>
#include <new>

extern "C" {
void g4r_7bd090(int32_t g4p_a1);
void g4r_65b680(void *g4p_a1, char *g4p_s, int32_t g4p_a3);
int32_t g4r_6752c0(int32_t g4p_a1);
}

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_tailByte;
};

static inline void InitEmptyRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

static inline int FloatToIntBits(float f)
{
    int bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    return bits;
}

} // namespace

// ============================================================================
// 1. ValueMap (TU03/TU18, off_204A6A0 [2 slots], 52/52/4)
// ============================================================================

void ValueMap::VerifyLayout()
{
    static_assert(sizeof(ValueMap) == 52, "ValueMap size mismatch");
    static_assert(alignof(ValueMap) == 4, "ValueMap align mismatch");
    static_assert(offsetof(ValueMap, m_map04) == 0x04, "ValueMap::m_map04 mismatch");
    static_assert(offsetof(ValueMap, m_map1C) == 0x1c, "ValueMap::m_map1C mismatch");
    static_assert(sizeof(ValueData) == 8, "ValueMap::ValueData size mismatch");
}

ValueMap::ValueMap()
{
    InitEmptyRbTree(m_map04);
    InitEmptyRbTree(m_map1C);
}

// Binary VA: 0x5f6940 (D1) / 0x5f69a0 (D0)
ValueMap::~ValueMap()
{
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map1C)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_map1C.m_parent));
    g4_std::Rb_tree_int_pair_int_const_Value_ad49a0::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_map04)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_map04.m_parent));
}

// ============================================================================
// 2. AbilityManager (TU11, off_205B530 [2 slots], 56/56/4)
// ============================================================================

void AbilityManager::VerifyLayout()
{
    static_assert(sizeof(AbilityManager) == 56, "AbilityManager size mismatch");
    static_assert(alignof(AbilityManager) == 4, "AbilityManager align mismatch");
    static_assert(offsetof(AbilityManager, m_definitions) == 0x08, "m_definitions mismatch");
    static_assert(offsetof(AbilityManager, m_definitionCount) == 0x14, "m_definitionCount mismatch");
    static_assert(offsetof(AbilityManager, m_abilities) == 0x18, "m_abilities mismatch");
    static_assert(offsetof(AbilityManager, m_categoryLists) == 0x28, "m_categoryLists mismatch");
    static_assert(offsetof(AbilityManager, m_activeCategory) == 0x34, "m_activeCategory mismatch");
    static_assert(sizeof(AbilityDefinition) == 16, "AbilityDefinition size mismatch");
    static_assert(sizeof(Ability) == 24, "Ability size mismatch");
}

// Binary VA: 0x8155a0
AbilityManager::AbilityManager()
    : glf::Singleton<AbilityManager>(),
      m_definitions{ nullptr, nullptr, nullptr },
      m_definitionCount(0),
      m_abilities{ nullptr, nullptr, nullptr },
      m_abilityCount(0),
      m_categoryLists(nullptr),
      m_categoryCount(0),
      m_field30(0),
      m_activeCategory(-1)
{
    const uint32_t defCount = static_cast<uint32_t>(dword_20D9F40);
    m_definitionCount = defCount;
    sub_7F8FE0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_definitions)), defCount); // G4_PTR32
    if (m_definitionCount != 0)
    {
        int rowOff = 0;
        uint32_t idx = 0;
        do
        {
            uint8_t *def = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(sub_4EBBF0(0x10u, 1))); // G4_PTR32
            *reinterpret_cast<uint32_t *>(def + 0) = idx;
            *reinterpret_cast<uint32_t *>(def + 8) = 1065353216u;
            *reinterpret_cast<uint32_t *>(def + 4) = 0u;
            const uintptr_t rowPtr = static_cast<uintptr_t>(dword_20D9F30 + rowOff); // G4_PTR32
            rowOff += 36;
            const float val = *reinterpret_cast<float *>(rowPtr + 8);
            *reinterpret_cast<float *>(def + 8) = 0.01f * val;
            *reinterpret_cast<float *>(def + 12) = *reinterpret_cast<float *>(rowPtr + 12) - val;
            reinterpret_cast<uint8_t **>(m_definitions.m_start)[idx++] = def;
        }
        while (idx < m_definitionCount);
    }
    sub_804C00(reinterpret_cast<uint32_t *>(this));
    sub_8150F0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x7f9d00 (D1) / 0x7f9c00 (D0)
AbilityManager::~AbilityManager()
{
    if (m_definitionCount != 0)
    {
        void **defs = reinterpret_cast<void **>(m_definitions.m_start);
        for (uint32_t i = 0; i < m_definitionCount; ++i)
        {
            if (defs[i] != nullptr)
                opDelete(defs[i]);
            defs[i] = nullptr;
        }
    }
    if (m_abilityCount != 0)
    {
        uint8_t **abilities = reinterpret_cast<uint8_t **>(m_abilities.m_start);
        for (uint32_t i = 0; i < m_abilityCount; ++i)
        {
            uint8_t *ab = abilities[i];
            if (ab != nullptr)
            {
                *reinterpret_cast<uint32_t *>(ab + 12) = *reinterpret_cast<uint32_t *>(ab + 8);
                g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(ab + 20))); // G4_PTR32
                void *innerBuf = *reinterpret_cast<void **>(ab + 8);
                if (innerBuf != nullptr)
                    opDelete(innerBuf);
                opDelete(ab);
            }
            abilities[i] = nullptr;
        }
    }
    void *abBuf = m_abilities.m_start;
    void *defBuf = m_definitions.m_start;
    m_definitions.m_finish = defBuf;
    m_abilities.m_finish = abBuf;
    m_definitionCount = 0;
    m_abilityCount = 0;
    if (abBuf != nullptr)
    {
        opDelete(abBuf);
        defBuf = m_definitions.m_start;
    }
    if (defBuf != nullptr)
        opDelete(defBuf);
    // ~Singleton<AbilityManager>() sets m_isDestroyed = true
}

AbilityManager *AbilityManager::GetInstance()
{
    if (byte_20D4D00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00)) != 0)
    {
        sub_8155A0(static_cast<int>(reinterpret_cast<uintptr_t>(&unk_20D4D20))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7F9D00), &unk_20D4D20, &unk_20D1280);
    }
    AbilityManager *inst = reinterpret_cast<AbilityManager *>(&unk_20D4D20);
    return inst->m_isDestroyed ? nullptr : inst;
}

// ============================================================================
// 3. DistrictManager (TU10, off_205A1B0 [2 slots], 44/41/4 [TAIL-PAD TRAP!])
// ============================================================================

void DistrictManager::VerifyLayout()
{
    static_assert(sizeof(DistrictManager) == 44, "DistrictManager size mismatch");
    static_assert(alignof(DistrictManager) == 4, "DistrictManager align mismatch");
    static_assert(offsetof(DistrictManager, m_properties) == 0x08, "m_properties mismatch");
    static_assert(offsetof(DistrictManager, m_districts) == 0x18, "m_districts mismatch");
    static_assert(offsetof(DistrictManager, m_flag28) == 0x28, "m_flag28 mismatch");
    static_assert(offsetof(TailProbe<DistrictManager>, m_tailByte) == 41, "DistrictManager dsize must be 41");
}

// Binary VA: 0x7be4e0
DistrictManager::DistrictManager()
    : glf::Singleton<DistrictManager>(),
      m_properties{ nullptr, nullptr, nullptr },
      m_propertyCount(0),
      m_districts{ nullptr, nullptr, nullptr },
      m_districtCount(0),
      m_flag28(false)
{
    sub_7BDD00(reinterpret_cast<uint32_t *>(this));
    sub_7BDFB0(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x780640 (D1) / 0x780570 (D0)
DistrictManager::~DistrictManager()
{
    if (m_propertyCount != 0)
    {
        uint32_t *props = reinterpret_cast<uint32_t *>(m_properties.m_start);
        for (uint32_t i = 0; i < m_propertyCount; ++i)
        {
            if (props[i] != 0)
                G4_VCALL<void>(props[i], 4);
            props[i] = 0;
        }
    }
    if (m_districtCount != 0)
    {
        uint32_t *dists = reinterpret_cast<uint32_t *>(m_districts.m_start);
        for (uint32_t i = 0; i < m_districtCount; ++i)
        {
            if (dists[i] != 0)
                G4_VCALL<void>(dists[i], 4);
            dists[i] = 0;
        }
    }
    void *distBuf = m_districts.m_start;
    void *propBuf = m_properties.m_start;
    m_properties.m_finish = propBuf;
    m_districts.m_finish = distBuf;
    m_propertyCount = 0;
    if (distBuf != nullptr)
    {
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(distBuf))); // G4_PTR32
        propBuf = m_properties.m_start;
    }
    if (propBuf != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(propBuf))); // G4_PTR32
}

DistrictManager *DistrictManager::GetInstance()
{
    if (byte_20D6120 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6120)) != 0)
    {
        sub_7BE4E0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D6140))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D6120));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_780640), &dword_20D6140, &unk_20D1280);
    }
    DistrictManager *inst = reinterpret_cast<DistrictManager *>(&dword_20D6140);
    return inst->m_isDestroyed ? nullptr : inst;
}

// ============================================================================
// 4. GameObjectManager (TU03, off_2049AC0 [4 slots], 72/72/4)
// ============================================================================

void GameObjectManager::VerifyLayout()
{
    static_assert(sizeof(GameObjectManager) == 72, "GameObjectManager size mismatch");
    static_assert(alignof(GameObjectManager) == 4, "GameObjectManager align mismatch");
    static_assert(offsetof(GameObjectManager, m_lists) == 0x20, "m_lists mismatch");
    static_assert(offsetof(GameObjectManager, m_aliases) == 0x24, "m_aliases mismatch");
    static_assert(offsetof(GameObjectManager, m_flag38) == 0x38, "m_flag38 mismatch");
    static_assert(offsetof(GameObjectManager, m_vec3C) == 0x3c, "m_vec3C mismatch");
    static_assert(sizeof(Alias) == 8, "GameObjectManager::Alias size mismatch");
}

// Binary VA: 0x5b3af0 / 0x5ab200
GameObjectManager::GameObjectManager()
    : glf::Singleton<GameObjectManager>(),
      m_fields08{ 0, 0, 0, 0, 0, 0 },
      m_lists(nullptr),
      m_aliases{ nullptr, nullptr, nullptr },
      m_flag38(false),
      m_flag39(false),
      m_vec3C{ nullptr, nullptr, nullptr }
{
    uint32_t *raw = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBC30(0x64u, 1))); // G4_PTR32
    raw[0] = 4u;
    for (int i = 0; i < 4; ++i)
    {
        uint32_t *slot = raw + 1 + 6 * i;
        slot[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2049A88)); // G4_PTR32
        slot[1] = static_cast<uint32_t>(-1);
        slot[2] = 0u;
        slot[3] = 0u;
        slot[4] = 0u;
        slot[5] = 0u;
    }
    m_lists = reinterpret_cast<GameObjectList *>(raw + 1);
}

// Binary VA: 0x5abaf0 (D1) / 0x5ad240 (D0)
GameObjectManager::~GameObjectManager()
{
    if (m_vec3C.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_vec3C.m_start))); // G4_PTR32
    uint8_t *cur = reinterpret_cast<uint8_t *>(m_aliases.m_start);
    uint8_t *end = reinterpret_cast<uint8_t *>(m_aliases.m_finish);
    if (cur != end)
    {
        do
        {
            g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
            cur += 8;
        }
        while (cur != end);
        cur = reinterpret_cast<uint8_t *>(m_aliases.m_start);
    }
    if (cur != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(cur))); // G4_PTR32
}

// Binary VA: 0x5a7df0 (one-way delegation to TU03 body)
GameObjectInterface *GameObjectManager::Remove(GameObjectInterface *obj)
{
    return reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(
        sub_5A7DF0(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(obj)))));
}

// Binary VA: 0x5c1160 (one-way delegation to TU03 body)
GameObjectInterface *GameObjectManager::RemoveAndDestroy(GameObjectInterface *obj)
{
    return reinterpret_cast<GameObjectInterface *>(static_cast<uintptr_t>(
        sub_5C1160(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(obj)))));
}

GameObjectManager *GameObjectManager::GetInstance()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4A60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    GameObjectManager *inst = reinterpret_cast<GameObjectManager *>(&dword_20D4A60);
    return inst->m_isDestroyed ? nullptr : inst;
}

// ============================================================================
// 5. InboxManager (TU10, off_205A218 [2 slots], 132/132/4)
// ============================================================================

void InboxManager::VerifyLayout()
{
    static_assert(sizeof(InboxManager) == 132, "InboxManager size mismatch");
    static_assert(alignof(InboxManager) == 4, "InboxManager align mismatch");
    static_assert(offsetof(InboxManager, m_ownedPtr08) == 0x08, "m_ownedPtr08 mismatch");
    static_assert(offsetof(InboxManager, m_str18) == 0x18, "m_str18 mismatch");
    static_assert(offsetof(InboxManager, m_friendTimeEvents) == 0x28, "m_friendTimeEvents mismatch");
    static_assert(offsetof(InboxManager, m_mutex44) == 0x44, "m_mutex44 mismatch");
    static_assert(offsetof(InboxManager, m_weeklyRewards) == 0x78, "m_weeklyRewards mismatch");
}

// Binary VA: 0x7a0040 / 0x7a0fc0
InboxManager::InboxManager()
    : glf::SingletonWithDep<InboxManager, online::OnlineServiceManager>(),
      m_ownedPtr08(nullptr),
      m_ownedPtr0C(nullptr),
      m_ownedPtr10(nullptr),
      m_flag14(true),
      m_flag15(false),
      m_str18{ reinterpret_cast<char *>(&dword_213B814) },
      m_messages{ nullptr, nullptr, nullptr },
      m_field40(0),
      m_mutex44{ nullptr },
      m_field48(0),
      m_str4C{ reinterpret_cast<char *>(&dword_213B814) },
      m_str50{ reinterpret_cast<char *>(&dword_213B814) },
      m_field54(-1),
      m_field58(-1),
      m_flag5C(false),
      m_field60(0),
      m_field64(0),
      m_uintVec68{ nullptr, nullptr, nullptr },
      m_field74(0),
      m_weeklyRewards{ nullptr, nullptr, nullptr }
{
    InitEmptyRbTree(m_friendTimeEvents);
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutex44)), 0); // G4_PTR32
    sub_548500();
}

// Binary VA: 0x7ae4a0 (D1) / 0x7ae5d0 (D0)
InboxManager::~InboxManager()
{
    if (m_ownedPtr08 != nullptr)
        opDelete(m_ownedPtr08);
    m_ownedPtr08 = nullptr;
    if (m_ownedPtr0C != nullptr)
        opDelete(m_ownedPtr0C);
    m_ownedPtr0C = nullptr;
    if (m_ownedPtr10 != nullptr)
        opDelete(m_ownedPtr10);
    m_ownedPtr10 = nullptr;

    sub_7AE300(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32

    void **cur = reinterpret_cast<void **>(m_weeklyRewards.m_start);
    void **end = reinterpret_cast<void **>(m_weeklyRewards.m_finish);
    if (cur != end)
    {
        do
        {
            if (cur[12] != nullptr)
                opDelete(cur[12]);
            g4_std::string::Destroy(cur + 1);
            void **elem = cur;
            cur += 15;
            g4_std::string::Destroy(elem);
        }
        while (cur != end);
        cur = reinterpret_cast<void **>(m_weeklyRewards.m_start);
    }
    if (cur != nullptr)
        opDelete(cur);

    if (m_uintVec68.m_start != nullptr)
        opDelete(m_uintVec68.m_start);

    g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(&m_str50))); // G4_PTR32
    g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(&m_str4C))); // G4_PTR32
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex44));
    g4_std::Rb_tree_unsigned_int_pair_unsign_0717e0::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_friendTimeEvents)), // G4_PTR32
        m_friendTimeEvents.m_parent);
    if (m_messages.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_messages.m_start))); // G4_PTR32
    g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(&m_str18))); // G4_PTR32
}

InboxManager *InboxManager::GetInstance()
{
    if (byte_20D2C40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40)) != 0)
    {
        sub_7A0040(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D2C60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D2C40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7AE4A0), &dword_20D2C60, &unk_20D1280);
    }
    InboxManager *inst = reinterpret_cast<InboxManager *>(&dword_20D2C60);
    return inst->m_isDestroyed ? nullptr : inst;
}

// ============================================================================
// 6. MenuModelHandler (TU10, off_205A370 [2 slots], 36/36/4)
// ============================================================================

void MenuModelHandler::VerifyLayout()
{
    static_assert(sizeof(MenuModelHandler) == 36, "MenuModelHandler size mismatch");
    static_assert(alignof(MenuModelHandler) == 4, "MenuModelHandler align mismatch");
    static_assert(offsetof(MenuModelHandler, m_models) == 0x04, "m_models mismatch");
    static_assert(offsetof(MenuModelHandler, m_field1C) == 0x1c, "m_field1C mismatch");
    static_assert(offsetof(MenuModelHandler, m_currentName) == 0x20, "m_currentName mismatch");
}

// Binary VA: 0x794ab0
MenuModelHandler::MenuModelHandler()
    : m_field1C(-1),
      m_currentName{ reinterpret_cast<char *>(&dword_213B814) }
{
    InitEmptyRbTree(m_models);
}

// Binary VA: 0x7bd090 (non-circular delegation to g4r_7bd090) / 0x7bd340 (D0)
MenuModelHandler::~MenuModelHandler()
{
    g4r_7bd090(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// ============================================================================
// 7. PhysicsWorld (TU05, off_204DE28 [38 slots, 19 pure], 172/172/4)
// ============================================================================

void PhysicsWorld::VerifyLayout()
{
    static_assert(sizeof(PhysicsWorld) == 172, "PhysicsWorld size mismatch");
    static_assert(alignof(PhysicsWorld) == 4, "PhysicsWorld align mismatch");
    static_assert(offsetof(PhysicsWorld, m_streamer) == 0x0c, "m_streamer mismatch");
    static_assert(offsetof(PhysicsWorld, m_restitution) == 0x14, "m_restitution mismatch");
    static_assert(offsetof(PhysicsWorld, m_collisionRestitution) == 0x18, "m_collisionRestitution mismatch");
    static_assert(offsetof(PhysicsWorld, m_filterInfo) == 0x20, "m_filterInfo mismatch");
    static_assert(offsetof(PhysicsWorld, m_materialInfo) == 0x24, "m_materialInfo mismatch");
    static_assert(offsetof(PhysicsWorld, m_pushControls) == 0x28, "m_pushControls mismatch");
    static_assert(offsetof(PhysicsWorld, m_breakableListeners) == 0x34, "m_breakableListeners mismatch");
    static_assert(offsetof(PhysicsWorld, m_bodies) == 0x4c, "m_bodies mismatch");
    static_assert(offsetof(PhysicsWorld, m_vec88) == 0x88, "m_vec88 mismatch");
    static_assert(offsetof(PhysicsWorld, m_stateManagers) == 0x94, "m_stateManagers mismatch");
    static_assert(sizeof(CollideOutput) == 84, "PhysicsWorld::CollideOutput size mismatch");
}

// Binary VA: 0x67c120 (C2)
void PhysicsWorld::ConstructBase(PhysicsWorld *self)
{
    self->m_cinfoField08 = 0;
    self->m_cinfoField0C = 0;
    self->m_field10 = 0;
    self->m_restitution = 0.1f;
    self->m_collisionRestitution = 0.9f;
    self->m_frameCount = 0;
    self->m_pushControls = { nullptr, nullptr, nullptr };
    InitEmptyRbTree(self->m_breakableListeners);
    self->m_bodies = { nullptr, nullptr, nullptr };
    self->m_groundBodies = { nullptr, nullptr, nullptr };
    self->m_bodiesToAdd = { nullptr, nullptr, nullptr };
    self->m_bodiesToRemove = { nullptr, nullptr, nullptr };
    self->m_explosions = { nullptr, nullptr, nullptr };
    self->m_vec88 = { nullptr, nullptr, nullptr };
    InitEmptyRbTree(self->m_stateManagers);

    uint32_t *matInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x24u))); // G4_PTR32
    matInfo[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204D000)); // G4_PTR32
    matInfo[2] = 0;
    matInfo[3] = 0;
    matInfo[6] = 0;
    matInfo[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(matInfo + 2)); // G4_PTR32
    matInfo[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(matInfo + 2)); // G4_PTR32
    matInfo[7] = 0;
    matInfo[8] = 0;
    sub_67B940(matInfo);
    self->m_materialInfo = reinterpret_cast<PhysicsMaterialInfo *>(matInfo);

    uint32_t *filtInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x88u))); // G4_PTR32
    sub_65DD50(filtInfo);
    self->m_filterInfo = reinterpret_cast<PhysicsFilterInfo *>(filtInfo);

    const uintptr_t streamer = static_cast<uintptr_t>(opNew(0xA0u)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(streamer + 0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204DEC8)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(streamer + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(streamer + 40) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 44) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 48) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 32) = static_cast<uint32_t>(streamer + 32);
    *reinterpret_cast<uint32_t *>(streamer + 36) = static_cast<uint32_t>(streamer + 32);
    *reinterpret_cast<uint32_t *>(streamer + 52) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 56) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 60) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 108) = static_cast<uint32_t>(streamer + 100);
    *reinterpret_cast<uint32_t *>(streamer + 112) = static_cast<uint32_t>(streamer + 100);
    *reinterpret_cast<uint32_t *>(streamer + 8) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 12) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 16) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 20) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 24) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 28) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 72) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 76) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 80) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 84) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 88) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 92) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 100) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 104) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 116) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 120) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 124) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 128) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 136) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 140) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 152) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 144) = static_cast<uint32_t>(streamer + 136);
    *reinterpret_cast<uint32_t *>(streamer + 148) = static_cast<uint32_t>(streamer + 136);
    *reinterpret_cast<uint8_t *>(streamer + 156) = 1;
    *reinterpret_cast<uint32_t *>(streamer + 68) = 0;
    *reinterpret_cast<uint32_t *>(streamer + 64) = 0;
    self->m_streamer = reinterpret_cast<PhysicsStreamer *>(streamer);
}

PhysicsWorld::PhysicsWorld()
{
    ConstructBase(this);
}

// Binary VA: 0x675360 (D1) / 0x6755a0 (D0)
PhysicsWorld::~PhysicsWorld()
{
    const uintptr_t header = reinterpret_cast<uintptr_t>(&m_stateManagers.m_headerColor);
    for (uintptr_t node = reinterpret_cast<uintptr_t>(m_stateManagers.m_left);
         node != header;
         node = static_cast<uintptr_t>(sub_1904890(static_cast<int>(node)))) // G4_PTR32
    {
        void *mgr = *reinterpret_cast<void **>(node + 20);
        if (mgr != nullptr)
        {
            sub_6C4E00(mgr);
            opDelete(mgr);
        }
    }
    g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_stateManagers)), // G4_PTR32
        m_stateManagers.m_parent);
    m_stateManagers.m_left = &m_stateManagers.m_headerColor;
    m_stateManagers.m_parent = nullptr;
    m_stateManagers.m_right = &m_stateManagers.m_headerColor;
    m_stateManagers.m_nodeCount = 0;

    if (m_filterInfo != nullptr)
        opDelete(m_filterInfo);
    m_filterInfo = nullptr;

    if (m_streamer != nullptr)
        G4_VCALL<void>(m_streamer, 4);
    m_streamer = nullptr;

    g4_std::Rb_tree_string_pair_string_const_6fe71e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_stateManagers)), // G4_PTR32
        m_stateManagers.m_parent);

    void **v88Cur = reinterpret_cast<void **>(m_vec88.m_start);
    void **v88End = reinterpret_cast<void **>(m_vec88.m_finish);
    if (v88Cur != v88End)
    {
        do
        {
            if (v88Cur[7] != nullptr)
                opDelete(v88Cur[7]);
            v88Cur += 10;
        }
        while (v88Cur != v88End);
        v88Cur = reinterpret_cast<void **>(m_vec88.m_start);
    }
    if (v88Cur != nullptr)
        opDelete(v88Cur);

    if (m_explosions.m_start != nullptr)
        opDelete(m_explosions.m_start);

    auto destroyHandleVec = [](G4VectorRaw &vec, size_t stride) {
        char *cur = reinterpret_cast<char *>(vec.m_start);
        char *end = reinterpret_cast<char *>(vec.m_finish);
        if (cur != end)
        {
            do
            {
                sub_67E990(cur, 0);
                cur += stride;
            }
            while (cur != end);
            cur = reinterpret_cast<char *>(vec.m_start);
        }
        if (cur != nullptr)
            opDelete(cur);
    };

    destroyHandleVec(m_bodiesToRemove, 4);
    destroyHandleVec(m_bodiesToAdd, 4);
    destroyHandleVec(m_groundBodies, 4);
    destroyHandleVec(m_bodies, 4);

    g4_std::Rb_tree_PhysicsBreakablePartList_9a7b38::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_breakableListeners)), // G4_PTR32
        m_breakableListeners.m_parent);

    destroyHandleVec(m_pushControls, 20);
}

// Binary VA: 0x67d530 (one-way delegation to TU05)
bool PhysicsWorld::Init(const PhysicsWorldCInfo &info)
{
    return sub_67D530(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(&info))) != 0;
}

// Binary VA: 0x679fc0 (one-way delegation to TU05)
void PhysicsWorld::Update(float dt, bool flag)
{
    sub_679FC0(reinterpret_cast<int *>(this), FloatToIntBits(dt), flag ? 1 : 0);
}

// Binary VA: 0x658750 (one-way delegation to TU05)
void PhysicsWorld::UpdateThreaded(float dt, bool flag)
{
    sub_658750(reinterpret_cast<uint32_t *>(this), FloatToIntBits(dt), flag ? 1 : 0);
}

// Binary VA: 0x6582c0 (one-way delegation to TU05)
PhysicsBody *PhysicsWorld::FindBodyByName(const char *name, const char *filter) const
{
    return reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(
        sub_6582C0(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            const_cast<char *>(name),
            const_cast<char *>(filter))));
}

// Binary VA: 0x658190 (one-way delegation to TU05)
PhysicsBody *PhysicsWorld::FindBodyByNameInGroundList(const char *name, const char *filter) const
{
    return reinterpret_cast<PhysicsBody *>(static_cast<uintptr_t>(
        sub_658190(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            const_cast<char *>(name),
            const_cast<char *>(filter))));
}

// Binary VA: 0x672f00 (one-way delegation to TU05)
bool PhysicsWorld::SetPushControl(PhysicsBody *body, float a, float b, int32_t step, int32_t type)
{
    return sub_672F00(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(body)), // G4_PTR32
        FloatToIntBits(a),
        FloatToIntBits(b),
        step,
        type) != 0;
}

// Binary VA: 0x672e60 (one-way delegation to TU05)
void PhysicsWorld::RemovePushControl(PhysicsBody *body)
{
    sub_672E60(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(body)));
}

// Binary VA: 0x657f50 (one-way delegation to TU05)
void PhysicsWorld::ProcessCollision()
{
    sub_657F50(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x67d740 (softfp double return)
double PhysicsWorld::GetRestitution() const
{
    return static_cast<double>(m_restitution);
}

// Binary VA: 0x67d750
void PhysicsWorld::SetRestitution(const float &val)
{
    m_restitution = val;
}

// Binary VA: 0x67d760 (softfp double return)
double PhysicsWorld::GetCollisionRestitution() const
{
    return static_cast<double>(m_collisionRestitution);
}

// Binary VA: 0x67d770
void PhysicsWorld::SetCollisionRestitution(const float &val)
{
    m_collisionRestitution = val;
}

// Binary VA: 0x65b3f0 (one-way delegation to TU05)
PhysicsStateManager *PhysicsWorld::GetStateManager(const char *name) const
{
    return reinterpret_cast<PhysicsStateManager *>(static_cast<uintptr_t>(
        sub_65B3F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            const_cast<char *>(name))));
}

// Binary VA: 0x65b510 (one-way delegation to TU05)
void PhysicsWorld::RemoveStateManager(const char *name)
{
    sub_65B510(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<char *>(name));
}

// Binary VA: 0x65b680 (non-circular delegation to g4r_65b680)
void PhysicsWorld::AddStateManager(const char *name, PhysicsStateManager *mgr)
{
    g4r_65b680(
        this,
        const_cast<char *>(name),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(mgr))); // G4_PTR32
}

// Binary VA: 0x6752c0 (non-circular delegation to g4r_6752c0)
void PhysicsWorld::FlushStateManager()
{
    g4r_6752c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x674800 (one-way delegation to TU05)
void PhysicsWorld::FlushPhysicsBodyLists()
{
    sub_674800(reinterpret_cast<int *>(this));
}

// ============================================================================
// 8. StringManager (TU19/TU20/DataManager.cpp, off_206A010 [2 slots], 64/64/4)
// ============================================================================

void StringManager::VerifyLayout()
{
    static_assert(sizeof(StringManager) == 64, "StringManager size mismatch");
    static_assert(alignof(StringManager) == 4, "StringManager align mismatch");
    static_assert(offsetof(StringManager, m_packNames) == 0x04, "m_packNames mismatch");
    static_assert(offsetof(StringManager, m_sheets) == 0x10, "m_sheets mismatch");
    static_assert(offsetof(StringManager, m_currentPack) == 0x1c, "m_currentPack mismatch");
    static_assert(offsetof(StringManager, m_flag20) == 0x20, "m_flag20 mismatch");
    static_assert(offsetof(StringManager, m_str24) == 0x24, "m_str24 mismatch");
    static_assert(offsetof(StringManager, m_idMap) == 0x28, "m_idMap mismatch");
}

// Binary VA: 0xaf1c80 (tail-calls 0xaf0fc0 == xmldata::DataManager::Unload)
StringManager::StringManager()
    : m_packNames{ nullptr, nullptr, nullptr },
      m_sheets{ nullptr, nullptr, nullptr },
      m_currentPack(-1),
      m_flag20(true),
      m_str24{ reinterpret_cast<char *>(&dword_213B814) }
{
    InitEmptyRbTree(m_idMap);
    xmldata::DataManager::Unload(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0xadabf0 (D1) / 0xadaf00 (D0)
StringManager::~StringManager()
{
    const uint32_t packTotal = static_cast<uint32_t>(dword_20D9B00);
    if (packTotal != 0)
    {
        uint32_t packIdx = 0;
        do
        {
            while (true)
            {
                if (packIdx == static_cast<uint32_t>(m_currentPack))
                {
                    uintptr_t sheetsBegin = reinterpret_cast<uintptr_t>(m_sheets.m_start);
                    uintptr_t sheetsEnd = reinterpret_cast<uintptr_t>(m_sheets.m_finish);
                    uint32_t sheetCount = static_cast<uint32_t>(-858993459 * ((static_cast<int32_t>(sheetsEnd - sheetsBegin)) >> 2));
                    if (sheetCount != 0)
                        break;
                }
                if (++packIdx >= packTotal)
                    goto cleanup_members;
            }
            uintptr_t sheetsBegin = reinterpret_cast<uintptr_t>(m_sheets.m_start);
            uintptr_t sheetsEnd = reinterpret_cast<uintptr_t>(m_sheets.m_finish);
            uintptr_t curSheetBase = sheetsBegin;
            uint32_t sheetOff = 0;
            uint32_t sheetIdx = 0;
            uint32_t sheetCount = static_cast<uint32_t>(-858993459 * ((static_cast<int32_t>(sheetsEnd - sheetsBegin)) >> 2));
            while (true)
            {
                if (sheetIdx < sheetCount && *reinterpret_cast<uint8_t *>(curSheetBase + sheetOff) != 0)
                {
                    uintptr_t sheetPtr = sheetsBegin + sheetOff;
                    uintptr_t entriesEnd = *reinterpret_cast<uint32_t *>(sheetPtr + 12);
                    uintptr_t entriesBegin = *reinterpret_cast<uint32_t *>(sheetPtr + 8);
                    if (((entriesEnd - entriesBegin) >> 3) != 0)
                    {
                        uint32_t entryIdx = 0;
                        do
                        {
                            uintptr_t entryPtr = entriesBegin + 8 * entryIdx;
                            int *strData = *reinterpret_cast<int **>(entryPtr + 4);
                            if (*(strData - 3) != 0)
                            {
                                if (*(strData - 1) > 0)
                                {
                                    uintptr_t newRep = static_cast<uintptr_t>(opNew(0xDu)); // G4_PTR32
                                    *reinterpret_cast<uint32_t *>(newRep + 4) = 0;
                                    *reinterpret_cast<uint32_t *>(newRep + 8) = 0;
                                    uintptr_t oldData = *reinterpret_cast<uint32_t *>(entryPtr + 4);
                                    if (reinterpret_cast<void *>(oldData - 12) != reinterpret_cast<void *>(g4_empty_rep_ci) &&
                                        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(oldData - 4), -1) <= 0)
                                    {
                                        opDelete(reinterpret_cast<void *>(oldData - 12));
                                    }
                                    strData = reinterpret_cast<int *>(newRep + 12);
                                    *reinterpret_cast<uint32_t *>(entryPtr + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(strData)); // G4_PTR32
                                }
                                if (strData - 3 != reinterpret_cast<int *>(reinterpret_cast<void *>(g4_empty_rep_ci)))
                                {
                                    *(strData - 1) = 0;
                                    *(strData - 3) = 0;
                                    *reinterpret_cast<uint8_t *>(strData) = 0;
                                }
                                sheetPtr = reinterpret_cast<uintptr_t>(m_sheets.m_start) + sheetOff;
                                entriesBegin = *reinterpret_cast<uint32_t *>(sheetPtr + 8);
                                entriesEnd = *reinterpret_cast<uint32_t *>(sheetPtr + 12);
                            }
                            ++entryIdx;
                        }
                        while (entryIdx < ((entriesEnd - entriesBegin) >> 3));
                    }
                    *reinterpret_cast<uint8_t *>(sheetPtr) = 0;
                    sheetsBegin = reinterpret_cast<uintptr_t>(m_sheets.m_start);
                    sheetsEnd = reinterpret_cast<uintptr_t>(m_sheets.m_finish);
                }
                ++sheetIdx;
                sheetOff += 20;
                sheetCount = static_cast<uint32_t>(-858993459 * ((static_cast<int32_t>(sheetsEnd - sheetsBegin)) >> 2));
                if (sheetIdx >= sheetCount)
                    break;
                curSheetBase = sheetsBegin;
            }
            ++packIdx;
        }
        while (packIdx < static_cast<uint32_t>(dword_20D9B00));
    }

cleanup_members:
    g4_std::Rb_tree_unsigned_short_pair_unsi_9af7a7::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_idMap)), // G4_PTR32
        m_idMap.m_parent);
    g4_std::string::Destroy(static_cast<int>(reinterpret_cast<uintptr_t>(&m_str24))); // G4_PTR32

    uint32_t *sheetCur = reinterpret_cast<uint32_t *>(m_sheets.m_start);
    uint32_t *sheetEnd = reinterpret_cast<uint32_t *>(m_sheets.m_finish);
    if (sheetCur != sheetEnd)
    {
        int *endPtrSlot = reinterpret_cast<int *>(sheetCur + 3);
        do
        {
            uintptr_t entriesBegin = static_cast<uintptr_t>(*(endPtrSlot - 1));
            uintptr_t entriesEnd = static_cast<uintptr_t>(*endPtrSlot);
            if (entriesBegin != entriesEnd)
            {
                uintptr_t entryCur = entriesBegin;
                do
                {
                    uintptr_t strPtr = *reinterpret_cast<uint32_t *>(entryCur + 4);
                    if (reinterpret_cast<void *>(strPtr - 12) != reinterpret_cast<void *>(g4_empty_rep_ci) &&
                        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strPtr - 4), -1) <= 0)
                    {
                        opDelete(reinterpret_cast<void *>(strPtr - 12));
                    }
                    g4_std::string::Destroy(static_cast<int>(entryCur)); // G4_PTR32
                    entryCur += 8;
                }
                while (entryCur != entriesEnd);
                entriesBegin = static_cast<uintptr_t>(sheetCur[2]);
            }
            if (entriesBegin != 0)
                sub_4EB870(static_cast<int>(entriesBegin)); // G4_PTR32
            g4_std::string::Destroy(sheetCur + 1);
            sheetCur += 5;
            endPtrSlot += 5;
        }
        while (sheetCur != sheetEnd);
        sheetCur = reinterpret_cast<uint32_t *>(m_sheets.m_start);
    }
    if (sheetCur != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(sheetCur))); // G4_PTR32

    uintptr_t packCur = reinterpret_cast<uintptr_t>(m_packNames.m_start);
    uintptr_t packEnd = reinterpret_cast<uintptr_t>(m_packNames.m_finish);
    if (packCur != packEnd)
    {
        do
        {
            g4_std::string::Destroy(static_cast<int>(packCur)); // G4_PTR32
            packCur += 4;
        }
        while (packCur != packEnd);
        packCur = reinterpret_cast<uintptr_t>(m_packNames.m_start);
    }
    if (packCur != 0)
        sub_4EB870(static_cast<int>(packCur)); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049AC0, _ZTV17GameObjectManager, 8); // [ZTV] 0x2049ac0
G4_BIND_VTABLE(off_204A6A0, _ZTV8ValueMap, 8); // [ZTV] 0x204a6a0
G4_BIND_VTABLE(off_204DE28, _ZTV12PhysicsWorld, 8); // [ZTV] 0x204de28
G4_BIND_VTABLE(off_205A1B0, _ZTV15DistrictManager, 8); // [ZTV] 0x205a1b0
G4_BIND_VTABLE(off_205A218, _ZTV12InboxManager, 8); // [ZTV] 0x205a218
G4_BIND_VTABLE(off_205A370, _ZTV16MenuModelHandler, 8); // [ZTV] 0x205a370
G4_BIND_VTABLE(off_205B530, _ZTV14AbilityManager, 8); // [ZTV] 0x205b530
G4_BIND_VTABLE(off_206A010, _ZTV13StringManager, 8); // [ZTV] 0x206a010
// Bound 8 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
