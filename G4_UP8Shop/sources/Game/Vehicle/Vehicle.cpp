#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Vehicle/Vehicle.h"

#include <cstring>
#include <new>

// Extracted own-field helpers in TU15_SceneTweakerAndAudio.cpp
void g4_Vehicle_InitOwnFields(uint32_t *self);
void g4_Moto_InitOwnFields(uint32_t *self);
void g4_Moto_DestroyOwnFields(uint32_t *self);

extern "C" {
void      *sub_8A6700(char *a1, uint8_t a2);
uint32_t  *g4r_8a0290(int32_t g4p_a1);
void       g4r_885670(int32_t g4p_a1);
uint32_t  *g4r_8a4a80(uint32_t **g4p_arg0, int32_t g4p_arg4);
uint32_t  *g4r_893580(uint32_t *g4p_a1);
void       g4r_89d5b0(uint32_t *g4p_a1);
int32_t    g4r_85da70(int32_t g4p_a1, int32_t g4p_a2);
uint8_t    g4r_8af200(int32_t g4p_a1);
int32_t    g4r_8af910(int32_t g4p_a1);
int32_t    g4r_888f90(int32_t g4p_a1);
void       g4r_886200(int32_t g4p_arg0);
int32_t    g4r_85b740(float *g4p_a1, float *g4p_a2, int32_t g4p_a3);
char       g4r_886fe0(int32_t g4p_a1, char *g4p_a2);
int32_t    g4r_8858f0(int32_t g4p_a1);
void       g4r_885c50(int32_t g4p_a1);
int32_t    g4r_86dd40(int32_t g4p_arg0);
int32_t    g4r_863b50(int32_t *g4p_a1);
int32_t    g4r_862670(int32_t g4p_a1, int32_t g4p_a2);
int32_t   *g4r_89dad0(int32_t g4p_a1);
int32_t    g4r_887e80(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
int32_t    g4r_892c80(int32_t g4p_a1, int32_t g4p_a2);
void       g4r_85b400(int32_t g4p_a1, int32_t g4p_a2);
void      *g4r_85cfd0(float *g4p_a1, int32_t g4p_a2);
void       g4r_8884e0(int32_t g4p_a1);
double     g4r_861e00(int32_t g4p_a1, float *g4p_a2);
double     g4r_889b10(float *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3);
double     g4r_8610e0(int32_t g4p_a1);
double     g4r_88a490(int32_t *g4p_a1);
double     g4r_864c40(int32_t g4p_arg0, int32_t g4p_arg4);
double     g4r_85c800(float *g4p_a1, float g4p_a2, float g4p_a3, float g4p_a4);
uint8_t    g4r_8ad250(int32_t g4p_a1);
void       g4r_89afd0(int32_t *g4p_a5, int32_t g4p_a2, int32_t g4p_arg8, int32_t g4p_argC);
int32_t    g4r_897f60(int32_t g4p_arg0, int32_t g4p_a2);
double     g4r_8c1150(char **g4p_a1);
double     g4r_8c10c0(char **g4p_a1);
void       g4r_89cfa0(int32_t g4p_arg0, int32_t g4p_a2);
int32_t    g4r_85c980(uint8_t *g4p_a1);
uint32_t  *g4r_8a10e0(int32_t g4p_arg0);
uint32_t  *g4r_87c730(uint32_t *g4p_arg0);
// TurretPlatform
int32_t    g4r_87d080(int32_t g4p_arg0);
void       g4r_8751e0(int32_t *g4p_a1);
// Moto
char       g4r_89ac80(int32_t g4p_a1, int32_t g4p_a2);
int32_t    g4r_864630(int32_t g4p_a1, int32_t g4p_a2);
int32_t    g4r_894dc0(float *g4p_arg0);
uint32_t  *g4r_86a190(uint32_t *g4p_a1, int32_t g4p_a2);
int32_t    g4r_864860(int32_t g4p_a1, int32_t g4p_a2);
float     *g4r_895a80(float *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
}

namespace {

// Exact own-field destruction from g4r_89f110 (recovered_flagged.c:144247-144639)
// WITHOUT overwriting the 4 vptrs and WITHOUT calling LevelObject::~LevelObject()
// (which C++ destructor chaining invokes automatically after ~Vehicle()).
static void DestroyVehicleOwnFields(Vehicle *self)
{
    uint32_t *arg0 = reinterpret_cast<uint32_t *>(self);
    arg0[622] = 0;
    sub_89C720(static_cast<int>(reinterpret_cast<uintptr_t>(arg0))); // G4_PTR32

    uint32_t *v61 = arg0 + 174;
    if (arg0[174] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[174])));
        sub_5F7820(v61, 0);
    }
    uint32_t *v62 = arg0 + 175;
    if (arg0[175] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[175])));
        sub_5F7820(v62, 0);
    }
    uint32_t *v63 = arg0 + 180;
    if (arg0[180] != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[180])));
        sub_5F7820(v63, 0);
    }

    uint32_t *v5 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    uint32_t *v6 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
    arg0[622] = 0;
    uint32_t *v58 = v5;
    if (v5 != v6)
    {
        for (uint32_t *it = v5; it != v6; ++it)
        {
            if (*it != 0)
                sub_7AFE20(static_cast<int>(*it));
        }
        uint32_t *v8 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
        v58 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
        for (uint32_t *it = v58; it != v8; ++it)
            sub_5F7820(it, 0);
    }
    arg0[624] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v58)); // G4_PTR32

    // Slot [91] Vehicle::_cleanupSounds(true)
    self->Vehicle::_cleanupSounds(true);

    uint32_t *v11 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[372]));
    if (v11 != nullptr)
    {
        int *mgr = sub_5F28E0();
        sub_AB15B0(static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), static_cast<int>(reinterpret_cast<uintptr_t>(v11))); // G4_PTR32
        if (arg0[372] != 0)
            G4_VCALL<void>(arg0[372], 4);
        arg0[372] = 0;
        arg0[398] = 1065353216u; // 1.0f
    }
    uint32_t *v14 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[399]));
    if (v14 != nullptr)
    {
        int *mgr = sub_5F28E0();
        sub_AB15B0(static_cast<int>(reinterpret_cast<uintptr_t>(mgr)), static_cast<int>(reinterpret_cast<uintptr_t>(v14))); // G4_PTR32
        if (arg0[399] != 0)
            G4_VCALL<void>(arg0[399], 4);
        arg0[399] = 0;
    }

    uint32_t *player = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F0680()));
    if (sub_8F0680() != 0)
    {
        int p1 = sub_8F0680();
        if (arg0 == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(G4_VCALL<int>(p1, 456))))
        {
            sub_90C010(reinterpret_cast<glitch::os::Timer::Self *>(player), 0);
            G4_VCALL<void>(player, 452, 0);
            sub_9AC2C0(static_cast<int>(reinterpret_cast<uintptr_t>(player)), 0); // G4_PTR32
            sub_924080(static_cast<int>(reinterpret_cast<uintptr_t>(player)), 0); // G4_PTR32
        }
        else
        {
            int p2 = sub_8F0680();
            if (arg0 == reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_8F5BA0(p2))))
                sub_924080(static_cast<int>(reinterpret_cast<uintptr_t>(player)), 0); // G4_PTR32
        }
    }

    if (arg0[195] != 0)
        G4_VCALL<void>(arg0[195], 4);
    arg0[195] = 0;
    if (arg0[196] != 0)
        G4_VCALL<void>(arg0[196], 4);
    arg0[196] = 0;

    uint32_t *v22 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[239]));
    arg0[239] = 0;
    if (v22 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v22 - 12u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v22) + off));
    }

    uint32_t *a1Timer = arg0 + 168;
    if ((static_cast<uint32_t>(sub_520300(static_cast<int>(reinterpret_cast<uintptr_t>(a1Timer)))) & 0xFFu) != 0 && arg0[170] != 0) // G4_PTR32
    {
        int v23 = sub_520290(static_cast<int>(reinterpret_cast<uintptr_t>(a1Timer))); // G4_PTR32
        G4_VCALL<void>(v23, 132);
        sub_520250(static_cast<int>(reinterpret_cast<uintptr_t>(a1Timer))); // G4_PTR32
    }

    glitch::video::CMaterial::Self *v64 = reinterpret_cast<glitch::video::CMaterial::Self *>(static_cast<uintptr_t>(arg0[329]));
    arg0[329] = 0;
    sub_5ED4F0(&v64);

    if (static_cast<int32_t>(arg0[331]) > 0)
    {
        uint32_t *v25 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[333]));
        if (v25 != nullptr)
        {
            uint32_t *v26 = &v25[23 * *(v25 - 1)];
            while (v25 != v26)
            {
                vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(v26 - 8));
                sub_5F7820(v26 - 22, 0);
                v25 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[333]));
                v26 -= 23;
            }
            opDeleteArray(v25 - 1);
        }
        arg0[333] = 0;
    }

    uint32_t *v27 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[183]));
    if (v27 != nullptr)
    {
        uint32_t *v28 = &v27[11 * *(v27 - 1)];
        while (v27 != v28)
        {
            uint32_t *v29 = v28 - 11;
            sub_5F7770(v28 - 2, 0);
            v27 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[183]));
            v28 = v29;
        }
        opDeleteArray(v27 - 1);
    }
    arg0[183] = 0;

    uint32_t *v30 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[276]));
    if (v30 != nullptr)
    {
        for (uint32_t *it = &v30[5 * *(v30 - 1)]; v30 != it; v30 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[276])))
        {
            it -= 5;
            sub_5F7770(it, 0);
        }
        opDeleteArray(v30 - 1);
    }
    arg0[276] = 0;
    arg0[274] = 0;

    if (arg0[262] != 0)
    {
        G4_VCALL<void>(arg0[262], 12);
        if (arg0[262] != 0)
            G4_VCALL<void>(arg0[262], 4);
        arg0[262] = 0;
    }

    if (arg0[285] != 0)
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(arg0[285])));
    arg0[285] = 0;

    if (arg0[631] != 0)
        sub_4EB870(static_cast<int>(arg0[631]));

    uint32_t *v35 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[627]));
    uint32_t *v36 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[626]));
    if (v35 != v36)
    {
        do
        {
            sub_67E990(v36 + 1, 0);
            v36 += 21;
        }
        while (v35 != v36);
        v36 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[626]));
    }
    if (v36 != nullptr)
        opDelete(v36);

    uint32_t *v38 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[624]));
    uint32_t *v39 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    if (v38 != v39)
    {
        do
        {
            sub_5F7820(v39++, 0);
        }
        while (v38 != v39);
        v39 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[623]));
    }
    if (v39 != nullptr)
        opDelete(v39);

    g4_std::string::Destroy(arg0 + 534);
    g4_std::string::Destroy(arg0 + 533);
    g4_std::string::Destroy(arg0 + 532);
    g4_std::string::Destroy(arg0 + 531);
    g4_std::string::Destroy(arg0 + 530);
    g4_std::string::Destroy(arg0 + 529);
    g4_std::string::Destroy(arg0 + 528);
    g4_std::string::Destroy(arg0 + 527);
    g4_std::string::Destroy(arg0 + 509);

    for (int idx = 9; idx >= 0; --idx)
        vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(arg0 + 426 + idx * 8));

    uint32_t *v40 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[364]));
    if (v40 != nullptr)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(arg0 + 364)), static_cast<int>(reinterpret_cast<uintptr_t>(v40 + 4))); // G4_PTR32
    arg0[364] = 0;

    sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(arg0 + 329));
    if (arg0[324] != 0)
        sub_4EB870(static_cast<int>(arg0[324]));

    uint32_t *v41 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[322]));
    uint32_t *v42 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[321]));
    if (v41 != v42)
    {
        do
        {
            sub_5ED4F0(reinterpret_cast<glitch::video::CMaterial::Self **>(v42++));
        }
        while (v41 != v42);
        v42 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[321]));
    }
    if (v42 != nullptr)
        sub_4EB870(static_cast<int>(reinterpret_cast<uintptr_t>(v42))); // G4_PTR32

    uint32_t *v43 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[310]));
    uint32_t *v46 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[311]));
    if (v46 != v43)
    {
        uint32_t *v44 = v43;
        do
        {
            uint32_t *tmpSlot = nullptr;
            sub_866F00(reinterpret_cast<uint32_t *>(&tmpSlot), nullptr);
            uint32_t *curNode = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(v44[5]));
            v44[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmpSlot)); // G4_PTR32
            tmpSlot = curNode;
            sub_5EDFE0(&tmpSlot);
            sub_5EDFE0(reinterpret_cast<uint32_t **>(v44 + 5));
            v44 += 6;
        }
        while (v46 != v44);
        v43 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[310]));
    }
    if (v43 != nullptr)
        opDelete(v43);

    g4_std::string::Destroy(arg0 + 291);
    sub_5F7770(arg0 + 277, 0);
    g4_std::string::Destroy(arg0 + 270);
    g4_std::string::Destroy(arg0 + 269);
    sub_5F7770(arg0 + 259, 0);

    uint32_t *v49 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[239]));
    if (v49 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v49 - 12u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<uint8_t *>(v49) + off));
    }

    sub_4EE520(arg0 + 236);
    sub_5ED480(reinterpret_cast<int *>(arg0 + 234));
    sub_5ED480(reinterpret_cast<int *>(arg0 + 233));
    sub_4EE520(arg0 + 230);
    sub_4EE520(arg0 + 227);
    sub_5EDFE0(reinterpret_cast<uint32_t **>(arg0 + 226));
    sub_5EDFE0(reinterpret_cast<uint32_t **>(arg0 + 225));
    g4_std::string::Destroy(arg0 + 184);

    uint32_t *v50 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[181]));
    if (v50 != nullptr)
        sub_5459F0(static_cast<int>(reinterpret_cast<uintptr_t>(arg0 + 181)), static_cast<int>(reinterpret_cast<uintptr_t>(v50 + 4))); // G4_PTR32
    arg0[181] = 0;

    sub_5F7820(v63, 0);
    sub_5F7820(arg0 + 176, 0);
    sub_5F7820(v62, 0);
    sub_5F7820(v61, 0);
    sub_4EE520(a1Timer);
    g4_std::string::Destroy(arg0 + 152);
    g4_std::string::Destroy(arg0 + 151);

    uint32_t *v51 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[118]));
    uint32_t *v52 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[117]));
    if (v51 != v52)
    {
        do
        {
            sub_8BA270(v52++, 0);
        }
        while (v51 != v52);
        v52 = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(arg0[117]));
    }
    if (v52 != nullptr)
        opDelete(v52);
}

static inline int32_t FloatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

} // namespace

// ============================================================================
// Vehicle::DoorsAndSeats
// ============================================================================

void Vehicle::DoorsAndSeats::VerifyLayout()
{
    static_assert(sizeof(DoorsAndSeats) == 0x0c, "Vehicle::DoorsAndSeats size mismatch");
    static_assert(alignof(DoorsAndSeats) == 4, "Vehicle::DoorsAndSeats align mismatch");
    static_assert(offsetof(DoorsAndSeats, m_entries) == 0x08, "DoorsAndSeats::m_entries");
}

Vehicle::DoorsAndSeats *Vehicle::DoorsAndSeats::GetInstance()
{
    if (byte_20D5CE8 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CE8)) != 0)
    {
        new (&dword_20D5CF0) DoorsAndSeats();
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D5CE8));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(&sub_85B3A0), &dword_20D5CF0, &unk_20D1280);
    }
    return byte_20D5CF4 == 0 ? reinterpret_cast<DoorsAndSeats *>(&dword_20D5CF0) : nullptr;
}

// Binary VA: 0x86a840
Vehicle::DoorsAndSeats::DoorsAndSeats()
    : m_entries(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_20D7D60)))
{
}

// Binary VA: 0x85b3a0 (D1) / 0x85bd90 (D0)
Vehicle::DoorsAndSeats::~DoorsAndSeats()
{
}

// ============================================================================
// Vehicle
// ============================================================================

void Vehicle::VerifyLayout()
{
    static_assert(sizeof(PhysicsVehicleWheelFrictionCallback) == 0x04, "PhysicsVehicleWheelFrictionCallback size");
    static_assert(sizeof(G4VehicleTimer12) == 0x0c, "G4VehicleTimer12 size");
    static_assert(sizeof(G4VehicleRotorData64) == 0x40, "G4VehicleRotorData64 size");
    static_assert(sizeof(Vehicle) == 0x9e8, "Vehicle size mismatch");
    static_assert(alignof(Vehicle) == 4, "Vehicle align mismatch");
    static_assert(offsetof(Vehicle, m_field1D4) == 0x1d4, "Vehicle::m_field1D4");
    static_assert(offsetof(Vehicle, m_palettes) == 0x25c, "Vehicle::m_palettes");
    static_assert(offsetof(Vehicle, m_physicsVehicleBody) == 0x30c, "Vehicle::m_physicsVehicleBody");
    static_assert(offsetof(Vehicle, m_soundEmitters) == 0x6a8, "Vehicle::m_soundEmitters");
    static_assert(offsetof(Vehicle, m_sndVehicleSounds) == 0x83c, "Vehicle::m_sndVehicleSounds");
    static_assert(offsetof(Vehicle, m_maxSpeed) == 0x87c, "Vehicle::m_maxSpeed");
    static_assert(offsetof(Vehicle, m_gyrophareVFXTwo) == 0x9b4, "Vehicle::m_gyrophareVFXTwo");
}

// Binary VA: 0x8964d0 (C2)
Vehicle::Vehicle(const char *className)
    : LevelObject(className)
{
    g4_Vehicle_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

// [0] Binary VA: 0x881310
void Vehicle::DeclareProperties() { sub_881310(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [1] Binary VA: 0x89bcf0
void Vehicle::PostLoadProperties() { sub_89BCF0(reinterpret_cast<uint32_t *>(this)); }
// [2..3] Binary VA: 0x89f110 (D1) / 0x89fa40 (D0), -12 (0x89f100 / 0x89fa30)
Vehicle::~Vehicle() { DestroyVehicleOwnFields(this); }
// [4] Binary VA: 0x8ace80
const void *Vehicle::GetRttiStatic() { return &dword_20D68D0; }
const void *Vehicle::GetRtti() const { return GetRttiStatic(); }
// [5] Binary VA: 0x85cde0
void Vehicle::WarmUp() { sub_85CDE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [6] Binary VA: 0x89abe0
void Vehicle::Update(int32_t dt) { sub_89ABE0(reinterpret_cast<uint8_t *>(this), dt); }
// [8] Binary VA: 0x861870
void Vehicle::PostLoad() { sub_861870(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [15] Binary VA: 0x85d180
void Vehicle::loadSceneNode(bool async) { sub_85D180(static_cast<int>(reinterpret_cast<uintptr_t>(this)), async ? 1u : 0u); }
// [16] Binary VA: 0x8a0290 [g4r]
void Vehicle::init() { g4r_8a0290(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [17] Binary VA: 0x8a06b0
void Vehicle::clean() { sub_8A06B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [18] Binary VA: 0x885670 [g4r]
void Vehicle::UpdateAmbient3dSound() { g4r_885670(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [19] Binary VA: 0x862fc0
void Vehicle::Stop() { sub_862FC0(reinterpret_cast<uint32_t *>(this)); }
// [20] Binary VA: 0x8a4a80 [g4r]
void Vehicle::grabSceneNode(bool load) { g4r_8a4a80(reinterpret_cast<uint32_t **>(this), load ? 1 : 0); }
// [21] Binary VA: 0x893580 [g4r]
void Vehicle::dropSceneNode() { g4r_893580(reinterpret_cast<uint32_t *>(this)); }
// [22] Binary VA: 0x88e9d0
void Vehicle::DoOnSpawn(bool flag) { sub_88E9D0(reinterpret_cast<uint32_t *>(this), flag ? 1u : 0u); }
// [23] Binary VA: 0x85bec0
void Vehicle::DoOnPostSpawn() { sub_85BEC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [24] Binary VA: 0x891760
void Vehicle::OnDespawn() { sub_891760(reinterpret_cast<uint32_t *>(this)); }
// [25] Binary VA: 0x87d260
void Vehicle::enable() { sub_87D260(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [26] Binary VA: 0x89d5b0 [g4r]
void Vehicle::disable() { g4r_89d5b0(reinterpret_cast<uint32_t *>(this)); }
// [27] Binary VA: 0x861270
void Vehicle::hide(bool /*flag*/) { sub_861270(reinterpret_cast<uint32_t *>(this)); }
// [29] Binary VA: 0x85da70 [g4r]
int32_t Vehicle::getProperty(int32_t propId) const { return g4r_85da70(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), propId); }
// [30] Binary VA: 0x85d2d0
void Vehicle::setProperty(int32_t propId, int32_t value) { sub_85D2D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), propId, value); }
// [32] Binary VA: 0x891c70
void Vehicle::notifyTargeted(bool targeted, Character *by) { sub_891C70(static_cast<int>(reinterpret_cast<uintptr_t>(this)), targeted ? 1 : 0, static_cast<int>(reinterpret_cast<uintptr_t>(by))); }
// [33] Binary VA: 0x85d360
void Vehicle::onSetLod(uint8_t lod) { sub_85D360(static_cast<int>(reinterpret_cast<uintptr_t>(this)), lod); }
// [35] Binary VA: 0x866470
int32_t Vehicle::applyDamage(int32_t dmg, int32_t filter, int32_t info, Character *src) { return sub_866470(reinterpret_cast<int *>(this), dmg, filter, info, reinterpret_cast<uint32_t *>(src)); }
// [37] Binary VA: 0x8ad070
void Vehicle::removeCollisions() { sub_8AD070(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [38] Binary VA: 0x8ad0a0
void Vehicle::resetCollisions() { sub_8AD0A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [39] Binary VA: 0x85b640
bool Vehicle::hasCollisions() const { return (static_cast<uint32_t>(sub_85B640()) & 0xFFu) != 0; }
// [40] Binary VA: 0x8acf10
int32_t Vehicle::GetLastDamageFilter() const { return sub_8ACF10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [41] Binary VA: 0x8acf40
int32_t Vehicle::vslot41_v182_added() const { return sub_8ACF40(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [46] Binary VA: 0x8ad120
bool Vehicle::isTaggedForKill() const { return sub_8AD120(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [47] Binary VA: 0x8acf00
int32_t Vehicle::getTargetingOffset() const { return sub_8ACF00(); }
// [48] Binary VA: 0x8ad0d0
int32_t Vehicle::getSpawnType() { return sub_8AD0D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [52] Binary VA: 0x8af230
bool Vehicle::isDead() const { return sub_8AF230(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [53] Binary VA: 0x85cbf0 (LOBYTE return mask required!)
bool Vehicle::isAlive() const { return (reinterpret_cast<uintptr_t>(sub_85CBF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [54] Binary VA: 0x85b650 (softfp double)
double Vehicle::getSpeed() const { return static_cast<double>(sub_85B650(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [55] Binary VA: 0x85b6a0 (sret)
G4Vec3f Vehicle::getLinearVelocity() const
{
    G4Vec3f out = {0.0f, 0.0f, 0.0f};
    sub_85B6A0(reinterpret_cast<uint32_t *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    return out;
}
// [56] Binary VA: 0x8ad2c0 (softfp double)
double Vehicle::getHeight() const { return static_cast<double>(sub_8AD2C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [58] Binary VA: 0x8acee0
void *Vehicle::getSkinMesh() { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACEE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); }
// [60] Binary VA: 0x85d110
bool Vehicle::hasLod() const { return sub_85D110(reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this))); }
// [61] Binary VA: 0x8af200 [g4r]
bool Vehicle::canDelete() const { return g4r_8af200(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))) != 0; }
// [62] Binary VA: 0x8acfc0
bool Vehicle::isAttacked() const { return (static_cast<uint32_t>(sub_8ACFC0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [64] Binary VA: 0x8acf70
bool Vehicle::WasAttackedThisFrame() const { return (static_cast<uint32_t>(sub_8ACF70(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [66] Binary VA: 0x8ad0e0
void Vehicle::setSpawnType(int32_t spawnType) { sub_8AD0E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), spawnType); }
// [67] Binary VA: 0x8af910 [g4r]
void Vehicle::AwardRespect() { g4r_8af910(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [68] Binary VA: 0x85d0c0
void Vehicle::tagForKill(bool tag) { sub_85D0C0(reinterpret_cast<int *>(this), tag ? 1 : 0); }
// [77] Binary VA: 0x85ccf0
void Vehicle::SetPosition(const G4Vec3f &pos) { sub_85CCF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos))); }
// [79] Binary VA: 0x85cc90
void Vehicle::SetRotation(const G4Quatf &quat) { sub_85CC90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(&quat))); }
// [82] Binary VA: 0x8acfa0
PhysicsBody *Vehicle::GetPhysicsBody() const { return reinterpret_cast<PhysicsBody *>(sub_8ACFA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [84] Binary VA: 0x85d1f0
void Vehicle::vslot84_v182_added(int32_t a2, int32_t a3, uint32_t * /*a4*/) { sub_85D1F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a2, static_cast<char>(a3)); }
// [85] Binary VA: 0x888f90 [g4r]
void Vehicle::setLodNodes() { g4r_888f90(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [87] Binary VA: 0x8aced0
int32_t Vehicle::getSunOcclusion() { return sub_8ACED0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [89] Binary VA: 0x85b900 (nop)
void Vehicle::addToDebugger() {}
// [90] Binary VA: 0x85b910 (nop)
void Vehicle::removeFromDebugger() {}

// --- Vehicle new virtual slots [91..209] ---
// [91] Binary VA: 0x8852d0
void Vehicle::_cleanupSounds(bool /*flag*/) { sub_8852D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [92] Binary VA: 0x886650 -> jmp 0x886200 [g4r]
void Vehicle::InitSounds() { g4r_886200(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [93] Binary VA: 0x8acea0 (nop)
void Vehicle::SmoothRPMCurveForSound(PhysicsVehicleStatus &/*st*/, int32_t /*dt*/) {}
// [94] Binary VA: 0x85b740 [g4r]
int32_t Vehicle::vslot94_v182_added(float *a2, int32_t a3) { return g4r_85b740(reinterpret_cast<float *>(this), a2, a3); }
// [95] Binary VA: 0x886fe0 [g4r]
void Vehicle::UpdateCarSounds(int32_t dt) { g4r_886fe0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<char *>(static_cast<uintptr_t>(dt))); }
// [96] Binary VA: 0x8aceb0 (nop)
void Vehicle::SpecialUpdateStatus(PhysicsVehicleStatus &/*st*/) {}
// [97] Binary VA: 0x8acec0 (nop)
void Vehicle::playDriveSfx(uint32_t /*dt*/) {}
// [98] Binary VA: 0x8acef0 (softfp double)
double Vehicle::GetMeshUpOffset() const { return static_cast<double>(sub_8ACEF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [99] Binary VA: 0x885230
void Vehicle::menuCleanup() { sub_885230(reinterpret_cast<int *>(this)); }
// [100] Binary VA: 0x8acf20
void Vehicle::vslot100_v182_added() { sub_8ACF20(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [101] Binary VA: 0x8acf50
void Vehicle::ResetLastDamageFilter() { sub_8ACF50(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [102] Binary VA: 0x8acf80
void Vehicle::SetWasAttackedThisFrame(bool value) { sub_8ACF80(static_cast<int>(reinterpret_cast<uintptr_t>(this)), value ? 1 : 0); }
// [103] Binary VA: 0x85d220, -460 thunk 0x85d210 (softfp double)
double Vehicle::WheelFrictionCallback(int32_t wheelIndex, int32_t materialType, float friction) { return static_cast<double>(sub_85D220(static_cast<int>(reinterpret_cast<uintptr_t>(this)), wheelIndex, materialType, friction)); }
// [104] Binary VA: 0x8858f0 [g4r]
void Vehicle::startDriving() { g4r_8858f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [105] Binary VA: 0x885c50 [g4r]
void Vehicle::stopDriving() { g4r_885c50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [106] Binary VA: 0x8acfd0
bool Vehicle::isOnGround() const { return (static_cast<uint32_t>(sub_8ACFD0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [107] Binary VA: 0x85b9b0
bool Vehicle::isAirborne() const { return (static_cast<uint32_t>(sub_85B9B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [108] Binary VA: 0x85b700
bool Vehicle::isInWater() const { return sub_85B700(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [109] Binary VA: 0x8acff0 (softfp double)
double Vehicle::GetWheelWidth() const { return static_cast<double>(sub_8ACFF0()); }
// [110] Binary VA: 0x85cfa0
void Vehicle::accelerate(float value) { sub_85CFA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), FloatBits(value)); }
// [111] Binary VA: 0x85b3d0
void Vehicle::brake(float value) { sub_85B3D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), FloatBits(value)); }
// [112] Binary VA: 0x8630b0
void Vehicle::turn(bool flag, float value) { sub_8630B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0, value); }
// [113] Binary VA: 0x8ad000
void Vehicle::lift(float value) { sub_8AD000(static_cast<int>(reinterpret_cast<uintptr_t>(this)), FloatBits(value)); }
// [114] Binary VA: 0x8ad020
void Vehicle::tilt(float pitch, float roll) { sub_8AD020(static_cast<int>(reinterpret_cast<uintptr_t>(this)), FloatBits(pitch), FloatBits(roll)); }
// [115] Binary VA: 0x85bdc0
void Vehicle::CreateBody() { sub_85BDC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [116] Binary VA: 0x868060
void Vehicle::CreateWheels(void * /*wheels*/) { sub_868060(reinterpret_cast<float *>(this)); }
// [117] Binary VA: 0x8ad040 (nop)
void Vehicle::ResetBodyPosition() {}
// [118] Binary VA: 0x8ad050
int32_t Vehicle::vslot118_v182_added() const { return sub_8AD050(); }
// [119] Binary VA: 0x8894d0
void Vehicle::UpdateDamage(int32_t dt) { sub_8894D0(reinterpret_cast<int *>(this), dt); }
// [120] Binary VA: 0x85d710
void Vehicle::UpdateTransparency(int32_t dt) { sub_85D710(reinterpret_cast<int *>(this), dt); }
// [121] Binary VA: 0x88f370
void Vehicle::UpdateGroundDetectionBeforeShadowAndLights(int32_t /*dt*/) { sub_88F370(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [122] Binary VA: 0x86dd40 [g4r]
void Vehicle::UpdateShadow(int32_t /*dt*/) { g4r_86dd40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [123] Binary VA: 0x863b50 [g4r]
void Vehicle::UpdateHandling(int32_t /*dt*/) { g4r_863b50(reinterpret_cast<int32_t *>(this)); }
// [124] Binary VA: 0x862670 [g4r]
void Vehicle::UpdateInputs(int32_t dt) { g4r_862670(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); }
// [125] Binary VA: 0x89dad0 [g4r]
void Vehicle::UpdateMesh(int32_t /*dt*/) { g4r_89dad0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [126] Binary VA: 0x85b610 (nop)
void Vehicle::UpdateDebugInfo(int32_t /*dt*/) const {}
// [127] Binary VA: 0x887e80 [g4r]
void Vehicle::UpdateSounds(int32_t dt, bool flag) { g4r_887e80(reinterpret_cast<uint32_t *>(this), dt, flag ? 1 : 0); }
// [128] Binary VA: 0x892c80 [g4r]
void Vehicle::UpdatePassengers(int32_t dt) { g4r_892c80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); }
// [129] Binary VA: 0x85b400 [g4r]
void Vehicle::UpdateBanking(int32_t dt) { g4r_85b400(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); }
// [130] Binary VA: 0x8603a0
void Vehicle::UpdateMountedWeapons(int32_t dt) { sub_8603A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); }
// [131] Binary VA: 0x85cfd0 [g4r]
void Vehicle::UpdateAccelerationApproxSmoothed(int32_t dt) { g4r_85cfd0(reinterpret_cast<float *>(this), dt); }
// [132] Binary VA: 0x8884e0 [g4r]
void Vehicle::PostUpdate(int32_t /*dt*/) { g4r_8884e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [133] Binary VA: 0x8ad060 (nop)
void Vehicle::ChangeHandling(int32_t /*handling*/) {}
// [134] Binary VA: 0x860970
int32_t Vehicle::getVelocityDirection() const { return sub_860970(reinterpret_cast<uint32_t *>(const_cast<Vehicle *>(this))); }
// [135] Binary VA: 0x87cbe0
void Vehicle::setTransparent(bool transparent, float alpha) { sub_87CBE0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), transparent ? 1 : 0, alpha); }
// [136] Binary VA: 0x8ad100
bool Vehicle::vslot136_v182_added(int32_t filter) const { return sub_8AD100(static_cast<int>(reinterpret_cast<uintptr_t>(this)), filter); }
// [137] Binary VA: 0x8ad140
bool Vehicle::hasWheels() const { return (static_cast<uint32_t>(sub_8AD140()) & 0xFFu) != 0; }
// [138] Binary VA: 0x8ad150 (softfp double)
double Vehicle::getTurnIntensity() const { return static_cast<double>(sub_8AD150(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [139] Binary VA: 0x8ad1a0 (softfp double)
double Vehicle::turningRight() const { return static_cast<double>(sub_8AD1A0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [140] Binary VA: 0x8ad1e0 (softfp double)
double Vehicle::getLeanIntensity() const { return static_cast<double>(sub_8AD1E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [141] Binary VA: 0x8ad230
bool Vehicle::vslot141_v182_added() const { return (static_cast<uint32_t>(sub_8AD230()) & 0xFFu) != 0; }
// [142] Binary VA: 0x85b9a0
int32_t Vehicle::getCameraMode() const { return sub_85B9A0(); }
// [143] Binary VA: 0x85bd60
void Vehicle::moveTo(LevelObject *target) { sub_85BD60(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(target))); }
// [144] Binary VA: 0x861e00 (softfp double) [g4r]
double Vehicle::ComputeTurn(const G4Vec3f &dir) { return g4r_861e00(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<float *>(const_cast<G4Vec3f *>(&dir))); }
// [145] Binary VA: 0x85b920 (softfp double)
double Vehicle::ComputeTilt(const G4Vec3f &/*dir*/) { return static_cast<double>(sub_85B920()); }
// [146] Binary VA: 0x85b930 (softfp double)
double Vehicle::ComputeLift(const G4Vec3f &/*dir*/) { return static_cast<double>(sub_85B930()); }
// [147] Binary VA: 0x889b10 (softfp double) [g4r]
double Vehicle::ComputeAcceleration(const Path *path, bool flag) { return g4r_889b10(reinterpret_cast<float *>(this), reinterpret_cast<uint32_t *>(const_cast<Path *>(path)), flag ? 1 : 0); }
// [148] Binary VA: 0x8610e0 (softfp double) [g4r]
double Vehicle::GetCruisingAcceleration() const { return g4r_8610e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [149] Binary VA: 0x88a490 (softfp double) [g4r]
double Vehicle::GetFollowingAcceleration() const { return g4r_88a490(reinterpret_cast<int32_t *>(const_cast<Vehicle *>(this))); }
// [150] Binary VA: 0x864c40 (softfp double) [g4r]
double Vehicle::GetImminentCollisionAcceleration(bool flag) const { return g4r_864c40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [151] Binary VA: 0x85c800 (softfp double) [g4r]
double Vehicle::GetTurningAcceleration(float a, float b, float c) const { return g4r_85c800(reinterpret_cast<float *>(const_cast<Vehicle *>(this)), a, b, c); }
// [152] Binary VA: 0x861000 (softfp double)
double Vehicle::GetIntersectionAcceleration(float a) const { return static_cast<double>(sub_861000(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a)); }
// [153] Binary VA: 0x85ba20
bool Vehicle::vslot153_v182_added(int32_t a2) const { return sub_85BA20(static_cast<int>(reinterpret_cast<uintptr_t>(this)), a2); }
// [154] Binary VA: 0x8ad240
bool Vehicle::vslot154_v182_added() const { return (static_cast<uint32_t>(sub_8AD240()) & 0xFFu) != 0; }
// [155] Binary VA: 0x8ad250 [g4r]
bool Vehicle::vslot155_v182_added() const { return g4r_8ad250(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))) != 0; }
// [156] Binary VA: 0x8ad2a0
bool Vehicle::vslot156_v182_added() const { return (static_cast<uint32_t>(sub_8AD2A0()) & 0xFFu) != 0; }
// [157] Binary VA: 0x8673d0
void Vehicle::loadExplosion(const char *name) { sub_8673D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), name); }
// [158] Binary VA: 0x866e20, -464 thunk 0x866e10 (LOBYTE return mask required!)
bool Vehicle::PhysicsExplosionCallback(const PhysicsExplosionCInfo &/*info*/, const G4Vec3f &/*impulse*/, const G4Vec3f &/*pos*/, float /*factor*/) { return (static_cast<uint32_t>(sub_866E20(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [159] Binary VA: 0x85b620
bool Vehicle::isStopped() const { return (static_cast<uint32_t>(sub_85B620(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [160] Binary VA: 0x89afd0 [g4r]
void Vehicle::vslot160_v182_added(bool a2, uint8_t a3, bool a4) { g4r_89afd0(reinterpret_cast<int32_t *>(this), a2 ? 1 : 0, a3, a4 ? 1 : 0); }
// [161] Binary VA: 0x897f60 [g4r]
void Vehicle::UpdateCollision(int32_t dt) { g4r_897f60(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); }
// [162] Binary VA: 0x85b3c0
void Vehicle::PostLoad(bool /*flag*/) { sub_85B3C0(); }
// [163] Binary VA: 0x85c750
void *Vehicle::getTrails() const { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_85C750(static_cast<int>(reinterpret_cast<uintptr_t>(this))))); }
// [164] Binary VA: 0x86d320
void Vehicle::updateCrashed(int32_t dt) { sub_86D320(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); }
// [165] Binary VA: 0x88f260
void Vehicle::setCollisionParams(const G4Vec3f &pos, const G4Vec3f &vel, int32_t type, Vehicle *other) { sub_88F260(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos)), reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&vel)), type, static_cast<int>(reinterpret_cast<uintptr_t>(other))); }
// [166] Binary VA: 0x8ad2b0
bool Vehicle::mustProcessCollision() const { return (static_cast<uint32_t>(sub_8AD2B0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [168] Binary VA: 0x8c0bc0
int32_t Vehicle::getMinDistance() { return sub_8C0BC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [169] Binary VA: 0x8c11e0
int32_t Vehicle::getMaxDistance() { return sub_8C11E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [170] Binary VA: 0x8c1150 (softfp double) [g4r]
double Vehicle::getDistanceLowerSpeedThreshold() { return g4r_8c1150(reinterpret_cast<char **>(this)); }
// [171] Binary VA: 0x8c10c0 (softfp double) [g4r]
double Vehicle::getDistanceUpperSpeedThreshold() { return g4r_8c10c0(reinterpret_cast<char **>(this)); }
// [172] Binary VA: 0x8c1070
int32_t Vehicle::getDistanceMaxChange() { return sub_8C1070(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [173] Binary VA: 0x8c1020
int32_t Vehicle::getElevation() { return sub_8C1020(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [174] Binary VA: 0x8c0fd0
int32_t Vehicle::getLookAtWidth() { return sub_8C0FD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [175] Binary VA: 0x8c0f80
int32_t Vehicle::getLookAtHeight() { return sub_8C0F80(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [176] Binary VA: 0x8c0f30
int32_t Vehicle::getLookAtDepth() { return sub_8C0F30(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [177] Binary VA: 0x8c0ee0
int32_t Vehicle::getMinVerticalAngle() { return sub_8C0EE0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [178] Binary VA: 0x8c0c10
int32_t Vehicle::getMaxVerticalAngle() { return sub_8C0C10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [179] Binary VA: 0x8c0e90 (softfp double)
double Vehicle::getBlurCenterX() { return static_cast<double>(sub_8C0E90(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [180] Binary VA: 0x8c0e40 (softfp double)
double Vehicle::getBlurCenterY() { return static_cast<double>(sub_8C0E40(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [181] Binary VA: 0x8c0df0 (softfp double)
double Vehicle::getBlurDeadZone() { return static_cast<double>(sub_8C0DF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [182] Binary VA: 0x8c0da0 (softfp double)
double Vehicle::getBlurMaxScale() { return static_cast<double>(sub_8C0DA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [183] Binary VA: 0x8c0d50 (softfp double)
double Vehicle::getBlurMinSpeed() { return static_cast<double>(sub_8C0D50(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [184] Binary VA: 0x8c0d00 (softfp double)
double Vehicle::getBlurMaxSpeed() { return static_cast<double>(sub_8C0D00(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [185] Binary VA: 0x8c0cb0 (softfp double)
double Vehicle::getBlurFadeStart() { return static_cast<double>(sub_8C0CB0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [186] Binary VA: 0x8c0c60 (softfp double)
double Vehicle::getBlurFadeEnd() { return static_cast<double>(sub_8C0C60(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [187] Binary VA: 0x85b8d0
int32_t Vehicle::getDoorSeat(int32_t doorIdx) const { return sub_85B8D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), doorIdx); }
// [188] Binary VA: 0x890da0
bool Vehicle::isAnyDoorClear(const Character *ch) { return (static_cast<uint32_t>(sub_890DA0(reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(ch)))) & 0xFFu) != 0; }
// [189] Binary VA: 0x8ad2f0
bool Vehicle::isBeingPickedUp() const { return (static_cast<uint32_t>(sub_8AD2F0()) & 0xFFu) != 0; }
// [190] Binary VA: 0x8ad300 (nop)
void Vehicle::putUpright(bool /*flag*/) {}
// [191] Binary VA: 0x8ad310 (nop)
void Vehicle::parkVehicle() {}
// [192] Binary VA: 0x8ad320 (nop)
void Vehicle::toppleVehicle() {}
// [193] Binary VA: 0x86f820 (sret)
G4Vec3f Vehicle::getClosestPickupPosition(const Character *ch)
{
    G4Vec3f out = {0.0f, 0.0f, 0.0f};
    sub_86F820(reinterpret_cast<float *>(&out), reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(ch)));
    return out;
}
// [194] Binary VA: 0x85b990 (nop)
void Vehicle::drawCollisionBox() const {}
// [195] Binary VA: 0x89cfa0 [g4r]
void Vehicle::UpdateVFX(bool flag) { g4r_89cfa0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [196] Binary VA: 0x85c980 [g4r]
bool Vehicle::ShouldPlayVehicleVFX() const { return (static_cast<uint32_t>(g4r_85c980(reinterpret_cast<uint8_t *>(const_cast<Vehicle *>(this)))) & 0xFFu) != 0; }
// [197] Binary VA: 0x8ad330 (softfp double)
double Vehicle::GroundCollideRayLength() { return static_cast<double>(sub_8AD330()); }
// [198] Binary VA: 0x8ad350 (nop)
void Vehicle::setMaxSpeed(const float &/*speed*/) {}
// [199] Binary VA: 0x8ad360 (nop)
void Vehicle::setMaxTorque(const float &/*torque*/) {}
// [200] Binary VA: 0x85b940
void Vehicle::UpdateAbilities(bool flag) { sub_85B940(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1u : 0u); }
// [201] Binary VA: 0x8ad370
void Vehicle::ResetAbilities() { sub_8AD370(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [202] Binary VA: 0x85cab0
void Vehicle::UpdateMaxHealth(bool flag) { sub_85CAB0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [203] Binary VA: 0x861610
void Vehicle::UpdateMaxSpeed(bool flag) { sub_861610(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [204] Binary VA: 0x861310
void Vehicle::UpdateMaxTorque(bool flag) { sub_861310(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [205] Binary VA: 0x87c510
void Vehicle::SetupSceneNodeHierarchy() { sub_87C510(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [206] Binary VA: 0x8a10e0 [g4r]
void Vehicle::SetupLightSceneNode() { g4r_8a10e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [207] Binary VA: 0x87c730 [g4r]
void Vehicle::SetupLightSceneNodeTransform() { g4r_87c730(reinterpret_cast<uint32_t *>(this)); }
// [208] Binary VA: 0x8ad390
const char *Vehicle::GetAnamorphicMeshHintName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD390())); }
// [209] Binary VA: 0x8ad3a0
const char *Vehicle::GetGlowMeshHintName() const { return reinterpret_cast<const char *>(static_cast<uintptr_t>(sub_8AD3A0())); }

// ============================================================================
// TurretPlatform
// ============================================================================

void TurretPlatform::VerifyLayout()
{
    static_assert(sizeof(TurretPlatform) == 0x9ec, "TurretPlatform size mismatch");
    static_assert(alignof(TurretPlatform) == 4, "TurretPlatform align mismatch");
    static_assert(offsetof(TurretPlatform, m_physicsFile) == 0x9e8, "TurretPlatform::m_physicsFile");
}

// Binary VA: 0x897330
TurretPlatform::TurretPlatform(const char *className)
    : Vehicle(className)
    , m_physicsFile{ reinterpret_cast<char *>(&dword_213B814) }
{
}

// [0] Binary VA: 0x8828a0
void TurretPlatform::DeclareProperties() { sub_8828A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [1] Binary VA: 0x89c570 -> jmp 0x89bcf0
void TurretPlatform::PostLoadProperties() { sub_89BCF0(reinterpret_cast<uint32_t *>(this)); }
// [2..3] Binary VA: 0x89fa90 (D1) / 0x89fc90 (D0), -12 (0x89fa80 / 0x89fc80)
TurretPlatform::~TurretPlatform() { g4_std::string::Destroy(&m_physicsFile); }
// [4] Binary VA: 0x8ad400
const void *TurretPlatform::GetRttiStatic() { return &dword_20D6914; }
const void *TurretPlatform::GetRtti() const { return GetRttiStatic(); }
// [6] Binary VA: 0x89ac30
void TurretPlatform::Update(int32_t dt) { sub_89AC30(reinterpret_cast<uint8_t *>(this), dt); }
// [20] Binary VA: 0x87d080 [g4r]
void TurretPlatform::grabSceneNode(bool /*load*/) { g4r_87d080(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [21] Binary VA: 0x893920 -> jmp 0x893580 [g4r]
void TurretPlatform::dropSceneNode() { g4r_893580(reinterpret_cast<uint32_t *>(this)); }
// [89] Binary VA: 0x8ad440 (nop)
void TurretPlatform::addToDebugger() {}
// [90] Binary VA: 0x8ad450 (nop)
void TurretPlatform::removeFromDebugger() {}
// [95] Binary VA: 0x85b380 (nop)
void TurretPlatform::UpdateCarSounds(int32_t /*dt*/) {}
// [104] Binary VA: 0x885bc0
void TurretPlatform::startDriving() { sub_885BC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [105] Binary VA: 0x885e00 (phantom leading long double in TU15; pass 0.0L)
void TurretPlatform::stopDriving() { sub_885E00(0.0L, static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [115] Binary VA: 0x8751e0 [g4r]
void TurretPlatform::CreateBody() { g4r_8751e0(reinterpret_cast<int32_t *>(this)); }
// [137] Binary VA: 0x8ad420
bool TurretPlatform::hasWheels() const { return (static_cast<uint32_t>(sub_8AD420()) & 0xFFu) != 0; }
// [142] Binary VA: 0x85b390
int32_t TurretPlatform::getCameraMode() const { return sub_85B390(); }
// [167] Binary VA: 0x8ad430 (softfp double)
double TurretPlatform::getMaxSpeed() const { return static_cast<double>(sub_8AD430()); }

// ============================================================================
// Moto
// ============================================================================

void Moto::VerifyLayout()
{
    static_assert(sizeof(Moto) == 0x1a28, "Moto size mismatch");
    static_assert(alignof(Moto) == 4, "Moto align mismatch");
    static_assert(offsetof(Moto, m_motoFlag9E8) == 0x9e8, "Moto::m_motoFlag9E8 (proves Vehicle dsize == 0x9e8)");
    static_assert(offsetof(Moto, m_physicsCarCInfo) == 0x9f0, "Moto::m_physicsCarCInfo");
    static_assert(offsetof(Moto, m_collisionEjectNpcEnergy) == 0x1a24, "Moto::m_collisionEjectNpcEnergy");
}

// Binary VA: 0x8973a0
Moto::Moto(const char *className)
    : Vehicle(className)
{
    g4_Moto_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

// [0] Binary VA: 0x882920
void Moto::DeclareProperties() { sub_882920(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [1] Binary VA: 0x89c580
void Moto::PostLoadProperties() { sub_89C580(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [2..3] Binary VA: 0x89fb10 (D1) / 0x89fd10 (D0), -12 (0x89fb00 / 0x89fd00)
Moto::~Moto() { g4_Moto_DestroyOwnFields(reinterpret_cast<uint32_t *>(this)); }
// [4] Binary VA: 0x8ad3c0
const void *Moto::GetRttiStatic() { return &dword_20D6920; }
const void *Moto::GetRtti() const { return GetRttiStatic(); }
// [5] Binary VA: 0x85ce10
void Moto::WarmUp() { sub_85CE10(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [6] Binary VA: 0x89ac80 [g4r]
void Moto::Update(int32_t dt) { g4r_89ac80(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); }
// [16] Binary VA: 0x8a06a0 -> jmp 0x8a0290 [g4r]
void Moto::init() { g4r_8a0290(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [17] Binary VA: 0x8a0b00 -> jmp 0x8a06b0
void Moto::clean() { sub_8A06B0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [19] Binary VA: 0x85fad0
void Moto::Stop() { sub_85FAD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [20] Binary VA: 0x8a6700 (extern "C" in TU15)
void Moto::grabSceneNode(bool load) { sub_8A6700(reinterpret_cast<char *>(this), load ? 1u : 0u); }
// [21] Binary VA: 0x893930
void Moto::dropSceneNode() { sub_893930(reinterpret_cast<uint32_t *>(this)); }
// [29] Binary VA: 0x864630 [g4r]
int32_t Moto::getProperty(int32_t propId) const { return g4r_864630(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), propId); }
// [93] Binary VA: 0x85d8c0
void Moto::SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt) { sub_85D8C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(&st)), dt); }
// [97] Binary VA: 0x85b270 (nop)
void Moto::playDriveSfx(uint32_t /*dt*/) {}
// [104] Binary VA: 0x885c40 -> jmp 0x8858f0 [g4r]
void Moto::startDriving() { g4r_8858f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); }
// [109] Binary VA: 0x85b230 (softfp double)
double Moto::GetWheelWidth() const { return static_cast<double>(sub_85B230(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [115] Binary VA: 0x894dc0 [g4r]
void Moto::CreateBody() { g4r_894dc0(reinterpret_cast<float *>(this)); }
// [124] Binary VA: 0x86caa0
void Moto::UpdateInputs(int32_t dt) { sub_86CAA0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); }
// [133] Binary VA: 0x86a190 [g4r]
void Moto::ChangeHandling(int32_t handling) { g4r_86a190(reinterpret_cast<uint32_t *>(this), handling); }
// [140] Binary VA: 0x85ced0 (softfp double)
double Moto::getLeanIntensity() const { return static_cast<double>(sub_85CED0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [161] Binary VA: 0x899460
void Moto::UpdateCollision(int32_t dt) { sub_899460(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt); }
// [167] Binary VA: 0x8ad3e0 (softfp double)
double Moto::getMaxSpeed() const { return static_cast<double>(sub_8AD3E0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); }
// [187] Binary VA: 0x8ad3f0
int32_t Moto::getDoorSeat(int32_t /*doorIdx*/) const { return sub_8AD3F0(); }
// [189] Binary VA: 0x85c910 (LOBYTE return mask required!)
bool Moto::isBeingPickedUp() const { return (static_cast<uint32_t>(sub_85C910(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) != 0; }
// [190] Binary VA: 0x864860 [g4r]
void Moto::putUpright(bool flag) { g4r_864860(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0); }
// [191] Binary VA: 0x85b340
void Moto::parkVehicle() { sub_85B340(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [192] Binary VA: 0x85b360
void Moto::toppleVehicle() { sub_85B360(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [193] Binary VA: 0x895a80 (sret) [g4r]
G4Vec3f Moto::getClosestPickupPosition(const Character *ch)
{
    G4Vec3f out = {0.0f, 0.0f, 0.0f};
    g4r_895a80(reinterpret_cast<float *>(&out), static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(ch)));
    return out;
}
// [198] Binary VA: 0x85b280
void Moto::setMaxSpeed(const float &speed) { sub_85B280(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<float *>(&speed))); }
// [199] Binary VA: 0x85b2c0
void Moto::setMaxTorque(const float &torque) { sub_85B2C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), reinterpret_cast<uint32_t *>(const_cast<float *>(&torque))); }
// [205] Binary VA: 0x87c990
void Moto::SetupSceneNodeHierarchy() { sub_87C990(static_cast<int>(reinterpret_cast<uintptr_t>(this))); }
// [208] Binary VA: 0x85b300
const char *Moto::GetAnamorphicMeshHintName() const { return sub_85B300(); }
// [209] Binary VA: 0x85b320
const char *Moto::GetGlowMeshHintName() const { return sub_85B320(); }

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205DD68, _ZTV4Moto, 8); // [ZTV] 0x205dd68
G4_BIND_VTABLE(off_205E0B8, _ZTV4Moto, 856); // [ZTV] 0x205e0b8
G4_BIND_VTABLE(off_205E0C8, _ZTV4Moto, 872); // [ZTV] 0x205e0c8
G4_BIND_VTABLE(off_205E0D4, _ZTV4Moto, 884); // [ZTV] 0x205e0d4
G4_BIND_VTABLE(off_205E0E8, _ZTV14TurretPlatform, 8); // [ZTV] 0x205e0e8
G4_BIND_VTABLE(off_205E438, _ZTV14TurretPlatform, 856); // [ZTV] 0x205e438
G4_BIND_VTABLE(off_205E448, _ZTV14TurretPlatform, 872); // [ZTV] 0x205e448
G4_BIND_VTABLE(off_205E454, _ZTV14TurretPlatform, 884); // [ZTV] 0x205e454
G4_BIND_VTABLE(off_205E460, _ZTVN7Vehicle13DoorsAndSeatsE, 8); // [ZTV] 0x205e460
G4_BIND_VTABLE(off_205E488, _ZTV7Vehicle, 8); // [ZTV] 0x205e488
G4_BIND_VTABLE(off_205E7D8, _ZTV7Vehicle, 856); // [ZTV] 0x205e7d8
G4_BIND_VTABLE(off_205E7E8, _ZTV7Vehicle, 872); // [ZTV] 0x205e7e8
G4_BIND_VTABLE(off_205E7F4, _ZTV7Vehicle, 884); // [ZTV] 0x205e7f4
// Bound 13 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: G4VehicleTimer 0x2048920) ===
// 12-byte polymorphic timer sub-object (TU01, off_2048920 [2 slots: D1/D0], sizeof == 12, align == 4).
// Kept distinct from POD G4VehicleTimer12 so embedded Vehicle/Boat/Hovercraft members keep exact lifecycle.
class G4VehicleTimer {
public:
    G4VehicleTimer() : m_word04(0), m_word08(0) {}
    virtual ~G4VehicleTimer(); // [0] +0x00 D1 (0x4ee520), [1] +0x04 D0 (0x4ee560)

    uint32_t m_word04; // +0x04
    uint32_t m_word08; // +0x08
};
static_assert(sizeof(G4VehicleTimer) == 0x0c && alignof(G4VehicleTimer) == 4, "G4VehicleTimer layout mismatch");
// Binary VA: 0x4ee520 (D1) / 0x4ee560 (D0, standard operator delete)
G4VehicleTimer::~G4VehicleTimer()
{
    sub_4EE520(reinterpret_cast<uint32_t *>(this));
}
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048920, _ZTV14G4VehicleTimer, 8); // [ZTV_PRIMARY] 0x2048920
// === P3A14_TAIL_END ===
