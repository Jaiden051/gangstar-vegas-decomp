#include "Core/Utils/DecompTypes.h"
#include "Game/Weapon/WeaponBehaviors.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
int32_t g4r_5dae10(uint32_t *g4p_a1);
void *g4r_639620(int32_t g4p_arg0);
char *g4r_625580(int32_t g4p_a1);
uint32_t g4r_621960(int32_t g4p_a1);
int32_t g4r_625220(uint32_t *g4p_arg0, int32_t g4p_a2);
int32_t g4r_64c270(int32_t g4p_arg0, uint32_t *g4p_arg4);
int32_t g4r_5c0290(int32_t g4p_a1, int32_t g4p_a2);
uint32_t g4r_5d2d90(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_5c84f0(int32_t g4p_a1, int32_t g4p_a2);
char g4r_622ab0(float *g4p_a1, int32_t g4p_a2);
int32_t g4r_645150(int32_t g4p_arg0, int32_t g4p_arg4, float *g4p_a3, float *g4p_argC);
void g4r_5d10b0(int32_t g4p_a1, int32_t *g4p_a2, float *g4p_a3, float *g4p_a4);
float *g4r_6425e0(int32_t g4p_arg0, int32_t g4p_a2);
void g4r_644ed0(uint32_t *g4p_a1, int32_t g4p_a2);
uint32_t *g4r_6448a0(int32_t g4p_arg0);
void g4r_6446b0(int32_t g4p_arg0, int32_t g4p_a5, float *g4p_a4, float *g4p_argC);
uint32_t *g4r_644540(int32_t g4p_arg0);
uint32_t *g4r_644ac0(int32_t g4p_arg0);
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
    static_assert(offsetof(WeaponShootBehaviorDefault, m_ref18) == 0x18, "m_ref18 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_ref1C) == 0x1c, "m_ref1C offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorDefault, m_ref20) == 0x20, "m_ref20 offset mismatch");
}

// Binary VA: 0x637270
WeaponShootBehaviorDefault::WeaponShootBehaviorDefault(void *weapon)
    : IWeaponShootBehavior(weapon),
      m_animTarget(nullptr),
      m_ref18(nullptr),
      m_ref1C(nullptr),
      m_ref20(nullptr)
{
}

// Binary VA: 0x654850 (D1) / 0x654990 (D0)
WeaponShootBehaviorDefault::~WeaponShootBehaviorDefault()
{
    sub_5EDFE0(&m_ref20);
    sub_5EDFE0(&m_ref1C);
    sub_5EDFE0(&m_ref18);
}

int32_t WeaponShootBehaviorDefault::vslot2_init(uint8_t flag)
{
    return sub_61F770(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag); // G4_PTR32
}

uint32_t *WeaponShootBehaviorDefault::vslot3_fire()
{
    return sub_625970(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

uint32_t *WeaponShootBehaviorDefault::vslot4_update()
{
    return sub_625330(reinterpret_cast<uint32_t *>(this));
}

uint32_t *WeaponShootBehaviorDefault::vslot5_stop()
{
    return sub_625130(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorDefault::vslot6_canShoot()
{
    return sub_61F720(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

G4Vec3f WeaponShootBehaviorDefault::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61F450(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    return sub_61ED40(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void WeaponShootBehaviorDefault::vslot11_setAnimState(int32_t state, char force)
{
    sub_61F9C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), state, force); // G4_PTR32
}

bool WeaponShootBehaviorDefault::vslot12_isAnimState(int32_t state)
{
    return sub_61ED50(static_cast<int>(reinterpret_cast<uintptr_t>(this)), state); // G4_PTR32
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
int32_t WeaponShootBehaviorDefault::vslot17_updateExtra(int32_t /*arg*/)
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
            uint32_t **elem = reinterpret_cast<uint32_t **>(static_cast<uintptr_t>(*it28)); // G4_PTR32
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
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        g4r_5dae10(reinterpret_cast<uint32_t *>(this)))); // G4_PTR32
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
    return reinterpret_cast<uint32_t *>(
        g4r_639620(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

uint32_t *WeaponShootBehaviorType5::vslot5_stop()
{
    return reinterpret_cast<uint32_t *>(
        g4r_625580(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

int32_t WeaponShootBehaviorType5::vslot6_canShoot()
{
    return static_cast<int32_t>(
        g4r_621960(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

int32_t WeaponShootBehaviorType5::vslot14_onToggle(int32_t arg)
{
    return sub_61FB00(reinterpret_cast<uint32_t **>(this), arg);
}

void WeaponShootBehaviorProjectile::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorProjectile) == 0x34, "WeaponShootBehaviorProjectile size mismatch");
    static_assert(alignof(WeaponShootBehaviorProjectile) == 4, "WeaponShootBehaviorProjectile align mismatch");
    static_assert(offsetof(WeaponShootBehaviorProjectile, m_projRef28) == 0x28, "m_projRef28 offset mismatch");
}

// Binary VA: 0x637560
WeaponShootBehaviorProjectile::WeaponShootBehaviorProjectile(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_projRef28(nullptr)
{
}

// Binary VA: 0x654920 (D1) / 0x6548b0 (D0)
WeaponShootBehaviorProjectile::~WeaponShootBehaviorProjectile()
{
    sub_5EDFE0(&m_projRef28);
}

int32_t WeaponShootBehaviorProjectile::vslot2_init(uint8_t flag)
{
    return g4r_625220(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(flag));
}

uint32_t *WeaponShootBehaviorProjectile::vslot3_fire()
{
    return sub_625C20(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

uint32_t *WeaponShootBehaviorProjectile::vslot4_update()
{
    return sub_6253E0(reinterpret_cast<uint32_t *>(this));
}

uint32_t *WeaponShootBehaviorProjectile::vslot5_stop()
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_6254C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); // G4_PTR32
}

int32_t WeaponShootBehaviorProjectile::vslot6_canShoot()
{
    return sub_6212E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

G4Vec3f WeaponShootBehaviorProjectile::vslot8_getMuzzleDir()
{
    G4Vec3f out{};
    sub_6260C0(&out.x, reinterpret_cast<uint32_t *>(this));
    return out;
}

int32_t WeaponShootBehaviorProjectile::vslot9_getState()
{
    return sub_61FB50(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorProjectile::vslot10_getSubState()
{
    return sub_61EE40(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorProjectile::vslot13_onReload()
{
    return sub_653390(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

void WeaponShootBehaviorFlag8::VerifyLayout()
{
    static_assert(sizeof(WeaponShootBehaviorFlag8) == 0x38, "WeaponShootBehaviorFlag8 size mismatch");
    static_assert(alignof(WeaponShootBehaviorFlag8) == 4, "WeaponShootBehaviorFlag8 align mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_flag8Handle24) == 0x24, "m_flag8Handle24 offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_flag8VecBegin) == 0x28, "m_flag8VecBegin offset mismatch");
    static_assert(offsetof(WeaponShootBehaviorFlag8, m_flag8Index34) == 0x34, "m_flag8Index34 offset mismatch");
}

// Binary VA: 0x643680
WeaponShootBehaviorFlag8::WeaponShootBehaviorFlag8(void *weapon)
    : WeaponShootBehaviorDefault(weapon),
      m_flag8Handle24(0),
      m_flag8VecBegin(nullptr),
      m_flag8VecEnd(nullptr),
      m_flag8VecCap(nullptr),
      m_flag8Index34(-1)
{
    sub_6567A0(&m_flag8Handle24, 0);
}

// Binary VA: 0x643a40 (D1) / 0x643b20 (D0)
WeaponShootBehaviorFlag8::~WeaponShootBehaviorFlag8()
{
    uint32_t **begin = m_flag8VecBegin;
    uint32_t **end = m_flag8VecEnd;
    if (begin != end)
    {
        for (uint32_t **it = begin; it != end; ++it)
            sub_5EDFE0(it);
    }
    m_flag8VecEnd = begin;
    sub_6567A0(&m_flag8Handle24, 0);

    uint32_t **begin2 = m_flag8VecBegin;
    uint32_t **end2 = m_flag8VecEnd;
    m_flag8Index34 = 0;
    if (begin2 != end2)
    {
        for (uint32_t **it = begin2; it != end2; ++it)
            sub_5EDFE0(it);
        begin2 = m_flag8VecBegin;
    }
    if (begin2 != nullptr)
        opDelete(begin2);
    sub_6567A0(&m_flag8Handle24, 0);
}

uint32_t *WeaponShootBehaviorFlag8::vslot3_fire()
{
    return reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(
        sub_61EE50(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); // G4_PTR32
}

G4Vec3f WeaponShootBehaviorFlag8::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61EEA0(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

int32_t WeaponShootBehaviorFlag8::vslot9_getState()
{
    return sub_61EE90(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorFlag8::vslot16_getExtraCount()
{
    return sub_6533A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorFlag8::vslot17_updateExtra(int32_t arg)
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
            uint32_t *entry = reinterpret_cast<uint32_t *>(*it);
            uint32_t obj8 = entry[2];
            if (obj8 != 0 && entry[1] != 0)
            {
                G4_VCALL<void>(obj8, 116, reinterpret_cast<int>(entry + 1)); // G4_PTR32
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entry[2])); // G4_PTR32
                entry[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)); // G4_PTR32
                tmp = old;
                sub_5EDFE0(&tmp);
            }
            if (entry[1] != 0)
            {
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entry[1])); // G4_PTR32
                entry[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)); // G4_PTR32
                tmp = old;
                sub_5EDFE0(&tmp);
            }
            if (entry[0] != 0)
            {
                uint32_t *tmp = nullptr;
                sub_621930(&tmp, nullptr);
                uint32_t *old = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(entry[0])); // G4_PTR32
                entry[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)); // G4_PTR32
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
        sub_61F080(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); // G4_PTR32
}

G4Vec3f WeaponShootBehaviorFlag4::vslot7_getMuzzlePos()
{
    G4Vec3f out{};
    sub_61F010(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

int32_t WeaponShootBehaviorFlag4::vslot9_getState()
{
    return sub_61EFD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorFlag4::vslot16_getExtraCount()
{
    return sub_6533F0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

int32_t WeaponShootBehaviorFlag4::vslot17_updateExtra(int32_t arg)
{
    return g4r_64c270(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg))); // G4_PTR32
}

// Binary VA: 0x6533c0
double WeaponShootBehaviorFlag4::vslot18_getExtraTime()
{
    return static_cast<double>(
        sub_6533C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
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
    return g4r_5c0290(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
}

uint32_t WeaponAimBehaviorFlag4::vslot4_aim(int32_t arg)
{
    return sub_5A8D60(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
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
        sub_5A7C00(reinterpret_cast<uint32_t *>(this)))); // G4_PTR32
}

int32_t WeaponAimBehaviorFlag4000::vslot3_update(int32_t arg)
{
    return static_cast<int32_t>(
        g4r_5d2d90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), arg)); // G4_PTR32
}

uint32_t WeaponAimBehaviorFlag4000::vslot4_aim(int32_t arg)
{
    return static_cast<uint32_t>(
        g4r_5c84f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), arg)); // G4_PTR32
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
    return sub_61EF10(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
}

uint32_t WeaponAimBehaviorFlag8::vslot4_aim(int32_t arg)
{
    return sub_61EF30(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
}

int32_t WeaponAimBehaviorFlag8::vslot5_isReady()
{
    return 1;
}

void WeaponAimBehaviorDefault::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorDefault) == 0x24, "WeaponAimBehaviorDefault size mismatch");
    static_assert(alignof(WeaponAimBehaviorDefault) == 4, "WeaponAimBehaviorDefault align mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_field10) == 0x10, "m_field10 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_flag18) == 0x18, "m_flag18 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorDefault, m_field1C) == 0x1c, "m_field1C offset mismatch");
}

// Binary VA: 0x6372c0
WeaponAimBehaviorDefault::WeaponAimBehaviorDefault(void *weapon)
    : IWeaponAimBehavior(weapon),
      m_field10(0),
      m_field14(0),
      m_flag18(0),
      m_field1C(0)
{
}

// Binary VA: 0x653320 (D1) / 0x653570 (D0)
WeaponAimBehaviorDefault::~WeaponAimBehaviorDefault() = default;

int32_t WeaponAimBehaviorDefault::vslot2_init()
{
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(
        sub_61ED60(reinterpret_cast<float *>(this)))); // G4_PTR32
}

int32_t WeaponAimBehaviorDefault::vslot3_update(int32_t arg)
{
    return sub_61FC70(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg); // G4_PTR32
}

uint32_t WeaponAimBehaviorDefault::vslot4_aim(int32_t arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        g4r_622ab0(reinterpret_cast<float *>(this), arg)));
}

int32_t WeaponAimBehaviorDefault::vslot5_isReady()
{
    return 1;
}

int32_t WeaponAimBehaviorDefault::vslot6_applyAim(int32_t a2, void *a3, void *a4, void * /*a5*/)
{
    return g4r_645150(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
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

int32_t WeaponAimBehaviorPreset36::vslot6_applyAim(int32_t a2, void *a3, void *a4, void * /*a5*/)
{
    g4r_5d10b0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        reinterpret_cast<int32_t *>(static_cast<uintptr_t>(a2)), // G4_PTR32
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

int32_t WeaponAimBehaviorPreset37::vslot6_applyAim(int32_t a2, void * /*a3*/, void * /*a4*/, void * /*a5*/)
{
    return sub_61F7C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a2); // G4_PTR32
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
        sub_621880(reinterpret_cast<uint32_t *>(this)))); // G4_PTR32
}

int32_t WeaponAimBehaviorType5::vslot3_update(int32_t arg)
{
    return static_cast<int32_t>(
        sub_621F90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), arg)); // G4_PTR32
}

// Binary VA: 0x6235c0 (5-byte jmp thunk -> 0x622ab0)
uint32_t WeaponAimBehaviorType5::vslot4_aim(int32_t arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        g4r_622ab0(reinterpret_cast<float *>(this), arg)));
}

int32_t WeaponAimBehaviorType5::vslot6_applyAim(int32_t a2, void *a3, void *a4, void * /*a5*/)
{
    return sub_64AB70(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        a2,
        static_cast<int>(reinterpret_cast<uintptr_t>(a3)), // G4_PTR32
        static_cast<float *>(a4));
}

void WeaponAimBehaviorType9::VerifyLayout()
{
    static_assert(sizeof(WeaponAimBehaviorType9) == 0x48, "WeaponAimBehaviorType9 size mismatch");
    static_assert(alignof(WeaponAimBehaviorType9) == 4, "WeaponAimBehaviorType9 align mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Arg24) == 0x24, "m_type9Arg24 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Vec28) == 0x28, "m_type9Vec28 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Vec34) == 0x34, "m_type9Vec34 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short44) == 0x44, "m_type9Short44 offset mismatch");
    static_assert(offsetof(WeaponAimBehaviorType9, m_type9Short46) == 0x46, "m_type9Short46 offset mismatch");
}

// Binary VA: 0x637300
WeaponAimBehaviorType9::WeaponAimBehaviorType9(void *weapon)
    : WeaponAimBehaviorDefault(weapon),
      m_type9Vec28{ 0.0f, 0.0f, 0.0f },
      m_type9Vec34{ 0.0f, 0.0f, 0.0f },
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
        g4r_6425e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), arg))); // G4_PTR32
}

int32_t WeaponAimBehaviorType9::vslot5_isReady()
{
    return sub_61FC50(static_cast<int>(reinterpret_cast<uintptr_t>(this))) ? 1 : 0; // G4_PTR32
}

int32_t WeaponAimBehaviorType9::vslot6_applyAim(int32_t a2, void *a3, void *a4, void *a5)
{
    return sub_61EDF0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        a2,
        static_cast<uint32_t *>(a3),
        static_cast<int>(reinterpret_cast<uintptr_t>(a4)), // G4_PTR32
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

uint32_t WeaponAimBehaviorVariant::vslot4_aim(int32_t arg)
{
    return static_cast<uint32_t>(static_cast<uint8_t>(
        sub_623540(
            static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
            reinterpret_cast<int *>(static_cast<uintptr_t>(arg))))); // G4_PTR32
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
    return g4r_6448a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x653360 (nop)
uint32_t *WeaponVFXBehaviorDefault::vslot4_triggerAlt()
{
    return nullptr;
}

void WeaponVFXBehaviorDefault::vslot5_spawnImpact(int32_t a2, float *a3, float *a4)
{
    g4r_6446b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), a2, a3, a4); // G4_PTR32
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
    return g4r_644540(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    return g4r_644ac0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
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
