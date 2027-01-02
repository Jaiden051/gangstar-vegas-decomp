#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"

#include <cstring>

extern "C" {
int32_t g4r_5d2610(void *g4p_a1);
int32_t g4r_5d2170(uint32_t *g4p_a1);
void    g4r_5d1f50(uint32_t *g4p_a1);
}

void Projectile::VerifyLayout()
{
    static_assert(sizeof(Projectile) == 0x288, "Projectile size mismatch");
    static_assert(alignof(Projectile) == 4, "Projectile align mismatch");
    static_assert(offsetof(Projectile, m_flag230) == 0x230, "Projectile::m_flag230 offset mismatch");
    static_assert(offsetof(Projectile, m_projectileOID) == 0x234, "Projectile::m_projectileOID offset mismatch");
    static_assert(offsetof(Projectile, m_damageFilterFlags) == 0x238, "Projectile::m_damageFilterFlags offset mismatch");
    static_assert(offsetof(Projectile, m_weaponSlot) == 0x23c, "Projectile::m_weaponSlot offset mismatch");
    static_assert(offsetof(Projectile, m_state24C) == 0x24c, "Projectile::m_state24C offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf250) == 0x250, "Projectile::m_ownedBuf250 offset mismatch");
    static_assert(offsetof(Projectile, m_ownedBuf254) == 0x254, "Projectile::m_ownedBuf254 offset mismatch");
    static_assert(offsetof(Projectile, m_fuseTime) == 0x258, "Projectile::m_fuseTime offset mismatch");
    static_assert(offsetof(Projectile, m_explodeOnImpact) == 0x25c, "Projectile::m_explodeOnImpact offset mismatch");
    static_assert(offsetof(Projectile, m_field260) == 0x260, "Projectile::m_field260 offset mismatch");
    static_assert(offsetof(Projectile, m_owner) == 0x278, "Projectile::m_owner offset mismatch");
    static_assert(offsetof(Projectile, m_vfxHandle) == 0x284, "Projectile::m_vfxHandle offset mismatch");
}

// ============================================================================
// Construction / Destruction
// ============================================================================

// Binary VA: 0x5cf320
Projectile::Projectile(const char *className)
    : GameObject(className)
    , m_flag230(false)
    , m_projectileOID(-1)
    , m_damageFilterFlags(0)
    , m_weaponSlot(-1)
    , m_field240(0)
    , m_field244(0)
    , m_field248(0)
    , m_state24C(4)
    , m_ownedBuf250(nullptr)
    , m_ownedBuf254(nullptr)
    , m_fuseTime(0.0f)
    , m_explodeOnImpact(false)
    , m_field260(0)
    , m_field264(0)
    , m_field268(0)
    , m_field26C(0)
    , m_field270(0)
    , m_field274(0)
    , m_owner{ nullptr }
    , m_handle27C{ nullptr }
    , m_handle280{ nullptr }
    , m_vfxHandle{ nullptr }
{
    LevelObject::SetFlag(32, false);
}

// Binary VA: 0x5cf0b0 (D1) / 0x5cf2e0 (D0) + -12 thunks (0x5cf0a0 / 0x5cf2d0)
Projectile::~Projectile()
{
    if (ProjectileManager *pm = ProjectileManager::GetInstance())
    {
        if (!pm->m_isClearing)
        {
            auto **it = static_cast<Projectile **>(pm->m_activeProjectiles.m_start);
            auto **end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
            while (it != end)
            {
                if (*it == this)
                {
                    auto **next = it + 1;
                    if (next != end)
                    {
                        std::memmove(it, next, static_cast<size_t>(end - next) * sizeof(Projectile *));
                        end = static_cast<Projectile **>(pm->m_activeProjectiles.m_finish);
                    }
                    pm->m_activeProjectiles.m_finish = --end;
                }
                else
                {
                    ++it;
                }
            }
        }
    }

    if (m_vfxHandle.ptr != nullptr)
    {
        uint8_t *vfxBytes = reinterpret_cast<uint8_t *>(m_vfxHandle.ptr);
        vfxBytes[228] = 1;
        *reinterpret_cast<uint32_t *>(vfxBytes + 92) = 1;
        sub_7B02E0(reinterpret_cast<uint32_t *>(m_vfxHandle.ptr));
    }

    if (m_ownedBuf250 != nullptr)
        opDelete(m_ownedBuf250);
    m_ownedBuf250 = nullptr;

    if (m_ownedBuf254 != nullptr)
        opDelete(m_ownedBuf254);
    m_ownedBuf254 = nullptr;

    if (m_vfxHandle.ptr != nullptr)
    {
        sub_5459F0(&m_vfxHandle,
                   reinterpret_cast<uint8_t *>(m_vfxHandle.ptr) + 4);
    }
    m_vfxHandle.ptr = nullptr;

    if (m_handle280.ptr != nullptr)
    {
        sub_5459F0(&m_handle280,
                   reinterpret_cast<uint8_t *>(m_handle280.ptr) + 16);
    }
    m_handle280.ptr = nullptr;

    if (m_handle27C.ptr != nullptr)
    {
        sub_5459F0(&m_handle27C,
                   reinterpret_cast<uint8_t *>(m_handle27C.ptr) + 16);
    }
    m_handle27C.ptr = nullptr;

    if (m_owner.ptr != nullptr)
    {
        sub_5459F0(&m_owner,
                   reinterpret_cast<uint8_t *>(m_owner.ptr) + 16);
    }
    m_owner.ptr = nullptr;
    // Base ~GameObject() runs automatically.
}

const void *Projectile::GetRttiStatic()
{
    return &dword_20D4410;
}

// ============================================================================
// Virtual Overrides
// ============================================================================

// [0] Binary VA: 0x5c2070 (kept intact in TU03)
void Projectile::DeclareProperties()
{
    sub_5C2070(this);
}

// [1] Binary VA: 0x5a8cd0 (kept intact in TU03)
void Projectile::PostLoadProperties()
{
    sub_5A8CD0(this);
}

// [4] Binary VA: 0x5e6700
const void *Projectile::GetRtti() const
{
    return &dword_20D4410;
}

// [6] Binary VA: 0x5ce3e0 (kept intact in TU03)
void Projectile::Update(int32_t dt)
{
    sub_5CE3E0(reinterpret_cast<float *>(this), dt);
}

// [25] Binary VA: 0x5d2610 (g4r-backed)
void Projectile::enable()
{
    g4r_5d2610(this);
}

// [26] Binary VA: 0x5d2170 (g4r-backed)
void Projectile::disable()
{
    g4r_5d2170(reinterpret_cast<uint32_t *>(this));
}

// [27] Binary VA: 0x5ac0d0
void Projectile::hide(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 0);
    }
}

// [28] Binary VA: 0x5ac110
void Projectile::show(bool /*flag*/)
{
    if (G4_VCALL<int>(this, 168) != 0)
    {
        int node = G4_VCALL<int>(this, 168);
        G4_VCALL<void>(node, 76, 1);
    }
}

// [91] Binary VA: 0x5d1f50 (g4r-backed)
void Projectile::CreateBody()
{
    g4r_5d1f50(reinterpret_cast<uint32_t *>(this));
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049668, _ZTV10Projectile, 8); // [ZTV] 0x2049668
G4_BIND_VTABLE(off_2049808, _ZTV10Projectile, 424); // [ZTV] 0x2049808
// Bound 2 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
