#include "Game/Rendering/WorldAndRenderManagers.h"

#include "Core/Utils/DecompTypes.h"

#include <new>

extern "C" int32_t g4r_5a8ab0(int32_t, int32_t *, int32_t);

namespace {

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_probe;
};

static void InitRawDeque512(G4DequeRaw &dq)
{
    dq.m_map = nullptr;
    dq.m_mapSize = 8;
    dq.m_start = {nullptr, nullptr, nullptr, nullptr};
    dq.m_finish = {nullptr, nullptr, nullptr, nullptr};

    void **map = reinterpret_cast<void **>(static_cast<uintptr_t>(sub_4EB830(0x20u)));
    dq.m_map = map;
    void **center = map + 3; // ((2 * 8 - 2) & ~3) == 12 bytes
    void *chunk = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EB830(0x200u)));
    *center = chunk;
    uint8_t *chunkEnd = static_cast<uint8_t *>(chunk) + 512;

    dq.m_start.m_cur = chunk;
    dq.m_start.m_first = chunk;
    dq.m_start.m_last = chunkEnd;
    dq.m_start.m_node = center;

    dq.m_finish.m_cur = chunk;
    dq.m_finish.m_first = chunk;
    dq.m_finish.m_last = chunkEnd;
    dq.m_finish.m_node = center;
}

static void DestroyRawDeque(G4DequeRaw &dq)
{
    if (dq.m_map != nullptr)
    {
        void **it = dq.m_start.m_node;
        void **end = dq.m_finish.m_node + 1;
        while (it < end)
        {
            sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(*it))); // G4_PTR32
            ++it;
        }
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(dq.m_map))); // G4_PTR32
    }
}

} // namespace

// ============================================================================
// LightsManager
// ============================================================================

void LightsManager::VerifyLayout()
{
    static_assert(sizeof(LightsManager) == 0x1c, "LightsManager size mismatch");
    static_assert(alignof(LightsManager) == 4, "LightsManager align mismatch");
    static_assert(offsetof(LightsManager, m_overrideDayTime) == 0x05, "LightsManager::m_overrideDayTime (+0x05 tail pad reuse)");
    static_assert(offsetof(LightsManager, m_overrideHour) == 0x08, "LightsManager::m_overrideHour");
    static_assert(offsetof(LightsManager, m_lightZones) == 0x0c, "LightsManager::m_lightZones");
    static_assert(offsetof(LightsManager, m_currentZoneName) == 0x10, "LightsManager::m_currentZoneName");
    static_assert(offsetof(LightsManager, m_isNight) == 0x14, "LightsManager::m_isNight");
    static_assert(offsetof(LightsManager, m_flag15) == 0x15, "LightsManager::m_flag15");
    static_assert(offsetof(LightsManager, m_field18) == 0x18, "LightsManager::m_field18");
}

LightsManager *LightsManager::GetInstance()
{
    if (byte_20D5030 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030)) != 0)
    {
        new (&unk_20D5038) LightsManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5030));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_8136E0), &unk_20D5038, &unk_20D1280);
    }
    return byte_20D503C == 0 ? reinterpret_cast<LightsManager *>(&unk_20D5038) : nullptr;
}

// Binary VA: 0x804900
LightsManager::LightsManager()
{
    // Leave m_overrideDayTime/m_overrideHour/m_isNight/m_flag15 untouched like x86 C1 (zero-init in .bss).
    m_currentZoneName.data = reinterpret_cast<char *>(&dword_213B814);
    m_field18 = -1;

    uint32_t v1 = *reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_B97E00() + 8)) + 464u));
    uint32_t *lz = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x64u)));
    for (int i = 0; i < 18; ++i)
        lz[i] = 0;
    lz[19] = 0;
    lz[20] = 0;
    lz[23] = 0;
    lz[24] = v1;
    lz[21] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lz + 19)); // G4_PTR32
    lz[22] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lz + 19)); // G4_PTR32
    m_lightZones = lz;
}

// Binary VA: 0x8136e0 (D1) / 0x8137b0 (D0)
LightsManager::~LightsManager()
{
    if (m_lightZones != nullptr)
    {
        uint8_t *lz = static_cast<uint8_t *>(m_lightZones);
        g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
            static_cast<int>(reinterpret_cast<uintptr_t>(lz + 72)), // G4_PTR32
            *reinterpret_cast<uint32_t **>(lz + 80));
        if (*reinterpret_cast<void **>(lz + 60) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz + 60));
        if (*reinterpret_cast<void **>(lz + 48) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz + 48));
        if (*reinterpret_cast<void **>(lz + 36) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz + 36));
        if (*reinterpret_cast<void **>(lz + 24) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz + 24));
        if (*reinterpret_cast<void **>(lz + 12) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz + 12));
        if (*reinterpret_cast<void **>(lz) != nullptr)
            opDelete(*reinterpret_cast<void **>(lz));
        opDelete(lz);
    }
    g4_std::string::Destroy(&m_currentZoneName);
}

// ============================================================================
// CLightmapTextureManager
// ============================================================================

void CLightmapTextureManager::VerifyLayout()
{
    static_assert(sizeof(CLightmapTextureManager) == 0x3c, "CLightmapTextureManager size mismatch");
    static_assert(alignof(CLightmapTextureManager) == 4, "CLightmapTextureManager align mismatch");
    static_assert(offsetof(CLightmapTextureManager, m_reserved08) == 0x08, "CLightmapTextureManager::m_reserved08");
    static_assert(offsetof(CLightmapTextureManager, m_flag18) == 0x18, "CLightmapTextureManager::m_flag18");
    static_assert(offsetof(CLightmapTextureManager, m_lightmapIdFlag) == 0x19, "CLightmapTextureManager::m_lightmapIdFlag");
    static_assert(offsetof(CLightmapTextureManager, m_pendingList) == 0x1c, "CLightmapTextureManager::m_pendingList");
    static_assert(offsetof(CLightmapTextureManager, m_mutexA) == 0x24, "CLightmapTextureManager::m_mutexA");
    static_assert(offsetof(CLightmapTextureManager, m_mutexB) == 0x28, "CLightmapTextureManager::m_mutexB");
    static_assert(offsetof(CLightmapTextureManager, m_textures) == 0x2c, "CLightmapTextureManager::m_textures");
    static_assert(offsetof(CLightmapTextureManager, m_flag38) == 0x38, "CLightmapTextureManager::m_flag38");
    static_assert(offsetof(TailProbe<CLightmapTextureManager>, m_probe) == 0x39, "CLightmapTextureManager dsize must be 57");
}

CLightmapTextureManager *CLightmapTextureManager::GetInstance()
{
    if (byte_20D51C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D51C0)) != 0)
    {
        new (&dword_20D51E0) CLightmapTextureManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D51C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_85BF60), &dword_20D51E0, &unk_20D1280);
    }
    return byte_20D51E4 == 0 ? reinterpret_cast<CLightmapTextureManager *>(&dword_20D51E0) : nullptr;
}

// Binary VA: 0x872590
CLightmapTextureManager::CLightmapTextureManager()
{
    // Leave m_reserved08[4] untouched like x86 C1 (zero-init in .bss).
    m_flag18 = false;
    m_lightmapIdFlag = false;
    m_pendingList.m_next = &m_pendingList;
    m_pendingList.m_prev = &m_pendingList;
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutexA)), 1); // G4_PTR32
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutexB)), 0); // G4_PTR32
    m_textures = {nullptr, nullptr, nullptr};
    m_flag38 = false;
}

// Binary VA: 0x85bf60 (D1) / 0x861710 (D0)
CLightmapTextureManager::~CLightmapTextureManager()
{
    if (m_textures.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_textures.m_start))); // G4_PTR32
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexB));
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexA));
    G4ListRaw *cur = static_cast<G4ListRaw *>(m_pendingList.m_next);
    while (cur != &m_pendingList)
    {
        G4ListRaw *next = static_cast<G4ListRaw *>(cur->m_next);
        opDelete(cur);
        cur = next;
    }
}

// ============================================================================
// LevelDesignXMLFileDB
// ============================================================================

void LevelDesignXMLFileDB::VerifyLayout()
{
    static_assert(sizeof(LevelDesignXMLFileDB) == 0x1c, "LevelDesignXMLFileDB size mismatch");
    static_assert(alignof(LevelDesignXMLFileDB) == 4, "LevelDesignXMLFileDB align mismatch");
    static_assert(offsetof(TailProbe<LevelDesignXMLFileDB>, m_probe) == 0x19, "LevelDesignXMLFileDB dsize must be 25");
}

LevelDesignXMLFileDB *LevelDesignXMLFileDB::GetInstance()
{
    if (byte_20D50C0 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D50C0)) != 0)
    {
        new (dword_20D50C8) LevelDesignXMLFileDB();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D50C0));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5E7AD0), dword_20D50C8, &unk_20D1280);
    }
    return byte_20D50E0 == 0 ? reinterpret_cast<LevelDesignXMLFileDB *>(dword_20D50C8) : nullptr;
}

LevelDesignXMLFileDB::LevelDesignXMLFileDB()
    : FileDatabase()
    , glf::Singleton<LevelDesignXMLFileDB>()
{
}

// Binary VA: 0x5e7ad0 (D1) / 0x5e8e40 (D0); Thn20: 0x5e7ac0 / 0x5e8e30
LevelDesignXMLFileDB::~LevelDesignXMLFileDB()
{
}

// Binary VA: 0x5cb280
bool LevelDesignXMLFileDB::DoReload(const FileDatabase::FileEntry &entry) const
{
    return sub_5CB280(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&entry))) != 0; // G4_PTR32
}

// ============================================================================
// World
// ============================================================================

void World::VerifyLayout()
{
    static_assert(sizeof(PhysicsBreakablePartListener) == 0x04, "PhysicsBreakablePartListener size mismatch");
    static_assert(alignof(PhysicsBreakablePartListener) == 4, "PhysicsBreakablePartListener align mismatch");
    static_assert(sizeof(World) == 0xbc, "World size mismatch");
    static_assert(alignof(World) == 4, "World align mismatch");
    static_assert(offsetof(World, m_reserved0C) == 0x0c, "World::m_reserved0C");
    static_assert(offsetof(World, m_flag1C) == 0x1c, "World::m_flag1C");
    static_assert(offsetof(World, m_vec20) == 0x20, "World::m_vec20");
    static_assert(offsetof(World, m_field2C) == 0x2c, "World::m_field2C");
    static_assert(offsetof(World, m_useAltLodRanges) == 0x30, "World::m_useAltLodRanges");
    static_assert(offsetof(World, m_field34) == 0x34, "World::m_field34");
    static_assert(offsetof(World, m_worldParts) == 0x38, "World::m_worldParts");
    static_assert(offsetof(World, m_field44) == 0x44, "World::m_field44");
    static_assert(offsetof(World, m_currentPart) == 0x48, "World::m_currentPart");
    static_assert(offsetof(World, m_field4C) == 0x4c, "World::m_field4C");
    static_assert(offsetof(World, m_mutex) == 0x50, "World::m_mutex");
    static_assert(offsetof(World, m_deque54) == 0x54, "World::m_deque54");
    static_assert(offsetof(World, m_deque7C) == 0x7c, "World::m_deque7C");
    static_assert(offsetof(World, m_vecA4) == 0xa4, "World::m_vecA4");
    static_assert(offsetof(World, m_worldRootNode) == 0xb0, "World::m_worldRootNode");
    static_assert(offsetof(World, m_dynamicRootNode) == 0xb4, "World::m_dynamicRootNode");
    static_assert(offsetof(World, m_flagB8) == 0xb8, "World::m_flagB8");
    static_assert(offsetof(World, m_flagB9) == 0xb9, "World::m_flagB9");
    static_assert(offsetof(TailProbe<World>, m_probe) == 0xba, "World dsize must be 186");
}

World *World::GetInstance()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        new (&unk_20D4D80) World();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5BEE10), &unk_20D4D80, &unk_20D1280);
    }
    return byte_20D4D84 == 0 ? reinterpret_cast<World *>(&unk_20D4D80) : nullptr;
}

// Binary VA: 0x5bef40
World::World()
{
    // Leave m_reserved0C[4] and m_currentPart untouched like x86 C1 (zero-init in .bss).
    m_flag1C = false;
    m_vec20 = {nullptr, nullptr, nullptr};
    m_field2C = -2;
    m_useAltLodRanges = false;
    m_field34 = 0;
    m_worldParts = {nullptr, nullptr, nullptr};
    m_field44 = -1;
    m_field4C = 0;
    glf::Mutex::Construct(static_cast<int>(reinterpret_cast<uintptr_t>(&m_mutex)), 0); // G4_PTR32
    InitRawDeque512(m_deque54);
    InitRawDeque512(m_deque7C);
    m_vecA4 = {nullptr, nullptr, nullptr};
    m_worldRootNode = nullptr;
    m_dynamicRootNode = nullptr;
    m_flagB8 = false;
    m_flagB9 = false;

    uint32_t entry = dword_20D90F0 + 540u * dword_20BAD70;
    dword_20BAD18 = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entry + 36u));
    dword_20BAD1C = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entry + 40u));

    // Create scene root nodes via explicit hidden-sret vcall (+96) so &tmp sits in r0 and sceneMgr in r1.
    using CreateNodeFn = void (*)(uint32_t **outNode, uint32_t sceneMgr, const char *typeName, uint32_t rootParent);
    auto createRootNode = [](void *&slot, const char *nodeName) {
        uint32_t sceneMgr = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_B97E00() + 16));
        auto fn = *reinterpret_cast<CreateNodeFn *>(
            static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneMgr)) + 96u));
        uint32_t *tmp = nullptr;
        uint32_t sceneMgr2 = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_B97E00() + 16));
        uint32_t rootParent = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sceneMgr2 + 4u));
        fn(&tmp, sceneMgr, "empty", rootParent);

        uint32_t *retained = tmp;
        if (retained != nullptr)
        {
            int32_t vbaseOff = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*retained - 16u));
            __sync_add_and_fetch(
                reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(retained) + vbaseOff + 4),
                1u);
        }
        uint32_t *oldVal = static_cast<uint32_t *>(slot);
        slot = retained;
        sub_5EDFE0(&oldVal);
        sub_5EDFE0(&tmp);
        G4_VCALL<void>(slot, 52, nodeName);
    };

    createRootNode(m_worldRootNode, "World::ObjectRoot");
    createRootNode(m_dynamicRootNode, "World::BackdropRoot");
    G4_VCALL<void>(m_worldRootNode, 104, &m_dynamicRootNode);

    uint32_t *physicsWorld = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_6645E0()));
    sub_67A0E0(
        physicsWorld,
        static_cast<unsigned int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBreakablePartListener *>(this)))); // G4_PTR32
}

// Binary VA: 0x5bee10 (D1) / 0x5bef00 (D0)
World::~World()
{
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_dynamicRootNode));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_worldRootNode));
    if (m_vecA4.m_start != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(m_vecA4.m_start))); // G4_PTR32
    DestroyRawDeque(m_deque7C);
    DestroyRawDeque(m_deque54);
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutex));
    if (m_worldParts.m_start != nullptr)
        opDelete(m_worldParts.m_start);
}

// Binary VA: 0x5a8ab0; Thn8: 0x5a8aa0
void World::PhysicsCallbackBreakablePart(PhysicsBody *body, const BreakablePieceInfo &info)
{
    g4r_5a8ab0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<int32_t *>(body),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&info))); // G4_PTR32
}

// ============================================================================
// VirtualRenderTargetManager
// ============================================================================

void VirtualRenderTargetManager::VerifyLayout()
{
    static_assert(sizeof(VirtualRenderTargetManager) == 0x44, "VirtualRenderTargetManager size mismatch");
    static_assert(alignof(VirtualRenderTargetManager) == 4, "VirtualRenderTargetManager align mismatch");
    static_assert(offsetof(VirtualRenderTargetManager, m_field08) == 0x08, "VirtualRenderTargetManager::m_field08");
    static_assert(offsetof(VirtualRenderTargetManager, m_field0C) == 0x0c, "VirtualRenderTargetManager::m_field0C");
    static_assert(offsetof(VirtualRenderTargetManager, m_field10) == 0x10, "VirtualRenderTargetManager::m_field10");
    static_assert(offsetof(VirtualRenderTargetManager, m_renderTargets) == 0x14, "VirtualRenderTargetManager::m_renderTargets");
    static_assert(offsetof(VirtualRenderTargetManager, m_targetMap) == 0x20, "VirtualRenderTargetManager::m_targetMap");
    static_assert(offsetof(VirtualRenderTargetManager, m_pixelFormats) == 0x38, "VirtualRenderTargetManager::m_pixelFormats");
}

VirtualRenderTargetManager *VirtualRenderTargetManager::GetInstance()
{
    if (byte_20D5F40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5F40)) != 0)
    {
        new (&dword_20D5F60) VirtualRenderTargetManager();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5F40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_67FF30), &dword_20D5F60, &unk_20D1280);
    }
    return byte_20D5F64 == 0 ? reinterpret_cast<VirtualRenderTargetManager *>(&dword_20D5F60) : nullptr;
}

// Binary VA: 0x6596a0 (0-arg) / 0x67a1f0 (1-arg)
VirtualRenderTargetManager::VirtualRenderTargetManager()
{
    // Leave m_field08 untouched like x86 C1 (zero-init in .bss).
    m_field0C = 0;
    m_field10 = 0;
    m_renderTargets = {nullptr, nullptr, nullptr};
    m_targetMap = {0, 0, nullptr, &m_targetMap.m_headerColor, &m_targetMap.m_headerColor, 0};
    m_pixelFormats = {nullptr, nullptr, nullptr};

    int zero = 0;
    g4_std::vector_video_E_PIXEL_FORMAT_a27594::M_fill_insert(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_pixelFormats)), // G4_PTR32
        nullptr,
        33,
        static_cast<int>(reinterpret_cast<uintptr_t>(&zero))); // G4_PTR32

    uint32_t *pf = static_cast<uint32_t *>(m_pixelFormats.m_start);
    for (uint32_t i = 0; i <= 17; ++i)
        pf[i] = i;
    // pf[18] remains 0 (matches sub_6596A0 / sub_67A1F0).
    for (uint32_t i = 19; i <= 32; ++i)
        pf[i] = 40u + (i - 19u);
}

// Binary VA: 0x67ff30 (D1) / 0x67ffe0 (D0)
VirtualRenderTargetManager::~VirtualRenderTargetManager()
{
    if (m_pixelFormats.m_start != nullptr)
        opDelete(m_pixelFormats.m_start);
    g4_std::Rb_tree_int_pair_int_const_Rende_95a5d9::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_targetMap)), // G4_PTR32
        m_targetMap.m_parent);
    void **cur = static_cast<void **>(m_renderTargets.m_start);
    void **end = static_cast<void **>(m_renderTargets.m_finish);
    while (cur != end)
    {
        if (cur[5] != nullptr)
            opDelete(cur[5]);
        if (cur[1] != nullptr)
            opDelete(cur[1]);
        if (cur[0] != nullptr)
            sub_5459C0(static_cast<volatile int32_t *>(cur[0]));
        cur += 9; // 36 bytes per RenderTarget entry
    }
    if (m_renderTargets.m_start != nullptr)
        opDelete(m_renderTargets.m_start);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049AE8, _ZTV20LevelDesignXMLFileDB, 8); // [ZTV_PRIMARY] 0x2049ae8
G4_BIND_VTABLE(off_2049AFC, _ZTV20LevelDesignXMLFileDB, 28); // [ZTV_MI_1] 0x2049afc
G4_BIND_VTABLE(off_2049B88, _ZTV5World, 8); // [ZTV_PRIMARY] 0x2049b88
G4_BIND_VTABLE(off_2049B9C, _ZTV5World, 28); // [ZTV_MI_1] 0x2049b9c
G4_BIND_VTABLE(off_204E0A8, _ZTV26VirtualRenderTargetManager, 8); // [ZTV_PRIMARY] 0x204e0a8
G4_BIND_VTABLE(off_205B520, _ZTV13LightsManager, 8); // [ZTV_PRIMARY] 0x205b520
G4_BIND_VTABLE(off_205F350, _ZTV23CLightmapTextureManager, 8); // [ZTV_PRIMARY] 0x205f350
// Bound 7 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
