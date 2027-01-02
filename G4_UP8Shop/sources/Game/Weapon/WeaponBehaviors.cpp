#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/WeaponBehaviors.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
uint32_t *g4r_5dae10(uint32_t *g4p_a1);
void *g4r_639620(void *g4p_arg0);
char *g4r_625580(void *g4p_a1);
uint32_t g4r_621960(void *g4p_a1);
int32_t g4r_625220(uint32_t *g4p_arg0, int32_t g4p_a2);
int32_t g4r_64c270(void *g4p_arg0, uint32_t *g4p_arg4);
int32_t g4r_5c0290(void *g4p_a1, int32_t g4p_a2);
uint32_t g4r_5d2d90(void *g4p_a1, int32_t g4p_a2);
int32_t g4r_5c84f0(void *g4p_a1, int *g4p_a2);
char g4r_622ab0(float *g4p_a1, int *g4p_a2);
int32_t g4r_645150(void *g4p_arg0, int32_t *g4p_arg4, float *g4p_a3, float *g4p_argC);
void g4r_5d10b0(void *g4p_a1, int32_t *g4p_a2, float *g4p_a3, float *g4p_a4);
float *g4r_6425e0(void *g4p_arg0, int32_t g4p_a2);
void g4r_644ed0(uint32_t *g4p_a1, int32_t g4p_a2);
uint32_t *g4r_6448a0(void *g4p_arg0);
void g4r_6446b0(void *g4p_arg0, int32_t g4p_a5, float *g4p_a4, float *g4p_argC);
uint32_t *g4r_644540(void *g4p_arg0);
uint32_t *g4r_644ac0(void *g4p_arg0);
}

// ============================================================================
// 1. Shoot Behaviors
// ============================================================================

void IWeaponShootBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponShootBehavior) == 0x0c, "IWeaponShootBehavior size mismatch");
    static_assert(alignof(IWeaponShootBehavior) == 4, "IWeaponShootBehavior align mismatch");
    static_assert(offsetof(IWeaponShootBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponShootBehavior, m_shootData) == 0x08, "m_shootData offset mismatch");
}

IWeaponShootBehavior::IWeaponShootBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_shootData(nullptr)
{
}

// Binary VA: 0x5e6790 (D1) / 0x5e75d0 (D0)
IWeaponShootBehavior::~IWeaponShootBehavior() = default;

void WeaponShootBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorDefault) == 0x24, "WeaponShootBehaviorDefault size mismatch");
    static_assert(alignof(WeaponShootBehaviorDefault) == 4, "WeaponShootBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_animTarget) == 0x10, "m_animTarget offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_weaponSceneNode) == 0x18, "m_weaponSceneNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_secondarySceneNode) == 0x1c, "m_secondarySceneNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_muzzleFlashNode) == 0x20, "m_muzzleFlashNode offset mismatch");
}

// Binary VA: 0x637270
WeaponShootBehaviorDefault::WeaponShootBehaviorDefault(void *weapon)
    : IWeaponShootBehavior(weapon),
      m_animTarget(nullptr),
      m_weaponSceneNode(nullptr),
      m_secondarySceneNode(nullptr),
      m_muzzleFlashNode(nullptr)
{
}

// Binary VA: 0x654850 (D1) / 0x654990 (D0)
WeaponShootBehaviorDefault::~WeaponShootBehaviorDefault()
{
    sub_5EDFE0(&m_muzzleFlashNode);
    sub_5EDFE0(&m_secondarySceneNode);
    sub_5EDFE0(&m_weaponSceneNode);
}

int32_t WeaponShootBehaviorDefault::vslot2_init(uint8_t flag)
{
    return sub_61F770(this, flag);
}

uint32_t *WeaponShootBehaviorDefault::vslot3_fire()
{
    return sub_625970(this);
}

uint32_t *WeaponShootBehaviorDefault::vslot4_update()
{
    return sub_625330(reinterpret_cast<uint32_t *>(this));
}

uint32_t *WeaponShootBehaviorDefault::vslot5_stop()
{
    return sub_625130(this);
}

int32_t WeaponShootBehaviorDefault::vslot6_canShoot()
{
    return sub_61F720(this);
}

G4Vec3f WeaponShootBehaviorDefault::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61F450(&out.x, this);
    return out;
}

G4Vec3f WeaponShootBehaviorDefault::vslot8_getMuzzleDir()
{
    G4Vec3f out{};
    sub_626120(&out.x, reinterpret_cast<uint32_t *>(this));
    return out;
}

int32_t WeaponShootBehaviorDefault::vslot9_getState()
{
    return sub_61FB80(reinterpret_cast<uint32_t *>(this));
}

int32_t WeaponShootBehaviorDefault::vslot10_getSubState()
{
    return sub_61ED40(this);
}

void WeaponShootBehaviorDefault::vslot11_setAnimState(int32_t state, char force)
{
    sub_61F9C0(this, state, force);
}

bool WeaponShootBehaviorDefault::vslot12_isAnimState(int32_t state)
{
    return sub_61ED50(this, state);
}

// Binary VA: 0x5e67d0 (nop)
int32_t WeaponShootBehaviorDefault::vslot13_onReload()
{
    return 0;
}

// Binary VA: 0x5e67e0 (nop)
int32_t WeaponShootBehaviorDefault::vslot14_onToggle(int32_t /*arg*/)
{
    return 0;
}

// Binary VA: 0x5e67f0
double WeaponShootBehaviorDefault::vslot15_getChargeRatio()
{
    return 0.0;
}

// Binary VA: 0x5e6800
int32_t WeaponShootBehaviorDefault::vslot16_getExtraCount()
{
    return 0;
}

// Binary VA: 0x5e6810 (nop)
int32_t WeaponShootBehaviorDefault::vslot17_updateExtra(uint32_t * /*arg*/)
{
    return 0;
}

void WeaponShootBehaviorBeam::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorBeam) == 0x70, "WeaponShootBehaviorBeam size mismatch");
    static_assert(alignof(WeaponShootBehaviorBeam) == 4, "WeaponShootBehaviorBeam align mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamVec28Begin) == 0x28, "m_beamVec28Begin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamVec38Begin) == 0x38, "m_beamVec38Begin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamRef44) == 0x44, "m_beamRef44 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamScale5C) == 0x5c, "m_beamScale5C offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorBeam, m_beamScale6C) == 0x6c, "m_beamScale6C offset mismatch");
}

// Binary VA: 0x5b15c0
WeaponShootBehaviorBeam::WeaponShootBehaviorBeam(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_beamField24(0),
      m_beamVec28Begin(nullptr),
      m_beamVec28End(nullptr),
      m_beamVec28Cap(nullptr),
      m_beamField34(0),
      m_beamVec38Begin(nullptr),
      m_beamVec38End(nullptr),
      m_beamVec38Cap(nullptr),
      m_beamRef44(nullptr),
      m_beamRef48(nullptr),
      m_beamRef4C(nullptr),
      m_beamFields50{ 0, 0, 0 },
      m_beamScale5C(1.0f),
      m_beamFields60{ 0, 0, 0 },
      m_beamScale6C(1.0f)
{
}

// Binary VA: 0x5ee570 (D1) / 0x5ee6b0 (D0)
WeaponShootBehaviorBeam::~WeaponShootBehaviorBeam()
{
    sub_5EDFE0(&m_beamRef4C);
    sub_5EDFE0(&m_beamRef48);
    sub_5EDFE0(&m_beamRef44);

    uint32_t *it38 = m_beamVec38Begin;
    uint32_t *end38 = m_beamVec38End;
    if (end38 != it38)
    {
        do
        {
            if (*it38 != 0)
            {
                G4_VCALL<void>(*it38, 12);
                *it38 = 0;
            }
            it38 += 3;
        }
        while (end38 != it38);
        it38 = m_beamVec38Begin;
    }
    if (it38 != nullptr)
        opDelete(it38);

    uint32_t *it28 = m_beamVec28Begin;
    uint32_t *end28 = m_beamVec28End;
    if (end28 != it28)
    {
        do
        {
            uint32_t **elem = *reinterpret_cast<uint32_t ***>(it28);
            if (elem != nullptr)
            {
                if (*elem != nullptr)
                {
                    G4_VCALL<void>(*elem, 132);
                    uint32_t *tmp = *elem;
                    *elem = nullptr;
                    sub_5EDFE0(&tmp);
                }
                sub_5EDFE0(elem);
                opDelete(elem);
                *it28 = 0;
            }
            it28 += 3;
        }
        while (end28 != it28);
        it28 = m_beamVec28Begin;
    }
    if (it28 != nullptr)
        opDelete(it28);
}

uint32_t *WeaponShootBehaviorBeam::vslot3_fire()
{
    return g4r_5dae10(reinterpret_cast<uint32_t *>(this));
}

void WeaponShootBehaviorType5::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorType5) == 0x54, "WeaponShootBehaviorType5 size mismatch");
    static_assert(alignof(WeaponShootBehaviorType5) == 4, "WeaponShootBehaviorType5 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5Ref24) == 0x24, "m_type5Ref24 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5VecBegin) == 0x2c, "m_type5VecBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorType5, m_type5Scale50) == 0x50, "m_type5Scale50 offset mismatch");
}

// Binary VA: 0x636bc0
WeaponShootBehaviorType5::WeaponShootBehaviorType5(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_type5Ref24(nullptr),
      m_type5Field28(0),
      m_type5VecBegin(nullptr),
      m_type5VecEnd(nullptr),
      m_type5VecCap(nullptr),
      m_type5Fields38{ 0, 0, 0, 0, 0, 0 },
      m_type5Scale50(1.0f)
{
}

// Binary VA: 0x654a00 (D1) / 0x654ab0 (D0)
WeaponShootBehaviorType5::~WeaponShootBehaviorType5()
{
    uint32_t *it = m_type5VecBegin;
    uint32_t *end = m_type5VecEnd;
    if (end != it)
    {
        do
        {
            if (*it != 0)
            {
                G4_VCALL<void>(*it, 12);
                *it = 0;
            }
            it += 3;
        }
        while (end != it);
        it = m_type5VecBegin;
    }
    if (it != nullptr)
        opDelete(it);
    sub_5EDFE0(&m_type5Ref24);
}

uint32_t *WeaponShootBehaviorType5::vslot3_fire()
{
    return reinterpret_cast<uint32_t *>(g4r_639620(this));
}

uint32_t *WeaponShootBehaviorType5::vslot5_stop()
{
    return reinterpret_cast<uint32_t *>(
        g4r_625580(this));
}

int32_t WeaponShootBehaviorType5::vslot6_canShoot()
{
    return static_cast<int32_t>(
        g4r_621960(this));
}

int32_t WeaponShootBehaviorType5::vslot14_onToggle(int32_t arg)
{
    return sub_61FB00(reinterpret_cast<uint32_t **>(this), arg);
}

void WeaponShootBehaviorProjectile::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorProjectile) == 0x34, "WeaponShootBehaviorProjectile size mismatch");
    static_assert(alignof(WeaponShootBehaviorProjectile) == 4, "WeaponShootBehaviorProjectile align mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_projectileRootNode) == 0x28, "m_projectileRootNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_handDummyNode) == 0x2c, "m_handDummyNode offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_flashDummyGunNode) == 0x30, "m_flashDummyGunNode offset mismatch");
}

// Binary VA: 0x637560
WeaponShootBehaviorProjectile::WeaponShootBehaviorProjectile(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_projectileRootNode(nullptr)
{
}

// Binary VA: 0x654920 (D1) / 0x6548b0 (D0)
WeaponShootBehaviorProjectile::~WeaponShootBehaviorProjectile()
{
    sub_5EDFE0(&m_projectileRootNode);
}

int32_t WeaponShootBehaviorProjectile::vslot2_init(uint8_t flag)
{
    return g4r_625220(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(flag));
}

uint32_t *WeaponShootBehaviorProjectile::vslot3_fire()
{
    return sub_625C20(this);
}

uint32_t *WeaponShootBehaviorProjectile::vslot4_update()
{
    return sub_6253E0(reinterpret_cast<uint32_t *>(this));
}

uint32_t *WeaponShootBehaviorProjectile::vslot5_stop()
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_6254C0(this)));
}

int32_t WeaponShootBehaviorProjectile::vslot6_canShoot()
{
    return sub_6212E0(this);
}

G4Vec3f WeaponShootBehaviorProjectile::vslot8_getMuzzleDir()
{
    G4Vec3f out{};
    sub_6260C0(&out.x, reinterpret_cast<uint32_t *>(this));
    return out;
}

int32_t WeaponShootBehaviorProjectile::vslot9_getState()
{
    return sub_61FB50(this);
}

int32_t WeaponShootBehaviorProjectile::vslot10_getSubState()
{
    return sub_61EE40(this);
}

int32_t WeaponShootBehaviorProjectile::vslot13_onReload()
{
    return sub_653390(this);
}

void WeaponShootBehaviorFlag8::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorFlag8) == 0x38, "WeaponShootBehaviorFlag8 size mismatch");
    static_assert(alignof(WeaponShootBehaviorFlag8) == 4, "WeaponShootBehaviorFlag8 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_ownerObject) == 0x24, "m_ownerObject offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_muzzleNodesBegin) == 0x28, "m_muzzleNodesBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_currentMuzzleIndex) == 0x34, "m_currentMuzzleIndex offset mismatch");
}

// Binary VA: 0x643680
WeaponShootBehaviorFlag8::WeaponShootBehaviorFlag8(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_ownerObject(0),
      m_muzzleNodesBegin(nullptr),
      m_muzzleNodesEnd(nullptr),
      m_muzzleNodesCap(nullptr),
      m_currentMuzzleIndex(-1)
{
    sub_6567A0(&m_ownerObject, 0);
}

// Binary VA: 0x643a40 (D1) / 0x643b20 (D0)
WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8()
{
    uint32_t **begin = m_muzzleNodesBegin;
    uint32_t **end = m_muzzleNodesEnd;
    if (begin != end)
    {
        for (uint32_t **it = begin; it != end; ++it)
            sub_5EDFE0(it);
    }
    m_muzzleNodesEnd = begin;
    sub_6567A0(&m_ownerObject, 0);

    uint32_t **begin2 = m_muzzleNodesBegin;
    uint32_t **end2 = m_muzzleNodesEnd;
    m_currentMuzzleIndex = 0;
    if (begin2 != end2)
    {
        for (uint32_t **it = begin2; it != end2; ++it)
            sub_5EDFE0(it);
        begin2 = m_muzzleNodesBegin;
    }
    if (begin2 != nullptr)
        opDelete(begin2);
    sub_6567A0(&m_ownerObject, 0);
}

uint32_t *WeaponShootBehaviorFlag8::vslot3_fire()
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_61EE50(this)));
}

G4Vec3f WeaponShootBehaviorFlag8::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61EEA0(&out.x, this);
    return out;
}

int32_t WeaponShootBehaviorFlag8::vslot9_getState()
{
    return sub_61EE90(this);
}

int32_t WeaponShootBehaviorFlag8::vslot16_getExtraCount()
{
    return sub_6533A0(this);
}

int32_t WeaponShootBehaviorFlag8::vslot17_updateExtra(uint32_t *arg)
{
    return sub_643720(reinterpret_cast<uint32_t *>(this), arg);
}

void WeaponShootBehaviorFlag4::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorFlag4) == 0x48, "WeaponShootBehaviorFlag4 size mismatch");
    static_assert(alignof(WeaponShootBehaviorFlag4) == 4, "WeaponShootBehaviorFlag4 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4VecBegin) == 0x24, "m_flag4VecBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Byte3C) == 0x3c, "m_flag4Byte3C offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Field40) == 0x40, "m_flag4Field40 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag4, m_flag4Field44) == 0x44, "m_flag4Field44 offset mismatch");
}

// Binary VA: 0x637630
WeaponShootBehaviorFlag4::WeaponShootBehaviorFlag4(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_flag4VecBegin(nullptr),
      m_flag4VecEnd(nullptr),
      m_flag4VecCap(nullptr),
      m_flag4Fields30{ 0, 0, 0 },
      m_flag4Byte3C(0),
      m_flag4Field40(0),
      m_flag4Field44(0)
{
}

// Binary VA: 0x6256e0 (D1) / 0x625820 (D0)
WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4()
{
    void **it = m_flag4VecBegin;
    if (m_flag4VecEnd != it)
    {
        do
        {
            uint32_t **entry = reinterpret_cast<uint32_t **>(*it);
            uint32_t *obj8 = entry[2];
            if (obj8 != nullptr && entry[1] != nullptr)
            {
                G4_VCALL<void>(obj8, 116, entry + 1);
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = entry[2];
                entry[2] = tmp;
                tmp = old;
                sub_5EDFE0(&tmp);
            }
            if (entry[1] != nullptr)
            {
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = entry[1];
                entry[1] = tmp;
                tmp = old;
                sub_5EDFE0(&tmp);
            }
            if (entry[0] != nullptr)
            {
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = entry[0];
                entry[0] = tmp;
                tmp = old;
                sub_5EDFE0(&tmp);
            }
            ++it;
        }
        while (it != m_flag4VecEnd);
        it = m_flag4VecBegin;
    }
    m_flag4VecEnd = it;
    m_flag4Field40 = 0;
    if (it != nullptr)
        opDelete(it);
}

uint32_t *WeaponShootBehaviorFlag4::vslot3_fire()
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_61F080(this)));
}

G4Vec3f WeaponShootBehaviorFlag4::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61F010(&out.x, this);
    return out;
}

int32_t WeaponShootBehaviorFlag4::vslot9_getState()
{
    return sub_61EFD0(this);
}

int32_t WeaponShootBehaviorFlag4::vslot16_getExtraCount()
{
    return sub_6533F0(this);
}

int32_t WeaponShootBehaviorFlag4::vslot17_updateExtra(uint32_t *arg)
{
    return g4r_64c270(this, arg);
}

// Binary VA: 0x6533c0
double WeaponShootBehaviorFlag4::vslot18_getExtraTime()
{
    return static_cast<double>(
        sub_6533C0(this));
}

// ============================================================================
// 2. Aim Behaviors
// ============================================================================

void IWeaponAimBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponAimBehavior) == 0x0c, "IWeaponAimBehavior size mismatch");
    static_assert(alignof(IWeaponAimBehavior) == 4, "IWeaponAimBehavior align mismatch");
    static_assert(offsetof(IWeaponAimBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponAimBehavior, m_aimData) == 0x08, "m_aimData offset mismatch");
}

IWeaponAimBehavior::IWeaponAimBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_aimData(nullptr)
{
}

// Binary VA: 0x5e67b0 (D1) / 0x5e75a0 (D0)
IWeaponAimBehavior::~IWeaponAimBehavior() = default;

void WeaponAimBehaviorFlag4::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag4) == 0x18, "WeaponAimBehaviorFlag4 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag4) == 4, "WeaponAimBehaviorFlag4 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_subAim) == 0x0c, "m_subAim offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_subObj10) == 0x10, "m_subObj10 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag4, m_field14) == 0x14, "m_field14 offset mismatch");
}

// Binary VA: 0x5b02a0
WeaponAimBehaviorFlag4::WeaponAimBehaviorFlag4(void *weapon)
    : IWeaponAimBehavior(weapon),
      m_subObj10(nullptr)
{
    uint32_t *buf = reinterpret_cast<uint32_t *>(sub_4EBBF0(0x14u, 1));
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    m_subObj10 = buf;
}

// Binary VA: 0x5a88e0 (D1) / 0x5ac060 (D0)
WeaponAimBehaviorFlag4::~WeaponAimBehaviorFlag4()
{
    if (m_subAim != nullptr)
        G4_VCALL<void>(m_subAim, 4);
    m_subAim = nullptr;
    if (m_subObj10 != nullptr)
        opDelete(m_subObj10);
    m_subObj10 = nullptr;
}

int32_t WeaponAimBehaviorFlag4::vslot2_init()
{
    return sub_5A8BC0(reinterpret_cast<uint32_t *>(this));
}

int32_t WeaponAimBehaviorFlag4::vslot3_update(int32_t arg)
{
    return g4r_5c0290(this, arg);
}

uint32_t WeaponAimBehaviorFlag4::vslot4_aim(int *arg)
{
    return sub_5A8D60(this, arg);
}

int32_t WeaponAimBehaviorFlag4::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorFlag4000::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag4000) == 0x24, "WeaponAimBehaviorFlag4000 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag4000) == 4, "WeaponAimBehaviorFlag4000 align mismatch");
}

// Binary VA: 0x5b1700
WeaponAimBehaviorFlag4000::WeaponAimBehaviorFlag4000(void *weapon)
    : IWeaponAimBehavior(weapon)
{
}

// Binary VA: 0x5a7be0 (D1) / 0x5a8850 (D0)
WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000() = default;

int32_t WeaponAimBehaviorFlag4000::vslot2_init()
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_5A7C00(reinterpret_cast<uint32_t *>(this))));
}

int32_t WeaponAimBehaviorFlag4000::vslot3_update(int32_t arg)
{
    return static_cast<int32_t>(
        g4r_5d2d90(this, arg));
}

uint32_t WeaponAimBehaviorFlag4000::vslot4_aim(int *arg)
{
    return static_cast<uint32_t>(
        g4r_5c84f0(this, arg));
}

int32_t WeaponAimBehaviorFlag4000::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorFlag8::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorFlag8) == 0x14, "WeaponAimBehaviorFlag8 size mismatch");
    static_assert(alignof(WeaponAimBehaviorFlag8) == 4, "WeaponAimBehaviorFlag8 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag8, m_subAim) == 0x0c, "m_subAim offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorFlag8, m_shootBehavior) == 0x10, "m_shootBehavior offset mismatch");
}

// Binary VA: 0x637600
WeaponAimBehaviorFlag8::WeaponAimBehaviorFlag8(void *weapon)
    : IWeaponAimBehavior(weapon)
{
}

// Binary VA: 0x61ef80 (D1) / 0x61f1c0 (D0)
WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8()
{
    if (m_subAim != nullptr)
        G4_VCALL<void>(m_subAim, 4);
    m_subAim = nullptr;
}

int32_t WeaponAimBehaviorFlag8::vslot2_init()
{
    return sub_61F530(reinterpret_cast<uint32_t *>(this));
}

int32_t WeaponAimBehaviorFlag8::vslot3_update(int32_t arg)
{
    return sub_61EF10(this, arg);
}

uint32_t WeaponAimBehaviorFlag8::vslot4_aim(int *arg)
{
    return sub_61EF30(this, arg);
}

int32_t WeaponAimBehaviorFlag8::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorDefault) == 0x24, "WeaponAimBehaviorDefault size mismatch");
    static_assert(alignof(WeaponAimBehaviorDefault) == 4, "WeaponAimBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_timeSinceLastAimMs) == 0x10, "m_timeSinceLastAimMs offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_wasFiredThisFrame) == 0x18, "m_wasFiredThisFrame offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_coneNormalized) == 0x1c, "m_coneNormalized offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_isAimComplete) == 0x21, "m_isAimComplete offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_isAimActive) == 0x22, "m_isAimActive offset mismatch");
}

// Binary VA: 0x6372c0
WeaponAimBehaviorDefault::WeaponAimBehaviorDefault(void *weapon)
    : IWeaponAimBehavior(weapon),
      m_timeSinceLastAimMs(0.0f),
      m_coneStepPerShot(0.0f),
      m_wasFiredThisFrame(false),
      m_coneNormalized(0.0f)
{
}

// Binary VA: 0x653320 (D1) / 0x653570 (D0)
WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault() = default;

int32_t WeaponAimBehaviorDefault::vslot2_init()
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_61ED60(reinterpret_cast<float *>(this))));
}

int32_t WeaponAimBehaviorDefault::vslot3_update(int32_t arg)
{
    return sub_61FC70(this, arg);
}

uint32_t WeaponAimBehaviorDefault::vslot4_aim(int *arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        g4r_622ab0(reinterpret_cast<float *>(this), arg)));
}

int32_t WeaponAimBehaviorDefault::vslot5_isReady()
{
    return 1;
}

int32_t WeaponAimBehaviorDefault::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void * /*a5*/)
{
    return g4r_645150(
        this,
        a2,
        static_cast<float *>(a3),
        static_cast<float *>(a4));
}

void WeaponAimBehaviorPreset36::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorPreset36) == 0x24, "WeaponAimBehaviorPreset36 size mismatch");
    static_assert(alignof(WeaponAimBehaviorPreset36) == 4, "WeaponAimBehaviorPreset36 align mismatch");
}

WeaponAimBehaviorPreset36::WeaponAimBehaviorPreset36(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Binary VA: 0x5e6e10 (D1) / 0x5e7990 (D0)
WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36() = default;

int32_t WeaponAimBehaviorPreset36::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void * /*a5*/)
{
    g4r_5d10b0(
        this,
        a2,
        static_cast<float *>(a3),
        static_cast<float *>(a4));
    return 0;
}

void WeaponAimBehaviorPreset37::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorPreset37) == 0x24, "WeaponAimBehaviorPreset37 size mismatch");
    static_assert(alignof(WeaponAimBehaviorPreset37) == 4, "WeaponAimBehaviorPreset37 align mismatch");
}

WeaponAimBehaviorPreset37::WeaponAimBehaviorPreset37(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Binary VA: 0x653460 (D1) / 0x653480 (D0)
WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37() = default;

int32_t WeaponAimBehaviorPreset37::vslot6_applyAim(int32_t *a2, void * /*a3*/, void * /*a4*/, void * /*a5*/)
{
    return sub_61F7C0(this, a2);
}

void WeaponAimBehaviorType5::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorType5) == 0x2c, "WeaponAimBehaviorType5 size mismatch");
    static_assert(alignof(WeaponAimBehaviorType5) == 4, "WeaponAimBehaviorType5 align mismatch");
}

// Binary VA: 0x637230
WeaponAimBehaviorType5::WeaponAimBehaviorType5(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Binary VA: 0x653440 (D1) / 0x6534b0 (D0)
WeaponAimBehaviorType5::~WeaponAimBehaviorType5() = default;

int32_t WeaponAimBehaviorType5::vslot2_init()
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_621880(reinterpret_cast<uint32_t *>(this))));
}

int32_t WeaponAimBehaviorType5::vslot3_update(int32_t arg)
{
    return static_cast<int32_t>(
        sub_621F90(this, arg));
}

// Binary VA: 0x6235c0 (5-byte jmp thunk -> 0x622ab0)
uint32_t WeaponAimBehaviorType5::vslot4_aim(int *arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        g4r_622ab0(reinterpret_cast<float *>(this), arg)));
}

int32_t WeaponAimBehaviorType5::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void * /*a5*/)
{
    return sub_64AB70(
        this,
        a2,
        a3,
        static_cast<float *>(a4));
}

void WeaponAimBehaviorType9::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorType9) == 0x48, "WeaponAimBehaviorType9 size mismatch");
    static_assert(alignof(WeaponAimBehaviorType9) == 4, "WeaponAimBehaviorType9 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimTarget) == 0x24, "m_aimTarget offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimStartPos) == 0x28, "m_aimStartPos offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_aimEndPos) == 0x34, "m_aimEndPos offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_elapsedTimeMs) == 0x40, "m_elapsedTimeMs offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short44) == 0x44, "m_type9Short44 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short46) == 0x46, "m_type9Short46 offset mismatch");
}

// Binary VA: 0x637300
WeaponAimBehaviorType9::WeaponAimBehaviorType9(void *weapon)
    : WeaponAimBehaviorDefault(weapon),
      m_aimStartPos{ 0.0f, 0.0f, 0.0f },
      m_aimEndPos{ 0.0f, 0.0f, 0.0f },
      m_type9Short44(0xFFFFu),
      m_type9Short46(0xFFFFu)
{
    uint8_t *bytes = reinterpret_cast<uint8_t *>(this);
    bytes[33] = 0;
    bytes[34] = 0;
}

// Binary VA: 0x653420 (D1) / 0x6534e0 (D0)
WeaponAimBehaviorType9::~WeaponAimBehaviorType9() = default;

int32_t WeaponAimBehaviorType9::vslot3_update(int32_t arg)
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        g4r_6425e0(this, arg)));
}

int32_t WeaponAimBehaviorType9::vslot5_isReady()
{
    return sub_61FC50(this) ? 1 : 0;
}

int32_t WeaponAimBehaviorType9::vslot6_applyAim(int32_t *a2, void *a3, void *a4, void *a5)
{
    return sub_61EDF0(
        this,
        a2,
        static_cast<uint32_t *>(a3),
        a4,
        static_cast<uint32_t *>(a5));
}

void WeaponAimBehaviorVariant::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorVariant) == 0x24, "WeaponAimBehaviorVariant size mismatch");
    static_assert(alignof(WeaponAimBehaviorVariant) == 4, "WeaponAimBehaviorVariant align mismatch");
}

// Binary VA: 0x6375b0
WeaponAimBehaviorVariant::WeaponAimBehaviorVariant(void *weapon)
    : WeaponAimBehaviorDefault(weapon)
{
}

// Binary VA: 0x653400 (D1) / 0x653510 (D0)
WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant() = default;

uint32_t WeaponAimBehaviorVariant::vslot4_aim(int *arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        sub_623540(this, arg)));
}

// ============================================================================
// 3. VFX Behaviors
// ============================================================================

void IWeaponVFXBehavior::VerifyLayout()
{
    static_assert(sizeof(IWeaponVFXBehavior) == 0x0c, "IWeaponVFXBehavior size mismatch");
    static_assert(alignof(IWeaponVFXBehavior) == 4, "IWeaponVFXBehavior align mismatch");
    static_assert(offsetof(IWeaponVFXBehavior, m_ownerRelOffset) == 0x04, "m_ownerRelOffset offset mismatch");
    static_assert(offsetof(IWeaponVFXBehavior, m_vfxData) == 0x08, "m_vfxData offset mismatch");
}

IWeaponVFXBehavior::IWeaponVFXBehavior(void *weapon)
    : m_ownerRelOffset(static_cast<int32_t>(
          reinterpret_cast<intptr_t>(&m_ownerRelOffset) - reinterpret_cast<intptr_t>(weapon))),
      m_vfxData(nullptr)
{
}

// Binary VA: 0x653340 (D1) / 0x653540 (D0)
IWeaponVFXBehavior::~IWeaponVFXBehavior() = default;

void WeaponVFXBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorDefault) == 0x10, "WeaponVFXBehaviorDefault size mismatch");
    static_assert(alignof(WeaponVFXBehaviorDefault) == 4, "WeaponVFXBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponVFXBehaviorDefault, m_vfxHandle) == 0x0c, "m_vfxHandle offset mismatch");
}

// Binary VA: 0x643b60
WeaponVFXBehaviorDefault::WeaponVFXBehaviorDefault(void *weapon)
    : IWeaponVFXBehavior(weapon),
      m_vfxHandle(0)
{
    sub_5F7820(&m_vfxHandle, 0);
}

// Binary VA: 0x644a10 (D1) / 0x644a60 (D0)
WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault()
{
    sub_5F7820(&m_vfxHandle, 0);
}

void WeaponVFXBehaviorDefault::vslot2_update(int32_t arg)
{
    g4r_644ed0(reinterpret_cast<uint32_t *>(this), arg);
}

uint32_t *WeaponVFXBehaviorDefault::vslot3_trigger()
{
    return g4r_6448a0(this);
}

// Binary VA: 0x653360 (nop)
uint32_t *WeaponVFXBehaviorDefault::vslot4_triggerAlt()
{
    return nullptr;
}

void WeaponVFXBehaviorDefault::vslot5_spawnImpact(int32_t a2, float *a3, float *a4)
{
    g4r_6446b0(this, a2, a3, a4);
}

// Binary VA: 0x653370 (nop)
void WeaponVFXBehaviorDefault::vslot6_reset()
{
}

void WeaponVFXBehaviorType9::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorType9) == 0x10, "WeaponVFXBehaviorType9 size mismatch");
    static_assert(alignof(WeaponVFXBehaviorType9) == 4, "WeaponVFXBehaviorType9 align mismatch");
}

// Binary VA: 0x644460
WeaponVFXBehaviorType9::WeaponVFXBehaviorType9(void *weapon)
    : WeaponVFXBehaviorDefault(weapon)
{
}

// Binary VA: 0x6568b0 (D1) / 0x6569b0 (D0)
WeaponVFXBehaviorType9::~WeaponVFXBehaviorType9() = default;

// Binary VA: 0x653380 (nop)
uint32_t *WeaponVFXBehaviorType9::vslot3_trigger()
{
    return nullptr;
}

uint32_t *WeaponVFXBehaviorType9::vslot4_triggerAlt()
{
    return g4r_644540(this);
}

// Binary VA: 0x61ede0 (nop)
void WeaponVFXBehaviorType9::vslot6_reset()
{
}

void WeaponVFXBehaviorProjectile::VerifyLayout()
{
    static_assert(sizeof(WeaponVFXBehaviorProjectile) == 0x14, "WeaponVFXBehaviorProjectile size mismatch");
    static_assert(alignof(WeaponVFXBehaviorProjectile) == 4, "WeaponVFXBehaviorProjectile align mismatch");
    static_assert(offsetof(WeaponVFXBehaviorProjectile, m_projVfxFlag) == 0x10, "m_projVfxFlag offset mismatch");
}

// Binary VA: 0x6444d0
WeaponVFXBehaviorProjectile::WeaponVFXBehaviorProjectile(void *weapon)
    : WeaponVFXBehaviorDefault(weapon),
      m_projVfxFlag(0)
{
}

// Binary VA: 0x656960 (D1) / 0x656900 (D0)
WeaponVFXBehaviorProjectile::~WeaponVFXBehaviorProjectile() = default;

uint32_t *WeaponVFXBehaviorProjectile::vslot3_trigger()
{
    return g4r_644ac0(this);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Core/Utils/G4SecureInt32.h"
#include "Game/CoreStates/Wave24GameManagerDecls.h"
#include "Game/Character/WantedLevelManager.h"
#include "GlitchColladaLegacyDecls.h"
#include "Game/Rendering/GameColladaFactories.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "Game/Rendering/Wave30SceneAndStreaming.h"
#include "GlitchVideoLegacyDecls.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "TU03_ProjectilesAndInput.h"
#include "Game/Audio/SoundEmitter.h"
#include "Game/Camera/CameraManager.h"
#include "Game/Character/Character.h"
#include "Game/Character/NPC.h"
#include "Game/Character/Player.h"
#include "Game/CoreStates/CoreAppBridges.h"
#include "Game/CoreStates/EventSystem.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/CoreStates/IOAndInputDevices.h"
#include "Game/Entity/GameObject.h"
#include "Game/Entity/GameObjectList.h"
#include "Game/Entity/LevelObject.h"
#include "Game/Entity/Path.h"
#include "Game/Online/GameplaySingletonManagers.h"
#include "Game/Online/SmallSingletons.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Rendering/WorldAndRenderManagers.h"
#include "Game/Vehicle/AirVehicles.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"
#include "Game/Vehicle/Vehicle.h"
#include "Game/Weapon/Projectile.h"
#include "Game/Weapon/ProjectileManager.h"
#include "Game/Weapon/Weapon.h"
#include "Game/Weapon/WeaponryManager.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include <new>
#include "GrapherLegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "Game/Vehicle/TU04_VehicleCollisionEffects.h"
#include "Game/Combat/WorldCombatEntities.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/GameStates.h"
#include "Game/CoreStates/StateBase.h"
#include "Game/Online/LargeCoreManagers.h"
extern "C" void g4r_5d2930(void);
extern "C" void g4r_638fa0(void);
extern "C" void g4r_641c20(void);
G4_BIND_VTABLE(off_2049648, _ZTV22WeaponAimBehaviorFlag4, 8); // [ZTV] 0x2049648
G4_BIND_VTABLE(off_2049828, _ZTV25WeaponAimBehaviorPreset36, 8); // [ZTV] 0x2049828
G4_BIND_VTABLE(off_2049868, _ZTV23WeaponShootBehaviorBeam, 8); // [ZTV] 0x2049868
G4_BIND_VTABLE(off_20498C8, _ZTV25WeaponAimBehaviorFlag4000, 8); // [ZTV] 0x20498c8
G4_BIND_VTABLE(off_2049FE8, _ZTV18IWeaponAimBehavior, 8); // [ZTV] 0x2049fe8
G4_BIND_VTABLE(off_204A068, _ZTV20IWeaponShootBehavior, 8); // [ZTV] 0x204a068
G4_BIND_VTABLE(off_204B648, _ZTV25WeaponAimBehaviorPreset37, 8); // [ZTV] 0x204b648
G4_BIND_VTABLE(off_204B848, _ZTV24WeaponShootBehaviorType5, 8); // [ZTV] 0x204b848
G4_BIND_VTABLE(off_204B8A8, _ZTV22WeaponAimBehaviorType5, 8); // [ZTV] 0x204b8a8
G4_BIND_VTABLE(off_204B8E8, _ZTV24WeaponVFXBehaviorDefault, 8); // [ZTV] 0x204b8e8
G4_BIND_VTABLE(off_204B928, _ZTV26WeaponShootBehaviorDefault, 8); // [ZTV] 0x204b928
G4_BIND_VTABLE(off_204B988, _ZTV24WeaponAimBehaviorDefault, 8); // [ZTV] 0x204b988
G4_BIND_VTABLE(off_204B9C8, _ZTV22WeaponVFXBehaviorType9, 8); // [ZTV] 0x204b9c8
G4_BIND_VTABLE(off_204BA08, _ZTV22WeaponAimBehaviorType9, 8); // [ZTV] 0x204ba08
G4_BIND_VTABLE(off_204BBE8, _ZTV27WeaponVFXBehaviorProjectile, 8); // [ZTV] 0x204bbe8
G4_BIND_VTABLE(off_204BC28, _ZTV29WeaponShootBehaviorProjectile, 8); // [ZTV] 0x204bc28
G4_BIND_VTABLE(off_204BC88, _ZTV24WeaponAimBehaviorVariant, 8); // [ZTV] 0x204bc88
G4_BIND_VTABLE(off_204BCC8, _ZTV24WeaponShootBehaviorFlag8, 8); // [ZTV] 0x204bcc8
G4_BIND_VTABLE(off_204BD28, _ZTV22WeaponAimBehaviorFlag8, 8); // [ZTV] 0x204bd28
G4_BIND_VTABLE(off_204BD48, _ZTV24WeaponShootBehaviorFlag4, 8); // [ZTV] 0x204bd48
G4_BIND_VTABLE(off_204BF08, _ZTV18IWeaponVFXBehavior, 8); // [ZTV] 0x204bf08
// Bound 21 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Extracted from TU03, TU04 (Stage 1 Wave 3A Commit 3A-1 Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_5A7BE0  (binary VA: 0x5a7be0)
// Original: sub_5A7BE0
// ----------------------------------------------------------------------------
uint32_t * sub_5A7BE0(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorFlag4000 *>(a1)->WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5A7C00  (binary VA: 0x5a7c00)
// Original: sub_5A7C00
// ----------------------------------------------------------------------------
uint32_t * sub_5A7C00(uint32_t *a1)
{
  int v2;

  v2 = *(uint32_t *)((char *)a1 - a1[1] + 848);
  a1[5] = v2;
  a1[7] = v2 + 52;
  a1[8] = v2 + 36;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5A8850  (binary VA: 0x5a8850)
// Original: sub_5A8850
// ----------------------------------------------------------------------------
void sub_5A8850(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorFlag4000 *>(a1)->WeaponAimBehaviorFlag4000::~WeaponAimBehaviorFlag4000();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5A8BC0  (binary VA: 0x5a8bc0)
// Original: sub_5A8BC0
// ----------------------------------------------------------------------------
int sub_5A8BC0(uint32_t *a1)
{
  uint32_t *v1;
  char *v2;
  uint32_t *v3;
  uint32_t *v5;

  v1 = a1 + 1;
  v2 = (char *)v1 - *v1;
  a1[5] = *((uint32_t *)v2 + 211);
  if ( *(uint8_t *)(dword_20D7D90 + (*((uint32_t *)v2 + 124) << 6) + 36) != 0 )
  {
    v5 = (uint32_t *)opNew(0x24u);
    new (v5) WeaponAimBehaviorPreset36(v2);
    v3 = v5;
  }
  else
  {
    v5 = (uint32_t *)opNew(0x24u);
    new (v5) WeaponAimBehaviorDefault(v2);
    v3 = v5;
  }
  a1[3] = (uint32_t)(uintptr_t)(v5);
  v3[2] = (uint32_t)(uintptr_t)((char *)v1 - a1[1] + 872);
  return G4_VCALL<int>(a1[3], 8);
}

// ----------------------------------------------------------------------------
// Function: sub_5A8D60  (binary VA: 0x5a8d60)
// Original: sub_5A8D60
// ----------------------------------------------------------------------------
unsigned int sub_5A8D60(const void *a1_raw, int *a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  unsigned int result;
  uint32_t *v3;

  result = sub_637910(*(uint32_t *)(a1 + 20));
  if ( (uint8_t)result != 0 )
  {
    (*(void (**)(uint32_t, int *))(**(uint32_t **)(a1 + 12) + 16))(*(uint32_t *)(a1 + 12), a2);
    ++*(uint32_t *)(*(uint32_t *)(a1 + 20) + 68);
    v3 = *(uint32_t **)(a1 + 20);
    result = ((int32_t)(v3[10] - v3[9])) >> 2;
    if ( v3[17] >= result )
      v3[17] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5AC060  (binary VA: 0x5ac060)
// Original: sub_5AC060
// ----------------------------------------------------------------------------
void sub_5AC060(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorFlag4 *>(a1)->WeaponAimBehaviorFlag4::~WeaponAimBehaviorFlag4();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5B02A0  (binary VA: 0x5b02a0)
// Original: sub_5B02A0
// ----------------------------------------------------------------------------
uint32_t * sub_5B02A0(uint32_t *a1, int a2)
{
  auto *obj = new (a1) WeaponAimBehaviorFlag4((void *)(uintptr_t)a2);
  return (uint32_t *)obj->m_subObj10;
}

// ----------------------------------------------------------------------------
// Function: sub_5B15C0  (binary VA: 0x5b15c0)
// Original: sub_5B15C0
// ----------------------------------------------------------------------------
int sub_5B15C0(uint32_t *a1, int a2)
{
  new (a1) WeaponShootBehaviorBeam((void *)(uintptr_t)a2);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1700  (binary VA: 0x5b1700)
// Original: sub_5B1700
// ----------------------------------------------------------------------------
uint32_t * sub_5B1700(uint32_t *a1, int a2)
{
  new (a1) WeaponAimBehaviorFlag4000((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5B1730  (binary VA: 0x5b1730)
// Original: sub_5B1730
// ----------------------------------------------------------------------------
float * sub_5B1730(int a1, float *a2, float *a3, float a4)
{
  float *result;
  int v5;
  float v6; // xmm5_4
  int v7;
  float v8; // xmm3_4
  int v9;
  float v10; // xmm5_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm0_4

  result = a2;
  v5 = *(uint32_t *)(a1 + 8);
  v6 = *(float *)(v5 + 92);
  v7 = *(uint32_t *)(v5 + 96);
  if ( v7 > 0 )
  {
    v8 = 1.0 / (float)v7;
    v9 = 0;
    v10 = (float)((float)(v6 * 100.0) * v8) * a4;
    do
    {
      ++v9;
      v11 = a3[2] + v10;
      v12 = *a3;
      v13 = (float)(a3[1] * v8) * a4;
      a3[2] = v11;
      a2[1] = v13 + a2[1];
      v14 = (float)(v11 * (float)(a4 * v8)) + a2[2];
      *a2 = (float)((float)(v12 * v8) * a4) + *a2;
      a2[2] = v14;
    }
    while ( v9 != v7 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_5C0290  (binary VA: 0x5c0290)
// Original: sub_5C0290
// ----------------------------------------------------------------------------
int sub_5C0290(int a1, int32_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5c0290)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5C84F0  (binary VA: 0x5c84f0)
// Original: sub_5C84F0
// ----------------------------------------------------------------------------
int sub_5C84F0(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, uint32_t *a16, float a17, float a18, float a19, float a20, float a21, float a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5c84f0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5D10B0  (binary VA: 0x5d10b0)
// Original: sub_5D10B0
// ----------------------------------------------------------------------------
int sub_5D10B0(int a1, int a2, float *a3, float *a4)
{
  g4r_5d10b0((void *)(uintptr_t)a1, (int32_t *)(uintptr_t)a2, a3, a4);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_5D2930  (binary VA: 0x5d2930)
// Original: sub_5D2930
// ----------------------------------------------------------------------------
unsigned int sub_5D2930(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5d2930)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5D2D90  (binary VA: 0x5d2d90)
// Original: sub_5D2D90
// ----------------------------------------------------------------------------
unsigned int sub_5D2D90(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, uint32_t *a28, int a29, int a30, uint32_t *a31, unsigned int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, __m128 a40, __m128 a41, float a42, float a43, float a44, float a45, float a46, float a47, float a48, float a49)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_5d2d90)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_5DAE10  (binary VA: 0x5dae10)
// Original: sub_5DAE10
// ----------------------------------------------------------------------------
int sub_5DAE10(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_5dae10)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5E6790  (binary VA: 0x5e6790)
// Original: sub_5E6790
// ----------------------------------------------------------------------------
uint32_t * sub_5E6790(uint32_t *a1)
{
  reinterpret_cast<IWeaponShootBehavior *>(a1)->IWeaponShootBehavior::~IWeaponShootBehavior();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E67B0  (binary VA: 0x5e67b0)
// Original: sub_5E67B0
// ----------------------------------------------------------------------------
uint32_t * sub_5E67B0(uint32_t *a1)
{
  reinterpret_cast<IWeaponAimBehavior *>(a1)->IWeaponAimBehavior::~IWeaponAimBehavior();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_63  (binary VA: 0x5e67d8)
// Original: nullsub_63
// ----------------------------------------------------------------------------
void nullsub_63()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_64  (binary VA: 0x5e67e8)
// Original: nullsub_64
// ----------------------------------------------------------------------------
void nullsub_64()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_5E67F0  (binary VA: 0x5e67f0)
// Original: sub_5E67F0
// ----------------------------------------------------------------------------
long double sub_5E67F0()
{
  return 0.0;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6800  (binary VA: 0x5e6800)
// Original: sub_5E6800
// ----------------------------------------------------------------------------
int sub_5E6800()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_65  (binary VA: 0x5e6818)
// Original: nullsub_65
// ----------------------------------------------------------------------------
void nullsub_65()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6820  (binary VA: 0x5e6820)
// Original: sub_5E6820
// ----------------------------------------------------------------------------
int sub_5E6820()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6830  (binary VA: 0x5e6830)
// Original: sub_5E6830
// ----------------------------------------------------------------------------
int sub_5E6830()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6880  (binary VA: 0x5e6880)
// Original: sub_5E6880
// ----------------------------------------------------------------------------
int sub_5E6880()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E6E10  (binary VA: 0x5e6e10)
// Original: sub_5E6E10
// ----------------------------------------------------------------------------
uint32_t * sub_5E6E10(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorPreset36 *>(a1)->WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_5E75A0  (binary VA: 0x5e75a0)
// Original: sub_5E75A0
// ----------------------------------------------------------------------------
void sub_5E75A0(uint32_t *a1)
{
  reinterpret_cast<IWeaponAimBehavior *>(a1)->IWeaponAimBehavior::~IWeaponAimBehavior();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5E75D0  (binary VA: 0x5e75d0)
// Original: sub_5E75D0
// ----------------------------------------------------------------------------
void sub_5E75D0(uint32_t *a1)
{
  reinterpret_cast<IWeaponShootBehavior *>(a1)->IWeaponShootBehavior::~IWeaponShootBehavior();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_5E7990  (binary VA: 0x5e7990)
// Original: sub_5E7990
// ----------------------------------------------------------------------------
void sub_5E7990(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorPreset36 *>(a1)->WeaponAimBehaviorPreset36::~WeaponAimBehaviorPreset36();
  opDelete(a1);
}



// ============================================================================
// Address:   0x5e79c0 (size: 119 bytes)
// Symbol:    sub_5E79C0
// Demangled: WeaponryManager::~WeaponryManager()
// ============================================================================
int (**sub_5E79C0(int a1))(int)
{
  reinterpret_cast<WeaponryManager *>(static_cast<uintptr_t>(a1))->WeaponryManager::~WeaponryManager();
  return (int (**)(int))(uintptr_t)(&off_2048CA0);
}
// ----------------------------------------------------------------------------
// Function: sub_5EE6B0  (binary VA: 0x5ee6b0)
// Original: sub_5EE6B0
// ----------------------------------------------------------------------------
void sub_5EE6B0(void *a1)
{
  reinterpret_cast<WeaponShootBehaviorBeam *>(a1)->WeaponShootBehaviorBeam::~WeaponShootBehaviorBeam();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61ED40  (binary VA: 0x61ed40)
// Original: sub_61ED40
// ----------------------------------------------------------------------------
int sub_61ED40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_61ED50  (binary VA: 0x61ed50)
// Original: sub_61ED50
// ----------------------------------------------------------------------------
bool sub_61ED50(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 20) == a2;
}

// ----------------------------------------------------------------------------
// Function: sub_61ED60  (binary VA: 0x61ed60)
// Original: WeaponAimBehaviorDefault::vslot2_init
// ----------------------------------------------------------------------------
float * sub_61ED60(float *a1)
{
  auto *self = reinterpret_cast<WeaponAimBehaviorDefault *>(a1);
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  self->m_shootBehavior = static_cast<IWeaponShootBehavior *>(owner->m_shootBehavior);

  auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
  std::memcpy(&owner->m_field228, &aimData->m_minCone, sizeof(float));

  float maxCone = aimData->m_maxCone;
  float minCone = aimData->m_minCone;
  float coneRange;
  if ( minCone > maxCone )
  {
    aimData->m_maxCone = minCone;
    coneRange = 0.0f;
  }
  else
  {
    coneRange = maxCone - minCone;
  }
  aimData->m_coneRange = coneRange;

  aimData = static_cast<WeaponAimData *>(self->m_aimData);
  float resolvedRange = aimData->m_coneRange;
  if ( resolvedRange == 0.0f )
    self->m_coneStepPerShot = 0.0f;
  else
    self->m_coneStepPerShot = aimData->m_shotConeGain / resolvedRange;

  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_91  (binary VA: 0x61ede8)
// Original: nullsub_91
// ----------------------------------------------------------------------------
void nullsub_91()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_61EDF0  (binary VA: 0x61edf0)
// Original: WeaponAimBehaviorType9::vslot6_applyAim
// ----------------------------------------------------------------------------
int sub_61EDF0(const void *a1_ptr, int32_t *a2, uint32_t *a3, const void *a4, uint32_t *a5)
{
  (void)a4;
  auto *self = reinterpret_cast<WeaponAimBehaviorType9 *>(const_cast<void *>(a1_ptr));
  self->m_isAimActive = true;
  self->m_isAimComplete = false;
  self->m_elapsedTimeMs = 0;
  self->m_aimTarget = a2;
  std::memcpy(&self->m_aimStartPos, a3, sizeof(self->m_aimStartPos));
  std::memcpy(&self->m_aimEndPos, a5, sizeof(self->m_aimEndPos));
  return static_cast<int>(reinterpret_cast<uintptr_t>(self));
}

// ----------------------------------------------------------------------------
// Function: sub_61EE40  (binary VA: 0x61ee40)
// Original: sub_61EE40
// ----------------------------------------------------------------------------
int sub_61EE40(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_61EE50  (binary VA: 0x61ee50)
// Original: sub_61EE50
// ----------------------------------------------------------------------------
int sub_61EE50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  result = *(uint32_t *)(v1 + 16);
  if ( result < 0 || result >= (unsigned int)dword_20D9440 )
    *(uint32_t *)(v1 + 16) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61EE90  (binary VA: 0x61ee90)
// Original: sub_61EE90
// ----------------------------------------------------------------------------
int sub_61EE90(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(*(uint32_t *)(a1 + 40) + 4 * *(uint32_t *)(a1 + 52));
}

// ----------------------------------------------------------------------------
// Function: sub_61EEA0  (binary VA: 0x61eea0)
// Original: sub_61EEA0
// ----------------------------------------------------------------------------
float * sub_61EEA0(float *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  float *v2;
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4

  v2 = (float *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a2 + 40) + 4 * *(uint32_t *)(a2 + 52)) + 72))(*(uint32_t *)(*(uint32_t *)(a2 + 40) + 4 * *(uint32_t *)(a2 + 52)));
  v3 = -v2[6];
  v4 = -v2[5];
  v5 = -v2[4];
  *a1 = v5;
  a1[1] = v4;
  a1[2] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61EF10  (binary VA: 0x61ef10)
// Original: sub_61EF10
// ----------------------------------------------------------------------------
int sub_61EF10(void *a1_raw, int a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 12))(*(uint32_t *)(a1 + 12), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_61EF30  (binary VA: 0x61ef30)
// Original: WeaponAimBehaviorFlag8::vslot4_aim
// ----------------------------------------------------------------------------
unsigned int sub_61EF30(void *a1_raw, int *a2)
{
  auto *self = static_cast<WeaponAimBehaviorFlag8 *>(a1_raw);
  auto *subAim = static_cast<IWeaponAimBehavior *>(self->m_subAim);
  subAim->vslot4_aim(a2);

  auto *shootBehavior = static_cast<WeaponShootBehaviorFlag8 *>(self->m_shootBehavior);
  ++shootBehavior->m_currentMuzzleIndex;

  shootBehavior = static_cast<WeaponShootBehaviorFlag8 *>(self->m_shootBehavior);
  unsigned int muzzleCount = static_cast<unsigned int>(
    shootBehavior->m_muzzleNodesEnd - shootBehavior->m_muzzleNodesBegin);
  if ( static_cast<unsigned int>(shootBehavior->m_currentMuzzleIndex) >= muzzleCount )
    shootBehavior->m_currentMuzzleIndex = 0;
  return muzzleCount;
}



// ============================================================================
// Address:   0x61ef80 (size: 78 bytes)
// Symbol:    sub_61EF80
// Demangled: sub_61EF80
// ============================================================================
int (**sub_61EF80(uint32_t *a1))(int)
{
  reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1)->WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8();
  return (int (**)(int))(uintptr_t)(&off_2049FE8);
}
// ----------------------------------------------------------------------------
// Function: sub_61EFD0  (binary VA: 0x61efd0)
// Original: sub_61EFD0
// ----------------------------------------------------------------------------
int sub_61EFD0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int *v1;
  int result;

  v1 = *(int **)(*(uint32_t *)(a1 + 36) + 4 * *(uint32_t *)(a1 + 68));
  if ( v1 == nullptr )
    return 0;
  result = *v1;
  if ( *v1 == 0 )
    return v1[1];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F010  (binary VA: 0x61f010)
// Original: sub_61F010
// ----------------------------------------------------------------------------
float * sub_61F010(float *a1, void *a2)
{
  int v2;
  float *v3;
  float v4; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  v2 = G4_VCALL<int>(a2, 36);
  v3 = (float *)G4_VCALL<int>(v2, 72);
  v4 = -v3[6];
  v5 = -v3[5];
  v6 = -v3[4];
  *a1 = v6;
  a1[1] = v5;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F080  (binary VA: 0x61f080)
// Original: sub_61F080
// ----------------------------------------------------------------------------
int sub_61F080(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int v1;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  result = *(uint32_t *)(v1 + 16);
  if ( result < 0 || result >= (unsigned int)dword_20D9440 )
    *(uint32_t *)(v1 + 16) = -1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F1C0  (binary VA: 0x61f1c0)
// Original: sub_61F1C0
// ----------------------------------------------------------------------------
void sub_61F1C0(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1)->WeaponAimBehaviorFlag8::~WeaponAimBehaviorFlag8();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_61F450  (binary VA: 0x61f450)
// Original: sub_61F450
// ----------------------------------------------------------------------------
float * sub_61F450(float *a1, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int v2;
  float *v3;
  float v4; // xmm0_4
  float v5; // xmm1_4

  if ( *(uint32_t *)(a2 + 32) != 0 )
  {
    glitch::scene::ISceneNode::updateAbsolutePosition(*(glitch::scene::ISceneNode::Self **)(a2 + 32), false);
    v2 = *(uint32_t *)(a2 + 32);
  }
  else
  {
    if ( *(uint32_t *)(a2 + 24) == 0 )
    {
      (*(void (**)(float *, int))(*(uint32_t *)(a2 + 4 - *(uint32_t *)(a2 + 4)) + 296))(a1, (int)(uintptr_t)((uint32_t *)(a2 + 4 - *(uint32_t *)(a2 + 4))));
      return a1;
    }
    glitch::scene::ISceneNode::updateAbsolutePosition(*(glitch::scene::ISceneNode::Self **)(a2 + 24), false);
    v2 = *(uint32_t *)(a2 + 24);
  }
  v3 = (float *)G4_VCALL<int>(v2, 72);
  v4 = -v3[6];
  v5 = -v3[5];
  *a1 = -v3[4];
  a1[1] = v5;
  a1[2] = v4;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_61F530  (binary VA: 0x61f530)
// Original: WeaponAimBehaviorFlag8::vslot2_init
// ----------------------------------------------------------------------------
int sub_61F530(uint32_t *a1)
{
  auto *self = reinterpret_cast<WeaponAimBehaviorFlag8 *>(a1);
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  self->m_shootBehavior = owner->m_shootBehavior;

  bool usePreset36 = static_cast<uint8_t>(sub_5B1AE0(static_cast<int>(reinterpret_cast<uintptr_t>(owner)))) != 0;
  owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);

  IWeaponAimBehavior *subAim = nullptr;
  if ( usePreset36 )
  {
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(sizeof(WeaponAimBehaviorPreset36)))));
    subAim = new (mem) WeaponAimBehaviorPreset36(owner);
  }
  else
  {
    void *mem = reinterpret_cast<void *>(static_cast<uintptr_t>(static_cast<uint32_t>(opNew(sizeof(WeaponAimBehaviorDefault)))));
    subAim = new (mem) WeaponAimBehaviorDefault(owner);
  }
  self->m_subAim = subAim;

  owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  subAim->m_aimData = &owner->m_aimData;
  return subAim->vslot2_init();
}

// ----------------------------------------------------------------------------
// Function: sub_61F720  (binary VA: 0x61f720)
// Original: sub_61F720
// ----------------------------------------------------------------------------
int sub_61F720(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  sub_5B2F90(a1 + 4 - *(uint32_t *)(a1 + 4));
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_61F770  (binary VA: 0x61f770)
// Original: sub_61F770
// ----------------------------------------------------------------------------
int sub_61F770(void *a1_raw, uint8_t a2)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = sub_C15FD0((int)(uintptr_t)(a1 + 4 - *(uint32_t *)(a1 + 4)));
  *(uint32_t *)(a1 + 12) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61F7C0  (binary VA: 0x61f7c0)
// Original: sub_61F7C0
// ----------------------------------------------------------------------------
int sub_61F7C0(const void *a1_ptr, int32_t *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v2;
  int v3;
  void *v4;
  int v6;
  float v7;
  float v8;
  alignas(4) uint8_t v9[24];

  v2 = (uint32_t *)(a1 + 4);
  v6 = *(uint32_t *)((char *)v2 - *v2 + 596);
  v3 = sub_5B18C0((int)(uintptr_t)(v2) - *v2);
  v7 = (float)sub_5B2260(a1 + 4 - *(uint32_t *)(a1 + 4));
  v8 = (float)sub_5B2200(a1 + 4 - *(uint32_t *)(a1 + 4));
  (*(void (**)(uint8_t *, int))(*(uint32_t *)(a1 + 4 - *(uint32_t *)(a1 + 4)) + 52))(v9, (int)(uintptr_t)((uint32_t *)(a1 + 4 - *(uint32_t *)(a1 + 4))));
  if ( byte_20D4D58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4D58) != 0 )
  {
    sub_8082D0(&unk_20D4D60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4D58);
    __cxa_atexit((void (*)(void *))sub_7F4170, &unk_20D4D60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4D64 == 0 )
    v4 = &unk_20D4D60;
  return ((sub_808430(v4, v9, v8, 0.0f, v7, a2, v3, 1, v6, 0)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_61F9C0  (binary VA: 0x61f9c0)
// Original: sub_61F9C0
// ----------------------------------------------------------------------------
void sub_61F9C0(void *a1_raw, int a2, char a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  if ( *(uint32_t *)(a1 + 16) != 0
    && ((*(uint8_t (**)(const void *, int))(*(uint32_t *)a1 + 48))(a1, a2) == 0 || a3 != 0) )
  {
    (*(void (**)(uint32_t, char *))(**(uint32_t **)(a1 + 16) + 56))(*(uint32_t *)(a1 + 16), (char *)(uintptr_t)(off_2030898[a2]));
    *(uint32_t *)(a1 + 20) = a2;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_61FB00  (binary VA: 0x61fb00)
// Original: sub_61FB00
// ----------------------------------------------------------------------------
int sub_61FB00(uint32_t **a1, int a2)
{
  int result;

  result = a2;
  if ( a2 == 0 )
  {
    (*(void (**)(uint32_t *, uint32_t))(*a1[9] + 76))(a1[9], 0);
    return ((int (*)(uint32_t **, uint32_t, uint32_t))(*a1)[11])(a1, 0, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FB50  (binary VA: 0x61fb50)
// Original: sub_61FB50
// ----------------------------------------------------------------------------
int sub_61FB50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  if ( *(uint8_t *)(a1 + 36) != 0 )
  {
    result = *(uint32_t *)(a1 + 48);
    if ( result == 0 )
      return *(uint32_t *)(a1 + 44);
  }
  else
  {
    result = *(uint32_t *)(a1 + 32);
    if ( result == 0 )
      return *(uint32_t *)(a1 + 24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FB80  (binary VA: 0x61fb80)
// Original: sub_61FB80
// ----------------------------------------------------------------------------
int sub_61FB80(uint32_t *a1)
{
  int result;

  result = a1[8];
  if ( result == 0 )
  {
    result = a1[7];
    if ( result == 0 )
      return a1[6];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FC50  (binary VA: 0x61fc50)
// Original: sub_61FC50
// ----------------------------------------------------------------------------
bool sub_61FC50(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  bool result;

  result = false;
  if ( *(uint8_t *)(a1 + 34) == 0 )
    return (int32_t)*(uint32_t *)(a1 + 64) < (int32_t)(*(uint32_t *)(*(uint32_t *)(a1 + 8) + 44));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_61FC70  (binary VA: 0x61fc70)
// Original: WeaponAimBehaviorDefault::vslot3_update
// ----------------------------------------------------------------------------
int sub_61FC70(const void *a1_ptr, int a2)
{
  auto *self = reinterpret_cast<WeaponAimBehaviorDefault *>(const_cast<void *>(a1_ptr));
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);

  bool wasFired = self->m_wasFiredThisFrame;
  self->m_timeSinceLastAimMs += static_cast<float>(a2);

  float timeSinceAimMs = 0.0f;
  if ( wasFired )
  {
    float nextCone = self->m_coneStepPerShot + self->m_coneNormalized;
    self->m_timeSinceLastAimMs = 0.0f;
    self->m_coneNormalized = (nextCone >= 1.0f) ? 1.0f : nextCone;
    timeSinceAimMs = 0.0f;
  }
  else
  {
    float prevCone = self->m_coneNormalized;
    float coneDecayRate = static_cast<float>(sub_5B1940(static_cast<int>(reinterpret_cast<uintptr_t>(owner))));
    float nextCone = prevCone - (coneDecayRate * static_cast<float>(a2));
    self->m_coneNormalized = (nextCone < 0.0f) ? 0.0f : nextCone;
    timeSinceAimMs = self->m_timeSinceLastAimMs;
  }

  self->m_wasFiredThisFrame = false;
  auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
  if ( timeSinceAimMs <= aimData->m_animationSwitchDelayMax )
    return static_cast<int>(reinterpret_cast<uintptr_t>(aimData));

  bool isShootingAnim = self->m_shootBehavior->vslot12_isAnimState(3);
  if ( isShootingAnim )
  {
    owner = reinterpret_cast<Weapon *>(
      reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
    bool isClipEmpty = (((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&owner->m_clip)))->operator==(0));
    if ( isClipEmpty )
      self->m_shootBehavior->vslot11_setAnimState(0, 0);
    else
      self->m_shootBehavior->vslot11_setAnimState(2, 0);
    return 0;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_61FDE0  (binary VA: 0x61fde0)
// Original: sub_61FDE0
// ----------------------------------------------------------------------------
unsigned int * sub_61FDE0(unsigned int *result)
{
  unsigned int v1;
  unsigned int v2;
  int v3;
  int v4;
  char v5;

  v1 = result[1];
  v2 = *result + 1;
  v3 = 12 * v2;
  while ( 1 )
  {
    *result = v2;
    v4 = *(uint32_t *)(v1 + 4);
    if ( v2 >= -1431655765 * (((int32_t)(*(uint32_t *)(v1 + 8) - v4)) >> 2) )
      break;
    v5 = *(uint8_t *)(v4 + v3 + 4);
    v3 += 12;
    if ( v5 != 0 )
      break;
    ++v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6212E0  (binary VA: 0x6212e0)
// Original: sub_6212E0
// ----------------------------------------------------------------------------
int sub_6212E0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  sub_5B2F90(a1 + 4 - *(uint32_t *)(a1 + 4));
  (*(void (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 0);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(a1 + 40) + 76))(*(uint32_t *)(a1 + 40), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_621880  (binary VA: 0x621880)
// Original: WeaponAimBehaviorType5::vslot2_init
// ----------------------------------------------------------------------------
uint32_t * sub_621880(uint32_t *a1)
{
  auto *self = reinterpret_cast<WeaponAimBehaviorType5 *>(a1);
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  self->m_shootBehavior = static_cast<IWeaponShootBehavior *>(owner->m_shootBehavior);

  auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
  std::memcpy(&owner->m_field228, &aimData->m_minCone, sizeof(float));

  float maxCone = aimData->m_maxCone;
  float minCone = aimData->m_minCone;
  float coneRange;
  if ( minCone > maxCone )
  {
    aimData->m_maxCone = minCone;
    coneRange = 0.0f;
  }
  else
  {
    coneRange = maxCone - minCone;
  }
  aimData->m_coneRange = coneRange;

  aimData = static_cast<WeaponAimData *>(self->m_aimData);
  float resolvedRange = aimData->m_coneRange;
  if ( resolvedRange == 0.0f )
    self->m_coneStepPerShot = 0.0f;
  else
    self->m_coneStepPerShot = aimData->m_shotConeGain / resolvedRange;

  owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  auto *typedShoot = static_cast<WeaponShootBehaviorType5 *>(owner->m_shootBehavior);
  self->m_typedShootBehavior = typedShoot;
  self->m_shootProjectileList = &typedShoot->m_type5Field28;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_621960  (binary VA: 0x621960)
// Original: sub_621960
// ----------------------------------------------------------------------------
unsigned int sub_621960(int a1, int a2, int a3, unsigned int a4, int a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_621960)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_621F90  (binary VA: 0x621f90)
// Original: WeaponAimBehaviorType5::vslot3_update
// ----------------------------------------------------------------------------
unsigned int sub_621F90(const void *a1_ptr, int a2)
{
  struct ProjectilePoolEntry {
    Arrow   *arrow;     // +0x00
    uint8_t  isActive;  // +0x04
    uint8_t  pad5[3];   // +0x05..+0x07
    uint32_t extra8;    // +0x08
  };
  struct ProjectilePool {
    int32_t              activeCount; // +0x00
    ProjectilePoolEntry *begin;       // +0x04
    ProjectilePoolEntry *end;         // +0x08
  };
  struct ProjectilePoolIter {
    unsigned int    index; // +0x00
    ProjectilePool *pool;  // +0x04
  };

  auto *self = reinterpret_cast<WeaponAimBehaviorType5 *>(const_cast<void *>(a1_ptr));
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);

  bool wasFired = self->m_wasFiredThisFrame;
  self->m_timeSinceLastAimMs += static_cast<float>(a2);

  float timeSinceAimMs = 0.0f;
  if ( !wasFired )
  {
    float prevCone = self->m_coneNormalized;
    float coneDecayRate = static_cast<float>(sub_5B1940(static_cast<int>(reinterpret_cast<uintptr_t>(owner))));
    float nextCone = prevCone - (coneDecayRate * static_cast<float>(a2));
    self->m_coneNormalized = (nextCone < 0.0f) ? 0.0f : nextCone;
    timeSinceAimMs = self->m_timeSinceLastAimMs;
  }
  else
  {
    float nextCone = self->m_coneStepPerShot + self->m_coneNormalized;
    self->m_timeSinceLastAimMs = 0.0f;
    self->m_coneNormalized = (nextCone >= 1.0f) ? 1.0f : nextCone;
    timeSinceAimMs = 0.0f;
  }

  self->m_wasFiredThisFrame = false;
  auto *aimData = static_cast<WeaponAimData *>(self->m_aimData);
  if ( timeSinceAimMs > aimData->m_animationSwitchDelayMax )
  {
    if ( self->m_shootBehavior->vslot12_isAnimState(3) )
    {
      owner = reinterpret_cast<Weapon *>(
        reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
      if ( (((const G4SecureInt32 *)(uintptr_t)(reinterpret_cast<int *>(&owner->m_clip)))->operator==(0)) )
        self->m_shootBehavior->vslot11_setAnimState(0, 0);
      else
        self->m_shootBehavior->vslot11_setAnimState(2, 0);
    }
  }

  ProjectilePoolIter iter;
  iter.index = 0;
  iter.pool = static_cast<ProjectilePool *>(self->m_shootProjectileList);

  unsigned int curIdx = 0;
  ProjectilePoolEntry *entriesBegin = iter.pool->begin;
  ProjectilePoolEntry *entriesEnd = iter.pool->end;
  if ( entriesEnd != entriesBegin && entriesBegin[0].isActive == 0 )
  {
    sub_61FDE0(reinterpret_cast<unsigned int *>(&iter));
    curIdx = iter.index;
    entriesBegin = iter.pool->begin;
    entriesEnd = iter.pool->end;
  }

  unsigned int entryCount = 0;
  while ( true )
  {
    entryCount = static_cast<unsigned int>(entriesEnd - entriesBegin);
    if ( curIdx >= entryCount )
      break;

    entriesBegin[curIdx].arrow->Update(a2);

    curIdx = iter.index;
    entriesBegin = iter.pool->begin;
    entriesEnd = iter.pool->end;
    unsigned int updatedCount = static_cast<unsigned int>(entriesEnd - entriesBegin);
    Arrow *arrow = (curIdx < updatedCount) ? entriesBegin[curIdx].arrow : nullptr;
    void *arrowState = arrow->m_state;
    unsigned int lifeSeconds = 0xFFFFFFFFu;
    if ( arrowState != nullptr )
      lifeSeconds = *reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(arrowState) + 8) / 1000u;

    auto *shootData = static_cast<WeaponShootData *>(self->m_typedShootBehavior->m_shootData);
    if ( shootData->m_projectileMaxLifeTime < lifeSeconds )
    {
      Arrow *expiredArrow = (iter.index < updatedCount) ? entriesBegin[iter.index].arrow : nullptr;
      expiredArrow->hide(false);

      curIdx = iter.index;
      ProjectilePoolEntry *expiredEntry = &iter.pool->begin[curIdx];
      expiredEntry->isActive = 0;
      expiredEntry->extra8 = 0;

      auto *pool = static_cast<ProjectilePool *>(self->m_shootProjectileList);
      for ( int32_t scanIdx = pool->activeCount - 1; scanIdx >= 0; --scanIdx )
      {
        ProjectilePoolEntry *entry = &pool->begin[scanIdx];
        if ( entry->isActive == 0 )
        {
          ProjectilePoolEntry *tailEntry = &pool->begin[pool->activeCount - 1];
          ProjectilePoolEntry saved = *entry;
          *entry = *tailEntry;
          *tailEntry = saved;
          tailEntry->isActive = 0;
          --pool->activeCount;
        }
      }
      curIdx = iter.index;
      entriesBegin = iter.pool->begin;
      entriesEnd = iter.pool->end;
      updatedCount = static_cast<unsigned int>(entriesEnd - entriesBegin);
    }

    if ( curIdx < updatedCount )
    {
      unsigned int nextIdx = curIdx + 1;
      while ( nextIdx < updatedCount && entriesBegin[nextIdx].isActive == 0 )
        ++nextIdx;
      curIdx = nextIdx;
      iter.index = curIdx;
    }
  }
  return entryCount;
}

// ----------------------------------------------------------------------------
// Function: sub_622AB0  (binary VA: 0x622ab0)
// Original: sub_622AB0
// ----------------------------------------------------------------------------
int * sub_622AB0(float *a1, int *a2)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_622ab0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_623540  (binary VA: 0x623540)
// Original: sub_623540
// ----------------------------------------------------------------------------
char sub_623540(const void *a1_ptr, int *a2)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  char result;

  sub_622AB0((float *)a1, a2);
  (*(void (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 52))(*(uint32_t *)(a1 + 12));
  result = sub_5B1C50(a1 + 4 - *(uint32_t *)(a1 + 4));
  if ( result == 0 )
  {
    sub_622AB0((float *)a1, a2);
    return (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 12) + 52))(*(uint32_t *)(a1 + 12));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625130  (binary VA: 0x625130)
// Original: sub_625130
// ----------------------------------------------------------------------------
uint32_t * sub_625130(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v2;
  uint32_t *v3;

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 1);
  glitch::scene::ISceneNode::getSceneNodeFromName((glitch::scene::ISceneNode::Self *)&v3, *(glitch::scene::ISceneNode::Self **)(a1 + 12), (int)(uintptr_t)"pos");
  sub_621930(&v2, v3);
  sub_5EDFE0(&v3);
  if ( v2 != nullptr )
    G4_VCALL<void>(v2, 76, 0, "pos");
  return sub_5EDFE0(&v2);
}

// ----------------------------------------------------------------------------
// Function: sub_625220  (binary VA: 0x625220)
// Original: sub_625220
// ----------------------------------------------------------------------------
int sub_625220(uint32_t *a1, uint8_t a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_625220)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_625330  (binary VA: 0x625330)
// Original: sub_625330
// ----------------------------------------------------------------------------
uint32_t * sub_625330(uint32_t *a1)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;

  sub_C15D00((char *)a1 - a1[1] + 4);
  sub_621930(&v5, nullptr);
  v1 = (uint32_t *)a1[6];
  a1[6] = (uint32_t)(uintptr_t)(v5);
  v5 = v1;
  sub_5EDFE0(&v5);
  sub_621930(&v6, nullptr);
  v2 = (uint32_t *)a1[7];
  a1[7] = (uint32_t)(uintptr_t)(v6);
  v6 = v2;
  sub_5EDFE0(&v6);
  sub_621930(&v7, nullptr);
  v3 = (uint32_t *)a1[8];
  a1[8] = (uint32_t)(uintptr_t)(v7);
  v7 = v3;
  return sub_5EDFE0(&v7);
}

// ----------------------------------------------------------------------------
// Function: sub_6253E0  (binary VA: 0x6253e0)
// Original: WeaponShootBehaviorProjectile::vslot4_update
// ----------------------------------------------------------------------------
uint32_t * sub_6253E0(uint32_t *a1)
{
  auto *self = reinterpret_cast<WeaponShootBehaviorProjectile *>(a1);
  auto *owner = reinterpret_cast<Weapon *>(
    reinterpret_cast<uint8_t *>(&self->m_ownerRelOffset) - self->m_ownerRelOffset);
  sub_C15D00(owner);

  auto releaseSceneNode = [](uint32_t *&slot) -> uint32_t * {
    uint32_t *swapRef = nullptr;
    sub_621930(reinterpret_cast<uint32_t *>(&swapRef), nullptr);
    uint32_t *prev = slot;
    slot = swapRef;
    swapRef = prev;
    return sub_5EDFE0(&swapRef);
  };

  releaseSceneNode(self->m_weaponSceneNode);
  releaseSceneNode(self->m_secondarySceneNode);
  releaseSceneNode(self->m_muzzleFlashNode);

  uint32_t *result = self->m_projectileRootNode;
  if ( result != nullptr )
  {
    G4_VCALL<void>(result, 132);
    result = releaseSceneNode(self->m_projectileRootNode);
  }
  self->m_handDummyNode = nullptr;
  self->m_flashDummyGunNode = nullptr;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6254C0  (binary VA: 0x6254c0)
// Original: sub_6254C0
// ----------------------------------------------------------------------------
int sub_6254C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  uint32_t *v2;
  uint32_t *v3[4];

  (*(void (**)(uint32_t, int))(**(uint32_t **)(a1 + 12) + 76))(*(uint32_t *)(a1 + 12), 1);
  glitch::scene::ISceneNode::getSceneNodeFromName((glitch::scene::ISceneNode::Self *)v3, *(glitch::scene::ISceneNode::Self **)(a1 + 12), (int)(uintptr_t)"pos");
  sub_621930(&v2, v3[0]);
  sub_5EDFE0(v3);
  if ( v2 != nullptr )
    G4_VCALL<void>(v2, 76, 0, "pos");
  sub_5EDFE0(&v2);
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 40) + 76))(*(uint32_t *)(a1 + 40), 1);
}

// ----------------------------------------------------------------------------
// Function: sub_625580  (binary VA: 0x625580)
// Original: sub_625580
// ----------------------------------------------------------------------------
unsigned int sub_625580(int a1)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_625580)((uint32_t)a1);
}



// ============================================================================
// Address:   0x6256e0 (size: 318 bytes)
// Symbol:    sub_6256E0
// Demangled: sub_6256E0
// ============================================================================
int (**sub_6256E0(int a1))(int)
{
  reinterpret_cast<WeaponShootBehaviorFlag4 *>((void *)(uintptr_t)a1)->WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4();
  return (int (**)(int))(uintptr_t)(&off_204A068);
}
// ----------------------------------------------------------------------------
// Function: sub_625820  (binary VA: 0x625820)
// Original: sub_625820
// ----------------------------------------------------------------------------
void sub_625820(uint32_t *a1)
{
  reinterpret_cast<WeaponShootBehaviorFlag4 *>(a1)->WeaponShootBehaviorFlag4::~WeaponShootBehaviorFlag4();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_625970  (binary VA: 0x625970)
// Original: sub_625970
// ----------------------------------------------------------------------------
uint32_t * sub_625970(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  uint32_t *v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  uint32_t *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t v27[10];

  v16 = a1;
  v14 = (uint32_t *)(a1 + 4);
  sub_5B1B10((int)(uintptr_t)(v14) - *v14);
  sub_621930(&v18, *(uint32_t **)(v16 + 12));
  sub_520B60(&v19, (const char **)&v18, (int)(uintptr_t)("hand_dummy-node"));
  sub_621930(&v24, v19);
  v1 = v24;
  v24 = *(uint32_t **)(v16 + 24);
  *(uint32_t *)(v16 + 24) = (uint32_t)(uintptr_t)(v1);
  sub_5EDFE0(&v24);
  sub_5EDFE0(&v19);
  sub_5EDFE0(&v18);
  sub_621930(&v20, *(uint32_t **)(v16 + 12));
  sub_520B60(&v21, (const char **)&v20, (int)(uintptr_t)("rocket_dummy_gun-node"));
  sub_621930(&v25, v21);
  v2 = v25;
  v25 = *(uint32_t **)(v16 + 28);
  *(uint32_t *)(v16 + 28) = (uint32_t)(uintptr_t)(v2);
  sub_5EDFE0(&v25);
  sub_5EDFE0(&v21);
  sub_5EDFE0(&v20);
  LOBYTE(v14) = sub_5B1B10((int)(uintptr_t)(v14) - *(uint32_t *)(v16 + 4));
  sub_621930(&v22, *(uint32_t **)(v16 + 12));
  v13 = (uint8_t)(uintptr_t)(v14);
  sub_520B60(&v23, (const char **)&v22, (int)(uintptr_t)("flash_dummy_gun-node"));
  sub_621930(&v26, v23);
  v3 = v26;
  v26 = *(uint32_t **)(v16 + 32);
  *(uint32_t *)(v16 + 32) = (uint32_t)(uintptr_t)(v3);
  sub_5EDFE0(&v26);
  sub_5EDFE0(&v23);
  sub_5EDFE0(&v22);
  result = (uint32_t *)glitch::scene::ISceneNode::getAnimators(*(glitch::scene::ISceneNode::Self **)(v16 + 12));
  v27[0] = (uint32_t)(uintptr_t)(v27);
  v27[1] = (uint32_t)(uintptr_t)(v27);
  v5 = (uint32_t *)*result;
  v15 = result;
  if ( result != (uint32_t *)*result )
  {
    do
    {
      v6 = sub_4EBDC0(0xCu);
      if ( v6 != -8 )
      {
        v7 = (uint32_t *)v5[2];
        *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v7);
        if ( v7 != nullptr )
          __sync_add_and_fetch((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12) + 4), 1u);
      }
      result = (uint32_t *)sub_1901920(v6, v27);
      v5 = (uint32_t *)*v5;
    }
    while ( v15 != v5 );
    if ( (uint32_t *)v27[0] != v27 )
    {
      v8 = (uint32_t *)v27[0];
      do
        v8 = (uint32_t *)*v8;
      while ( v8 != v27 );
      v9 = *(uint32_t *)(v27[0] + 8);
      *(uint32_t *)(v16 + 16) = v9;
      v10 = (uint32_t *)G4_VCALL<int>(v9, 68);
      G4_VCALL<void>(*v10, 72, 1);
      result = (uint32_t *)G4_VCALL<int>(v16, 44, 2, 0, v13);
      v11 = (uint32_t *)v27[0];
      if ( (uint32_t *)v27[0] != v27 )
      {
        while ( 1 )
        {
          v17 = (uint32_t *)*v11;
          v12 = (uint32_t *)v11[2];
          if ( v12 != nullptr )
            sub_5459C0((uint32_t *)((char *)v12 + *(uint32_t *)(*v12 - 12)));
          result = (uint32_t *)gll_operator_delete_arr((int)(uintptr_t)(v11));
          if ( v17 == v27 )
            break;
          v11 = v17;
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_625C20  (binary VA: 0x625c20)
// Original: WeaponShootBehaviorProjectile::vslot3_fire
// ----------------------------------------------------------------------------
uint32_t * sub_625C20(const void *a1_ptr)
{
  auto *self = reinterpret_cast<WeaponShootBehaviorProjectile *>(const_cast<void *>(a1_ptr));
  sub_625970(self);

  uint32_t *rootNode = self->m_projectileRootNode;
  if ( rootNode == nullptr )
    return rootNode;

  auto addSceneNodeRef = [](uint32_t *node) {
    if ( node != nullptr )
      __sync_add_and_fetch(
        reinterpret_cast<volatile int32_t *>(
          reinterpret_cast<char *>(node) + *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*node - 16)) + 4),
        1u);
  };

  glitch::scene::ISceneNode::updateAbsolutePosition(
    reinterpret_cast<glitch::scene::ISceneNode::Self *>(rootNode),
    false);

  uint8_t allocDummy = 0;
  G4CowStringSlot uidStr;
  g4_std::string::construct_from_cstr(&uidStr, const_cast<char *>("muzzle_flash-mesh"), &allocDummy);

  const char *rootNodeArg = nullptr;
  uint32_t *rootNodeRef = self->m_projectileRootNode;
  if ( rootNodeRef != nullptr )
  {
    addSceneNodeRef(rootNodeRef);
    rootNodeArg = reinterpret_cast<const char *>(rootNodeRef);
  }

  uint32_t *muzzleNodeRef = nullptr;
  glitch::scene::ISceneNode::getSceneNodeFromUID(
    reinterpret_cast<glitch::scene::ISceneNode::Self *>(&muzzleNodeRef),
    rootNodeArg,
    "muzzle_flash-mesh");
  uint32_t *muzzleNode = muzzleNodeRef;
  sub_5EDFE0(&muzzleNodeRef);

  if ( muzzleNode != nullptr )
  {
    glitch::video::CMaterial::Self *material = nullptr;
    (*(void (**)(glitch::video::CMaterial::Self **, int, int))(*muzzleNode + 156))(
      &material,
      static_cast<int>(reinterpret_cast<uintptr_t>(muzzleNode)),
      0);
    if ( material != nullptr )
    {
      bool shouldRemoveFromRoot = (*reinterpret_cast<uint32_t *>(material) == 2);
      _mm_mfence();
      if ( shouldRemoveFromRoot )
        glitch::video::CMaterial::removeFromRootSceneNode(material);
      if ( __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), 0xFFFFFFFF) == 1 )
      {
        glitch::video::CMaterial::Destroy(material);
        gll_operator_delete_arr(static_cast<int>(reinterpret_cast<uintptr_t>(material)));
      }
      auto *renderer = reinterpret_cast<glitch::video::CMaterialRenderer::Self **>(material)[1];
      auto *techNameData = reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(
        glitch::core::detail::SSharedStringHeapEntry::SData::get(
          reinterpret_cast<glitch::core::detail::SSharedStringHeapEntry::SData::Self *>(const_cast<char *>("default")),
          nullptr));
      char techniqueId = glitch::video::CMaterialRenderer::getTechniqueID(
        renderer,
        reinterpret_cast<const glitch::core::SSharedString::Self *>(&techNameData));
      if ( techNameData != nullptr &&
           __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(techNameData), 0xFFFFFFFF) == 1 )
      {
        glitch::core::detail::SSharedStringHeapEntry::SData::release(
          reinterpret_cast<const char **>(techNameData));
      }
      if ( techniqueId != -1 )
        reinterpret_cast<uint8_t *>(material)[8] = static_cast<uint8_t>(techniqueId);
    }
  }
  sub_5EDFE0(&rootNodeRef);
  g4_std::string::Destroy(&uidStr);

  uint32_t *handSearchRoot = self->m_projectileRootNode;
  addSceneNodeRef(handSearchRoot);
  uint32_t *foundHandDummy = nullptr;
  sub_520B60(
    reinterpret_cast<uint32_t *>(&foundHandDummy),
    (const char **)&handSearchRoot,
    static_cast<int>(reinterpret_cast<uintptr_t>("hand_dummy-node")));
  self->m_handDummyNode = foundHandDummy;
  sub_5EDFE0(&foundHandDummy);
  sub_5EDFE0(&handSearchRoot);

  uint32_t *flashSearchRoot = self->m_projectileRootNode;
  addSceneNodeRef(flashSearchRoot);
  uint32_t *foundFlashDummy = nullptr;
  sub_520B60(
    reinterpret_cast<uint32_t *>(&foundFlashDummy),
    (const char **)&flashSearchRoot,
    static_cast<int>(reinterpret_cast<uintptr_t>("flash_dummy_gun-node")));
  self->m_flashDummyGunNode = foundFlashDummy;
  sub_5EDFE0(&foundFlashDummy);
  return sub_5EDFE0(&flashSearchRoot);
}

// ----------------------------------------------------------------------------
// Function: sub_6260C0  (binary VA: 0x6260c0)
// Original: sub_6260C0
// ----------------------------------------------------------------------------
float * sub_6260C0(float *a1, uint32_t *a2)
{
  int *v2;

  v2 = (int *)G4_VCALL<int>(a2, 36);
  if ( v2 != nullptr )
    sub_5EBF20(a1, v2);
  else
    (*(void (**)(float *, int))(*(uint32_t *)((char *)a2 - a2[1] + 4) + 52))(a1, (int)(uintptr_t)((uint32_t *)((char *)a2 - a2[1] + 4)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_626120  (binary VA: 0x626120)
// Original: sub_626120
// ----------------------------------------------------------------------------
float * sub_626120(float *a1, uint32_t *a2)
{
  int *v2;

  v2 = (int *)G4_VCALL<int>(a2, 36);
  if ( v2 != nullptr )
    sub_5EBF20(a1, v2);
  else
    (*(void (**)(float *, int))(*(uint32_t *)((char *)a2 - a2[1] + 4) + 52))(a1, (int)(uintptr_t)((uint32_t *)((char *)a2 - a2[1] + 4)));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_636BC0  (binary VA: 0x636bc0)
// Original: sub_636BC0
// ----------------------------------------------------------------------------
uint32_t * sub_636BC0(uint32_t *a1, int a2)
{
  new (a1) WeaponShootBehaviorType5((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637230  (binary VA: 0x637230)
// Original: sub_637230
// ----------------------------------------------------------------------------
int sub_637230(int a1, int a2)
{
  new ((void *)(uintptr_t)a1) WeaponAimBehaviorType5((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637270  (binary VA: 0x637270)
// Original: sub_637270
// ----------------------------------------------------------------------------
uint32_t * sub_637270(uint32_t *a1, int a2)
{
  new (a1) WeaponShootBehaviorDefault((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6372C0  (binary VA: 0x6372c0)
// Original: sub_6372C0
// ----------------------------------------------------------------------------
int sub_6372C0(int a1, int a2)
{
  new ((void *)(uintptr_t)a1) WeaponAimBehaviorDefault((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637300  (binary VA: 0x637300)
// Original: sub_637300
// ----------------------------------------------------------------------------
int sub_637300(int a1, int a2)
{
  new ((void *)(uintptr_t)a1) WeaponAimBehaviorType9((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6374A0  (binary VA: 0x6374a0)
// Original: sub_6374A0
// ----------------------------------------------------------------------------
int sub_6374A0(int a1, int a2)
{
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(a1 + 460) + 96))(*(uint32_t *)(a1 + 460), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6374D0  (binary VA: 0x6374d0)
// Original: sub_6374D0
// ----------------------------------------------------------------------------
int sub_6374D0(uint32_t **a1)
{
  int v1;

  (*(void (**)(uint32_t *, int))(*a1[115] + 36))(a1[115], 1);
  v1 = ((int (*)(uint32_t **))(*a1)[42])(a1);
  return G4_VCALL<int>(v1, 76, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_637510  (binary VA: 0x637510)
// Original: sub_637510
// ----------------------------------------------------------------------------
int sub_637510()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_637560  (binary VA: 0x637560)
// Original: sub_637560
// ----------------------------------------------------------------------------
uint32_t * sub_637560(uint32_t *a1, int a2)
{
  new (a1) WeaponShootBehaviorProjectile((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6375B0  (binary VA: 0x6375b0)
// Original: sub_6375B0
// ----------------------------------------------------------------------------
int sub_6375B0(int a1, int a2)
{
  new ((void *)(uintptr_t)a1) WeaponAimBehaviorVariant((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637600  (binary VA: 0x637600)
// Original: sub_637600
// ----------------------------------------------------------------------------
uint32_t * sub_637600(uint32_t *a1, int a2)
{
  new (a1) WeaponAimBehaviorFlag8((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_637630  (binary VA: 0x637630)
// Original: sub_637630
// ----------------------------------------------------------------------------
int sub_637630(int a1, int a2)
{
  new ((void *)(uintptr_t)a1) WeaponShootBehaviorFlag4((void *)(uintptr_t)a2);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6376B0  (binary VA: 0x6376b0)
// Original: sub_6376B0
// ----------------------------------------------------------------------------
int sub_6376B0(int a1, uint32_t *a2)
{
  *(uint32_t *)(a1 + 48) = *a2;
  *(uint32_t *)(a1 + 52) = a2[1];
  *(uint32_t *)(a1 + 56) = a2[2];
  *(uint8_t *)(a1 + 60) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6376D0  (binary VA: 0x6376d0)
// Original: sub_6376D0
// ----------------------------------------------------------------------------
int sub_6376D0(int a1)
{
  int result;
  int *v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10[4];

  result = a1;
  v2 = *(int **)(a1 + 36);
  if ( v2 != *(int **)(a1 + 40) )
  {
    while ( 1 )
    {
      v3 = *v2;
      v4 = *(uint32_t *)(*v2 + 8);
      if ( v4 == 0 )
        goto LABEL_5;
      if ( *(uint32_t *)(v3 + 4) != 0 )
        break;
LABEL_7:
      if ( *(uint32_t *)v3 != 0 )
      {
        sub_621930(v10, nullptr);
        v7 = v10[0];
        v10[0] = *(uint32_t **)v3;
        *(uint32_t *)v3 = (uint32_t)(uintptr_t)(v7);
        sub_5EDFE0(v10);
      }
      if ( ++v2 == *(int **)(a1 + 40) )
      {
        v2 = *(int **)(a1 + 36);
        result = a1;
        goto LABEL_11;
      }
    }
    (*(void (**)(uint32_t, int))(*(uint32_t *)v4 + 116))(*(uint32_t *)(*v2 + 8), v3 + 4);
    sub_621930(&v8, nullptr);
    v5 = *(uint32_t **)(v3 + 8);
    *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v8);
    v8 = v5;
    sub_5EDFE0(&v8);
LABEL_5:
    if ( *(uint32_t *)(v3 + 4) != 0 )
    {
      sub_621930(&v9, nullptr);
      v6 = *(uint32_t **)(v3 + 4);
      *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v9);
      v9 = v6;
      sub_5EDFE0(&v9);
    }
    goto LABEL_7;
  }
LABEL_11:
  *(uint32_t *)(result + 40) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(result + 64) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_637910  (binary VA: 0x637910)
// Original: sub_637910
// ----------------------------------------------------------------------------
int sub_637910()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_637920  (binary VA: 0x637920)
// Original: sub_637920
// ----------------------------------------------------------------------------
int sub_637920(uint32_t *a1)
{
  sub_621930(a1, nullptr);
  sub_621930(a1 + 1, nullptr);
  sub_621930(a1 + 2, nullptr);
  a1[3] = 0;
  a1[4] = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_637960  (binary VA: 0x637960)
// Original: sub_637960
// ----------------------------------------------------------------------------
uint32_t * sub_637960(uint32_t *a1)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  uint32_t *v8[4];

  v1 = a1[2];
  if ( v1 != 0 )
  {
    if ( a1[1] == 0 )
      goto LABEL_6;
    G4_VCALL<void>(v1, 116, a1 + 1);
    sub_621930(&v6, nullptr);
    v2 = (uint32_t *)a1[2];
    a1[2] = (uint32_t)(uintptr_t)(v6);
    v6 = v2;
    sub_5EDFE0(&v6);
  }
  if ( a1[1] != 0 )
  {
    sub_621930(&v7, nullptr);
    v3 = (uint32_t *)a1[1];
    a1[1] = (uint32_t)(uintptr_t)(v7);
    v7 = v3;
    sub_5EDFE0(&v7);
  }
LABEL_6:
  result = (uint32_t *)*a1;
  if ( *a1 != 0 )
  {
    sub_621930(v8, nullptr);
    v5 = (uint32_t *)*a1;
    *a1 = (uint32_t)(uintptr_t)(v8[0]);
    v8[0] = v5;
    return sub_5EDFE0(v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_638D80  (binary VA: 0x638d80)
// Original: sub_638D80
// ----------------------------------------------------------------------------
int sub_638D80(uint32_t *a1, glitch::core::CMatrix4<float> *a2)
{
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  glitch::scene::ISceneNode::Self *v7;
  void (*v9)(int, uint32_t **);
  uint32_t *v10[4];

  v3 = sub_655B90();
  v4 = sub_5B9810(v3);
  v9 = *(void (**)(int, uint32_t **))(*(uint32_t *)v4 + 104);
  v5 = (uint32_t *)G4_VCALL<int>(a1, 168);
  sub_621930(v10, v5);
  v9(v4, v10);
  sub_5EDFE0(v10);
  v6 = a1[115];
  v7 = (glitch::scene::ISceneNode::Self *)G4_VCALL<int>(a1, 168);
  G4_VCALL<void>(v6, 160, a2);
  glitch::scene::ISceneNode::setAbsoluteTransformation(v7, a2);
  return (int)(uintptr_t)(glitch::scene::ISceneNode::updateAbsolutePosition(v7, true));
}

// ----------------------------------------------------------------------------
// Function: sub_638FA0  (binary VA: 0x638fa0)
// Original: sub_638FA0
// ----------------------------------------------------------------------------
int sub_638FA0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_638fa0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_639620  (binary VA: 0x639620)
// Original: sub_639620
// ----------------------------------------------------------------------------
int sub_639620(int a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_639620)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_641C20  (binary VA: 0x641c20)
// Original: sub_641C20
// ----------------------------------------------------------------------------
int sub_641C20(int a1, int *a2, int a3, float *a4, float *a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_641c20)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_642350  (binary VA: 0x642350)
// Original: sub_642350
// ----------------------------------------------------------------------------
int sub_642350(int a1, int a2, int a3, float *a4, float *a5)
{
  int result;

  result = a1;
  if ( a3 != 0 && a2 != 0 && a2 != a3 && (*(uint8_t *)(a2 + 176) & 4) != 0 )
    return sub_641C20(a1, (int *)a2, a3, a4, a5);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6423B0  (binary VA: 0x6423b0)
// Original: sub_6423B0
// ----------------------------------------------------------------------------
int sub_6423B0(int a1, int a2, float *a3, float *a4)
{
  int *v4;
  float v5;
  float v6;
  float v7;
  int v8;
  bool v9;
  float v10;
  int v11;
  int result;
  union { int v13; float v14; };
  float v15;
  float v16;
  alignas(16) float v17[4];
  alignas(16) float v18[6];
  alignas(8) float v19[3];
  float v20[6];

  if ( byte_20D4A50 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D4A50) != 0 )
  {
    sub_5B3AF0(&dword_20D4A60);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D4A50);
    __cxa_atexit((void (*)(void *))sub_5ABAF0, &dword_20D4A60, &unk_20D1280);
  }
  v4 = nullptr;
  if ( byte_20D4A64 == 0 )
    v4 = (int *)(&dword_20D4A60);
  v5 = *a4;
  v6 = a4[1];
  v7 = a4[2];
  v16 = a3[1];
  v8 = *(uint32_t *)(v4[8] + 16);
  v9 = v8 == 0;
  v13 = v8;
  v10 = *a3;
  v15 = a3[2];
  if ( !v9 )
  {
    v11 = v13;
    if ( a2 != 0 )
    {
      v14 = *a4;
      do
      {
        v18[0] = v14;
        v18[1] = v6;
        v18[2] = v7;
        v17[1] = v16;
        v17[0] = v10;
        v17[2] = v15;
        if ( v11 != a2 && (*(uint8_t *)(v11 + 176) & 4) != 0 )
        {
          sub_641C20(a1, (int *)v11, a2, v17, v18);
          v14 = *a4;
          v6 = a4[1];
          v7 = a4[2];
          v16 = a3[1];
          v10 = *a3;
          v15 = a3[2];
        }
        v11 = *(uint32_t *)(v11 + 444);
      }
      while ( v11 != 0 );
      v5 = v14;
    }
    else
    {
      do
      {
        v11 = *(uint32_t *)(v11 + 444);
        v17[1] = v16;
        v18[0] = v5;
        v18[1] = v6;
        v18[2] = v7;
        v17[0] = v10;
        v17[2] = v15;
      }
      while ( v11 != 0 );
    }
  }
  v20[0] = v5;
  v19[1] = v16;
  v20[1] = v6;
  v20[2] = v7;
  v19[0] = v10;
  v19[2] = v15;
  result = sub_8F0680(LODWORD(v6));
  if ( result != 0 && a2 != 0 && a2 != result && (*(uint8_t *)(result + 176) & 4) != 0 )
    return sub_641C20(a1, (int *)result, a2, v19, v20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6425E0  (binary VA: 0x6425e0)
// Original: sub_6425E0
// ----------------------------------------------------------------------------
int sub_6425E0(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6425e0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_643620  (binary VA: 0x643620)
// Original: sub_643620
// ----------------------------------------------------------------------------
int sub_643620(uint32_t *a1)
{
  uint32_t **v1;
  uint32_t **v2;
  int result;
  uint32_t **v4;
  uint32_t **v5;

  v1 = (uint32_t **)a1[11];
  v5 = (uint32_t **)a1[10];
  if ( v5 != v1 )
  {
    v2 = (uint32_t **)a1[10];
    do
    {
      v4 = v2++;
      sub_5EDFE0(v4);
    }
    while ( v1 != v2 );
  }
  a1[11] = (uint32_t)(uintptr_t)(v5);
  result = sub_6567A0(a1 + 9, 0);
  a1[13] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_643680  (binary VA: 0x643680)
// Original: sub_643680
// ----------------------------------------------------------------------------
int sub_643680(uint32_t *a1, int a2)
{
  new (a1) WeaponShootBehaviorFlag8((void *)(uintptr_t)a2);
  return (int)(uintptr_t)a1;
}

// ----------------------------------------------------------------------------
// Function: sub_643720  (binary VA: 0x643720)
// Original: WeaponShootBehaviorFlag8::vslot17_updateExtra
// ----------------------------------------------------------------------------
int sub_643720(uint32_t *a1, uint32_t *a2)
{
  auto *self = reinterpret_cast<WeaponShootBehaviorFlag8 *>(a1);
  auto *shootData = static_cast<WeaponShootData *>(self->m_shootData);
  if ( shootData->m_mountedWeaponID == -1 )
    return static_cast<int>(reinterpret_cast<uintptr_t>(shootData));

  auto addSceneNodeRef = [](uint32_t *node) {
    if ( node != nullptr )
      __sync_add_and_fetch(
        reinterpret_cast<volatile int32_t *>(
          reinterpret_cast<char *>(node) + *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*node - 16)) + 4),
        1u);
  };

  auto getMountedWeaponEntry = [](int32_t mountedWeaponId) -> const uint8_t * {
    return reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9430)) + 60 * mountedWeaponId;
  };

  uint8_t *ownerHandleable = (a2 != nullptr) ? (reinterpret_cast<uint8_t *>(a2) + 12) : nullptr;
  sub_6567A0(&self->m_ownerObject, ownerHandleable);

  auto *ownerObj = reinterpret_cast<LevelObject *>(static_cast<uintptr_t>(self->m_ownerObject));
  bool hasMuzzles = false;
  if ( ownerObj != nullptr )
  {
    auto *ownerSceneNode = static_cast<uint32_t *>(ownerObj->GetGlitchSceneNode());
    int32_t mountedWeaponId = static_cast<WeaponShootData *>(self->m_shootData)->m_mountedWeaponID;
    int32_t muzzleCount = *reinterpret_cast<const int32_t *>(getMountedWeaponEntry(mountedWeaponId) + 12);
    hasMuzzles = (muzzleCount > 0);

    if ( ownerSceneNode != nullptr )
    {
      if ( hasMuzzles )
      {
        for ( int32_t muzzleIdx = 0; muzzleIdx < muzzleCount; ++muzzleIdx )
        {
          mountedWeaponId = static_cast<WeaponShootData *>(self->m_shootData)->m_mountedWeaponID;
          const int *muzzleNames = *reinterpret_cast<const int *const *>(getMountedWeaponEntry(mountedWeaponId) + 8);
          int muzzleNamePtr = muzzleNames[muzzleIdx];

          uint32_t *searchRootRef = nullptr;
          uint32_t *foundMuzzleNode = nullptr;
          sub_621930(reinterpret_cast<uint32_t *>(&searchRootRef), ownerSceneNode);
          sub_520B60(
            reinterpret_cast<uint32_t *>(&foundMuzzleNode),
            (const char **)&searchRootRef,
            muzzleNamePtr);
          sub_5EDFE0(&searchRootRef);

          if ( self->m_muzzleNodesEnd == self->m_muzzleNodesCap )
          {
            size_t oldCount = static_cast<size_t>(self->m_muzzleNodesEnd - self->m_muzzleNodesBegin);
            size_t newCapacity = 1;
            if ( oldCount != 0 )
            {
              size_t doubled = 2 * oldCount;
              newCapacity = (doubled < oldCount || doubled > 0x3FFFFFFFu) ? 0x3FFFFFFFu : doubled;
            }
            size_t newBytes = newCapacity * sizeof(uint32_t *);
            auto **newBegin = reinterpret_cast<uint32_t **>(
              static_cast<uintptr_t>(static_cast<uint32_t>(opNew(newBytes))));

            uint32_t **insertSlot = newBegin + oldCount;
            if ( insertSlot != nullptr )
            {
              *insertSlot = foundMuzzleNode;
              addSceneNodeRef(foundMuzzleNode);
            }

            uint32_t **dst = newBegin;
            for ( uint32_t **src = self->m_muzzleNodesBegin; src != self->m_muzzleNodesEnd; ++src, ++dst )
            {
              if ( dst != nullptr )
              {
                *dst = *src;
                addSceneNodeRef(*src);
              }
            }
            uint32_t **newEnd = dst + 1;

            for ( uint32_t **it = self->m_muzzleNodesBegin; it != self->m_muzzleNodesEnd; ++it )
              sub_5EDFE0(it);
            if ( self->m_muzzleNodesBegin != nullptr )
              opDelete(self->m_muzzleNodesBegin);

            self->m_muzzleNodesBegin = newBegin;
            self->m_muzzleNodesEnd = newEnd;
            self->m_muzzleNodesCap = newBegin + newCapacity;
          }
          else
          {
            if ( self->m_muzzleNodesEnd != nullptr )
            {
              *self->m_muzzleNodesEnd = foundMuzzleNode;
              addSceneNodeRef(foundMuzzleNode);
            }
            ++self->m_muzzleNodesEnd;
          }

          sub_5EDFE0(&foundMuzzleNode);
        }
        self->m_currentMuzzleIndex = 0;
        return 0;
      }
      self->m_currentMuzzleIndex = -1;
      return -1;
    }
  }
  else
  {
    int32_t mountedWeaponId = static_cast<WeaponShootData *>(self->m_shootData)->m_mountedWeaponID;
    hasMuzzles = (*reinterpret_cast<const int32_t *>(getMountedWeaponEntry(mountedWeaponId) + 12) > 0);
  }

  int32_t initialIndex = hasMuzzles ? 0 : -1;
  self->m_currentMuzzleIndex = initialIndex;
  return initialIndex;
}



// ============================================================================
// Address:   0x643a40 (size: 220 bytes)
// Symbol:    sub_643A40
// Demangled: sub_643A40
// ============================================================================
int (**sub_643A40(int a1))(int)
{
  reinterpret_cast<WeaponShootBehaviorFlag8 *>((void *)(uintptr_t)a1)->WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8();
  return (int (**)(int))(uintptr_t)(&off_204A068);
}
// ----------------------------------------------------------------------------
// Function: sub_643B20  (binary VA: 0x643b20)
// Original: sub_643B20
// ----------------------------------------------------------------------------
void sub_643B20(void *a1)
{
  reinterpret_cast<WeaponShootBehaviorFlag8 *>(a1)->WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_643B60  (binary VA: 0x643b60)
// Original: sub_643B60
// ----------------------------------------------------------------------------
void sub_643B60(uint32_t *a1, int a2)
{
  new (a1) WeaponVFXBehaviorDefault((void *)(uintptr_t)a2);
}



// ============================================================================
// Address:   0x643bb0 (size: 2223 bytes)
// Symbol:    sub_643BB0
// Demangled: sub_643BB0
// ============================================================================


// ============================================================================
// Address:   0x644460 (size: 99 bytes)
// Symbol:    sub_644460
// Demangled: sub_644460
// ============================================================================
int (**sub_644460(uint32_t *a1, int a2))(int)
{
  new (a1) WeaponVFXBehaviorType9((void *)(uintptr_t)a2);
  return (int (**)(int))(uintptr_t)(&off_204B9C8);
}


// ============================================================================
// Address:   0x6444d0 (size: 103 bytes)
// Symbol:    sub_6444D0
// Demangled: sub_6444D0
// ============================================================================
int (**sub_6444D0(int a1, int a2))(int)
{
  new ((void *)(uintptr_t)a1) WeaponVFXBehaviorProjectile((void *)(uintptr_t)a2);
  return (int (**)(int))(uintptr_t)(&off_204BBE8);
}
// ----------------------------------------------------------------------------
// Function: sub_644540  (binary VA: 0x644540)
// Original: sub_644540
// ----------------------------------------------------------------------------
uint32_t * sub_644540(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_644540)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6446B0  (binary VA: 0x6446b0)
// Original: sub_6446B0
// ----------------------------------------------------------------------------
void sub_6446B0(int a1, int a2, float *a3, float *a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_6446b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_6448A0  (binary VA: 0x6448a0)
// Original: sub_6448A0
// ----------------------------------------------------------------------------
uint32_t * sub_6448A0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_6448a0)((uint32_t)a1);
}



// ============================================================================
// Address:   0x644a10 (size: 75 bytes)
// Symbol:    sub_644A10
// Demangled: sub_644A10
// ============================================================================
int (**sub_644A10(uint32_t *a1))(int)
{
  reinterpret_cast<WeaponVFXBehaviorDefault *>(a1)->WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault();
  return (int (**)(int))(uintptr_t)(&off_204BF08);
}
// ----------------------------------------------------------------------------
// Function: sub_644A60  (binary VA: 0x644a60)
// Original: sub_644A60
// ----------------------------------------------------------------------------
void sub_644A60(uint32_t *a1)
{
  reinterpret_cast<WeaponVFXBehaviorDefault *>(a1)->WeaponVFXBehaviorDefault::~WeaponVFXBehaviorDefault();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_644AC0  (binary VA: 0x644ac0)
// Original: sub_644AC0
// ----------------------------------------------------------------------------
uint32_t * sub_644AC0(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_644ac0)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_644ED0  (binary VA: 0x644ed0)
// Original: sub_644ED0
// ----------------------------------------------------------------------------
void sub_644ED0(uint32_t *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_644ed0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_64AB70  (binary VA: 0x64ab70)
// Original: sub_64AB70
// ----------------------------------------------------------------------------
int sub_64AB70(const void *a1_raw, int32_t *a2, const void *a3, float *a4)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  uint32_t *v4;
  int v5;
  void *v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  float v11;
  void (*v13)(int, uint32_t **);
  uint32_t *v14;
  float v15[3];
  uint32_t v16[3];
  uint32_t v17[3];
  uint32_t v18[32];
  float v19[32];
  float v20[16];

  v4 = (uint32_t *)(*(int (**)(uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 40) + 36) + 72))(*(uint32_t *)(*(uint32_t *)(a1 + 40) + 36));
  sub_622320(v18, v4);
  v5 = sub_656550(*(uint32_t *)(a1 + 36));
  v6 = *(void **)(v5 + 1172);
  if ( v6 != nullptr )
    opDelete(v6);
  v7 = opNew(0x10u);
  *(uint8_t *)(v7 + 4) = 0;
  *(uint32_t *)(v7 + 8) = 0;
  *(uint32_t *)v7 = (uint32_t)(uintptr_t)(&off_204B828);
  *(uint32_t *)(v5 + 1172) = v7;
  *(uint32_t *)(v7 + 12) = v5;
  if ( G4_VCALL<int>(v5, 168) != 0 )
  {
    v8 = sub_655B90();
    v9 = sub_5B9810(v8);
    v13 = *(void (**)(int, uint32_t **))(*(uint32_t *)v9 + 104);
    v10 = (uint32_t *)G4_VCALL<int>(v5, 168);
    sub_621930(&v14, v10);
    v13(v9, &v14);
    sub_5EDFE0(&v14);
  }
  std::memcpy((void *)(v5 + 540), v18, 64);
  *(uint8_t *)(v5 + 728) = 0;
  memset(&v18[16], 0, 0x40u);
  memset(v19, 0, 0x40u);
  v19[12] = *(float *)(v5 + 484);
  v19[13] = *(float *)(v5 + 488);
  v19[14] = *(float *)(v5 + 492);
  v19[0] = 1.0;
  v19[5] = 1.0;
  v19[10] = 1.0;
  v19[15] = 1.0;
  sub_5F87C0(v20, (float *)(v5 + 540), v19);
  v19[19] = v20[3];
  v19[20] = v20[4];
  v19[21] = v20[5];
  v19[22] = v20[6];
  v19[23] = v20[7];
  v19[24] = v20[8];
  v19[25] = v20[9];
  v19[26] = v20[10];
  v19[27] = v20[11];
  v19[28] = v20[12];
  v19[29] = v20[13];
  v19[30] = v20[14];
  v19[17] = v20[1];
  v19[16] = v20[0];
  v19[18] = v20[2];
  v19[31] = v20[15];
  *(float *)&v18[16] = v20[0];
  *(float *)&v18[17] = v20[1];
  *(float *)&v18[18] = v20[2];
  *(float *)&v18[20] = v20[4];
  *(float *)&v18[19] = v20[3];
  *(float *)&v18[22] = v20[6];
  *(float *)&v18[21] = v20[5];
  *(float *)&v18[24] = v20[8];
  *(float *)&v18[23] = v20[7];
  *(float *)&v18[26] = v20[10];
  *(float *)&v18[25] = v20[9];
  *(float *)&v18[28] = v20[12];
  *(float *)&v18[27] = v20[11];
  *(float *)&v18[30] = v20[14];
  *(float *)&v18[29] = v20[13];
  *(float *)(v5 + 500) = v20[12];
  v11 = v20[15];
  *(uint32_t *)(v5 + 504) = v18[29];
  *(float *)&v18[31] = v11;
  *(uint32_t *)(v5 + 508) = v18[30];
  sub_6544F0(v5 + 524, v5 + 540);
  sub_6469C0((float *)v5);
  v15[0] = 0.0;
  v15[1] = -1.0;
  v15[2] = 0.0;
  sub_5EB5D0(v5 + 524, v15, a4);
  v17[0] = 0;
  v17[1] = -1054867456;
  v17[2] = 0;
  sub_654730(v16, v5 + 524, v17);
  *(uint32_t *)(v5 + 680) = v16[0];
  *(uint32_t *)(v5 + 684) = v16[1];
  *(uint32_t *)(v5 + 688) = v16[2];
  *(int32_t **)(v5 + 740) = a2;
  G4_VCALL<void>(v5, 112, 1, v17);
  return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(*(uint32_t *)(a1 + 40) + 36) + 76))(
           *(uint32_t *)(*(uint32_t *)(a1 + 40) + 36),
           0);
}

// ----------------------------------------------------------------------------
// Function: sub_64C270  (binary VA: 0x64c270)
// Original: sub_64C270
// ----------------------------------------------------------------------------
int sub_64C270(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_64c270)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_653320  (binary VA: 0x653320)
// Original: sub_653320
// ----------------------------------------------------------------------------
uint32_t * sub_653320(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653340  (binary VA: 0x653340)
// Original: sub_653340
// ----------------------------------------------------------------------------
uint32_t * sub_653340(uint32_t *a1)
{
  reinterpret_cast<IWeaponVFXBehavior *>(a1)->IWeaponVFXBehavior::~IWeaponVFXBehavior();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: nullsub_110  (binary VA: 0x653368)
// Original: nullsub_110
// ----------------------------------------------------------------------------
void nullsub_110()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_111  (binary VA: 0x653378)
// Original: nullsub_111
// ----------------------------------------------------------------------------
void nullsub_111()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: nullsub_112  (binary VA: 0x653388)
// Original: nullsub_112
// ----------------------------------------------------------------------------
void nullsub_112()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_653390  (binary VA: 0x653390)
// Original: sub_653390
// ----------------------------------------------------------------------------
int sub_653390(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  *(uint8_t *)(a1 + 36) ^= 1u;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533A0  (binary VA: 0x6533a0)
// Original: sub_6533A0
// ----------------------------------------------------------------------------
int sub_6533A0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 36);
}

// ----------------------------------------------------------------------------
// Function: sub_6533B0  (binary VA: 0x6533b0)
// Original: sub_6533B0
// ----------------------------------------------------------------------------
int sub_6533B0()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533C0  (binary VA: 0x6533c0)
// Original: sub_6533C0
// ----------------------------------------------------------------------------
long double sub_6533C0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v1; // xmm0_4
  int v2;

  v1 = 0.0;
  v2 = *(uint32_t *)(a1 + 36);
  if ( *(uint32_t *)(a1 + 40) != v2 )
    return (float)(*(float *)(*(uint32_t *)v2 + 16) + *(float *)(*(uint32_t *)v2 + 12));
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_6533F0  (binary VA: 0x6533f0)
// Original: sub_6533F0
// ----------------------------------------------------------------------------
int sub_6533F0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  return *(uint32_t *)(a1 + 64);
}

// ----------------------------------------------------------------------------
// Function: sub_653400  (binary VA: 0x653400)
// Original: sub_653400
// ----------------------------------------------------------------------------
uint32_t * sub_653400(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorVariant *>(a1)->WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653420  (binary VA: 0x653420)
// Original: sub_653420
// ----------------------------------------------------------------------------
uint32_t * sub_653420(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorType9 *>(a1)->WeaponAimBehaviorType9::~WeaponAimBehaviorType9();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653440  (binary VA: 0x653440)
// Original: sub_653440
// ----------------------------------------------------------------------------
uint32_t * sub_653440(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorType5 *>(a1)->WeaponAimBehaviorType5::~WeaponAimBehaviorType5();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653460  (binary VA: 0x653460)
// Original: sub_653460
// ----------------------------------------------------------------------------
uint32_t * sub_653460(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorPreset37 *>(a1)->WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_653480  (binary VA: 0x653480)
// Original: sub_653480
// ----------------------------------------------------------------------------
void sub_653480(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorPreset37 *>(a1)->WeaponAimBehaviorPreset37::~WeaponAimBehaviorPreset37();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6534B0  (binary VA: 0x6534b0)
// Original: sub_6534B0
// ----------------------------------------------------------------------------
void sub_6534B0(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorType5 *>(a1)->WeaponAimBehaviorType5::~WeaponAimBehaviorType5();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_6534E0  (binary VA: 0x6534e0)
// Original: sub_6534E0
// ----------------------------------------------------------------------------
void sub_6534E0(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorType9 *>(a1)->WeaponAimBehaviorType9::~WeaponAimBehaviorType9();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653510  (binary VA: 0x653510)
// Original: sub_653510
// ----------------------------------------------------------------------------
void sub_653510(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorVariant *>(a1)->WeaponAimBehaviorVariant::~WeaponAimBehaviorVariant();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653540  (binary VA: 0x653540)
// Original: sub_653540
// ----------------------------------------------------------------------------
void sub_653540(uint32_t *a1)
{
  reinterpret_cast<IWeaponVFXBehavior *>(a1)->IWeaponVFXBehavior::~IWeaponVFXBehavior();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_653570  (binary VA: 0x653570)
// Original: sub_653570
// ----------------------------------------------------------------------------
void sub_653570(uint32_t *a1)
{
  reinterpret_cast<WeaponAimBehaviorDefault *>(a1)->WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux  (binary VA: 0x656e70)
// Original: std::vector<MountedWeaponScene::auxiliaryTurret *>::_M_insert_aux
// ----------------------------------------------------------------------------
void g4_std::vector_MountedWeaponScene_auxil_63d3a3::M_insert_aux(int a1, char *src, int *a3)
{
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  char *dest;
  char *v12;
  int v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  char *v18;
  int v19;
  char *v20;
  char *v21;
  char *v22;
  int v23;
  char *v24;
  int v25;

  v3 = *(uint32_t **)(a1 + 4);
  if ( v3 != *(uint32_t **)(a1 + 8) )
  {
    v4 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 1);
      v4 = *(uint32_t *)(a1 + 4);
    }
    *(uint32_t *)(a1 + 4) = v4 + 4;
    v5 = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a3;
    if ( v5 != 0 )
      memmove((void *)(v4 - 4 * v5), src, 4 * v5);
    *(uint32_t *)src = v6;
    return;
  }
  v7 = *(uint8_t **)a1;
  v8 = ((int32_t)((int)(uintptr_t)(v3) - *(uint32_t *)a1)) >> 2;
  if ( v8 != 0 )
  {
    v9 = 2 * v8;
    if ( v8 > 2 * v8 || v9 > 0x3FFFFFFF )
    {
      v25 = -4;
      v10 = (src - (char *)(v7)) >> 2;
    }
    else
    {
      v25 = 8 * v8;
      v19 = src - (char *)(v7);
      dest = nullptr;
      v10 = v19 >> 2;
      if ( v9 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v25 = 4;
    v10 = (src - (char *)(v7)) >> 2;
  }
  v23 = v10;
  dest = (char *)opNew(v25);
  v10 = v23;
LABEL_11:
  v12 = &dest[4 * v10];
  if ( v12 != nullptr )
    *(uint32_t *)v12 = *a3;
  v13 = 0;
  v14 = (int)(uintptr_t)(&src[-*(uint32_t *)a1]) >> 2;
  if ( v14 != 0 )
  {
    v13 = 4 * v14;
    v21 = dest;
    memmove(dest, *(const void **)a1, 4 * v14);
    dest = v21;
  }
  v15 = &dest[v13 + 4];
  v16 = 0;
  v17 = ((int32_t)(*(uint32_t *)(a1 + 4) - (int)(uintptr_t)(src))) >> 2;
  if ( v17 != 0 )
  {
    v16 = 4 * v17;
    v22 = dest;
    v24 = v15;
    memmove(v15, src, 4 * v17);
    v15 = v24;
    dest = v22;
  }
  v18 = &v15[v16];
  if ( *(uint32_t *)a1 != 0 )
  {
    v20 = dest;
    opDelete(*(void **)a1);
    dest = v20;
  }
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(dest);
  *(uint32_t *)(a1 + 4) = (uint32_t)(uintptr_t)(v18);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&dest[v25]);
}

