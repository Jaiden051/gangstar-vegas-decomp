#include "Core/Utils/DecompTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/Rendering/VFXAndRenderEffects.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" uint32_t g4r_7b3590(uint32_t g4p_a1);
extern "C" uint32_t g4r_79c1b0(uint32_t g4p_a1, uint32_t g4p_a2);

namespace {

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

void releaseRenderEffectsResources(
    void *materialPtr,
    volatile int32_t *materialRendererPtr,
    uint32_t *vbaseRefPtr,
    volatile int32_t *refPtr)
{
    if (refPtr != nullptr)
        sub_5459C0(refPtr);
    if (vbaseRefPtr != nullptr)
    {
        auto *adj = reinterpret_cast<volatile int32_t *>(
            reinterpret_cast<char *>(vbaseRefPtr) +
            *reinterpret_cast<uint32_t *>(*vbaseRefPtr - 16));
        sub_5459C0(adj);
    }
    if (materialRendererPtr != nullptr &&
        __sync_fetch_and_add(materialRendererPtr, 0xFFFFFFFF) == 1)
    {
        glitch::video::CMaterialRenderer::Destroy(
            reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(const_cast<int32_t *>(materialRendererPtr)));
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(const_cast<int32_t *>(materialRendererPtr)))); // G4_PTR32
    }
    auto *mat = reinterpret_cast<glitch::video::CMaterial::Self *>(materialPtr);
    if (mat != nullptr)
    {
        bool isTwo = (*reinterpret_cast<uint32_t *>(mat) == 2u);
        _mm_mfence();
        if (isTwo)
            glitch::video::CMaterial::removeFromRootSceneNode(mat);
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(mat), 0xFFFFFFFF) == 1)
        {
            glitch::video::CMaterial::Destroy(mat);
            gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(mat))); // G4_PTR32
        }
    }
}

void initEmptyRbTree(G4RbTreeRaw &tree)
{
    tree.m_keyComparePad = 0;
    tree.m_headerColor = 0;
    tree.m_parent = nullptr;
    tree.m_left = &tree.m_headerColor;
    tree.m_right = &tree.m_headerColor;
    tree.m_nodeCount = 0;
}

uint32_t *curveUpperBound(const G4RbTreeRaw &tree, float t)
{
    uint32_t *endNode = const_cast<uint32_t *>(&tree.m_headerColor);
    uint32_t *cur = reinterpret_cast<uint32_t *>(tree.m_parent);
    uint32_t *best = endNode;
    float target = t + 0.000001f;
    while (cur != nullptr)
    {
        while (target < *reinterpret_cast<const float *>(reinterpret_cast<const char *>(cur) + 16))
        {
            best = cur;
            cur = *reinterpret_cast<uint32_t **>(reinterpret_cast<char *>(cur) + 8);
            if (cur == nullptr)
                return best;
        }
        cur = *reinterpret_cast<uint32_t **>(reinterpret_cast<char *>(cur) + 12);
    }
    return best;
}

} // namespace

// ============================================================================
// 1. VFXManager
// ============================================================================

VFXManager::PoolsAndNodes::PoolsAndNodes()
    : m_sceneNodes{ nullptr, nullptr, nullptr }
    , m_flag94(false)
{
    initEmptyRbTree(m_vfxPools);
}

VFXManager::PoolsAndNodes::~PoolsAndNodes()
{
    void **head = reinterpret_cast<void **>(&m_activeList);
    void **cur = reinterpret_cast<void **>(m_activeList.m_next);
    if (cur != head)
    {
        while (true)
        {
            void **next = reinterpret_cast<void **>(*cur);
            opDelete(cur);
            if (next == head)
                break;
            cur = next;
        }
    }
    g4_std::Rb_tree_int_pair_int_const_VFXMa_882160::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_vfxPools)), // G4_PTR32
        m_vfxPools.m_parent);
    sub_5EDFE0(&m_sceneNodes[2]);
    sub_5EDFE0(&m_sceneNodes[1]);
    sub_5EDFE0(&m_sceneNodes[0]);
}

void VFXManager::VerifyLayout()
{
    static_assert(sizeof(VFXManager) == 0x178, "VFXManager size mismatch");
    static_assert(alignof(VFXManager) == 4, "VFXManager align mismatch");
    static_assert(offsetof(TailProbe<VFXManager>, m_tailByte) == 0x178, "VFXManager dsize mismatch");
    static_assert(offsetof(VFXManager, m_poolsAndNodes) == 0x70, "m_poolsAndNodes offset mismatch");
    static_assert(offsetof(VFXManager, m_fileListA) == 0xa0, "m_fileListA offset mismatch");
    static_assert(offsetof(VFXManager, m_fileListB) == 0xc0, "m_fileListB offset mismatch");
    static_assert(offsetof(VFXManager, m_fileListC) == 0xe0, "m_fileListC offset mismatch");
    static_assert(offsetof(VFXManager, m_slot104) == 0x104, "m_slot104 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot110) == 0x110, "m_slot110 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot124) == 0x124, "m_slot124 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot130) == 0x130, "m_slot130 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot13C) == 0x13c, "m_slot13C offset mismatch");
    static_assert(offsetof(VFXManager, m_slot148) == 0x148, "m_slot148 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot154) == 0x154, "m_slot154 offset mismatch");
    static_assert(offsetof(VFXManager, m_slot160) == 0x160, "m_slot160 offset mismatch");
    static_assert(offsetof(VFXManager, m_btn168) == 0x168, "m_btn168 offset mismatch");
}

// Binary VA: 0x7b3590 (non-circular delegation to g4r_7b3590 with vptr save/restore)
VFXManager::VFXManager()
{
    uint32_t *words = reinterpret_cast<uint32_t *>(this);
    uint32_t savedPriVptr = words[0];
    uint32_t savedSecVptr = words[2];
    g4r_7b3590(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    words[0] = savedPriVptr;
    words[2] = savedSecVptr;
}

// Binary VA: 0x7b7d00 (D1) / 0x7b7e60 (D0); Thn-8: 0x7b7cf0 / 0x7b7e50
VFXManager::~VFXManager()
{
    // Destroy 9 COW strings in reverse order; C++ then destroys m_fileListC/B/A,
    // m_poolsAndNodes (activeList -> vfxPools -> sceneNodes[2..0]), Tweakable, Singleton.
    g4_std::string::Destroy(&m_btn168.m_name);
    g4_std::string::Destroy(&m_slot160.m_name);
    g4_std::string::Destroy(&m_slot154.m_name);
    g4_std::string::Destroy(&m_slot148.m_name);
    g4_std::string::Destroy(&m_slot13C.m_name);
    g4_std::string::Destroy(&m_slot130.m_name);
    g4_std::string::Destroy(&m_slot124.m_name);
    g4_std::string::Destroy(&m_slot110.m_name);
    g4_std::string::Destroy(&m_slot104.m_name);
}

// Pri [2] Binary VA: 0x77b2d0; Sec(-8) [5] Thn-8: 0x77b2c0
void VFXManager::Refresh()
{
    sub_ACF370(
        reinterpret_cast<uint32_t *>(&m_fileListB),
        static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<Tweakable *>(this))), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(sub_7B3E00)),                     // G4_PTR32
        "raw_data/vfx/bdae",
        "Raw VFX",
        "Spawn",
        ".bdae");
}

// ============================================================================
// 2. PostEffects & ScreenEffects
// ============================================================================

void PostEffects::VerifyLayout()
{
    static_assert(sizeof(PostEffects) == 0x50, "PostEffects size mismatch");
    static_assert(alignof(PostEffects) == 4, "PostEffects align mismatch");
    static_assert(offsetof(TailProbe<PostEffects>, m_tailByte) == 0x50, "PostEffects dsize mismatch");
    static_assert(offsetof(PostEffects, m_material) == 0x24, "PostEffects::m_material mismatch");
    static_assert(offsetof(PostEffects, m_materialRenderer) == 0x28, "PostEffects::m_materialRenderer mismatch");
    static_assert(offsetof(PostEffects, m_sceneManager) == 0x2c, "PostEffects::m_sceneManager mismatch");
    static_assert(offsetof(PostEffects, m_vbaseRef30) == 0x30, "PostEffects::m_vbaseRef30 mismatch");
    static_assert(offsetof(PostEffects, m_ref34) == 0x34, "PostEffects::m_ref34 mismatch");
}

// Binary VA: 0x665ff0
PostEffects::PostEffects(void *sceneManager)
    : m_material(nullptr)
    , m_materialRenderer(nullptr)
    , m_sceneManager(sceneManager)
    , m_vbaseRef30(nullptr)
    , m_ref34(nullptr)
{
}

// Binary VA: 0x65dac0 (D1) / 0x65dc70 (D0)
PostEffects::~PostEffects()
{
    releaseRenderEffectsResources(m_material, m_materialRenderer, m_vbaseRef30, m_ref34);
}

void ScreenEffects::VerifyLayout()
{
    static_assert(sizeof(ScreenEffects) == 0x20, "ScreenEffects size mismatch");
    static_assert(alignof(ScreenEffects) == 4, "ScreenEffects align mismatch");
    static_assert(offsetof(TailProbe<ScreenEffects>, m_tailByte) == 0x20, "ScreenEffects dsize mismatch");
    static_assert(offsetof(ScreenEffects, m_material) == 0x0c, "ScreenEffects::m_material mismatch");
    static_assert(offsetof(ScreenEffects, m_materialRenderer) == 0x10, "ScreenEffects::m_materialRenderer mismatch");
    static_assert(offsetof(ScreenEffects, m_sceneManager) == 0x14, "ScreenEffects::m_sceneManager mismatch");
    static_assert(offsetof(ScreenEffects, m_vbaseRef18) == 0x18, "ScreenEffects::m_vbaseRef18 mismatch");
    static_assert(offsetof(ScreenEffects, m_ref1C) == 0x1c, "ScreenEffects::m_ref1C mismatch");
}

// Binary VA: 0x667a40
ScreenEffects::ScreenEffects(void *sceneManager)
    : m_material(nullptr)
    , m_materialRenderer(nullptr)
    , m_sceneManager(sceneManager)
    , m_vbaseRef18(nullptr)
    , m_ref1C(nullptr)
{
}

// Binary VA: 0x65d9f0 (D1) / 0x65db90 (D0)
ScreenEffects::~ScreenEffects()
{
    releaseRenderEffectsResources(m_material, m_materialRenderer, m_vbaseRef18, m_ref1C);
}

// ============================================================================
// 3. MapTileTextureLoader
// ============================================================================

void MapTileTextureLoader::VerifyLayout()
{
    static_assert(sizeof(MapTileTextureLoader) == 0x2c, "MapTileTextureLoader size mismatch");
    static_assert(alignof(MapTileTextureLoader) == 4, "MapTileTextureLoader align mismatch");
    static_assert(offsetof(TailProbe<MapTileTextureLoader>, m_tailByte) == 0x2c, "MapTileTextureLoader dsize mismatch");
    static_assert(offsetof(MapTileTextureLoader, m_texture) == 0x04, "m_texture offset mismatch");
    static_assert(offsetof(MapTileTextureLoader, m_bounds) == 0x08, "m_bounds offset mismatch");
    static_assert(offsetof(MapTileTextureLoader, m_width) == 0x1c, "m_width offset mismatch");
}

// Binary VA: 0x79c1b0 (non-circular delegation to g4r_79c1b0 with vptr save/restore)
MapTileTextureLoader::MapTileTextureLoader(int32_t tileIndex)
{
    uint32_t *words = reinterpret_cast<uint32_t *>(this);
    uint32_t savedVptr = words[0];
    g4r_79c1b0(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<uint32_t>(tileIndex));
    words[0] = savedVptr;
}

// Binary VA: 0x79c0c0 (D1) / 0x79c150 (D0)
MapTileTextureLoader::~MapTileTextureLoader()
{
    void *prev = m_texture;
    m_texture = nullptr;
    int tmp = static_cast<int>(reinterpret_cast<uintptr_t>(prev)); // G4_PTR32
    sub_5ED480(&tmp);
    sub_5ED480(&m_texture);
}

// ============================================================================
// 4. AssetFileCache
// ============================================================================

void AssetFileCache::VerifyLayout()
{
    static_assert(sizeof(AssetFileCache) == 0x2c, "AssetFileCache size mismatch");
    static_assert(alignof(AssetFileCache) == 4, "AssetFileCache align mismatch");
    static_assert(offsetof(TailProbe<AssetFileCache>, m_tailByte) == 0x2c, "AssetFileCache dsize mismatch");
    static_assert(offsetof(AssetFileCache, m_hashMap) == 0x08, "AssetFileCache::m_hashMap mismatch");
    static_assert(offsetof(AssetFileCache, m_paths) == 0x20, "AssetFileCache::m_paths mismatch");
}

// Binary VA: 0x8a83e0
AssetFileCache::AssetFileCache()
{
    initEmptyRbTree(m_hashMap);
    m_paths.m_start = nullptr;
    m_paths.m_finish = nullptr;
    m_paths.m_endOfStorage = nullptr;

    uint32_t *self32 = reinterpret_cast<uint32_t *>(this);
    int selfInt = static_cast<int>(reinterpret_cast<uintptr_t>(this)); // G4_PTR32
    if ((*reinterpret_cast<uint32_t *>(unk_1CA3DC4)) == 0u)
    {
        auto add1 = [&](const char *path, uint32_t flag) {
            sub_8756B0(self32, reinterpret_cast<std::vector<GLFUtils::FileListEntry> *>(const_cast<char *>(path)), flag);
        };
        auto add2 = [&](const char *path, uint32_t flag) {
            sub_8A80B0(selfInt, reinterpret_cast<std::vector<GLFUtils::FileListEntry> *>(const_cast<char *>(path)), flag);
        };
        add1("sync_data/", 1u);
        add1("raw_data/", 1u);
        add2("sync_data/build_data/textures/", 1u);
        add2("sync_data/build_data/city/textures/", 1u);
        add2("raw_data/textures/", 1u);
        add2("raw_data/city/textures/", 1u);
        add2("sync_data/build_data/menus/", 1u);
        add2("raw_data/menus/", 1u);
        add1("sync_data/build_data/textures/osx/", 0u);
        add1("raw_data/textures/osx/", 0u);
        add1("sync_data/build_data/city/textures/osx", 0u);
        add1("raw_data/city/textures/osx/", 0u);
        add1("sync_data/build_data/textures/pc/", 0u);
        add1("sync_data/build_data/textures/pc/menus/low_res/", 0u);
        add1("sync_data/build_data/textures/pc/menus/high_res/", 0u);
        add1("sync_data/build_data/city/textures/pc", 0u);
        add1("raw_data/textures/pc/", 0u);
        add1("raw_data/textures/pc/menus/low_res/", 0u);
        add1("raw_data/textures/pc/menus/high_res/", 0u);
        add1("raw_data/city/textures/pc", 0u);
        if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0 + 540 * dword_20BAD70 + 204)) != 0)
        {
            add1("sync_data/build_data/menus/high_res/", 0u);
            add1("raw_data/menus/high_res/", 0u);
        }
        else
        {
            add1("sync_data/build_data/menus/low_res/", 0u);
            add1("raw_data/menus/low_res/", 0u);
        }
        if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0 + 540 * dword_20BAD70 + 204)) == 0)
        {
            add1("gamedata/menus/img/", 1u);
            add1("gamedata/menus/swf/", 1u);
        }
        add1("gamedata/menus/", 0u);
        add1("gamedata/menus/fonts/", 0u);
        add1("gamedata/menus/video/", 0u);
        add2("sync_data/build_data/animations/female/", 0u);
        add2("sync_data/build_data/animations/male/", 0u);
        add2("raw_data/animations/female/", 0u);
        add2("raw_data/animations/male/", 0u);
        if (*reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20D90F0 + 540 * dword_20BAD70 + 288)) == 0)
        {
            add2("sync_data/build_data/city/batched/lowmem/", 0u);
            add2("raw_data/city/batched/lowmem/", 0u);
            add1("sync_data/build_data/city/batched/", 0u);
            add1("raw_data/city/batched/", 0u);
            add1("sync_data/build_data/city/", 0u);
            add1("raw_data/city/", 0u);
        }
        add1("city_backup", 0u);
    }
}

// Binary VA: 0x8a8030 (D1) / 0x8a8800 (D0)
AssetFileCache::~AssetFileCache()
{
    using GlitchStr = std::basic_string<char, std::char_traits<char>,
        glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>;
    auto *endPtr = reinterpret_cast<GlitchStr *>(m_paths.m_finish);
    auto *curPtr = reinterpret_cast<GlitchStr *>(m_paths.m_start);
    if (endPtr != curPtr)
    {
        do
        {
            GlitchStr *elem = curPtr;
            curPtr = reinterpret_cast<GlitchStr *>(reinterpret_cast<char *>(curPtr) + 4);
            g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(elem);
        } while (endPtr != curPtr);
        curPtr = reinterpret_cast<GlitchStr *>(m_paths.m_start);
    }
    if (curPtr != nullptr)
        opDelete(curPtr);
    g4_std::Rb_tree_unsigned_int_pair_unsign_cdf969::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_hashMap)), // G4_PTR32
        m_hashMap.m_parent);
}

// ============================================================================
// 5. ParamValueBase<T> / ConstValue<T> / CurveValue<T>
// ============================================================================

template <typename T>
ConstValue<T>::ConstValue()
    : m_value{}
{
}

template <typename T>
void ConstValue<T>::Set(float t, const T &val)
{
    (void)t;
    m_value = val;
}

template <typename T>
typename ParamValueGetReturn<T>::Type ConstValue<T>::Get(float t) const
{
    (void)t;
    return m_value;
}

template <typename T>
void ConstValue<T>::Clear()
{
}

template <typename T>
void ConstValue<T>::VerifyLayout()
{
    static_assert(sizeof(ConstValue<T>) == 4 + sizeof(T), "ConstValue<T> size mismatch");
    static_assert(alignof(ConstValue<T>) == 4, "ConstValue<T> align mismatch");
    static_assert(offsetof(ConstValue<T>, m_value) == 4, "ConstValue<T>::m_value mismatch");
}

template <typename T>
CurveValue<T>::CurveValue()
{
    initEmptyRbTree(m_keys);
}

template <typename T>
void CurveValue<T>::VerifyLayout()
{
    static_assert(sizeof(CurveValue<T>) == 0x1c, "CurveValue<T> size mismatch");
    static_assert(alignof(CurveValue<T>) == 4, "CurveValue<T> align mismatch");
    static_assert(offsetof(CurveValue<T>, m_keys) == 0x04, "CurveValue<T>::m_keys mismatch");
}

// --- CurveValue<float> (0x8192d0 / 0x818fa0 / 0x81da70) ---

template <>
void CurveValue<float>::Set(float t, const float &val)
{
    uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
    uint32_t *hdr = a1 + 2;
    uint32_t cur = a1[3];
    uint32_t node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hdr)); // G4_PTR32
    uint32_t pairBuf[3] = {};
    int insertOut = 0;
    struct { float k; uint32_t v; } kv = { t, 0 };

    if (cur != 0)
    {
        do
        {
            while (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(cur + 16)))
            {
                node = cur;
                cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 8));
                if (cur == 0)
                    goto found_f;
            }
            cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 12));
        } while (cur != 0);
    }
found_f:
    uint32_t prevNode = node;
    if (hdr == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)))
    {
        if (a1[6] != 0 && t > *reinterpret_cast<float *>(static_cast<uintptr_t>(a1[5] + 16)))
        {
            uint32_t rightmost = a1[5];
            char insertLeft = 1;
            if (hdr != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rightmost)))
                insertLeft = (*reinterpret_cast<float *>(static_cast<uintptr_t>(rightmost + 16)) > t) ? 1 : 0;
            node = static_cast<uint32_t>(opNew(0x18u));
            if (static_cast<int>(node) != -16)
            {
                *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v;
            }
            sub_1904970(insertLeft, static_cast<int>(node), static_cast<int>(rightmost), hdr);
            ++a1[6];
        }
        else
        {
            sub_7F8290(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
            node = pairBuf[0];
        }
    }
    else if (t < *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)))
    {
        if (a1[4] == node)
        {
            sub_7F5630(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                       static_cast<int>(node), static_cast<int>(node),
                       static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
            node = static_cast<uint32_t>(insertOut);
        }
        else
        {
            uint32_t dec = static_cast<uint32_t>(sub_1904940(static_cast<int>(node)));
            if (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(dec + 16)))
            {
                sub_7F8290(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
                node = pairBuf[0];
            }
            else if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dec + 12)) != 0)
            {
                node = static_cast<uint32_t>(opNew(0x18u));
                if (static_cast<int>(node) != -16)
                {
                    *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v;
                }
                sub_1904970(1, static_cast<int>(node), static_cast<int>(prevNode), hdr);
                ++a1[6];
            }
            else
            {
                sub_7F5630(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                           0, static_cast<int>(dec),
                           static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
                node = static_cast<uint32_t>(insertOut);
            }
        }
    }
    *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 20)) = val;
}

template <>
double CurveValue<float>::Get(float t) const
{
    uint32_t *endNode = const_cast<uint32_t *>(&m_keys.m_headerColor);
    uint32_t *hi = curveUpperBound(m_keys, t);
    uint32_t *lo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_1904940(static_cast<int>(reinterpret_cast<uintptr_t>(hi)))));
    if (endNode == lo)
        return *reinterpret_cast<const float *>(reinterpret_cast<const char *>(hi) + 20);
    if (endNode == hi)
        return *reinterpret_cast<const float *>(reinterpret_cast<const char *>(lo) + 20);
    float t0 = *reinterpret_cast<const float *>(reinterpret_cast<const char *>(lo) + 16);
    float t1 = *reinterpret_cast<const float *>(reinterpret_cast<const char *>(hi) + 16);
    float v0 = *reinterpret_cast<const float *>(reinterpret_cast<const char *>(lo) + 20);
    if (t0 == t1)
        return v0;
    float v1 = *reinterpret_cast<const float *>(reinterpret_cast<const char *>(hi) + 20);
    float alpha = (t - t0) / (t1 - t0);
    return static_cast<float>((v1 * alpha) + ((1.0f - alpha) * v0));
}

template <>
void CurveValue<float>::Clear()
{
    g4_std::Rb_tree_float_pair_float_const_f_157d15::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_keys)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_keys.m_parent));
    initEmptyRbTree(m_keys);
}

// --- CurveValue<G4CurveVec2> (0x819060 / 0x818e90 / 0x81dc80) ---

template <>
void CurveValue<G4CurveVec2>::Set(float t, const G4CurveVec2 &val)
{
    uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
    uint32_t *hdr = a1 + 2;
    uint32_t cur = a1[3];
    uint32_t node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hdr)); // G4_PTR32
    uint32_t pairBuf[3] = {};
    int insertOut = 0;
    struct { float k; uint32_t v0, v1; } kv = { t, 0, 0 };

    if (cur != 0)
    {
        do
        {
            while (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(cur + 16)))
            {
                node = cur;
                cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 8));
                if (cur == 0)
                    goto found_v2;
            }
            cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 12));
        } while (cur != 0);
    }
found_v2:
    uint32_t prevNode = node;
    if (hdr == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)))
    {
        if (a1[6] != 0 && t > *reinterpret_cast<float *>(static_cast<uintptr_t>(a1[5] + 16)))
        {
            uint32_t rightmost = a1[5];
            char insertLeft = 1;
            if (hdr != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rightmost)))
                insertLeft = (*reinterpret_cast<float *>(static_cast<uintptr_t>(rightmost + 16)) > t) ? 1 : 0;
            node = static_cast<uint32_t>(opNew(0x1Cu));
            if (static_cast<int>(node) != -16)
            {
                *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v0;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 24)) = kv.v1;
            }
            sub_1904970(insertLeft, static_cast<int>(node), static_cast<int>(rightmost), hdr);
            ++a1[6];
        }
        else
        {
            sub_7F83D0(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
            node = pairBuf[0];
        }
    }
    else if (t < *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)))
    {
        if (a1[4] == node)
        {
            sub_7F5560(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                       static_cast<int>(node), static_cast<int>(node),
                       static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
            node = static_cast<uint32_t>(insertOut);
        }
        else
        {
            uint32_t dec = static_cast<uint32_t>(sub_1904940(static_cast<int>(node)));
            if (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(dec + 16)))
            {
                sub_7F83D0(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
                node = pairBuf[0];
            }
            else if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dec + 12)) != 0)
            {
                node = static_cast<uint32_t>(opNew(0x1Cu));
                if (static_cast<int>(node) != -16)
                {
                    *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v0;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 24)) = kv.v1;
                }
                sub_1904970(1, static_cast<int>(node), static_cast<int>(prevNode), hdr);
                ++a1[6];
            }
            else
            {
                sub_7F5560(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                           0, static_cast<int>(dec),
                           static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
                node = static_cast<uint32_t>(insertOut);
            }
        }
    }
    *reinterpret_cast<G4CurveVec2 *>(static_cast<uintptr_t>(node + 20)) = val;
}

template <>
G4CurveVec2 CurveValue<G4CurveVec2>::Get(float t) const
{
    uint32_t *endNode = const_cast<uint32_t *>(&m_keys.m_headerColor);
    uint32_t *hi = curveUpperBound(m_keys, t);
    uint32_t *lo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_1904940(static_cast<int>(reinterpret_cast<uintptr_t>(hi)))));
    const float *hf = reinterpret_cast<const float *>(hi);
    const float *lf = reinterpret_cast<const float *>(lo);
    if (endNode == lo)
        return { hf[5], hf[6] };
    if (endNode == hi || lf[4] == hf[4])
        return { lf[5], lf[6] };
    float alpha = (t - lf[4]) / (hf[4] - lf[4]);
    float inv = 1.0f - alpha;
    return { inv * lf[5] + alpha * hf[5], inv * lf[6] + alpha * hf[6] };
}

template <>
void CurveValue<G4CurveVec2>::Clear()
{
    g4_std::Rb_tree_float_pair_float_const_v_84037a::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_keys)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_keys.m_parent));
    initEmptyRbTree(m_keys);
}

// --- CurveValue<G4Vec3f> (0x819500 / 0x818d50 / 0x81de90) ---

template <>
void CurveValue<G4Vec3f>::Set(float t, const G4Vec3f &val)
{
    uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
    uint32_t *hdr = a1 + 2;
    uint32_t cur = a1[3];
    uint32_t node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hdr)); // G4_PTR32
    uint32_t pairBuf[3] = {};
    int insertOut = 0;
    struct { float k; uint32_t v0, v1, v2; } kv = { t, 0, 0, 0 };

    if (cur != 0)
    {
        do
        {
            while (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(cur + 16)))
            {
                node = cur;
                cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 8));
                if (cur == 0)
                    goto found_v3;
            }
            cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 12));
        } while (cur != 0);
    }
found_v3:
    uint32_t prevNode = node;
    if (hdr == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)))
    {
        if (a1[6] != 0 && t > *reinterpret_cast<float *>(static_cast<uintptr_t>(a1[5] + 16)))
        {
            uint32_t rightmost = a1[5];
            char insertLeft = 1;
            if (hdr != reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(rightmost)))
                insertLeft = (*reinterpret_cast<float *>(static_cast<uintptr_t>(rightmost + 16)) > t) ? 1 : 0;
            node = static_cast<uint32_t>(opNew(0x20u));
            if (static_cast<int>(node) != -16)
            {
                *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v0;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 24)) = kv.v1;
                *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 28)) = kv.v2;
            }
            sub_1904970(insertLeft, static_cast<int>(node), static_cast<int>(rightmost), hdr);
            ++a1[6];
        }
        else
        {
            sub_7F86C0(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
            node = pairBuf[0];
        }
    }
    else if (t < *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)))
    {
        if (a1[4] == node)
        {
            sub_7F5480(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                       static_cast<int>(node), static_cast<int>(node),
                       static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
            node = static_cast<uint32_t>(insertOut);
        }
        else
        {
            uint32_t dec = static_cast<uint32_t>(sub_1904940(static_cast<int>(node)));
            if (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(dec + 16)))
            {
                sub_7F86C0(static_cast<int>(reinterpret_cast<uintptr_t>(pairBuf)), a1 + 1, &kv.k);
                node = pairBuf[0];
            }
            else if (*reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(dec + 12)) != 0)
            {
                node = static_cast<uint32_t>(opNew(0x20u));
                if (static_cast<int>(node) != -16)
                {
                    *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)) = kv.k;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 20)) = kv.v0;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 24)) = kv.v1;
                    *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node + 28)) = kv.v2;
                }
                sub_1904970(1, static_cast<int>(node), static_cast<int>(prevNode), hdr);
                ++a1[6];
            }
            else
            {
                sub_7F5480(&insertOut, static_cast<int>(reinterpret_cast<uintptr_t>(a1 + 1)),
                           0, static_cast<int>(dec),
                           static_cast<int>(reinterpret_cast<uintptr_t>(&kv.k)));
                node = static_cast<uint32_t>(insertOut);
            }
        }
    }
    *reinterpret_cast<G4Vec3f *>(static_cast<uintptr_t>(node + 20)) = val;
}

template <>
G4Vec3f CurveValue<G4Vec3f>::Get(float t) const
{
    uint32_t *endNode = const_cast<uint32_t *>(&m_keys.m_headerColor);
    uint32_t *hi = curveUpperBound(m_keys, t);
    uint32_t *lo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_1904940(static_cast<int>(reinterpret_cast<uintptr_t>(hi)))));
    const float *hf = reinterpret_cast<const float *>(hi);
    const float *lf = reinterpret_cast<const float *>(lo);
    if (endNode == lo)
        return { hf[5], hf[6], hf[7] };
    if (endNode == hi || lf[4] == hf[4])
        return { lf[5], lf[6], lf[7] };
    float alpha = (t - lf[4]) / (hf[4] - lf[4]);
    float inv = 1.0f - alpha;
    return {
        inv * lf[5] + alpha * hf[5],
        inv * lf[6] + alpha * hf[6],
        inv * lf[7] + alpha * hf[7]
    };
}

template <>
void CurveValue<G4Vec3f>::Clear()
{
    g4_std::Rb_tree_float_pair_float_const_v_d93c64::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_keys)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_keys.m_parent));
    initEmptyRbTree(m_keys);
}

// --- CurveValue<G4CurveVec4> (0x81e5a0 / 0x818c20 [FIXED!] / 0x81e0a0) ---

template <>
void CurveValue<G4CurveVec4>::Set(float t, const G4CurveVec4 &val)
{
    uint32_t *a1 = reinterpret_cast<uint32_t *>(this);
    uint32_t *hdr = a1 + 2;
    uint32_t cur = a1[3];
    uint32_t node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(hdr)); // G4_PTR32
    int insertOut[4] = {};
    uint32_t kvBuf[8] = {};

    if (cur != 0)
    {
        do
        {
            while (t <= *reinterpret_cast<float *>(static_cast<uintptr_t>(cur + 16)))
            {
                node = cur;
                cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 8));
                if (cur == 0)
                    goto found_v4;
            }
            cur = *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur + 12));
        } while (cur != 0);
    }
found_v4:
    if (hdr == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(node)) ||
        t < *reinterpret_cast<float *>(static_cast<uintptr_t>(node + 16)))
    {
        *reinterpret_cast<float *>(kvBuf) = t;
        std::memset(&kvBuf[1], 0, 16);
        g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_insert_unique(
            insertOut,
            a1 + 1,
            static_cast<int>(node),
            static_cast<int>(reinterpret_cast<uintptr_t>(kvBuf))); // G4_PTR32
        node = static_cast<uint32_t>(insertOut[0]);
    }
    *reinterpret_cast<G4CurveVec4 *>(static_cast<uintptr_t>(node + 20)) = val;
}

// Binary VA: 0x818c20 — FIXES Hex-Rays dropped-movlps bug on x,y lanes!
// Ground truth x86 0x818cb4..0x818ce5: loads all 4 floats (movlps +0x14, movhps +0x1c)
// for both prev (lo) and next (hi), and computes (1 - alpha) * lo + alpha * hi across x,y,z,w.
template <>
G4CurveVec4 CurveValue<G4CurveVec4>::Get(float t) const
{
    uint32_t *endNode = const_cast<uint32_t *>(&m_keys.m_headerColor);
    uint32_t *hi = curveUpperBound(m_keys, t);
    uint32_t *lo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_1904940(static_cast<int>(reinterpret_cast<uintptr_t>(hi)))));
    const float *hf = reinterpret_cast<const float *>(hi);
    const float *lf = reinterpret_cast<const float *>(lo);
    if (endNode == lo)
        return { hf[5], hf[6], hf[7], hf[8] };
    if (endNode == hi || lf[4] == hf[4])
        return { lf[5], lf[6], lf[7], lf[8] };
    float alpha = (t - lf[4]) / (hf[4] - lf[4]);
    float inv = 1.0f - alpha;
    return {
        inv * lf[5] + alpha * hf[5],
        inv * lf[6] + alpha * hf[6],
        inv * lf[7] + alpha * hf[7],
        inv * lf[8] + alpha * hf[8]
    };
}

template <>
void CurveValue<G4CurveVec4>::Clear()
{
    g4_std::Rb_tree_float_pair_float_const_v_5ea31e::M_erase(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_keys)), // G4_PTR32
        reinterpret_cast<uint32_t *>(m_keys.m_parent));
    initEmptyRbTree(m_keys);
}

// Explicit template instantiations (emits all 12 _ZTV* tables cleanly)
template class ParamValueBase<float>;
template class ParamValueBase<G4CurveVec2>;
template class ParamValueBase<G4Vec3f>;
template class ParamValueBase<G4CurveVec4>;

template class ConstValue<float>;
template class ConstValue<G4CurveVec2>;
template class ConstValue<G4Vec3f>;
template class ConstValue<G4CurveVec4>;

template class CurveValue<float>;
template class CurveValue<G4CurveVec2>;
template class CurveValue<G4Vec3f>;
template class CurveValue<G4CurveVec4>;

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204DED8, _ZTV11PostEffects, 8); // [ZTV_PRIMARY] 0x204ded8
G4_BIND_VTABLE(off_204DEE8, _ZTV13ScreenEffects, 8); // [ZTV_PRIMARY] 0x204dee8
G4_BIND_VTABLE(off_205A288, _ZTV10VFXManager, 8); // [ZTV_PRIMARY] 0x205a288
G4_BIND_VTABLE(off_205A29C, _ZTV10VFXManager, 28); // [ZTV_MI_1] 0x205a29c
G4_BIND_VTABLE(off_205A2C0, _ZTV20MapTileTextureLoader, 8); // [ZTV_PRIMARY] 0x205a2c0
G4_BIND_VTABLE(off_2061988, _ZTV14AssetFileCache, 8); // [ZTV_PRIMARY] 0x2061988
// Bound 6 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
