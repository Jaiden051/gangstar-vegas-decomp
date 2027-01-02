// Active projectile lifecycle singleton and spawning/update loop.

#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/ProjectileManager.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Character/Character.h"
#include "Game/Weapon/Inventory.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace {

constexpr uint32_t kFlagPendingDelete   = 0x400u; // LevelObject::m_flags bit 10 (byte +0xb1 & 4)
constexpr float    kMinSpeedEpsilon     = 1.0e-6f;
constexpr uint32_t kMaxPtrVecElements   = 0x3FFFFFFFu;

inline uint8_t *GetWorldSingleton()
{
    if (byte_20D4D70 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70)) != 0)
    {
        sub_5BEF40(&unk_20D4D80);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4D70));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5BEE10),
                     &unk_20D4D80, &unk_20D1280);
    }
    return (reinterpret_cast<uint8_t *>(&unk_20D4D80)[4] == 0)
               ? reinterpret_cast<uint8_t *>(&unk_20D4D80)
               : nullptr;
}

inline int *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5AB200();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_5ABAF0),
                     &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<int *>(&dword_20D4A60) : nullptr;
}

inline void RetainSceneNode(uint32_t *node)
{
    if (node != nullptr)
    {
        const int32_t baseOff = *reinterpret_cast<const int32_t *>(*node - 16);
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(reinterpret_cast<char *>(node) + baseOff + 4),
            1u);
    }
}

inline bool ContainsProjectile(const G4VectorRaw &vec, const Projectile *target)
{
    auto *const *begin = static_cast<Projectile *const *>(vec.m_start);
    auto *const *end = static_cast<Projectile *const *>(vec.m_finish);
    for (auto *const *it = begin; it != end; ++it)
    {
        if (*it == target)
            return true;
    }
    return false;
}

inline void PushBackProjectile(G4VectorRaw &vec, Projectile *proj)
{
    auto **finish = static_cast<Projectile **>(vec.m_finish);
    auto **endCap = static_cast<Projectile **>(vec.m_endOfStorage);
    if (finish == endCap)
    {
        int rawProj = static_cast<int>(reinterpret_cast<uintptr_t>(proj));
        g4_std::vector_Projectile_c4ac1a::M_insert_aux(
            static_cast<int>(reinterpret_cast<uintptr_t>(&vec)),
            reinterpret_cast<char *>(finish),
            &rawProj);
    }
    else
    {
        if (finish != nullptr)
            *finish = proj;
        vec.m_finish = finish + 1;
    }
}

inline void DeleteProjectileList(G4VectorRaw &vec)
{
    auto **cur = static_cast<Projectile **>(vec.m_start);
    auto **end = static_cast<Projectile **>(vec.m_finish);
    while (cur != end)
    {
        if (*cur != nullptr)
        {
            G4_VCALL<void>(*cur, 12);
            end = static_cast<Projectile **>(vec.m_finish);
        }
        ++cur;
    }
    vec.m_finish = vec.m_start;
}

inline bool IsProjectileRtti(const void *rtti)
{
    const auto *cur = static_cast<const void *const *>(rtti);
    while (cur != nullptr)
    {
        if (cur == reinterpret_cast<const void *const *>(&dword_20D4410))
            return true;
        cur = static_cast<const void *const *>(cur[1]);
    }
    return false;
}

void FlushPendingProjectilesInternal(ProjectileManager *mgr)
{
    auto **cur = static_cast<Projectile **>(mgr->m_vec08.m_start);
    auto **end = static_cast<Projectile **>(mgr->m_vec08.m_finish);
    if (cur == end)
        return;

    for (; cur != end; ++cur)
        PushBackProjectile(mgr->m_activeProjectiles, *cur);

    mgr->m_vec08.m_finish = mgr->m_vec08.m_start;
}

char *UpdateActiveProjectilesInternal(ProjectileManager *mgr, int32_t dt)
{
    auto **it = static_cast<Projectile **>(mgr->m_activeProjectiles.m_start);
    auto **end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
    if (it == end)
        return reinterpret_cast<char *>(end);

    mgr->m_isClearing = true;
    while (it != end)
    {
        Projectile *proj = *it;
        if (proj != nullptr && (proj->m_flags & kFlagPendingDelete) == 0)
        {
            ++it;
            proj->Update(dt);
            end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
            continue;
        }

        if (proj != nullptr)
        {
            G4_VCALL<void>(proj, 12);
            end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
        }

        auto **next = it + 1;
        if (next != end)
        {
            std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Projectile *));
            end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
        }
        --end;
        mgr->m_activeProjectiles.m_finish = end;
    }
    mgr->m_isClearing = false;
    return reinterpret_cast<char *>(end);
}

} // namespace

void ProjectileManager::VerifyLayout()
{
    static_assert(sizeof(ProjectileManager) == 0x28, "ProjectileManager size mismatch");
    static_assert(alignof(ProjectileManager) == 4, "ProjectileManager align mismatch");
    static_assert(offsetof(ProjectileManager, m_vec08) == 0x08, "ProjectileManager::m_vec08 offset mismatch");
    static_assert(offsetof(ProjectileManager, m_activeProjectiles) == 0x14, "ProjectileManager::m_activeProjectiles offset mismatch");
    static_assert(offsetof(ProjectileManager, m_isClearing) == 0x20, "ProjectileManager::m_isClearing offset mismatch");
    static_assert(offsetof(ProjectileManager, m_rootSceneNode) == 0x24, "ProjectileManager::m_rootSceneNode offset mismatch");
}

// ============================================================================
// ProjectileManager Core Methods
// ============================================================================

// Binary VA: 0x5bfe60
ProjectileManager::ProjectileManager()
    : glf::Singleton<ProjectileManager>()
    , m_vec08{nullptr, nullptr, nullptr}
    , m_activeProjectiles{nullptr, nullptr, nullptr}
    , m_isClearing(false)
    , m_rootSceneNode(nullptr)
{
    void *sceneMgr = *reinterpret_cast<void **>(sub_B97E00() + 16);
    using AddEmptyNodeFn = void *(*)(uint32_t **, void *, const char *, void *);
    auto addEmptyNode = *reinterpret_cast<AddEmptyNodeFn *>(
        *reinterpret_cast<uint8_t **>(sceneMgr) + 96);

    uint8_t *worldObj = GetWorldSingleton();
    void *parentNode = *reinterpret_cast<void **>(worldObj + 176);

    uint32_t *createdNode = nullptr;
    addEmptyNode(&createdNode, sceneMgr, "empty", parentNode);

    uint32_t *newRef = createdNode;
    RetainSceneNode(newRef);

    uint32_t *oldNode = static_cast<uint32_t *>(m_rootSceneNode);
    m_rootSceneNode = newRef;
    sub_5EDFE0(&oldNode);
    sub_5EDFE0(&createdNode);

    G4_VCALL<void>(m_rootSceneNode, 52, "ProjectileManagerRoot");
    G4_VCALL<void>(m_rootSceneNode, 76, 1);
}

// Binary VA: 0x5c01a0 (D1) / 0x5c00b0 (D0)
ProjectileManager::~ProjectileManager()
{
    Clear();
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_rootSceneNode));
    if (m_activeProjectiles.m_start != nullptr)
        opDelete(m_activeProjectiles.m_start);
    if (m_vec08.m_start != nullptr)
        opDelete(m_vec08.m_start);
}

// Binary VA: 0x5c0010
void ProjectileManager::Clear()
{
    m_isClearing = true;
    DeleteProjectileList(m_activeProjectiles);
    DeleteProjectileList(m_vec08);
    m_isClearing = false;

    if (m_rootSceneNode != nullptr)
    {
        G4_VCALL<void>(m_rootSceneNode, 132);
        uint32_t *oldNode = static_cast<uint32_t *>(m_rootSceneNode);
        m_rootSceneNode = nullptr;
        sub_5EDFE0(&oldNode);
    }
}

ProjectileManager *ProjectileManager::GetInstance()
{
    if (byte_20D4A00 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A00)) != 0)
    {
        sub_5BFE60(&unk_20D4A20);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A00));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5C01A0),
                     &unk_20D4A20, &unk_20D1280);
    }
    return (byte_20D4A24 == 0) ? reinterpret_cast<ProjectileManager *>(&unk_20D4A20) : nullptr;
}

// ============================================================================
// ProjectileManager Operations & Legacy ABI Bridges (TU03)
// ============================================================================

// Function: sub_5B1070  (binary VA: 0x5b1070)
// ProjectileManager::DestroyAllProjectiles
void sub_5B1070(int mgrRaw)
{
    auto *mgr = reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw));
    mgr->m_isClearing = true;
    DeleteProjectileList(mgr->m_activeProjectiles);
    DeleteProjectileList(mgr->m_vec08);
    mgr->m_isClearing = false;
}

// Function: sub_5B10E0  (binary VA: 0x5b10e0)
// ProjectileManager::FlushPendingProjectiles
void sub_5B10E0(uint32_t *mgrRaw)
{
    FlushPendingProjectilesInternal(reinterpret_cast<ProjectileManager *>(mgrRaw));
}

// Function: sub_5B1270  (binary VA: 0x5b1270)
// ProjectileManager::UpdateActiveProjectiles
char *sub_5B1270(int mgrRaw, int dt)
{
    return UpdateActiveProjectilesInternal(
        reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw)), dt);
}

// Function: sub_5B14C0  (binary VA: 0x5b14c0)
// ProjectileManager::RemoveProjectile
void sub_5B14C0(int mgrRaw, int projRaw)
{
    auto *mgr = reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw));
    auto *target = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw));
    if (mgr->m_isClearing)
        return;

    auto **it = static_cast<Projectile **>(mgr->m_activeProjectiles.m_start);
    auto **end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
    while (it != end)
    {
        if (*it == target)
        {
            auto **next = it + 1;
            if (next != end)
            {
                std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Projectile *));
                end = static_cast<Projectile **>(mgr->m_activeProjectiles.m_finish);
            }
            mgr->m_activeProjectiles.m_finish = --end;
        }
        else
        {
            ++it;
        }
    }
}

// Function: sub_5BFE60  (binary VA: 0x5bfe60)
// Original: ProjectileManager::ProjectileManager()
int sub_5BFE60(void *storage)
{
    ProjectileManager *pm = ::new (storage) ProjectileManager();
    *reinterpret_cast<void **>(pm) = &off_2049818;
    return 0;
}

// Function: sub_5C0010  (binary VA: 0x5c0010)
// Original: ProjectileManager::Clear()
int sub_5C0010(int mgrRaw)
{
    reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw))->Clear();
    return 0;
}

// Function: sub_5C00B0  (binary VA: 0x5c00b0)
// Original: ProjectileManager::~ProjectileManager() [deleting]
void sub_5C00B0(char *mgrRaw)
{
    reinterpret_cast<ProjectileManager *>(mgrRaw)->ProjectileManager::~ProjectileManager();
    opDelete(mgrRaw);
}

// Function: sub_5C01A0  (binary VA: 0x5c01a0)
// Original: ProjectileManager::~ProjectileManager() [LinkerSymbolBridge.inl:1440]
int (**sub_5C01A0(int mgrRaw))(int)
{
    reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw))->ProjectileManager::~ProjectileManager();
    return reinterpret_cast<int (**)(int)>(&off_2048CA0);
}

// Function: sub_5CEF10  (binary VA: 0x5cef10)
// ProjectileManager::SpawnProjectile
int sub_5CEF10(int ownerRaw, int templateIdRaw, int weaponRaw)
{
    auto *owner = reinterpret_cast<Character *>(static_cast<uintptr_t>(ownerRaw));
    const auto *tpl = reinterpret_cast<const G4TemplateID *>(static_cast<uintptr_t>(templateIdRaw));

    char *templateName = tpl->m_name.data;
    uint32_t nameLen = *reinterpret_cast<const uint32_t *>(templateName - 12);
    if (nameLen == 0)
        return 0;

    int *objMgr = GetGameObjectManagerSingleton();
    templateName = tpl->m_name.data;
    nameLen = *reinterpret_cast<const uint32_t *>(templateName - 12);

    int templateObj = 0;
    if (nameLen != 0)
        templateObj = sub_5C87B0(static_cast<int>(reinterpret_cast<uintptr_t>(objMgr)), templateName);

    uint8_t *cloned = sub_5EE7E0(reinterpret_cast<void *>(static_cast<uintptr_t>(templateObj)));
    if (cloned == nullptr)
        return 0;

    auto *proj = reinterpret_cast<Projectile *>(cloned);
    if (!IsProjectileRtti(proj->GetRtti()))
        return 0;

    proj->enable();
    proj->init();
    sub_C17CB0(static_cast<int>(reinterpret_cast<uintptr_t>(proj)));
    sub_5CEC00(reinterpret_cast<int *>(proj), ownerRaw, weaponRaw);

    // For thrown grenades (no propulsion speed and does not explode on impact),
    // record the owner's currently equipped grenade slot for kill-stat attribution.
    if (std::fabs(proj->m_fuseTime) < kMinSpeedEpsilon && !proj->m_explodeOnImpact && owner != nullptr)
    {
        if (owner->m_inventory != nullptr)
            proj->m_weaponSlot = owner->m_inventory->m_equippedGrenadeSlot;
    }

    return static_cast<int>(reinterpret_cast<uintptr_t>(proj));
}

// Function: sub_5D1F80  (binary VA: 0x5d1f80)
// ProjectileManager::AddPendingProjectile
int *sub_5D1F80(uint32_t *mgrRaw, int projRaw)
{
    auto *mgr = reinterpret_cast<ProjectileManager *>(mgrRaw);
    auto *proj = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(projRaw));
    if (proj == nullptr)
        return nullptr;

    if (!ContainsProjectile(mgr->m_activeProjectiles, proj) &&
        !ContainsProjectile(mgr->m_vec08, proj))
    {
        PushBackProjectile(mgr->m_vec08, proj);
    }
    return nullptr;
}

// Function: sub_5D2060  (binary VA: 0x5d2060)
// ProjectileManager::Update
char *sub_5D2060(int mgrRaw, int dt)
{
    auto *mgr = reinterpret_cast<ProjectileManager *>(static_cast<uintptr_t>(mgrRaw));
    FlushPendingProjectilesInternal(mgr);
    return UpdateActiveProjectilesInternal(mgr, dt);
}

// Function: g4_std::vector_Projectile_c4ac1a::M_insert_aux  (binary VA: 0x5f8600)
// Original: std::vector<Projectile *>::_M_insert_aux
void g4_std::vector_Projectile_c4ac1a::M_insert_aux(int vecRaw, char *posRaw, int *valPtr)
{
    auto *vec = reinterpret_cast<G4VectorRaw *>(static_cast<uintptr_t>(vecRaw));
    auto **pos = reinterpret_cast<Projectile **>(posRaw);
    auto *value = reinterpret_cast<Projectile *>(static_cast<uintptr_t>(*valPtr));

    auto **start = static_cast<Projectile **>(vec->m_start);
    auto **finish = static_cast<Projectile **>(vec->m_finish);
    auto **endCap = static_cast<Projectile **>(vec->m_endOfStorage);

    if (finish != endCap)
    {
        if (finish != nullptr)
            *finish = *(finish - 1);
        ++finish;
        vec->m_finish = finish;

        const ptrdiff_t tailCount = (finish - 1) - pos;
        if (tailCount > 0)
            std::memmove(pos + 1, pos, static_cast<size_t>(tailCount) * sizeof(Projectile *));
        *pos = value;
        return;
    }

    const size_t oldCount = static_cast<size_t>(finish - start);
    const size_t insertIndex = static_cast<size_t>(pos - start);

    size_t allocBytes = sizeof(Projectile *);
    if (oldCount != 0)
    {
        const size_t doubled = oldCount * 2u;
        if (doubled < oldCount || doubled > kMaxPtrVecElements)
            allocBytes = static_cast<size_t>(-4);
        else
            allocBytes = doubled * sizeof(Projectile *);
    }

    auto **newBuf = (allocBytes != 0)
                        ? reinterpret_cast<Projectile **>(opNew(allocBytes))
                        : nullptr;
    if (newBuf != nullptr)
        newBuf[insertIndex] = value;

    if (insertIndex != 0)
        std::memmove(newBuf, start, insertIndex * sizeof(Projectile *));

    const size_t suffixCount = static_cast<size_t>(finish - pos);
    if (suffixCount != 0)
        std::memmove(newBuf + insertIndex + 1, pos, suffixCount * sizeof(Projectile *));

    if (start != nullptr)
        opDelete(start);

    vec->m_start = newBuf;
    vec->m_finish = newBuf + oldCount + 1;
    vec->m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049818, _ZTV17ProjectileManager, 8); // [ZTV] 0x2049818
// Bound 1 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
