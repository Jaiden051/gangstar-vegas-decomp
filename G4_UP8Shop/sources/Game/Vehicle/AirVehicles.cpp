#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneTypes.h"
#include "GlitchVideoLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "Game/Vehicle/AirVehicles.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <new>

// Extracted own-field helpers in TU16_CollisionGrenadesAndSpawn.cpp
void g4_Helicopter_InitOwnFields(uint32_t *self);
void g4_Helicopter_DestroyOwnFields(uint32_t *self);
void g4_Jetpack_InitOwnFields(uint32_t *self);
void g4_Jetpack_DestroyOwnFields(uint32_t *self);
void g4_Airplane_InitOwnFields(uint32_t *self);
void g4_Airplane_DestroyOwnFields(uint32_t *self);

// Extracted own-field helpers in TU15_SceneTweakerAndAudio.cpp
void g4_VTOL_InitOwnFields(uint32_t *self);
void g4_VTOL_DestroyOwnFields(uint32_t *self);

// Runtime tracked-allocator free (Core/RecoveredDecompFuncs.inl, 0x4ebe40)
int sub_4EBE40(int a1);

extern "C" {
// Non-Wave3B boundary helpers still in Recovered/*.c
int32_t   g4r_8a62d0(int32_t g4p_a1);
int32_t   g4r_9335e0(uint32_t *g4p_eax0, int32_t g4p_a2);
int32_t   g4w3d2_97fec0(int32_t g4p_a1, float *g4p_a2);
float    *g4w3d2_97ff70(int32_t g4p_a1, float *g4p_a2);
int32_t   g4r_9cb030(int32_t g4p_a1, uint32_t g4p_a2, int32_t g4p_a3, float g4p_a4,
                     int32_t g4p_a5, int32_t g4p_a6, int32_t g4p_a7, float g4p_a8);
uint32_t *g4r_d505d0(uint32_t *g4p_this, char *g4p_a2, uint32_t *g4p_a3, int32_t g4p_a4);
void      g4r_e4c230(uint32_t *g4p_this);
int32_t  *g4r_f32860(uint32_t *g4p_this, char *g4p_a3);
}

namespace {

constexpr float kMetersToCm = 100.0f;
constexpr float kCmToMeters = 0.01f;
constexpr float kMsToSec = 0.001f;
constexpr double kHalfPiApprox = 1.5707963146269321;
constexpr double kRadToDeg = 57.29577951308232;
constexpr double kDegToRad = 0.01745329238474369;
constexpr double kAcosScale = 0.9999999922536332;
constexpr float kAabbExpandCm = 20.0f;
constexpr uint32_t kCameraPresetHashSeed = 0xEE949914u;
constexpr uint32_t kCameraPresetStride = 264u;
constexpr uint32_t kVehicleBehaviorStride = 184u;
constexpr uint32_t kWheelEntryStride = 92u;
constexpr uint32_t kPhysicsBoxWords = 29u;
constexpr uint32_t kPhysicsBoxBytes = kPhysicsBoxWords * sizeof(uint32_t);

struct JetpackAmbientSoundParams {
    float   position[3]; // +0x00..+0x0b
    float   param0C;     // +0x0c (0.05f = 0x3d4ccccd)
    float   volume;      // +0x10 (1.0f)
    float   pitch;       // +0x14 (1.0f)
    uint8_t flag18;      // +0x18 (0)
    uint8_t flag19;      // +0x19 (1)
    int32_t field1C;     // +0x1c (0)
    uint8_t flag20;      // +0x20 (0)
    int32_t field24;     // +0x24 (0)
};
static_assert(sizeof(JetpackAmbientSoundParams) == 0x28, "JetpackAmbientSoundParams size mismatch");

static inline int32_t FloatBits(float value)
{
    int32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline void *GetDriverPointer(const Vehicle *vehicle)
{
    if (vehicle->m_seatCount <= 0 || vehicle->m_seats == nullptr)
        return nullptr;
    return *reinterpret_cast<void *const *>(vehicle->m_seats);
}

static void *GetVFXManagerInstance()
{
    if (byte_20D4B60 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60)) != 0)
    {
        sub_7B3590(&dword_20D4B80, nullptr);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4B60));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_7B7D00), &dword_20D4B80, &unk_20D1280);
    }
    return (byte_20D4B84 == 0) ? static_cast<void *>(&dword_20D4B80) : nullptr;
}

static void *GetCameraManagerInstance()
{
    if (byte_20D4E40 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40)) != 0)
    {
        sub_9C9CC0(&unk_20D4E60);
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4E40));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_992750), &unk_20D4E60, &unk_20D1280);
    }
    return (byte_20D4E64 == 0) ? static_cast<void *>(&unk_20D4E60) : nullptr;
}

static void *FindChildSceneNode(void *rootNode, const char *uid)
{
    uint32_t *retainedRoot = nullptr;
    uint32_t *foundNode = nullptr;
    sub_8E1420(reinterpret_cast<uint32_t *>(&retainedRoot), static_cast<uint32_t *>(rootNode));
    sub_520B60(
        reinterpret_cast<uint32_t *>(&foundNode),
        reinterpret_cast<const char **>(static_cast<void *>(&retainedRoot)),
        static_cast<int>(reinterpret_cast<uintptr_t>(uid)));
    void *result = foundNode;
    sub_5EDFE0(&foundNode);
    sub_5EDFE0(&retainedRoot);
    return result;
}

static void AssignIntrusiveSceneNodeSlot(uint32_t &slot, void *rootNode, const char *uid)
{
    uint32_t *retainedRoot = nullptr;
    uint32_t *foundNode = nullptr;
    sub_8E1420(reinterpret_cast<uint32_t *>(&retainedRoot), static_cast<uint32_t *>(rootNode));
    sub_520B60(
        reinterpret_cast<uint32_t *>(&foundNode),
        reinterpret_cast<const char **>(static_cast<void *>(&retainedRoot)),
        static_cast<int>(reinterpret_cast<uintptr_t>(uid)));

    uint32_t *newRef = foundNode;
    if (newRef != nullptr)
    {
        const int32_t vbaseOff = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*newRef - 16u));
        __sync_add_and_fetch(
            reinterpret_cast<volatile uint32_t *>(reinterpret_cast<char *>(newRef) + vbaseOff + 4),
            1u);
    }

    uint32_t *oldRef = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(slot));
    slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newRef));
    sub_5EDFE0(&oldRef);
    sub_5EDFE0(&foundNode);
    sub_5EDFE0(&retainedRoot);
}

static void SetSceneNodeShaderFloat(void *sceneNode, const char *paramName, float value)
{
    uint8_t allocDummy = 0;
    uint32_t *strSlot = nullptr;
    g4_std::string::construct_from_cstr(&strSlot, const_cast<char *>(paramName), &allocDummy);
    sub_6276D0(
        reinterpret_cast<const char *>(sceneNode),
        reinterpret_cast<glitch::video::IVideoDriver::Self **>(&strSlot),
        FloatBits(value));
    g4_std::string::Destroy(&strSlot);
}

static void SetAircraftTransparentImpl(Vehicle *vehicle, bool transparent, float alpha)
{
    const char *techniqueName = "BodyFade";
    float clampedAlpha = alpha;
    if (!transparent)
    {
        techniqueName = "Body";
        clampedAlpha = 1.0f;
    }
    else if (alpha > 1.0f)
    {
        clampedAlpha = 1.0f;
    }
    else if (alpha < 0.0f)
    {
        clampedAlpha = 0.0f;
    }

    const uint8_t currentTransparentFlag = reinterpret_cast<uint8_t *>(vehicle)[0x3e5];
    const uint8_t wantTransparent = transparent ? 1u : 0u;
    if (currentTransparentFlag != wantTransparent)
    {
        const int32_t videoDriver = sub_B97E20();
        void *sceneNode = vehicle->GetGlitchSceneNode();
        uint32_t *material = nullptr;
        g4r_d505d0(
            reinterpret_cast<uint32_t *>(&material),
            reinterpret_cast<char *>(sceneNode),
            reinterpret_cast<uint32_t *>(const_cast<char *>("car_texture_alpha")),
            videoDriver);
        if (material != nullptr)
        {
            uint32_t *renderer = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(material[1]));
            uint32_t *sharedName = reinterpret_cast<uint32_t *>(
                g4r_f32860(reinterpret_cast<uint32_t *>(const_cast<char *>(techniqueName)), nullptr));
            const int techId = glitch::video::CMaterialRenderer::getTechniqueID(
                reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(renderer),
                reinterpret_cast<const glitch::core::SSharedString::Self *>(&sharedName));
            if (sharedName != nullptr &&
                __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(sharedName), -1) == 1)
            {
                glitch::core::detail::SSharedStringHeapEntry::SData::release(
                    reinterpret_cast<const char **>(sharedName));
            }

            if (static_cast<int8_t>(techId) != -1)
                reinterpret_cast<uint8_t *>(material)[8] = static_cast<uint8_t>(techId);

            const bool wasTwo = (*material == 2u);
            __sync_synchronize();
            if (wasTwo)
            {
                glitch::video::CMaterial::removeFromRootSceneNode(
                    reinterpret_cast<glitch::video::CMaterial::Self *>(material));
            }
            if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(material), -1) == 1)
            {
                g4r_e4c230(material);
                sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(material)));
            }
        }
    }

    SetSceneNodeShaderFloat(vehicle->GetGlitchSceneNode(), "car_texture_alpha", clampedAlpha);
    sub_87CBE0(
        static_cast<int>(reinterpret_cast<uintptr_t>(vehicle)),
        static_cast<char>(wantTransparent),
        clampedAlpha);
}

static void ReleaseGameAllocCowString(char *strData)
{
    char *rep = strData - 12;
    if (rep != reinterpret_cast<char *>(&dword_20D3E6C) &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(strData - 4), -1) <= 0)
    {
        sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(rep)));
    }
}

static char *CreateGameAllocCowString(const char *src)
{
    if (src == nullptr)
        sub_18FFFD0(const_cast<char *>("basic_string::_S_construct null not valid"));

    const uint32_t len = static_cast<uint32_t>(std::strlen(src));
    if (len == 0)
        return reinterpret_cast<char *>(byte_20D3E78);

    if (len > 0x3FFFFFFCu)
        sub_1900180(const_cast<char *>("basic_string::_S_create"));

    uint32_t capacity = len;
    if (len + 29u > 0x1000u)
    {
        capacity = len + 4096u - ((len + 29u) & 0xFFFu);
        if (capacity > 0x3FFFFFFCu)
            capacity = 0x3FFFFFFCu;
    }

    auto *rep = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(sub_4EBDC0(capacity + 13u)));
    rep[1] = capacity;
    rep[2] = 0;
    char *buf = reinterpret_cast<char *>(rep + 3);
    if (len == 1u)
        buf[0] = src[0];
    else
        std::memcpy(buf, src, len);

    if (rep != &dword_20D3E6C)
    {
        rep[2] = 0;
        rep[0] = len;
        buf[len] = '\0';
    }
    return buf;
}

static void ResolvePhysicsFilePath(uint32_t *destStdStringSlot, const char *relativePath)
{
    auto *appObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0));
    auto *subSys = *reinterpret_cast<uint8_t **>(appObj + 832);
    void *fileMgr = *reinterpret_cast<void **>(subSys + 32);

    char *inputStr = CreateGameAllocCowString(relativePath);
    char *resolvedStr = nullptr;
    using ResolvePathFn = void (*)(char **outStr, void *mgr, char **inStr);
    auto **vtable = *reinterpret_cast<void ***>(fileMgr);
    reinterpret_cast<ResolvePathFn>(vtable[14])(&resolvedStr, fileMgr, &inputStr);

    uint8_t allocDummy = 0;
    uint32_t *tmpStdStr = nullptr;
    g4_std::string::construct_from_cstr(&tmpStdStr, resolvedStr, &allocDummy);
    g4_std::string::assign_str(reinterpret_cast<size_t **>(destStdStringSlot), &tmpStdStr);
    g4_std::string::Destroy(&tmpStdStr);

    ReleaseGameAllocCowString(resolvedStr);
    ReleaseGameAllocCowString(inputStr);
}

static void ClearPhysicsBoxVector(uint32_t *vecRaw)
{
    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
    for (uint32_t *cur = begin; cur != end; cur += kPhysicsBoxWords)
    {
        *reinterpret_cast<void **>(cur) = &off_204A200;
        void *innerBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(cur[12]));
        if (innerBuf != nullptr)
            opDelete(innerBuf);
    }
    vecRaw[1] = vecRaw[0];
}

static void PushBackPhysicsBox(uint32_t *vecRaw, uint32_t *boxSrc)
{
    auto *finish = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
    auto *endOfStorage = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[2]));
    if (finish == endOfStorage)
    {
        g4_std::vector_PhysicsBox_543af4::M_insert_aux(
            reinterpret_cast<int *>(vecRaw),
            reinterpret_cast<void **>(finish),
            boxSrc);
        return;
    }

    if (finish != nullptr)
    {
        *reinterpret_cast<void **>(finish) = &off_204A200;
        for (uint32_t i = 1; i <= 11; ++i)
            finish[i] = boxSrc[i];

        const uint8_t *srcBegin = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(boxSrc[12]));
        const uint8_t *srcEnd = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(boxSrc[13]));
        const uint32_t count = static_cast<uint32_t>(srcEnd - srcBegin) >> 2;
        uint32_t *dstBuf = nullptr;
        uint32_t allocBytes = 0;
        finish[12] = 0;
        finish[13] = 0;
        finish[14] = 0;
        if (count != 0)
        {
            if (count > 0x3FFFFFFFu)
                sub_18FFEE0();
            allocBytes = count * 4u;
            dstBuf = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(allocBytes)));
        }
        finish[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dstBuf));
        finish[14] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<uint8_t *>(dstBuf) + allocBytes));
        if (count != 0)
            std::memmove(dstBuf, srcBegin, allocBytes);
        finish[13] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<uint8_t *>(dstBuf) + allocBytes));

        for (uint32_t i = 15; i <= 28; ++i)
            finish[i] = boxSrc[i];
    }

    vecRaw[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<uint8_t *>(finish) + kPhysicsBoxBytes));
}

static void *GetPhysicsBodyVirtualBase(void *body)
{
    auto *vptr = *reinterpret_cast<uint8_t **>(body);
    const int32_t vbaseOffset = *reinterpret_cast<const int32_t *>(vptr - 12);
    return reinterpret_cast<uint8_t *>(body) + vbaseOffset;
}

static void GetPhysicsBodyAabb(void *body, float outAabb[6])
{
    void *vbase = GetPhysicsBodyVirtualBase(body);
    using GetAabbFn = void (*)(float *out, void *self, int32_t localSpace);
    auto **vtable = *reinterpret_cast<void ***>(vbase);
    reinterpret_cast<GetAabbFn>(vtable[43])(outAabb, vbase, 1);
}

static void GetPhysicsBodyAngularVelocity(void *body, float outAngVel[3])
{
    void *vbase = GetPhysicsBodyVirtualBase(body);
    using GetAngVelFn = void (*)(float *out, void *self);
    auto **vtable = *reinterpret_cast<void ***>(vbase);
    reinterpret_cast<GetAngVelFn>(vtable[27])(outAngVel, vbase);
}

static void *GetPhysicsBodyCollisionData(void *body)
{
    void *vbase = GetPhysicsBodyVirtualBase(body);
    return G4_VCALL<void *>(vbase, 40);
}

static void InitAircraftWheelBasisMatrix(uint32_t *wheelInfoMat)
{
    std::memset(wheelInfoMat, 0, 16u * sizeof(uint32_t));
    auto *mat = reinterpret_cast<float *>(wheelInfoMat);
    mat[2] = 1.0f;
    mat[5] = -1.0f;
    mat[8] = -1.0f;
    mat[15] = 1.0f;
}

static void PopulateAircraftCommonCInfo(Vehicle *vehicle, uint32_t *cinfo, const char *physicsFilePath,
                                        bool useDirectResolveHelper)
{
    vehicle->CreateWheels(nullptr);

    const G4Vec3f pos = vehicle->GetPosition();
    std::memcpy(&cinfo[17], &pos, sizeof(pos));

    const G4Quatf &rot = vehicle->GetRotation();
    std::memcpy(&cinfo[20], &rot, sizeof(rot));

    std::memcpy(&cinfo[27], &vehicle->m_centerOfMass, sizeof(vehicle->m_centerOfMass));

    const char *objName = vehicle->GetName();
    g4_std::string::assign(
        reinterpret_cast<const void **>(&cinfo[2]),
        reinterpret_cast<int *>(const_cast<char *>(objName)),
        std::strlen(objName));

    if (useDirectResolveHelper)
    {
        auto *appObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0));
        auto *subSys = *reinterpret_cast<uint8_t **>(appObj + 832);
        void *fileMgr = *reinterpret_cast<void **>(subSys + 32);

        uint32_t inputCow = 0;
        sub_862340(&inputCow, physicsFilePath);

        char *resolvedCow = nullptr;
        using ResolvePathFn = void (*)(char **outStr, void *mgr, uint32_t *inStr);
        auto **vtable = *reinterpret_cast<void ***>(fileMgr);
        reinterpret_cast<ResolvePathFn>(vtable[14])(&resolvedCow, fileMgr, &inputCow);

        uint8_t allocDummy = 0;
        uint32_t *tmpStdStr = nullptr;
        g4_std::string::construct_from_cstr(&tmpStdStr, resolvedCow, &allocDummy);
        g4_std::string::assign_str(reinterpret_cast<size_t **>(&cinfo[3]), &tmpStdStr);
        g4_std::string::Destroy(&tmpStdStr);

        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(&resolvedCow);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(&inputCow);
    }
    else
    {
        ResolvePhysicsFilePath(&cinfo[3], physicsFilePath);
    }

    const auto *objWords = reinterpret_cast<const uint32_t *>(vehicle);
    for (uint32_t i = 0; i < 6; ++i)
        cinfo[7 + i] = objWords[81 + i];

    cinfo[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vehicle));
    cinfo[14] = 3u;
}

static void ConfigureHeliLikeCollisionZones(void *physicsBody)
{
    if (physicsBody == nullptr || GetPhysicsBodyCollisionData(physicsBody) == nullptr)
        return;

    float aabb[6];
    GetPhysicsBodyAabb(physicsBody, aabb);
    aabb[0] -= kAabbExpandCm;
    aabb[1] -= kAabbExpandCm;
    aabb[2] -= kAabbExpandCm;
    aabb[3] += kAabbExpandCm;
    aabb[4] += kAabbExpandCm;
    aabb[5] += kAabbExpandCm;

    const float halfSpanY = (aabb[4] - aabb[1]) * 0.5f;
    const float spanZ = aabb[5] - aabb[2];

    auto *zoneFront = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(physicsBody)) + 16);
    zoneFront[2] = aabb[0];
    zoneFront[3] = aabb[1];
    zoneFront[4] = aabb[5] - (spanZ * 0.9f);
    zoneFront[5] = aabb[3];
    zoneFront[6] = aabb[1] + halfSpanY;
    zoneFront[7] = aabb[5];

    auto *zoneRear = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(physicsBody)) + 16);
    zoneRear[60] = aabb[0] * 0.5f;
    zoneRear[61] = aabb[4] - halfSpanY;
    const float rearMinZ = aabb[5] - (spanZ * 0.5f);
    zoneRear[62] = rearMinZ;
    zoneRear[63] = aabb[3] * 0.5f;
    zoneRear[64] = aabb[4];
    zoneRear[65] = rearMinZ + (spanZ * 0.4f);

    auto *zoneBottom = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(physicsBody)) + 16);
    zoneBottom[31] = aabb[0];
    zoneBottom[32] = aabb[1];
    const float bottomMinZ = aabb[5] - (spanZ * 1.1f);
    zoneBottom[33] = bottomMinZ;
    zoneBottom[34] = aabb[3];
    zoneBottom[35] = aabb[1] + halfSpanY;
    zoneBottom[36] = bottomMinZ + (spanZ * 0.2f);
}

static void StopAndClearVfxHandle(uint32_t *handleSlot)
{
    if (*handleSlot != 0)
    {
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(*handleSlot)));
        sub_5F7820(handleSlot, 0);
    }
}

static void SpawnAttachedVfx(uint32_t *destHandleSlot, int32_t vfxId, const G4Vec3f &pos, Vehicle *owner)
{
    uint32_t *nullNode = nullptr;
    sub_8E1420(reinterpret_cast<uint32_t *>(&nullNode), nullptr);

    G4Vec3f posCopy = pos;
    uint32_t spawnedHandle = 0;
    void *vfxMgr = GetVFXManagerInstance();
    sub_7B30D0(
        &spawnedHandle,
        static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
        vfxId,
        reinterpret_cast<uint32_t *>(&posCopy),
        static_cast<int>(reinterpret_cast<uintptr_t>(owner)),
        &nullNode,
        0);
    sub_5F7820(destHandleSlot, static_cast<int>(spawnedHandle));
    sub_5F7820(&spawnedHandle, 0);
    sub_5EDFE0(&nullNode);
}

static void ClearVfxHandleVector(uint32_t *vecRaw)
{
    auto *begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
    auto *end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
    if (begin == end)
        return;

    const uint32_t count = static_cast<uint32_t>(end - begin);
    for (uint32_t i = 0; i < count; ++i)
    {
        begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
        end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
        if (i >= static_cast<uint32_t>(end - begin))
            break;
        sub_7B02E0(reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin[i])));
    }

    begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[0]));
    end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(vecRaw[1]));
    for (uint32_t *cur = begin; cur != end; ++cur)
        sub_5F7820(cur, 0);

    vecRaw[1] = vecRaw[0];
}

static float ComputeSignedHorizontalTiltAngle(const Vehicle *vehicle, const G4Vec3f &targetPos)
{
    const G4Vec3f front = vehicle->GetFront();
    const G4Vec3f pos = vehicle->GetPosition();
    const float dx = targetPos.x - pos.x;
    const float dy = targetPos.y - pos.y;
    const double dot = static_cast<double>(dy * front.y + dx * front.x);

    double negAngle = -kHalfPiApprox;
    if (dot != 0.0)
    {
        const double denom =
            static_cast<double>(std::sqrt(dy * dy + dx * dx)) *
            static_cast<double>(std::sqrt(front.y * front.y + front.x * front.x));
        const double clampedCos = std::fmin(std::fmax(-1.0, dot / denom), 1.0);
        negAngle = -(std::acos(clampedCos) * kRadToDeg) * kDegToRad;
    }

    const double sign = ((dx * front.y - dy * front.x) >= 0.0f) ? 1.0 : -1.0;
    return static_cast<float>(negAngle * sign);
}

static inline vox::EmitterHandle::Self *AsEmitterHandle(void *ptr)
{
    return reinterpret_cast<vox::EmitterHandle::Self *>(ptr);
}

static inline int GetSoundManagerAddr()
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(sub_5F28E0()));
}

} // namespace

// ============================================================================
// Helicopter
// ============================================================================

Helicopter::Helicopter(const char *className)
    : Vehicle(className)
{
    g4_Helicopter_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Helicopter::~Helicopter()
{
    g4_Helicopter_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Helicopter::DeclareProperties()
{
    sub_917D50(this);
}

void Helicopter::PostLoadProperties()
{
    sub_8DCEE0(reinterpret_cast<float *>(this));
}

const void *Helicopter::GetRtti() const
{
    return &dword_20D6EE0;
}

const void *Helicopter::GetRttiStatic()
{
    return &dword_20D6EE0;
}

void Helicopter::WarmUp()
{
    sub_8DC220(this);
}

void Helicopter::Update(int32_t dt)
{
    sub_8DCE10(reinterpret_cast<uint8_t *>(this), dt);
}

void Helicopter::Stop()
{
    sub_8DDB60(this);
}

// Binary VA: 0x900b60
void Helicopter::grabSceneNode(bool load)
{
    Vehicle::grabSceneNode(load);
    void *sceneNode = GetGlitchSceneNode();

    auto *wheelEntries = reinterpret_cast<uint8_t *>(m_wheelEntries);
    *reinterpret_cast<void **>(wheelEntries + 0 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_front_left-node");
    *reinterpret_cast<void **>(wheelEntries + 1 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_front_right-node");
    *reinterpret_cast<void **>(wheelEntries + 2 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_back_left-node");
    *reinterpret_cast<void **>(wheelEntries + 3 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_back_right-node");

    void *topRotorNode = FindChildSceneNode(sceneNode, "Helis_00-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_topRotor)),
        static_cast<int>(reinterpret_cast<uintptr_t>(topRotorNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    void *tailRotorNode = FindChildSceneNode(sceneNode, "Helis_01-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_tailRotor)),
        static_cast<int>(reinterpret_cast<uintptr_t>(tailRotorNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    if ((static_cast<uint32_t>(sub_520300(&m_topRotor)) & 0xFFu) != 0 &&
        m_topRotor.m_timer.m_word08 != 0)
    {
        uint32_t *retainedRoot = nullptr;
        uint32_t *rotorMeshNode = nullptr;
        sub_8E1420(reinterpret_cast<uint32_t *>(&retainedRoot), static_cast<uint32_t *>(sceneNode));
        sub_520B60(
            reinterpret_cast<uint32_t *>(&rotorMeshNode),
            reinterpret_cast<const char **>(static_cast<void *>(&retainedRoot)),
            static_cast<int>(reinterpret_cast<uintptr_t>("Helis_00-mesh")));
        sub_5EDFE0(&retainedRoot);
        if (rotorMeshNode != nullptr)
            G4_VCALL<void>(rotorMeshNode, 236, -1);
        sub_5EDFE0(&rotorMeshNode);
    }

    g4r_8a62d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));

    if ((static_cast<uint32_t>(sub_520300(&m_topRotor)) & 0xFFu) != 0 &&
        m_topRotor.m_timer.m_word08 != 0)
    {
        void *rotorNode = sub_520290(&m_topRotor);
        G4_VCALL<void>(rotorNode, 236, -2);
    }

    // Original v1.8.2f behavior: checks m_topRotor a second time (likely intended for m_tailRotor).
    if ((static_cast<uint32_t>(sub_520300(&m_topRotor)) & 0xFFu) != 0 &&
        m_topRotor.m_timer.m_word08 != 0)
    {
        void *rotorNode = sub_520290(&m_topRotor);
        G4_VCALL<void>(rotorNode, 236, -2);
    }

    SetSceneNodeShaderFloat(GetGlitchSceneNode(), "shadows_alpha", 0.0f);

    void *interiorNode = FindChildSceneNode(sceneNode, "interior-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer38C)),
        static_cast<int>(reinterpret_cast<uintptr_t>(interiorNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    const auto *configBase = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D90F0));
    const bool useMorpherSkin =
        configBase[540u * dword_20BAD70 + 146u] != 0;
    const char *bodyMeshUid = useMorpherSkin ? "car_body-mesh-morpher-skin" : "car_body-mesh-skin";
    m_vec3A4[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(FindChildSceneNode(sceneNode, bodyMeshUid)));

    sub_86D0C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), false);
    sub_86D100();
    sub_86C480();
}

void Helicopter::dropSceneNode()
{
    sub_8DCCA0(this);
}

int32_t Helicopter::getProperty(int32_t propId) const
{
    return sub_8DC120(this, propId);
}

void Helicopter::InitSounds()
{
    // 0x95f170: nop
}

void Helicopter::UpdateCarSounds(int32_t dt)
{
    sub_90F090(
        this,
        reinterpret_cast<char *>(static_cast<uintptr_t>(static_cast<uint32_t>(dt))));
}

void Helicopter::playDriveSfx(uint32_t /*dt*/)
{
    // 0x95f150: nop
}

void Helicopter::startDriving()
{
    sub_90F370(this);
}

void Helicopter::stopDriving()
{
    // sub_90E990 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_90E990(0.0L, reinterpret_cast<uint8_t *>(this));
}

bool Helicopter::isOnGround() const
{
    return sub_95F1C0(this);
}

// Binary VA: 0x93a3f0
void Helicopter::CreateBody()
{
    sub_85BDC0(this);
    if (m_physicsVehicleBody != nullptr)
        return;

    if (m_physicsFile.data == nullptr || reinterpret_cast<const uint32_t *>(m_physicsFile.data)[-3] == 0)
        return;

    PopulateAircraftCommonCInfo(this, m_physicsHeliCInfo, m_physicsFile.data, false);
    InitAircraftWheelBasisMatrix(&m_heliWheelInfo[1]);

    void *sceneNode = GetGlitchSceneNode();
    const auto *bbox = G4_VCALL<const uint32_t *>(sceneNode, 60);
    uint32_t bboxWords[6];
    std::memcpy(bboxWords, bbox, sizeof(bboxWords));

    uint32_t *boxVec = &m_physicsHeliCInfo[4];
    ClearPhysicsBoxVector(boxVec);

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    uint32_t *boxFront = &selfWords[1273]; // +0x13e4
    boxFront[1] = 1u;
    std::memcpy(&boxFront[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxFront);

    uint32_t *boxMid = &selfWords[1302]; // +0x1458
    boxMid[1] = 4u;
    boxMid[21] = 0u;
    std::memcpy(&boxMid[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxMid);

    uint32_t *boxBack = &selfWords[1331]; // +0x14cc
    boxBack[1] = 2u;
    std::memcpy(&boxBack[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxBack);

    void *physicsMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsVehicleBody = G4_VCALL<void *>(physicsMgr, 92, m_physicsHeliCInfo);
    ConfigureHeliLikeCollisionZones(m_physicsVehicleBody);
}

void Helicopter::ResetBodyPosition()
{
    sub_8E84E0(this);
}

void Helicopter::UpdateInputs(int32_t dt)
{
    sub_90BF30(this, dt);
}

int32_t Helicopter::getVelocityDirection() const
{
    return sub_8E0AF0(reinterpret_cast<uint32_t *>(const_cast<Helicopter *>(this)));
}

// Binary VA: 0x8e4fd0
void Helicopter::setTransparent(bool transparent, float alpha)
{
    SetAircraftTransparentImpl(this, transparent, alpha);
}

bool Helicopter::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F160()) & 0xFFu) != 0;
}

double Helicopter::ComputeTurn(const G4Vec3f &/*dir*/)
{
    return static_cast<double>(sub_8DBE00());
}

// Binary VA: 0x8e0920
double Helicopter::ComputeTilt(const G4Vec3f &dir)
{
    const float tiltAngle = ComputeSignedHorizontalTiltAngle(this, dir);
    const auto *behaviorTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9570));
    const int32_t behaviorIdx = sub_86F9D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    float maxRoll = 0.0f;
    std::memcpy(&maxRoll, behaviorTable + kVehicleBehaviorStride * behaviorIdx + 48u, sizeof(maxRoll));
    tilt(tiltAngle, maxRoll);
    return static_cast<double>(tiltAngle);
}

double Helicopter::ComputeLift(const G4Vec3f &dir)
{
    return static_cast<double>(sub_8E0C90(
        this,
        const_cast<float *>(&dir.x)));
}

double Helicopter::ComputeAcceleration(const Path * /*path*/, bool /*flag*/)
{
    return static_cast<double>(sub_8DBE10());
}

bool Helicopter::isStopped() const
{
    return (static_cast<uint32_t>(sub_8DDA30(this)) & 0xFFu) != 0;
}

double Helicopter::getMaxSpeed() const
{
    return static_cast<double>(sub_95F180(this));
}

// Binary VA: 0x958890
int32_t Helicopter::getElevation()
{
    const auto *presetTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20DA1B0));
    const int32_t idx0 = sub_5A5890(m_cameraPreset.data, kCameraPresetHashSeed);
    float climbDelta = 0.0f;
    std::memcpy(&climbDelta, presetTable + kCameraPresetStride * idx0 + 84u, sizeof(climbDelta));

    const int32_t idx1 = sub_5A5890(m_cameraPreset.data, kCameraPresetHashSeed);
    float descendDelta = 0.0f;
    std::memcpy(&descendDelta, presetTable + kCameraPresetStride * idx1 + 88u, sizeof(descendDelta));

    const int32_t idx2 = sub_5A5890(m_cameraPreset.data, kCameraPresetHashSeed);
    float maxVerticalSpeed = 0.0f;
    std::memcpy(&maxVerticalSpeed, presetTable + kCameraPresetStride * idx2 + 92u, sizeof(maxVerticalSpeed));

    const G4Vec3f linearVel = getLinearVelocity();
    const float delta = (linearVel.z < 0.0f) ? climbDelta : descendDelta;
    const float ratio = std::fminf(std::fmaxf(std::fabs(linearVel.z) / maxVerticalSpeed, 0.0f), 1.0f);
    const float elevationOffset = delta * ratio;

    const auto *presetTable2 = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20DA1B0));
    const int32_t idx3 = sub_5A5890(m_cameraPreset.data, kCameraPresetHashSeed);
    float baseElevation = 0.0f;
    std::memcpy(&baseElevation, presetTable2 + kCameraPresetStride * idx3 + 40u, sizeof(baseElevation));
    return static_cast<int32_t>(static_cast<float>(static_cast<int32_t>(baseElevation)) + elevationOffset);
}

// Binary VA: 0x935a80
void Helicopter::UpdateVFX(bool flag)
{
    Vehicle::UpdateVFX(flag);

    auto *windHandle = reinterpret_cast<uint32_t *>(&m_heliHandle155C);
    auto *bladeHandle = reinterpret_cast<uint32_t *>(&m_heliHandle1558);

    if (flag)
    {
        StopAndClearVfxHandle(windHandle);
        StopAndClearVfxHandle(bladeHandle);
        return;
    }

    g4r_9335e0(reinterpret_cast<uint32_t *>(this), 0);

    float topRotorSpeed = 0.0f;
    std::memcpy(&topRotorSpeed, &m_topRotor.m_word38, sizeof(topRotorSpeed));
    if (m_vfxWindRadialMinTopRotorSpeed >= topRotorSpeed)
    {
        StopAndClearVfxHandle(bladeHandle);
        return;
    }

    if (*bladeHandle == 0)
        SpawnAttachedVfx(bladeHandle, m_vfxTopBladesId, GetPosition(), this);
}

double Helicopter::GroundCollideRayLength()
{
    return static_cast<double>(sub_95F1B0(this));
}

void Helicopter::setMaxSpeed(const float &speed)
{
    sub_8DBE60(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Helicopter::setMaxTorque(const float &torque)
{
    sub_8DBE80(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Helicopter::SetupSceneNodeHierarchy()
{
    sub_8DC1F0(this);
}

const char *Helicopter::GetAnamorphicMeshHintName() const
{
    return sub_8DBE20();
}

const char *Helicopter::GetGlowMeshHintName() const
{
    return sub_8DBE40();
}

// Binary VA: 0x8e45a0
void Helicopter::UpdateRotors(int32_t dt)
{
    const G4Quatf &rot = GetRotation();
    const float qx = rot.x;
    const float qy = rot.y;
    const float qz = rot.z;
    const float qw = rot.w;

    float topRotorTarget = 0.0f;
    float tailRotorTarget = 0.0f;

    if (m_seatCount > 0 && GetDriverPointer(this) != nullptr)
    {
        const float speed = static_cast<float>(getSpeed());
        const float maxSpeed = static_cast<float>(getMaxSpeed());
        topRotorTarget = speed / maxSpeed;

        float localYawRate = 0.0f;
        if (m_physicsVehicleBody != nullptr)
        {
            float angVel[3];
            GetPhysicsBodyAngularVelocity(m_physicsVehicleBody, angVel);
            const float negQx = -qx;
            const float upX = (-(qz * negQx) - (qz * negQx)) + (qw + qw) * qy;
            const float upY = (qz * qy + qz * qy) + negQx * (qw + qw);
            const float upZ = ((qx * negQx - qy * qy) + (qx * negQx - qy * qy)) + 1.0f;
            localYawRate = upX * angVel[0] + upZ * angVel[2] + upY * angVel[1];
        }

        float maxYawRate = 0.0f;
        std::memcpy(&maxYawRate, &m_heliFlightParams[27], sizeof(maxYawRate)); // +0x13a0
        tailRotorTarget = (std::fminf(std::fmaxf(localYawRate / maxYawRate, -1.0f), 1.0f) + 1.0f) * 0.5f;
    }

    const float dtSec = static_cast<float>(dt) * kMsToSec;
    sub_877AC0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_topRotor)), dtSec, topRotorTarget);
    sub_877AC0(static_cast<int>(reinterpret_cast<uintptr_t>(&m_tailRotor)), dtSec, tailRotorTarget);
}

void Helicopter::vslot211_v182_added(int32_t dt)
{
    sub_8DDF60(this, dt);
}

bool Helicopter::vslot212_v182_added() const
{
    return sub_8DBDE0(this);
}

void Helicopter::VerifyLayout()
{
    struct Probe : Helicopter { uint8_t tail; };
    static_assert(sizeof(Helicopter) == 0x156c, "Helicopter sizeof mismatch");
    static_assert(alignof(Helicopter) == 4, "Helicopter alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x156c, "Helicopter dsize mismatch");
    static_assert(offsetof(Helicopter, m_heliEmitter9E8) == 0x9e8, "Helicopter::m_heliEmitter9E8 offset mismatch");
    static_assert(offsetof(Helicopter, m_topRotor) == 0xa10, "Helicopter::m_topRotor offset mismatch");
    static_assert(offsetof(Helicopter, m_tailRotor) == 0xa50, "Helicopter::m_tailRotor offset mismatch");
    static_assert(offsetof(Helicopter, m_physicsHeliCInfo) == 0xaac, "Helicopter::m_physicsHeliCInfo offset mismatch");
    static_assert(offsetof(Helicopter, m_vfxWindRadialMinTopRotorSpeed) == 0x1568,
                  "Helicopter::m_vfxWindRadialMinTopRotorSpeed offset mismatch");
}

// ============================================================================
// Jetpack
// ============================================================================

Jetpack::Jetpack(const char *className)
    : Helicopter(className)
{
    g4_Jetpack_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Jetpack::~Jetpack()
{
    g4_Jetpack_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Jetpack::DeclareProperties()
{
    sub_919050(this);
}

void Jetpack::PostLoadProperties()
{
    sub_8E11D0(this);
}

const void *Jetpack::GetRtti() const
{
    return &dword_20D6EC0;
}

const void *Jetpack::GetRttiStatic()
{
    return &dword_20D6EC0;
}

// Binary VA: 0x8ff680
void Jetpack::Update(int32_t dt)
{
    Vehicle::Update(dt);
    UpdateRotors(dt);
    vslot211_v182_added(dt);

    if (m_jetField1F84 != 0)
        sub_6A2D20(static_cast<int>(m_jetField1F84));

    void *driver = GetDriverPointer(this);
    if (driver != nullptr)
    {
        float steerAngle = 0.0f;
        float throttle = 0.0f;
        float verticalInput = 0.0f;
        std::memcpy(&steerAngle, &m_field55C[3], sizeof(steerAngle));       // +0x568
        std::memcpy(&throttle, &m_field55C[4], sizeof(throttle));           // +0x56c
        std::memcpy(&verticalInput, &m_field55C[5], sizeof(verticalInput)); // +0x570

        const double cosSteer = std::cos(static_cast<double>(steerAngle));
        float lean = 0.0f;
        if (vslot155_v182_added())
        {
            const float sign = (verticalInput < 0.0f) ? -1.0f : 1.0f;
            const float turnIntensity = static_cast<float>(getTurnIntensity());
            lean = (std::fabs(verticalInput) - turnIntensity) * sign;
        }
        else
        {
            lean = static_cast<float>(-cosSteer * static_cast<double>(throttle));
        }

        lean = std::fminf(std::fmaxf(lean, -1.0f), 1.0f);
        void *currentDriver = GetDriverPointer(this);
        sub_981AC0(
            static_cast<int>(reinterpret_cast<uintptr_t>(currentDriver)),
            FloatBits(lean));
    }

    sub_8F9AC0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), dt);
    vslot211_v182_added(dt);
    sub_8FE560(reinterpret_cast<float *>(this));
    Vehicle::PostUpdate(dt);
}

void Jetpack::Stop()
{
    sub_8DDB10(this);
}

// Binary VA: 0x902970
void Jetpack::grabSceneNode(bool load)
{
    Vehicle::grabSceneNode(load);

    AssignIntrusiveSceneNodeSlot(m_jetField1F5C[2], GetGlitchSceneNode(), "dummy_exhaust_fx_topleft-node");
    AssignIntrusiveSceneNodeSlot(m_jetField1F5C[3], GetGlitchSceneNode(), "dummy_exhaust_fx_topright-node");

    g4r_8a62d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));
    SetSceneNodeShaderFloat(GetGlitchSceneNode(), "shadows_alpha", 0.0f);

    sub_86D0C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), false);
    sub_86D100();
    sub_86C480();
}

void Jetpack::dropSceneNode()
{
    sub_902700(reinterpret_cast<uint32_t *>(this));
}

bool Jetpack::canDelete() const
{
    return (static_cast<uint32_t>(sub_8DC850(this)) & 0xFFu) != 0;
}

void Jetpack::SetPosition(const G4Vec3f &pos)
{
    sub_8DC7E0(
        this,
        reinterpret_cast<uint32_t *>(const_cast<G4Vec3f *>(&pos)));
}

// Binary VA: 0x90f7d0
void Jetpack::UpdateCarSounds(int32_t dt)
{
    if ((static_cast<uint32_t>(sub_86BE80(static_cast<int>(reinterpret_cast<uintptr_t>(this)))) & 0xFFu) == 0)
    {
        Vehicle::UpdateCarSounds(dt);
        if ((static_cast<uint32_t>(sub_AB0DA0(GetSoundManagerAddr(), AsEmitterHandle(&m_soundEmitters[0]))) & 0xFFu) != 0)
        {
            G4Vec3f pos = GetPosition();
            sub_AB1ED0(GetSoundManagerAddr(), AsEmitterHandle(&m_soundEmitters[0]), &pos.x);
        }
        return;
    }

    auto *driver = static_cast<uint8_t *>(GetDriverPointer(this));
    bool shouldStop = (driver == nullptr);
    if (!shouldStop)
    {
        if (G4_VCALL<int32_t>(driver, 456) != 0 && (driver[0x751] & 0x08u) != 0)
        {
            shouldStop = true;
        }
        else
        {
            auto *currentDriver = static_cast<uint8_t *>(GetDriverPointer(this));
            if ((currentDriver[0x754] & 0x01u) != 0)
                shouldStop = true;
        }
    }

    auto *jetEmitter = AsEmitterHandle(&m_heliEmitter9E8);
    if (shouldStop)
    {
        if (sub_AB0E80(GetSoundManagerAddr(), jetEmitter))
            sub_AB0DE0(GetSoundManagerAddr(), jetEmitter, const_cast<char *>("stop"));
        return;
    }

    if (!m_isEngineAudioActive)
    {
        if (!sub_AB0E80(GetSoundManagerAddr(), jetEmitter))
        {
            const G4Vec3f pos = GetPosition();
            JetpackAmbientSoundParams params{};
            params.position[0] = pos.x;
            params.position[1] = pos.y;
            params.position[2] = pos.z;
            params.param0C = 0.05f;
            params.volume = 1.0f;
            params.pitch = 1.0f;
            params.flag18 = 0;
            params.flag19 = 1;

            G4VoxEmitterHandleFull createdEmitter{};
            sub_AC3450(
                AsEmitterHandle(&createdEmitter),
                GetSoundManagerAddr(),
                1,
                reinterpret_cast<glf::Self *>(m_sndVehicleSounds.data),
                reinterpret_cast<int *>(&params));
            vox::EmitterHandle::opAssign(jetEmitter, AsEmitterHandle(&createdEmitter));
            vox::EmitterHandle::Destroy(AsEmitterHandle(&createdEmitter));
            m_isEngineAudioActive = true;
        }
        return;
    }

    float throttle = 0.0f;
    float verticalInput = 0.0f;
    std::memcpy(&throttle, &m_field55C[4], sizeof(throttle));           // +0x56c
    std::memcpy(&verticalInput, &m_field55C[5], sizeof(verticalInput)); // +0x570

    const char *stateName = "idle";
    if ((throttle > m_engineVfxTiltThreshold && static_cast<float>(getSpeed()) > m_engineVfxSpeedThreshold) ||
        verticalInput > 0.5f)
    {
        stateName = "ride";
    }

    G4Vec3f pos = GetPosition();
    sub_AB1ED0(GetSoundManagerAddr(), jetEmitter, &pos.x);
    if (sub_AB0E80(GetSoundManagerAddr(), jetEmitter))
        sub_AB0DE0(GetSoundManagerAddr(), jetEmitter, const_cast<char *>(stateName));
    else
        sub_AB58B0(GetSoundManagerAddr(), jetEmitter, const_cast<char *>(stateName));
}

void Jetpack::startDriving()
{
    sub_8E23D0(this);
}

void Jetpack::stopDriving()
{
    // sub_934F00 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_934F00(0.0L, reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x93e3b0
void Jetpack::CreateBody()
{
    sub_85BDC0(this);

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    if (m_physicsVehicleBody == nullptr &&
        m_physicsFile.data != nullptr &&
        reinterpret_cast<const uint32_t *>(m_physicsFile.data)[-3] != 0)
    {
        PopulateAircraftCommonCInfo(this, m_jetPhysicsCInfo, m_physicsFile.data, false);
        InitAircraftWheelBasisMatrix(&m_jetWheelInfo[1]);

        void *sceneNode = GetGlitchSceneNode();
        const auto *bbox = G4_VCALL<const uint32_t *>(sceneNode, 60);
        uint32_t bboxWords[6];
        std::memcpy(bboxWords, bbox, sizeof(bboxWords));

        uint32_t *boxVec = &m_jetPhysicsCInfo[4];
        ClearPhysicsBoxVector(boxVec);

        uint32_t *boxFront = &selfWords[1273]; // +0x13e4
        boxFront[1] = 1u;
        std::memcpy(&boxFront[2], bboxWords, sizeof(bboxWords));
        PushBackPhysicsBox(boxVec, boxFront);

        uint32_t *boxMid = &selfWords[1302]; // +0x1458
        boxMid[1] = 4u;
        boxMid[21] = 0u;
        std::memcpy(&boxMid[2], bboxWords, sizeof(bboxWords));
        PushBackPhysicsBox(boxVec, boxMid);

        uint32_t *boxBack = &selfWords[1331]; // +0x14cc
        boxBack[1] = 2u;
        std::memcpy(&boxBack[2], bboxWords, sizeof(bboxWords));
        PushBackPhysicsBox(boxVec, boxBack);

        void *physicsMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
        m_physicsVehicleBody = G4_VCALL<void *>(physicsMgr, 92, m_jetPhysicsCInfo);
        ConfigureHeliLikeCollisionZones(m_physicsVehicleBody);
    }

    if (m_havokRagdoll.data == nullptr || reinterpret_cast<const uint32_t *>(m_havokRagdoll.data)[-3] == 0)
        return;

    const char *animStr = reinterpret_cast<const char *>(static_cast<uintptr_t>(selfWords[102]));
    if (animStr == nullptr || reinterpret_cast<const uint32_t *>(animStr)[-3] == 0)
        return;

    void *animObj = reinterpret_cast<void *>(static_cast<uintptr_t>(selfWords[101]));
    if (animObj == nullptr || G4_VCALL<int32_t>(animObj, 28) != 10)
        return;

    auto *ragdoll = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(0x54u)));
    sub_69FF20(ragdoll);
    m_jetField1F84 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ragdoll));

    auto *appObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0));
    auto *subSys = *reinterpret_cast<uint8_t **>(appObj + 832);
    void *fileMgr = *reinterpret_cast<void **>(subSys + 32);

    char *inputStr = CreateGameAllocCowString(m_havokRagdoll.data);
    char *resolvedStr = nullptr;
    using ResolvePathFn = void (*)(char **outStr, void *mgr, char **inStr);
    auto **vtable = *reinterpret_cast<void ***>(fileMgr);
    reinterpret_cast<ResolvePathFn>(vtable[14])(&resolvedStr, fileMgr, &inputStr);

    sub_69FF70(
        static_cast<int>(reinterpret_cast<uintptr_t>(ragdoll)),
        static_cast<int>(reinterpret_cast<uintptr_t>(resolvedStr)));
    ReleaseGameAllocCowString(resolvedStr);
    ReleaseGameAllocCowString(inputStr);

    std::memcpy(&ragdoll[10], &m_pipeLinearDamping, sizeof(float));
    std::memcpy(&ragdoll[11], &m_pipeAngularDamping, sizeof(float));
    std::memcpy(&ragdoll[12], &m_pipeFriction, sizeof(float));
    std::memcpy(&ragdoll[13], &m_pipeRestitution, sizeof(float));
    std::memcpy(&ragdoll[14], &m_pipeGravityFactor, sizeof(float));
    std::memcpy(&ragdoll[15], &m_pipeMass, sizeof(float));

    const int ragdollAddr = static_cast<int>(reinterpret_cast<uintptr_t>(ragdoll));
    sub_6A0030(ragdollAddr);
    ragdoll[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(GetGlitchSceneNode()));

    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_1"), const_cast<char *>("seg0"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_2"), const_cast<char *>("seg1"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_3"), const_cast<char *>("seg2"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_4"), const_cast<char *>("seg3"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_5"), const_cast<char *>("seg4"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_6"), const_cast<char *>("seg5"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_7"), const_cast<char *>("seg6"));
    sub_6A01D0(ragdollAddr, const_cast<char *>("dummy_pipe_8"), const_cast<char *>("seg7"));
    sub_6A04A0(ragdoll, "seg0");
    sub_6AD3D0(ragdollAddr);
}

void Jetpack::ResetBodyPosition()
{
    sub_8DCB60(reinterpret_cast<float *>(this));
}

int32_t Jetpack::vslot118_v182_added() const
{
    return sub_95F2D0();
}

void Jetpack::PostUpdate(int32_t /*dt*/)
{
    // 0x95f260: nop
}

bool Jetpack::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F270()) & 0xFFu) != 0;
}

bool Jetpack::vslot141_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2C0()) & 0xFFu) != 0;
}

// Binary VA: 0x8e32b0
double Jetpack::ComputeTilt(const G4Vec3f &dir)
{
    const float tiltAngle = ComputeSignedHorizontalTiltAngle(this, dir);
    const auto *behaviorTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9570));
    const int32_t behaviorIdx = sub_86F9D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    float maxRoll = 0.0f;
    std::memcpy(&maxRoll, behaviorTable + kVehicleBehaviorStride * behaviorIdx + 48u, sizeof(maxRoll));
    tilt(tiltAngle, maxRoll);

    const float turnMag = static_cast<float>(std::fabs(std::sin(static_cast<double>(tiltAngle))));
    turn(tiltAngle < 0.0f, turnMag);
    return static_cast<double>(tiltAngle);
}

// Binary VA: 0x8dc960
double Jetpack::ComputeLift(const G4Vec3f &dir)
{
    const G4Vec3f pos = GetPosition();
    const auto *behaviorTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9570));
    const int32_t behaviorIdx = sub_86F9D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    float liftScale = 0.0f;
    std::memcpy(&liftScale, behaviorTable + kVehicleBehaviorStride * behaviorIdx + 52u, sizeof(liftScale));

    const float liftValue = std::fminf(std::fmaxf(dir.z - pos.z, -1.0f), 1.0f) * liftScale;
    lift(liftValue);
    return static_cast<double>(liftValue);
}

bool Jetpack::vslot153_v182_added(int32_t /*a2*/) const
{
    return (static_cast<uint32_t>(sub_95F280()) & 0xFFu) != 0;
}

bool Jetpack::vslot154_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F290()) & 0xFFu) != 0;
}

bool Jetpack::vslot155_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2A0()) & 0xFFu) != 0;
}

bool Jetpack::vslot156_v182_added() const
{
    return (static_cast<uint32_t>(sub_95F2B0()) & 0xFFu) != 0;
}

// Binary VA: 0x90dd60
void Jetpack::vslot160_v182_added(bool a2, uint8_t a3, bool a4)
{
    auto *driver = static_cast<uint32_t *>(GetDriverPointer(this));
    Vehicle::vslot160_v182_added(a2, a3, a4);
    if (driver == nullptr)
        return;

    auto *camMgr = static_cast<uint8_t *>(sub_5F2A60());
    camMgr[456] = 1;

    if (byte_20D4920 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920)) != 0)
    {
        std::memset(&dword_20D4940, 0, 0x40u);
        dword_20D4940 = 0x3F800000u;
        dword_20D4954 = 0x3F800000u;
        dword_20D4968 = 0x3F800000u;
        dword_20D497C = 0x3F800000u;
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4920));
    }

    const float *worldMat = reinterpret_cast<const float *>(&dword_20D4940);
    if (GetGlitchSceneNode() != nullptr)
        worldMat = G4_VCALL<const float *>(GetGlitchSceneNode(), 72);

    const float negHoriz = -m_afterExplosionPlayerHorizontalVelocity;
    const float vert = m_afterExplosionPlayerVerticalVelocity;
    float ejectVel[3] = {
        worldMat[8] * vert + worldMat[4] * negHoriz,
        worldMat[9] * vert + worldMat[5] * negHoriz,
        worldMat[10] * vert + worldMat[6] * negHoriz,
    };

    const int32_t driverAddr = static_cast<int32_t>(reinterpret_cast<uintptr_t>(driver));
    sub_995690(driver);
    sub_9873B0(driverAddr);
    g4w3d2_97fec0(driverAddr, ejectVel);

    // Preserve exact lrand48() call ordering (Z, Y, X) from v1.8.2f x86.
    const long rz = lrand48();
    const long ry = lrand48();
    const long rx = lrand48();
    float randDir[3] = {
        static_cast<float>(rx % 256) - 127.0f,
        static_cast<float>(ry % 256) - 127.0f,
        static_cast<float>(rz % 256) - 127.0f,
    };
    sub_5ED3D0(randDir);

    float ejectAngVel[3] = {
        randDir[0] * m_afterExplosionPlayerAngularVelocity,
        randDir[1] * m_afterExplosionPlayerAngularVelocity,
        randDir[2] * m_afterExplosionPlayerAngularVelocity,
    };
    g4w3d2_97ff70(driverAddr, ejectAngVel);

    auto *camSubObj = *reinterpret_cast<void **>(static_cast<uint8_t *>(sub_5F2A60()) + 24);
    if (camSubObj != nullptr)
    {
        uint8_t allocDummy = 0;
        uint32_t *presetStr = nullptr;
        g4_std::string::construct_from_cstr(&presetStr, m_explosionCameraPreset.data, &allocDummy);
        G4_VCALL<void>(camSubObj, 76, &presetStr);
        g4_std::string::Destroy(&presetStr);
    }

    const auto *presetTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20DA1B0));
    float blendDuration = 0.0f;
    std::memcpy(&blendDuration, presetTable + 4288u, sizeof(blendDuration));
    g4r_9cb030(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(sub_5F2A60())),
        0u,
        static_cast<int32_t>(dword_20D7070),
        blendDuration,
        0,
        0,
        0,
        1.0f);
}

double Jetpack::getMaxSpeed() const
{
    return static_cast<double>(sub_95F2E0(this));
}

// Binary VA: 0x936bf0
void Jetpack::UpdateVFX(bool flag)
{
    Vehicle::UpdateVFX(flag);

    auto *windHandle = reinterpret_cast<uint32_t *>(&m_heliHandle155C);
    bool activeEngine = false;
    if (flag)
    {
        StopAndClearVfxHandle(windHandle);
        sub_930530(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    }
    else
    {
        g4r_9335e0(reinterpret_cast<uint32_t *>(this), 0);
        sub_930530(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
        auto *driver = static_cast<uint8_t *>(GetDriverPointer(this));
        if (driver != nullptr)
        {
            const int32_t state = G4_VCALL<int32_t>(driver, 456);
            activeEngine = (state == 0) || ((driver[0x751] & 0x08u) == 0);
        }
    }

    float throttle = 0.0f;
    float verticalInput = 0.0f;
    std::memcpy(&throttle, &m_field55C[4], sizeof(throttle));           // +0x56c
    std::memcpy(&verticalInput, &m_field55C[5], sizeof(verticalInput)); // +0x570

    uint32_t desiredState = 0u;
    int32_t desiredVfxId = m_jetpackEngineIdle;
    if ((throttle > m_engineVfxTiltThreshold && static_cast<float>(getSpeed()) > m_engineVfxSpeedThreshold) ||
        verticalInput > 0.5f)
    {
        desiredState = 1u;
        desiredVfxId = m_jetpackEngineThrust;
    }

    if (!activeEngine || desiredState != m_jetField1F50)
        StopAndClearVfxHandle(&m_jetField1F44);

    if (activeEngine && m_jetField1F44 == 0)
    {
        SpawnAttachedVfx(&m_jetField1F44, desiredVfxId, GetPosition(), this);
        m_jetField1F50 = desiredState;
    }

    sub_933130(reinterpret_cast<int *>(this), flag ? 1 : 0);
}

void Jetpack::UpdateRotors(int32_t /*dt*/)
{
    // 0x95f250: nop
}

void Jetpack::vslot211_v182_added(int32_t dt)
{
    sub_8E6030(this, dt);
}

bool Jetpack::vslot212_v182_added() const
{
    // sub_8E66F0 writes LOBYTE(v3) while bit 0x100 of v3 is set -> MUST mask & 0xFFu!
    return (static_cast<uint32_t>(sub_8E66F0(this)) & 0xFFu) != 0;
}

void Jetpack::VerifyLayout()
{
    struct Probe : Jetpack { uint8_t tail; };
    static_assert(sizeof(Jetpack) == 0x1fa0, "Jetpack sizeof mismatch");
    static_assert(alignof(Jetpack) == 4, "Jetpack alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1fa0, "Jetpack dsize mismatch");
    static_assert(offsetof(Jetpack, m_jetPhysicsCInfo) == 0x156c, "Jetpack::m_jetPhysicsCInfo offset mismatch");
    static_assert(offsetof(Jetpack, m_jetWheelInfo) == 0x1d2c, "Jetpack::m_jetWheelInfo offset mismatch");
    static_assert(offsetof(Jetpack, m_pipeMass) == 0x1f9c, "Jetpack::m_pipeMass offset mismatch");
}

// ============================================================================
// Airplane
// ============================================================================

Airplane::Airplane(const char *className)
    : Vehicle(className)
{
    g4_Airplane_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Airplane::~Airplane()
{
    g4_Airplane_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Airplane::DeclareProperties()
{
    sub_91BB80(this);
}

// Binary VA: 0x8e2f10
void Airplane::PostLoadProperties()
{
    Vehicle::PostLoadProperties();

    auto *base = reinterpret_cast<uint8_t *>(this);
    m_airWheelInfo[0] = static_cast<uint32_t>(m_numberOfWheels);
    *reinterpret_cast<uint8_t *>(base + 0x16a8) = *reinterpret_cast<uint8_t *>(base + 0x46f);

    sub_6D4230(reinterpret_cast<float *>(base + 0x1604));
    sub_6D4380(reinterpret_cast<float *>(base + 0x1678));
    sub_86AB70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_propeller)));

    *reinterpret_cast<uint32_t *>(base + 0x9d8) = *reinterpret_cast<uint32_t *>(base + 0x1658);
    *reinterpret_cast<uint32_t *>(base + 0x9d4) = *reinterpret_cast<uint32_t *>(base + 0x1610);

    const int vfxMgr = static_cast<int>(reinterpret_cast<uintptr_t>(GetVFXManagerInstance()));
    if (!sub_78CBA0(vfxMgr, m_vfxJetEngineIdleId))
        m_vfxJetEngineIdleId = -1;
    if (!sub_78CBA0(vfxMgr, m_vfxJetEngineId))
        m_vfxJetEngineId = -1;
    if (!sub_78CBA0(vfxMgr, m_vfxWingTipId))
        m_vfxWingTipId = -1;
}

const void *Airplane::GetRtti() const
{
    return &dword_20D6F10;
}

const void *Airplane::GetRttiStatic()
{
    return &dword_20D6F10;
}

void Airplane::WarmUp()
{
    sub_8DC280(this);
}

// Binary VA: 0x8e04a0
void Airplane::Update(int32_t dt)
{
    Vehicle::Update(dt);

    if ((static_cast<uint32_t>(sub_520300(&m_propeller)) & 0xFFu) != 0 &&
        m_propeller.m_timer.m_word08 != 0)
    {
        float speedRatio = 0.0f;
        if (m_seatCount > 0 && GetDriverPointer(this) != nullptr)
        {
            const float speed = static_cast<float>(getSpeed());
            const float maxSpeed = static_cast<float>(getMaxSpeed());
            speedRatio = speed / maxSpeed;
        }
        sub_877AC0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_propeller)),
            static_cast<float>(dt) * kMsToSec,
            speedRatio);
    }
}

void Airplane::init()
{
    sub_8DBF40(this);
}

void Airplane::Stop()
{
    sub_8DDBF0(this);
}

// Binary VA: 0x9010a0
void Airplane::grabSceneNode(bool load)
{
    Vehicle::grabSceneNode(load);
    void *sceneNode = GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return;

    auto *wheelEntries = reinterpret_cast<uint8_t *>(m_wheelEntries);
    *reinterpret_cast<void **>(wheelEntries + 0 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_front_left-node");

    void *frontRightWheel = FindChildSceneNode(sceneNode, "wheel_front_right-node");
    if (frontRightWheel == nullptr)
        frontRightWheel = *reinterpret_cast<void **>(wheelEntries + 0 * kWheelEntryStride);
    *reinterpret_cast<void **>(wheelEntries + 1 * kWheelEntryStride) = frontRightWheel;

    *reinterpret_cast<void **>(wheelEntries + 2 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_back_left-node");
    *reinterpret_cast<void **>(wheelEntries + 3 * kWheelEntryStride) =
        FindChildSceneNode(sceneNode, "wheel_back_right-node");

    void *frontLeftWheel = *reinterpret_cast<void **>(wheelEntries + 0 * kWheelEntryStride);
    const auto *wheelAabb = G4_VCALL<const float *>(frontLeftWheel, 60);
    m_field5BC[0] = static_cast<uint32_t>((wheelAabb[4] - wheelAabb[1]) * 0.5f);

    void *interiorNode = FindChildSceneNode(sceneNode, "interior-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer38C)),
        static_cast<int>(reinterpret_cast<uintptr_t>(interiorNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    const auto *configBase = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D90F0));
    const bool useMorpherSkin = configBase[540u * dword_20BAD70 + 146u] != 0;
    const char *bodyMeshUid = useMorpherSkin ? "car_body-mesh-morpher-skin" : "car_body-mesh-skin";
    m_vec3A4[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(FindChildSceneNode(sceneNode, bodyMeshUid)));

    void *propellerNode = FindChildSceneNode(sceneNode, "Helis_00-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_propeller)),
        static_cast<int>(reinterpret_cast<uintptr_t>(propellerNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    SetSceneNodeShaderFloat(GetGlitchSceneNode(), "shadows_alpha", 0.0f);

    sub_86D0C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), false);
    sub_86D100();
    sub_86C480();
    g4r_8a62d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));

    if ((m_flags & 1u) != 0)
        CreateBody();
}

void Airplane::dropSceneNode()
{
    sub_8DCDC0(reinterpret_cast<uint32_t *>(this));
}

int32_t Airplane::getProperty(int32_t propId) const
{
    return sub_8DC180(this, propId);
}

void Airplane::_cleanupSounds(bool /*flag*/)
{
    sub_90EAE0(this);
}

void Airplane::UpdateCarSounds(int32_t /*dt*/)
{
    sub_8DC1B0(this);
}

void Airplane::playDriveSfx(uint32_t /*dt*/)
{
    // 0x8dbb20: nop
}

void Airplane::startDriving()
{
    sub_8DCC60(this);
}

void Airplane::stopDriving()
{
    // sub_90ECC0 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_90ECC0(0.0L, reinterpret_cast<uint32_t *>(this));
}

bool Airplane::isOnGround() const
{
    return sub_95F0E0(this);
}

double Airplane::GetWheelWidth() const
{
    return static_cast<double>(sub_8DBBD0(this));
}

// Binary VA: 0x93cfb0
void Airplane::CreateBody()
{
    sub_85BDC0(this);
    if (m_physicsVehicleBody != nullptr)
        return;

    if (m_physicsFile.data == nullptr || reinterpret_cast<const uint32_t *>(m_physicsFile.data)[-3] == 0)
        return;

    PopulateAircraftCommonCInfo(this, m_physicsAirCInfo, m_physicsFile.data, false);
    InitAircraftWheelBasisMatrix(&m_airWheelInfo[1]);

    for (uint32_t w = 0; w < 4; ++w)
        std::memcpy(&m_airWheels[w * 20u + 16u], &m_airWheels[w * 20u + 6u], 4u * sizeof(uint32_t));

    const int32_t numWheels = static_cast<int32_t>(m_airWheelInfo[0]);
    for (int32_t i = 0; i < numWheels; ++i)
    {
        const auto *wheelEntry = reinterpret_cast<const float *>(
            reinterpret_cast<const uint8_t *>(m_wheelEntries) + static_cast<uint32_t>(i) * kWheelEntryStride);
        const float radius = static_cast<float>(static_cast<int32_t>(wheelEntry[7] + 0.5f)) * kCmToMeters;
        std::memcpy(&m_airWheelInfo[17u + 2u * static_cast<uint32_t>(i)], &radius, sizeof(radius));

        const float hpX = wheelEntry[5] * kCmToMeters;
        const float hpY = wheelEntry[6] * kCmToMeters;
        const float hpZ = m_hardpointHeight[static_cast<uint32_t>(i) >> 1];
        std::memcpy(&m_airWheels[10u * static_cast<uint32_t>(i) + 0u], &hpX, sizeof(hpX));
        std::memcpy(&m_airWheels[10u * static_cast<uint32_t>(i) + 1u], &hpY, sizeof(hpY));
        std::memcpy(&m_airWheels[10u * static_cast<uint32_t>(i) + 2u], &hpZ, sizeof(hpZ));
    }

    m_physicsAirCInfo[495] = 4u;

    void *sceneNode = GetGlitchSceneNode();
    const auto *bbox = G4_VCALL<const uint32_t *>(sceneNode, 60);
    uint32_t bboxWords[6];
    std::memcpy(bboxWords, bbox, sizeof(bboxWords));

    uint32_t *boxVec = &m_physicsAirCInfo[4];
    ClearPhysicsBoxVector(boxVec);

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    uint32_t *box0 = &selfWords[1452]; // +0x16b0
    box0[1] = 1u;
    std::memcpy(&box0[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, box0);

    uint32_t *box1 = &selfWords[1481]; // +0x1724
    box1[1] = 3u;
    box1[21] = 0u;
    std::memcpy(&box1[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, box1);

    uint32_t *box2 = &selfWords[1510]; // +0x1798
    box2[1] = 2u;
    std::memcpy(&box2[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, box2);

    uint32_t *box3 = &selfWords[1539]; // +0x180c
    box3[1] = 4u;
    box3[21] = 0u;
    std::memcpy(&box3[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, box3);

    void *physicsMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsVehicleBody = G4_VCALL<void *>(physicsMgr, 92, m_physicsAirCInfo);
    if (m_physicsVehicleBody == nullptr || GetPhysicsBodyCollisionData(m_physicsVehicleBody) == nullptr)
        return;

    float aabb[6];
    GetPhysicsBodyAabb(m_physicsVehicleBody, aabb);
    aabb[0] -= kAabbExpandCm;
    aabb[1] -= kAabbExpandCm;
    aabb[2] -= kAabbExpandCm;
    aabb[3] += kAabbExpandCm;
    aabb[4] += kAabbExpandCm;
    aabb[5] += kAabbExpandCm;

    const float spanY = aabb[4] - aabb[1];
    const float spanZ = aabb[5] - aabb[2];

    auto *zoneWheel = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    float wheelMinX = 0.0f;
    float wheelMaxX = 0.0f;
    const int32_t wheelCount = static_cast<int32_t>(m_airWheelInfo[0]);
    if (wheelCount <= 2)
    {
        const float insetX = (aabb[3] - aabb[0]) * 0.3f;
        wheelMinX = aabb[0] + insetX;
        wheelMaxX = aabb[3] - insetX;
        zoneWheel[89] = wheelMinX;
        zoneWheel[90] = aabb[1] - (0.3f * spanY);
        zoneWheel[91] = aabb[2];
        zoneWheel[92] = wheelMaxX;
        zoneWheel[93] = aabb[4];
        zoneWheel[94] = aabb[5] - (spanZ * 0.7f);
    }
    else
    {
        const auto *wheelsF = reinterpret_cast<const float *>(m_airWheels);
        float minX = wheelsF[0];
        float maxX = wheelsF[0];
        float minY = wheelsF[1];
        float maxY = wheelsF[1];
        float minZ = wheelsF[2];
        float maxZ = wheelsF[2];
        zoneWheel[89] = minX;
        zoneWheel[90] = minY;
        zoneWheel[91] = minZ;
        zoneWheel[92] = maxX;
        zoneWheel[93] = maxY;
        zoneWheel[94] = maxZ;

        for (int32_t i = 0; i < wheelCount; ++i)
        {
            const float *w = wheelsF + 10 * i;
            float wheelRadius = 0.0f;
            std::memcpy(&wheelRadius, &m_airWheelInfo[17u + 2u * static_cast<uint32_t>(i)], sizeof(wheelRadius));
            const float suspLen = w[6];
            const float tipX = w[3] * suspLen + w[0];
            const float tipY = w[4] * suspLen + w[1];
            const float tipZ = (w[5] * suspLen + w[2]) - wheelRadius;

            maxX = std::fmaxf(std::fmaxf(w[0], tipX), maxX);
            maxY = std::fmaxf(maxY, std::fmaxf(w[1], tipY));
            maxZ = std::fmaxf(maxZ, std::fmaxf(w[2], tipZ));
            minX = std::fminf(minX, std::fminf(tipX, w[0]));
            minY = std::fminf(minY, std::fminf(tipY, w[1]));
            minZ = std::fminf(std::fminf(tipZ, w[2]), minZ);

            zoneWheel[89] = minX;
            zoneWheel[90] = minY;
            zoneWheel[91] = minZ;
            zoneWheel[92] = maxX;
            zoneWheel[93] = maxY;
            zoneWheel[94] = maxZ;
        }

        wheelMinX = minX * kMetersToCm;
        wheelMaxX = maxX * kMetersToCm;
        zoneWheel[89] = wheelMinX;
        zoneWheel[90] = minY * kMetersToCm;
        zoneWheel[91] = minZ * kMetersToCm;
        zoneWheel[92] = wheelMaxX;
        zoneWheel[93] = maxY * kMetersToCm;
        zoneWheel[94] = maxZ * kMetersToCm;
    }

    auto *zoneFront = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    zoneFront[2] = aabb[0];
    zoneFront[3] = aabb[1];
    zoneFront[4] = aabb[5] - spanZ;
    zoneFront[5] = aabb[3];
    zoneFront[6] = aabb[1] + (spanY * 0.33f);
    zoneFront[7] = aabb[5];

    auto *zoneRear = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    zoneRear[60] = aabb[0];
    zoneRear[61] = aabb[4] - (spanY * 0.25f);
    zoneRear[62] = aabb[5] - spanZ;
    zoneRear[63] = aabb[3];
    zoneRear[64] = aabb[4];
    zoneRear[65] = aabb[5];

    auto *zoneBottom = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    const float wheelSpanX = wheelMaxX - wheelMinX;
    zoneBottom[31] = aabb[0] + wheelSpanX * 0.25f;
    zoneBottom[32] = zoneFront[6];
    zoneBottom[33] = aabb[5] - (0.25f * spanZ);
    zoneBottom[34] = zoneBottom[31] + wheelSpanX * 0.5f;
    zoneBottom[35] = zoneRear[61];
    zoneBottom[36] = aabb[5];
}

void Airplane::ResetBodyPosition()
{
    // 0x8dbb10: nop
}

// Binary VA: 0x8e51f0
void Airplane::setTransparent(bool transparent, float alpha)
{
    SetAircraftTransparentImpl(this, transparent, alpha);
}

bool Airplane::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F0D0()) & 0xFFu) != 0;
}

int32_t Airplane::getCameraMode() const
{
    return sub_8DBBC0();
}

// Binary VA: 0x8e0700
double Airplane::ComputeTurn(const G4Vec3f &dir)
{
    const G4Vec3f front = GetFront();
    const G4Vec3f pos = GetPosition();
    const float dx = dir.x - pos.x;
    const float dy = dir.y - pos.y;
    const double dot = static_cast<double>(dy * front.y + dx * front.x);

    double angle = kHalfPiApprox;
    if (dot != 0.0)
    {
        const double denom =
            static_cast<double>(std::sqrt(dy * dy + dx * dx)) *
            static_cast<double>(std::sqrt(front.y * front.y + front.x * front.x));
        const double clampedCos = std::fmin(std::fmax(dot / denom, -1.0), 1.0);
        angle = std::acos(clampedCos) * kAcosScale;
    }

    const double crossSign = ((front.y * dx - dy * front.x) >= 0.0f) ? 1.0 : -1.0;
    const float signedAngle = static_cast<float>(crossSign * angle);
    const float dirSign = (signedAngle < 0.0f) ? -1.0f : 1.0f;

    const auto *behaviorTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D9570));
    const int32_t behaviorIdx = sub_86F9D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    float turnGain = 0.0f;
    std::memcpy(&turnGain, behaviorTable + kVehicleBehaviorStride * behaviorIdx + 44u, sizeof(turnGain));

    const float turnMag = std::fminf(std::fabs(signedAngle) * turnGain, 1.0f);
    const float turnVal = dirSign * turnMag;
    turn(turnVal >= 0.0f, std::fabs(turnVal));
    return static_cast<double>(turnVal);
}

double Airplane::ComputeTilt(const G4Vec3f &dir)
{
    return static_cast<double>(sub_8E0EA0(
        this,
        const_cast<float *>(&dir.x)));
}

double Airplane::ComputeAcceleration(const Path * /*path*/, bool /*flag*/)
{
    return static_cast<double>(sub_8DBB90(this));
}

double Airplane::getMaxSpeed() const
{
    return static_cast<double>(sub_95F100(this));
}

// Binary VA: 0x939820
void Airplane::UpdateVFX(bool flag)
{
    Vehicle::UpdateVFX(flag);

    if (flag || !ShouldPlayWingTipVFX() || m_vfxWingTipId == -1)
    {
        ClearVfxHandleVector(m_airFieldAD8);
    }
    else if (m_airFieldAD8[0] == m_airFieldAD8[1])
    {
        uint32_t *nullNode = nullptr;
        sub_8E1420(reinterpret_cast<uint32_t *>(&nullNode), nullptr);

        G4Vec3f pos = GetPosition();
        int32_t spawnedVec[3] = {0, 0, 0};
        void *vfxMgr = GetVFXManagerInstance();
        sub_7B29B0(
            spawnedVec,
            static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
            m_vfxWingTipId,
            reinterpret_cast<uint32_t *>(&pos),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            &nullNode);
        sub_932BC0(reinterpret_cast<int *>(m_airFieldAD8), reinterpret_cast<int **>(spawnedVec));

        auto *tmpBegin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(spawnedVec[0])));
        auto *tmpEnd = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(spawnedVec[1])));
        for (uint32_t *cur = tmpBegin; cur != tmpEnd; ++cur)
            sub_5F7820(cur, 0);
        if (tmpBegin != nullptr)
            opDelete(tmpBegin);
        sub_5EDFE0(&nullNode);
    }

    const int32_t engineStateId = GetJetEngineStateId();
    const int32_t engineVfxId = (engineStateId == 0) ? m_vfxJetEngineIdleId : m_vfxJetEngineId;
    const bool hasDriverAndVfx =
        !flag &&
        m_seatCount > 0 &&
        GetDriverPointer(this) != nullptr &&
        engineVfxId != -1;

    if (!hasDriverAndVfx)
    {
        ClearVfxHandleVector(m_airFieldAF0);
        return;
    }

    if (static_cast<uint32_t>(engineStateId) != m_airFieldAF0[3])
        ClearVfxHandleVector(m_airFieldAF0);

    if (m_airFieldAF0[0] == m_airFieldAF0[1])
    {
        uint32_t *nullNode = nullptr;
        sub_8E1420(reinterpret_cast<uint32_t *>(&nullNode), nullptr);

        G4Vec3f pos = GetPosition();
        int32_t spawnedVec[3] = {0, 0, 0};
        void *vfxMgr = GetVFXManagerInstance();
        sub_7B29B0(
            spawnedVec,
            static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)),
            engineVfxId,
            reinterpret_cast<uint32_t *>(&pos),
            static_cast<int>(reinterpret_cast<uintptr_t>(this)),
            &nullNode);
        sub_932BC0(reinterpret_cast<int *>(m_airFieldAF0), reinterpret_cast<int **>(spawnedVec));
        g4_std::vector_Gangstar_Handle_VFX_fals_20ea5b::Destroy(
            reinterpret_cast<std::vector<Gangstar::Handle<VFX, false>> *>(spawnedVec));
        sub_5EDFE0(&nullNode);
        m_airFieldAF0[3] = static_cast<uint32_t>(engineStateId);
    }
}

extern "C" void g4w3b_939820(void *self, int32_t flag)
{
    static_cast<Airplane *>(self)->Airplane::UpdateVFX(flag != 0);
}

void Airplane::setMaxSpeed(const float &speed)
{
    sub_8DBC10(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Airplane::setMaxTorque(const float &torque)
{
    sub_8DBC30(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Airplane::UpdateMaxTorque(bool flag)
{
    sub_8E1970(this, flag ? 1 : 0);
}

const char *Airplane::GetAnamorphicMeshHintName() const
{
    return sub_8DBC50();
}

const char *Airplane::GetGlowMeshHintName() const
{
    return sub_8DBC70();
}

int32_t Airplane::getPhysicsState() const
{
    return sub_8DBB60(this);
}

bool Airplane::ShouldPlayWingTipVFX() const
{
    return sub_8E0C20(reinterpret_cast<float *>(const_cast<Airplane *>(this)));
}

int32_t Airplane::GetJetEngineStateId() const
{
    return static_cast<int32_t>(sub_8DBB30(this));
}

void Airplane::VerifyLayout()
{
    struct Probe : Airplane { uint8_t tail; };
    static_assert(sizeof(Airplane) == 0x18d4, "Airplane sizeof mismatch");
    static_assert(alignof(Airplane) == 4, "Airplane alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x18d4, "Airplane dsize mismatch");
    static_assert(offsetof(Airplane, m_airEmitters) == 0x9e8, "Airplane::m_airEmitters offset mismatch");
    static_assert(offsetof(Airplane, m_physicsAirCInfo) == 0xb00, "Airplane::m_physicsAirCInfo offset mismatch");
    static_assert(offsetof(Airplane, m_airWheelInfo) == 0x12c0, "Airplane::m_airWheelInfo offset mismatch");
    static_assert(offsetof(Airplane, m_airWheels) == 0x1384, "Airplane::m_airWheels offset mismatch");
    static_assert(offsetof(Airplane, m_propeller) == 0x1894, "Airplane::m_propeller offset mismatch");
}

// ============================================================================
// VTOL
// ============================================================================

VTOL::VTOL(const char *className)
    : Airplane(className)
{
    g4_VTOL_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

VTOL::~VTOL()
{
    g4_VTOL_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void VTOL::DeclareProperties()
{
    sub_880B60(this);
}

void VTOL::PostLoadProperties()
{
    sub_89C460(this);
}

const void *VTOL::GetRtti() const
{
    return &dword_20D68C4;
}

const void *VTOL::GetRttiStatic()
{
    return &dword_20D68C4;
}

void VTOL::Update(int32_t dt)
{
    sub_85C8C0(this, dt);
}

bool VTOL::isOnGround() const
{
    // sub_8AF260 writes LOBYTE(v2) -> mask & 0xFFu!
    return (static_cast<uint32_t>(sub_8AF260(this)) & 0xFFu) != 0;
}

double VTOL::GetWheelWidth() const
{
    return static_cast<double>(sub_85BA60(this));
}

// Binary VA: 0x893ed0
void VTOL::CreateBody()
{
    if (GetGlitchSceneNode() != nullptr)
    {
        float zeroPos[3] = {0.0f, 0.0f, 0.0f};
        G4_VCALL<void>(GetGlitchSceneNode(), 184, zeroPos);

        float unitScale[3] = {1.0f, 1.0f, 1.0f};
        G4_VCALL<void>(GetGlitchSceneNode(), 168, unitScale);

        float identityQuat[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        G4_VCALL<void>(GetGlitchSceneNode(), 176, identityQuat);

        glitch::scene::ISceneNode::updateAbsolutePosition(
            reinterpret_cast<glitch::scene::ISceneNode::Self *>(GetGlitchSceneNode()),
            true);
    }

    if (m_physicsVehicleBody != nullptr)
        return;

    if (m_physicsFile.data == nullptr || reinterpret_cast<const uint32_t *>(m_physicsFile.data)[-3] == 0)
        return;

    PopulateAircraftCommonCInfo(this, m_vtolHeliCInfo, m_physicsFile.data, true);
    InitAircraftWheelBasisMatrix(&m_vtolWheelInfo[1]);

    for (uint32_t w = 0; w < 4; ++w)
        std::memcpy(&m_vtolWheels[w * 20u + 16u], &m_vtolWheels[w * 20u + 6u], 4u * sizeof(uint32_t));

    const int32_t numWheels = static_cast<int32_t>(m_vtolWheelInfo[0]);
    for (int32_t i = 0; i < numWheels; ++i)
    {
        const auto *wheelEntry = reinterpret_cast<const float *>(
            reinterpret_cast<const uint8_t *>(m_wheelEntries) + static_cast<uint32_t>(i) * kWheelEntryStride);
        const float radius = static_cast<float>(static_cast<int32_t>(wheelEntry[7] + 0.5f)) * kCmToMeters;
        std::memcpy(&m_vtolWheelInfo[17u + 2u * static_cast<uint32_t>(i)], &radius, sizeof(radius));

        const float hpX = wheelEntry[5] * kCmToMeters;
        const float hpY = wheelEntry[6] * kCmToMeters;
        const float hpZ = m_hardpointHeight[static_cast<uint32_t>(i) >> 1];
        std::memcpy(&m_vtolWheels[10u * static_cast<uint32_t>(i) + 0u], &hpX, sizeof(hpX));
        std::memcpy(&m_vtolWheels[10u * static_cast<uint32_t>(i) + 1u], &hpY, sizeof(hpY));
        std::memcpy(&m_vtolWheels[10u * static_cast<uint32_t>(i) + 2u], &hpZ, sizeof(hpZ));
    }

    m_vtolHeliCInfo[495] = 4u;

    void *sceneNode = GetGlitchSceneNode();
    const auto *bbox = G4_VCALL<const uint32_t *>(sceneNode, 60);
    uint32_t bboxWords[6];
    std::memcpy(bboxWords, bbox, sizeof(bboxWords));

    uint32_t *boxVec = &m_vtolHeliCInfo[4];
    ClearPhysicsBoxVector(boxVec);

    auto *selfWords = reinterpret_cast<uint32_t *>(this);
    uint32_t *boxFront = &selfWords[1452]; // +0x16b0
    boxFront[1] = 1u;
    std::memcpy(&boxFront[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxFront);

    uint32_t *boxMid = &selfWords[1481]; // +0x1724
    boxMid[1] = 4u;
    boxMid[21] = 0u;
    std::memcpy(&boxMid[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxMid);

    uint32_t *boxBack = &selfWords[1510]; // +0x1798
    boxBack[1] = 2u;
    std::memcpy(&boxBack[2], bboxWords, sizeof(bboxWords));
    PushBackPhysicsBox(boxVec, boxBack);

    void *physicsMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsVehicleBody = G4_VCALL<void *>(physicsMgr, 92, m_vtolHeliCInfo);
    if (m_physicsVehicleBody == nullptr || GetPhysicsBodyCollisionData(m_physicsVehicleBody) == nullptr)
        return;

    float aabb[6];
    GetPhysicsBodyAabb(m_physicsVehicleBody, aabb);
    aabb[0] -= kAabbExpandCm;
    aabb[1] -= kAabbExpandCm;
    aabb[2] -= kAabbExpandCm;
    aabb[3] += kAabbExpandCm;
    aabb[4] += kAabbExpandCm;
    aabb[5] += kAabbExpandCm;

    const float spanY = aabb[4] - aabb[1];
    const float spanZ = aabb[5] - aabb[2];

    auto *zoneFront = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    zoneFront[2] = aabb[0];
    zoneFront[3] = aabb[1];
    zoneFront[4] = aabb[5] - (0.9f * spanZ);
    zoneFront[5] = aabb[3];
    zoneFront[6] = aabb[1] + (spanY * 0.9f);
    zoneFront[7] = aabb[5];

    auto *zoneRear = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    zoneRear[60] = aabb[0];
    zoneRear[61] = aabb[4] - (spanY * 0.1f);
    zoneRear[62] = aabb[2];
    zoneRear[63] = aabb[3];
    zoneRear[64] = aabb[4];
    zoneRear[65] = aabb[5];

    auto *zoneBottom = *reinterpret_cast<float **>(
        reinterpret_cast<uint8_t *>(GetPhysicsBodyCollisionData(m_physicsVehicleBody)) + 16);
    zoneBottom[31] = aabb[0];
    zoneBottom[32] = aabb[1];
    const float bottomMinZ = aabb[5] - (1.1f * spanZ);
    zoneBottom[33] = bottomMinZ;
    zoneBottom[34] = aabb[3];
    zoneBottom[35] = aabb[4];
    zoneBottom[36] = bottomMinZ + (spanZ * 0.2f);
    zoneFront[4] = zoneFront[7] - (0.9f * spanZ);
}

// Binary VA: 0x863df0
void VTOL::UpdateInputs(int32_t dt)
{
    if (m_physicsVehicleBody != nullptr)
    {
        auto *camMgrWords = static_cast<uint32_t *>(GetCameraManagerInstance());
        if (camMgrWords[5] != 0)
        {
            G4Vec3f aimDir{};
            if (m_seatCount > 0 &&
                GetDriverPointer(this) == reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680())))
            {
                auto *camMgr2 = static_cast<void **>(GetCameraManagerInstance());
                void *activeCamera = camMgr2[5];
                using GetCamForwardFn = void (*)(G4Vec3f *outDir, void *cam);
                auto **camVtable = *reinterpret_cast<void ***>(activeCamera);
                reinterpret_cast<GetCamForwardFn>(camVtable[9])(&aimDir, activeCamera);
            }
            else
            {
                aimDir = GetFront();
            }

            G4_VCALL<void>(m_physicsVehicleBody, 116, &aimDir);
        }
    }

    Vehicle::UpdateInputs(dt);

    if (m_seatCount <= 0 ||
        GetDriverPointer(this) != reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8F0680())))
    {
        return;
    }

    auto *camMgrPtrs = static_cast<void **>(GetCameraManagerInstance());
    uint8_t *camPresetTarget = sub_973DD0(camMgrPtrs[5]);

    const auto *presetTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20DA1B0));
    float blendDuration = 0.0f;
    std::memcpy(&blendDuration, presetTable + 64u, sizeof(blendDuration));

    const int bodyAddr = static_cast<int>(reinterpret_cast<uintptr_t>(m_physicsVehicleBody));
    bool transitionedToFlight = false;
    if (m_vtolMode2570 != 1 && m_physicsVehicleBody != nullptr && sub_6643F0(bodyAddr) == 1)
    {
        g4r_9cb030(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(GetCameraManagerInstance())),
            1u,
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(camPresetTarget)),
            blendDuration,
            0,
            1,
            0,
            1.0f);
        transitionedToFlight = true;
    }

    if (!transitionedToFlight && m_vtolMode2570 != 0 && m_physicsVehicleBody != nullptr &&
        sub_6643F0(bodyAddr) == 0)
    {
        g4r_9cb030(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(GetCameraManagerInstance())),
            2u,
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(camPresetTarget)),
            blendDuration,
            0,
            1,
            0,
            1.0f);
    }

    m_vtolMode2570 = (m_physicsVehicleBody != nullptr)
        ? sub_6643F0(static_cast<int>(reinterpret_cast<uintptr_t>(m_physicsVehicleBody)))
        : 2;
}

int32_t VTOL::getVelocityDirection() const
{
    return sub_860840(reinterpret_cast<uint32_t *>(const_cast<VTOL *>(this)));
}

bool VTOL::hasWheels() const
{
    return (static_cast<uint32_t>(sub_8AD510()) & 0xFFu) != 0;
}

int32_t VTOL::getCameraMode() const
{
    return sub_85FBC0(this);
}

double VTOL::getMaxSpeed() const
{
    return static_cast<double>(sub_8AD530(this));
}

// Binary VA: 0x89ecc0
void VTOL::UpdateVFX(bool flag)
{
    Airplane::UpdateVFX(flag);

    auto *vtolVfxHandle = reinterpret_cast<uint32_t *>(&m_vtolHandle1904);
    if (flag)
    {
        StopAndClearVfxHandle(vtolVfxHandle);
        return;
    }

    float transformMat[16];
    std::memset(transformMat, 0, sizeof(transformMat));
    transformMat[0] = 1.0f;
    transformMat[5] = 1.0f;
    transformMat[10] = 1.0f;
    transformMat[15] = 1.0f;

    int32_t desiredVfxSlot = -1;
    sub_89E7E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),
        reinterpret_cast<uint32_t *>(transformMat),
        reinterpret_cast<uint32_t *>(&desiredVfxSlot));

    if (static_cast<int32_t>(m_vtolField1908[0]) != desiredVfxSlot)
    {
        StopAndClearVfxHandle(vtolVfxHandle);
        m_vtolField1908[0] = static_cast<uint32_t>(desiredVfxSlot);

        if (desiredVfxSlot != -1)
        {
            const int32_t vfxId = static_cast<int32_t>(m_vtolHeader18D4[7 + desiredVfxSlot]);
            void *vfxMgr = GetVFXManagerInstance();
            if (sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr)), vfxId))
            {
                uint32_t *nullNode = nullptr;
                sub_866F00(reinterpret_cast<uint32_t *>(&nullNode), nullptr);

                G4Vec3f pos{transformMat[12], transformMat[13], transformMat[14]};
                uint32_t spawnedHandle = 0;
                void *vfxMgr2 = GetVFXManagerInstance();
                sub_7B30D0(
                    &spawnedHandle,
                    static_cast<int>(reinterpret_cast<uintptr_t>(vfxMgr2)),
                    vfxId,
                    reinterpret_cast<uint32_t *>(&pos),
                    static_cast<int>(reinterpret_cast<uintptr_t>(this)),
                    &nullNode,
                    0);
                sub_5F7820(vtolVfxHandle, static_cast<int>(spawnedHandle));
                sub_5F7820(&spawnedHandle, 0);
                sub_5EDFE0(&nullNode);
            }
        }
    }

    if (*vtolVfxHandle != 0)
        sub_7AF9B0(static_cast<int>(*vtolVfxHandle), reinterpret_cast<uint32_t *>(transformMat));
}

double VTOL::GroundCollideRayLength()
{
    return static_cast<double>(sub_8AD520(this));
}

void VTOL::UpdateMaxSpeed(bool flag)
{
    sub_861510(this, flag ? 1 : 0);
}

void VTOL::UpdateMaxTorque(bool flag)
{
    sub_861410(this, flag ? 1 : 0);
}

int32_t VTOL::getPhysicsState() const
{
    return sub_85BA30(this);
}

bool VTOL::ShouldPlayWingTipVFX() const
{
    // sub_85FC40 writes LOBYTE(v2) with uninitialized upper 24 bits -> MUST mask & 0xFFu!
    return (static_cast<uint32_t>(sub_85FC40(this)) & 0xFFu) != 0;
}

int32_t VTOL::GetJetEngineStateId() const
{
    return static_cast<int32_t>(sub_85FC00(this));
}

void VTOL::vslot213_v182_added(int32_t mode)
{
    sub_86B1A0(this, mode);
}

void VTOL::VerifyLayout()
{
    struct Probe : VTOL { uint8_t tail; };
    static_assert(sizeof(VTOL) == 0x2574, "VTOL sizeof mismatch");
    static_assert(alignof(VTOL) == 4, "VTOL alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x2574, "VTOL dsize mismatch");
    static_assert(offsetof(VTOL, m_vtolHeader18D4) == 0x18d4, "VTOL::m_vtolHeader18D4 offset mismatch");
    static_assert(offsetof(VTOL, m_vtolHandle1904) == 0x1904, "VTOL::m_vtolHandle1904 offset mismatch");
    static_assert(offsetof(VTOL, m_vtolHeliCInfo) == 0x1918, "VTOL::m_vtolHeliCInfo offset mismatch");
    static_assert(offsetof(VTOL, m_vtolWheelInfo) == 0x20d8, "VTOL::m_vtolWheelInfo offset mismatch");
    static_assert(offsetof(VTOL, m_vtolWheels) == 0x219c, "VTOL::m_vtolWheels offset mismatch");
    static_assert(offsetof(VTOL, m_vtolMode2570) == 0x2570, "VTOL::m_vtolMode2570 offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_205E848, _ZTV4VTOL, 8); // [ZTV] 0x205e848
G4_BIND_VTABLE(off_205EBA8, _ZTV4VTOL, 872); // [ZTV] 0x205eba8
G4_BIND_VTABLE(off_205EBB8, _ZTV4VTOL, 888); // [ZTV] 0x205ebb8
G4_BIND_VTABLE(off_205EBC4, _ZTV4VTOL, 900); // [ZTV] 0x205ebc4
G4_BIND_VTABLE(off_2065108, _ZTV8Airplane, 8); // [ZTV] 0x2065108
G4_BIND_VTABLE(off_2065464, _ZTV8Airplane, 868); // [ZTV] 0x2065464
G4_BIND_VTABLE(off_2065474, _ZTV8Airplane, 884); // [ZTV] 0x2065474
G4_BIND_VTABLE(off_2065480, _ZTV8Airplane, 896); // [ZTV] 0x2065480
G4_BIND_VTABLE(off_2065BA8, _ZTV10Helicopter, 8); // [ZTV] 0x2065ba8
G4_BIND_VTABLE(off_2065F04, _ZTV10Helicopter, 868); // [ZTV] 0x2065f04
G4_BIND_VTABLE(off_2065F14, _ZTV10Helicopter, 884); // [ZTV] 0x2065f14
G4_BIND_VTABLE(off_2065F20, _ZTV10Helicopter, 896); // [ZTV] 0x2065f20
G4_BIND_VTABLE(off_20662C8, _ZTV7Jetpack, 8); // [ZTV] 0x20662c8
G4_BIND_VTABLE(off_2066624, _ZTV7Jetpack, 868); // [ZTV] 0x2066624
G4_BIND_VTABLE(off_2066634, _ZTV7Jetpack, 884); // [ZTV] 0x2066634
G4_BIND_VTABLE(off_2066640, _ZTV7Jetpack, 896); // [ZTV] 0x2066640
// Bound 16 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
