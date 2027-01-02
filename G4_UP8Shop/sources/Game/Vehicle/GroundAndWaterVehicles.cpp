#include "Core/Utils/DecompTypes.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "Game/Vehicle/GroundAndWaterVehicles.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

// Extracted own-field helpers in TU16_CollisionGrenadesAndSpawn.cpp
void g4_Car_InitOwnFields(uint32_t *self);
void g4_Car_DestroyOwnFields(uint32_t *self);
void g4_Hovercraft_DestroyOwnFields(uint32_t *self);
void g4_Boat_DestroyOwnFields(uint32_t *self);

// Runtime tracked-allocator free (Core/RecoveredDecompFuncs.inl, 0x4ebe40)
int sub_4EBE40(int a1);

extern "C" {
extern uint32_t dword_20D6ED0;
extern uint32_t dword_20D6F00;

// Shared lazy water-material init helpers (Recovered/*.c) — DO NOT TOUCH (Glitch engine)
int32_t  g4r_da9bd0(void *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3, char *g4p_a4, void *g4p_g4x0);
uint32_t g4r_e4c670(uint32_t *g4p_a1, void *g4p_g4x0, void *g4p_g4x1, int32_t g4p_g4x2);
void     g4r_e4c230(uint32_t *g4p_this);
int32_t *g4r_f32860(uint32_t *g4p_this, char *g4p_a3);
void     g4r_e4b900(char ****g4p_this);
uint32_t g4r_dac060(uint32_t *g4p_a1);

// Non-Wave3B boundary helpers still in Recovered/*.c
int32_t  g4r_8a62d0(int32_t g4p_a1);
int32_t  g4r_c81720();
void     g4r_933ff0(int32_t g4p_arg0, int32_t g4p_a2);
}

namespace {

// Exact translation of the lazy custom non-textured material initializer shared by
// Hovercraft::Hovercraft (recovered_havok.c:479913-479990 -> dword_20D6ED0) and
// Boat::Boat (recovered_havok.c:485547-485622 -> dword_20D6F00).
static void InitCustomNonTexturedMaterial(uint32_t &matSlot)
{
    uint32_t dbBuf[16];
    std::memset(dbBuf, 0, sizeof(dbBuf));
    glitch::collada::CColladaDatabase::Construct(
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(dbBuf),
        reinterpret_cast<glitch::collada::CColladaDatabase::Self *>(const_cast<char *>("./CustomNonTextured.bdae")),
        nullptr);

    uint32_t *v35 = nullptr;
    uint32_t *v34 = nullptr;
    int32_t v18 = sub_B97E20();
    g4r_da9bd0(
        &v34,
        dbBuf,
        v18,
        const_cast<char *>("Custom Non Textured No Color Mask"),
        &v35);

    if (v35 != nullptr)
    {
        int32_t off = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(*v35 - 16u));
        sub_5459C0(reinterpret_cast<volatile int32_t *>(reinterpret_cast<char *>(v35) + off));
    }

    uint32_t *v33 = nullptr;
    g4r_e4c670(
        reinterpret_cast<uint32_t *>(&v33),
        &v34, nullptr,
        0);

    if (v33 != nullptr)
        __sync_add_and_fetch(reinterpret_cast<volatile int32_t *>(v33), 1);

    uint32_t *oldMat = *reinterpret_cast<uint32_t **>(&matSlot);
    *reinterpret_cast<uint32_t **>(&matSlot) = v33;
    if (oldMat != nullptr)
    {
        bool was2 = (*oldMat == 2u);
        __sync_synchronize();
        if (was2)
            glitch::video::CMaterial::removeFromRootSceneNode(
                reinterpret_cast<glitch::video::CMaterial::Self *>(oldMat));
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(oldMat), -1) == 1)
        {
            g4r_e4c230(oldMat);
            opDeleteArray(oldMat);
        }
    }

    if (v33 != nullptr)
    {
        bool was2 = (*v33 == 2u);
        __sync_synchronize();
        if (was2)
            glitch::video::CMaterial::removeFromRootSceneNode(
                reinterpret_cast<glitch::video::CMaterial::Self *>(v33));
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v33), -1) == 1)
        {
            g4r_e4c230(v33);
            opDeleteArray(v33);
        }
    }

    uint32_t *v40 = reinterpret_cast<uint32_t *>(
        g4r_f32860(reinterpret_cast<uint32_t *>(const_cast<char *>("default")), nullptr));
    int techId = glitch::video::CMaterialRenderer::getTechniqueID(
        reinterpret_cast<glitch::video::CMaterialRenderer::Self *>(v34),
        reinterpret_cast<const glitch::core::SSharedString::Self *>(&v40));
    if (v40 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v40), -1) == 1)
        glitch::core::detail::SSharedStringHeapEntry::SData::release((const char **)reinterpret_cast<const char **>(v40));

    reinterpret_cast<uint8_t *>(*reinterpret_cast<uint32_t **>(&matSlot))[8] = static_cast<uint8_t>(techId);

    if (v34 != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(v34), -1) == 1)
    {
        g4r_e4b900(reinterpret_cast<char ****>(v34));
        opDeleteArray(v34);
    }

    g4r_dac060(dbBuf);
}

// Exact own-field initialization from g4r_930a40 (recovered_havok.c:479860-479998)
// WITHOUT the inlined Car::Car() and WITHOUT overwriting the 4 vptrs.
static void InitHovercraftOwnFields(Hovercraft *self)
{
    uint8_t *base = reinterpret_cast<uint8_t *>(self);
    sub_5201C0(reinterpret_cast<uint32_t *>(base + 6792));
    *reinterpret_cast<int32_t *>(base + 6808) = -1;
    *reinterpret_cast<int32_t *>(base + 6812) = -1;
    *reinterpret_cast<uint32_t *>(base + 6816) = 0;
    *reinterpret_cast<uint32_t *>(base + 6820) = 0;
    *reinterpret_cast<uint32_t *>(base + 6824) = 0;
    *reinterpret_cast<uint32_t *>(base + 6828) = 0;
    *reinterpret_cast<uint32_t *>(base + 6832) = 0;
    *reinterpret_cast<void **>(base + 6804) = &off_208D8A8;
    sub_86AA60(base + 6836, base);
    *reinterpret_cast<uint32_t *>(base + 6900) = 0;
    *reinterpret_cast<uint32_t *>(base + 6904) = 0;
    *reinterpret_cast<uint32_t *>(base + 6908) = 0;
    *reinterpret_cast<uint32_t *>(base + 6912) = 0;
    *reinterpret_cast<uint32_t *>(base + 6916) = 0;
    *reinterpret_cast<uint32_t *>(base + 6920) = 0;
    *reinterpret_cast<uint32_t *>(base + 6924) = 0;
    *reinterpret_cast<uint32_t *>(base + 6928) = 0;
    *reinterpret_cast<uint32_t *>(base + 6932) = 0;
    *reinterpret_cast<uint32_t *>(base + 6936) = 0;
    *reinterpret_cast<uint32_t *>(base + 6940) = 0;
    sub_5F7820(reinterpret_cast<uint32_t *>(base + 6940), 0);
    *reinterpret_cast<uint32_t *>(base + 6944) = 0;
    *reinterpret_cast<uint32_t *>(base + 6948) = 0;
    *reinterpret_cast<uint32_t *>(base + 6952) = 0;
    *reinterpret_cast<uint32_t *>(base + 6956) = 0;
    *reinterpret_cast<uint32_t *>(base + 6960) = 0;
    *reinterpret_cast<uint32_t *>(base + 6972) = 0;
    *reinterpret_cast<uint32_t *>(base + 6976) = 0;
    *reinterpret_cast<uint32_t *>(base + 6980) = 0;
    *reinterpret_cast<uint32_t *>(base + 6984) = 2;

    int v36 = 1048576000;
    int v37 = 1036831949;
    int v38 = 1048576000;
    int v39 = 1065353216;
    sub_6637F0(reinterpret_cast<uint32_t *>(base + 6988), &v36, &v37, &v38, &v39);

    *reinterpret_cast<uint32_t *>(base + 7028) = 0;
    *reinterpret_cast<uint32_t *>(base + 7024) = 0;
    *reinterpret_cast<uint32_t *>(base + 7020) = 0;
    *reinterpret_cast<uint32_t *>(base + 7032) = 0;
    *reinterpret_cast<uint32_t *>(base + 7036) = 0;
    *reinterpret_cast<uint8_t *>(base + 1311) = 1;

    if (dword_20D6ED0 == 0)
        InitCustomNonTexturedMaterial(dword_20D6ED0);

    *reinterpret_cast<uint32_t *>(base + 6848) = 0;
    *reinterpret_cast<uint32_t *>(base + 6852) = 1065353216u;
    *reinterpret_cast<uint32_t *>(base + 6856) = 0;
    *reinterpret_cast<uint32_t *>(base + 7028) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7024) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7020) = 1157234688u;
    *reinterpret_cast<uint32_t *>(base + 7032) = 0;
    *reinterpret_cast<uint32_t *>(base + 7036) = 0;
}

// Exact own-field initialization from g4r_931b30 (recovered_havok.c:485477-485629)
// WITHOUT calling Vehicle::Vehicle() and WITHOUT overwriting the 4 vptrs.
static void InitBoatOwnFields(Boat *self)
{
    uint32_t *v2 = reinterpret_cast<uint32_t *>(self);
    sub_5201C0(v2 + 634);
    v2[638] = static_cast<uint32_t>(-1);
    v2[639] = static_cast<uint32_t>(-1);
    reinterpret_cast<void **>(v2)[637] = &off_208D8A8;
    v2[640] = 0;
    v2[641] = 0;
    v2[642] = 0;
    v2[643] = 0;
    v2[644] = 0;
    sub_86AA60(v2 + 645, v2);
    sub_86AA60(v2 + 661, v2);
    v2[677] = 0;
    sub_8B4140(v2 + 678);
    v2[1215] = 0;
    reinterpret_cast<void **>(v2)[678] = &off_20668F8;
    v2[1216] = 0;
    v2[1217] = 0;
    reinterpret_cast<void **>(v2)[1174] = &off_2058ED0;
    v2[1218] = 0;
    v2[1219] = 0;
    reinterpret_cast<void **>(v2)[1191] = &off_2058E30;
    v2[1200] = 0;
    v2[1201] = 2139095039u;
    reinterpret_cast<void **>(v2)[1199] = &off_204A200;
    v2[1202] = 2139095039u;
    v2[1203] = 2139095039u;
    v2[1204] = static_cast<uint32_t>(-8388609);
    v2[1205] = static_cast<uint32_t>(-8388609);
    v2[1206] = static_cast<uint32_t>(-8388609);
    v2[1207] = 0;
    v2[1208] = 0;
    v2[1209] = 0;
    v2[1210] = 0;
    v2[1211] = 0;
    v2[1212] = 0;
    v2[1213] = 0;
    v2[1214] = 0;
    v2[1221] = 0;
    v2[1220] = 0;
    v2[1222] = 0;
    v2[1223] = 0;
    v2[1224] = 0;
    v2[1225] = 0;
    v2[1226] = 0;
    reinterpret_cast<void **>(v2)[1228] = &dword_213B814;
    v2[1227] = 0;
    v2[1229] = 0;
    v2[1230] = 0;
    v2[1231] = 0;
    v2[1232] = 0;
    v2[1233] = 0;
    v2[1234] = 0;
    v2[1235] = 0;
    v2[1236] = 0;
    sub_5F7820(v2 + 1236, 0);
    v2[1237] = 0;
    v2[1238] = 0;
    v2[1239] = 0;
    v2[1240] = 0;
    v2[1241] = 0;

    if (dword_20D6F00 == 0)
        InitCustomNonTexturedMaterial(dword_20D6F00);

    v2[648] = 0;
    v2[649] = 1065353216u;
    v2[650] = 0;
    v2[664] = 0;
    v2[665] = 1065353216u;
    v2[666] = 0;
}

constexpr float kKmhToCmPerSec = 27.777779f;
constexpr float kMetersToCm = 100.0f;
constexpr float kCmToMeters = 0.01f;
constexpr float kDegToRad = 0.017453292f;
constexpr float kGravityZ = -9.81f;
constexpr float kDoubleGravity = 19.62f;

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

static void *GetMeshFromSceneNode(void *meshSceneNode)
{
    void *mesh = nullptr;
    using GetMeshFn = void (*)(void **outMesh, void *self);
    auto **vtable = *reinterpret_cast<void ***>(meshSceneNode);
    reinterpret_cast<GetMeshFn>(vtable[72])(&mesh, meshSceneNode);
    return mesh;
}

static void ConfigureWaterClippingMesh(G4VehicleTimer12 &clipMeshRef, uint32_t &materialSlot)
{
    if ((static_cast<uint32_t>(sub_520300(&clipMeshRef)) & 0xFFu) == 0 || clipMeshRef.m_word08 == 0)
        return;

    void *clipSceneNode = sub_520290(&clipMeshRef);
    void *mesh = GetMeshFromSceneNode(clipSceneNode);

    uint32_t *attrMap = nullptr;
    G4_VCALL<void>(mesh, 32, 0, &materialSlot, &attrMap);
    if (attrMap != nullptr && __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(attrMap), -1) == 1)
    {
        glitch::video::CMaterialVertexAttributeMap::Destroy(
            reinterpret_cast<glitch::video::CMaterialVertexAttributeMap::Self **>(attrMap));
        sub_4EBE40(static_cast<int>(reinterpret_cast<uintptr_t>(attrMap)));
    }

    if (mesh != nullptr)
        sub_5459C0(reinterpret_cast<volatile int32_t *>(mesh));

    void *clipSceneNodeForOrder = sub_520290(&clipMeshRef);
    G4_VCALL<void>(clipSceneNodeForOrder, 236, 9100);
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

static void ResolvePhysicsFilePath(G4CowStringSlot &destSlot, const char *relativePath)
{
    auto *appObj = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(dword_20DDDC0));
    auto *subSys = *reinterpret_cast<uint8_t **>(appObj + 832);
    void *fileMgr = *reinterpret_cast<void **>(subSys + 32);

    if (relativePath == nullptr)
        sub_18FFFD0(const_cast<char *>("basic_string::_S_construct null not valid"));

    const uint32_t len = static_cast<uint32_t>(std::strlen(relativePath));
    char *inputStr = reinterpret_cast<char *>(byte_20D3E78);
    if (len != 0)
    {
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
        rep[2] = 0;
        rep[1] = capacity;
        inputStr = reinterpret_cast<char *>(rep + 3);
        if (len == 1u)
            inputStr[0] = relativePath[0];
        else
            std::memcpy(inputStr, relativePath, len);

        if (rep != &dword_20D3E6C)
        {
            rep[2] = 0;
            rep[0] = len;
            inputStr[len] = '\0';
        }
    }

    char *resolvedStr = nullptr;
    using ResolvePathFn = void (*)(char **outStr, void *mgr, char **inStr);
    auto **vtable = *reinterpret_cast<void ***>(fileMgr);
    reinterpret_cast<ResolvePathFn>(vtable[14])(&resolvedStr, fileMgr, &inputStr);

    const uint32_t resolvedLen = static_cast<uint32_t>(std::strlen(resolvedStr));
    g4_std::string::assign(
        reinterpret_cast<const void **>(&destSlot),
        reinterpret_cast<int *>(resolvedStr),
        resolvedLen);

    ReleaseGameAllocCowString(resolvedStr);
    ReleaseGameAllocCowString(inputStr);
}

static void ClearPhysicsBoxVector(uint32_t *vecRaw)
{
    auto *begin = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vecRaw[0]));
    auto *finish = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vecRaw[1]));
    for (uint8_t *it = begin; it != finish; it += 116)
    {
        *reinterpret_cast<void **>(it) = &off_204A200;
        void *innerBuf = *reinterpret_cast<void **>(it + 48);
        if (innerBuf != nullptr)
            opDelete(innerBuf);
    }
    vecRaw[1] = vecRaw[0];
}

static void PushBackPhysicsBox(uint32_t *vecRaw, uint32_t *srcBox)
{
    auto *finish = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vecRaw[1]));
    auto *endStorage = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(vecRaw[2]));
    if (finish == endStorage)
    {
        g4_std::vector_PhysicsBox_543af4::M_insert_aux(
            reinterpret_cast<int *>(vecRaw),
            reinterpret_cast<void **>(finish),
            srcBox);
        return;
    }

    if (finish != nullptr)
    {
        auto *dstWords = reinterpret_cast<uint32_t *>(finish);
        *reinterpret_cast<void **>(finish) = &off_204A200;
        for (int i = 1; i <= 11; ++i)
            dstWords[i] = srcBox[i];

        const uint32_t innerBegin = srcBox[12];
        const uint32_t innerFinish = srcBox[13];
        const uint32_t elemCount = static_cast<uint32_t>(static_cast<int32_t>(innerFinish - innerBegin) >> 2);
        dstWords[12] = 0;
        dstWords[13] = 0;
        dstWords[14] = 0;

        char *newBuf = nullptr;
        uint32_t byteSize = 0;
        if (elemCount != 0)
        {
            if (elemCount > 0x3FFFFFFFu)
                sub_18FFEE0();
            byteSize = elemCount * 4u;
            newBuf = reinterpret_cast<char *>(static_cast<uintptr_t>(opNew(byteSize)));
        }

        dstWords[12] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf));
        dstWords[13] = dstWords[12];
        dstWords[14] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf + byteSize));

        if (elemCount != 0)
        {
            std::memmove(newBuf, reinterpret_cast<const void *>(static_cast<uintptr_t>(innerBegin)), byteSize);
            dstWords[13] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBuf + byteSize));
        }

        for (int i = 15; i <= 28; ++i)
            dstWords[i] = srcBox[i];
    }

    vecRaw[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finish + 116));
}

static void PushBackRawPointer(uint32_t *vecRaw, void *ptr)
{
    auto *begin = reinterpret_cast<void **>(static_cast<uintptr_t>(vecRaw[0]));
    auto *finish = reinterpret_cast<void **>(static_cast<uintptr_t>(vecRaw[1]));
    auto *endStorage = reinterpret_cast<void **>(static_cast<uintptr_t>(vecRaw[2]));
    if (finish != endStorage)
    {
        if (finish != nullptr)
            *finish = ptr;
        vecRaw[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(finish + 1));
        return;
    }

    const uint32_t oldCount = static_cast<uint32_t>(finish - begin);
    uint32_t newBytes = 4u;
    if (oldCount != 0)
    {
        const uint32_t doubled = oldCount * 2u;
        if (doubled >= oldCount && doubled <= 0x3FFFFFFFu)
            newBytes = oldCount * 8u;
        else
            newBytes = 0xFFFFFFFCu;
    }

    auto *newBegin = reinterpret_cast<void **>(static_cast<uintptr_t>(opNew(newBytes)));
    if (newBegin + oldCount != nullptr)
        newBegin[oldCount] = ptr;

    if (oldCount != 0)
        std::memmove(newBegin, begin, oldCount * sizeof(void *));

    if (begin != nullptr)
        opDelete(begin);

    vecRaw[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBegin));
    vecRaw[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newBegin + oldCount + 1));
    vecRaw[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<char *>(newBegin) + newBytes));
}

static void *GetPhysicsBodyVirtualBase(void *physicsVehicleBody)
{
    auto *bytes = static_cast<uint8_t *>(physicsVehicleBody);
    auto *vptr = *reinterpret_cast<int32_t **>(physicsVehicleBody);
    return bytes + vptr[-3];
}

static void GetPhysicsBodyAabb(void *physBodyBase, float outAabb[6])
{
    using GetAabbFn = void (*)(float *out, void *self, int32_t flag);
    auto **vtable = *reinterpret_cast<void ***>(physBodyBase);
    reinterpret_cast<GetAabbFn>(vtable[43])(outAabb, physBodyBase, 1);
}

static void ComputeRotationFromTo(G4Quatf &outQuat, const G4Vec3f &fallbackAxis, G4Vec3f from, G4Vec3f to)
{
    sub_5ED3D0(&from.x);
    sub_5ED3D0(&to.x);

    const float dot = to.y * from.y + to.x * from.x + to.z * from.z;
    float normSq = 0.0f;
    if (dot >= 0.999999f)
    {
        outQuat.x = 0.0f;
        outQuat.y = 0.0f;
        outQuat.z = 0.0f;
        outQuat.w = 1.0f;
        normSq = 1.0f;
    }
    else if (dot > -0.999999f)
    {
        const float s = std::sqrt((dot + 1.0f) + (dot + 1.0f));
        const float invS = 1.0f / s;
        outQuat.x = invS * (to.z * from.y - from.z * to.y);
        outQuat.y = invS * (from.z * to.x - to.z * from.x);
        outQuat.z = invS * (from.x * to.y - from.y * to.x);
        outQuat.w = 0.5f * s;
        normSq = outQuat.z * outQuat.z + outQuat.x * outQuat.x + outQuat.w * outQuat.w + outQuat.y * outQuat.y;
    }
    else
    {
        G4Vec3f axisCopy = fallbackAxis;
        sub_8FAA50(static_cast<int>(reinterpret_cast<uintptr_t>(&outQuat)), &axisCopy.x);
        normSq = outQuat.y * outQuat.y + outQuat.z * outQuat.z + outQuat.w * outQuat.w + outQuat.x * outQuat.x;
    }

    if (normSq != 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(normSq);
        const float refinedInvLen = ((normSq * invLen) * invLen - 3.0f) * (invLen * -0.5f);
        outQuat.x *= refinedInvLen;
        outQuat.y *= refinedInvLen;
        outQuat.z *= refinedInvLen;
        outQuat.w *= refinedInvLen;
    }
}

} // namespace

// ============================================================================
// Car
// ============================================================================

Car::Car(const char *className)
    : Vehicle(className)
{
    g4_Car_InitOwnFields(reinterpret_cast<uint32_t *>(this));
}

Car::~Car()
{
    g4_Car_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Car::DeclareProperties()
{
    sub_9145A0(this);
}

void Car::PostLoadProperties()
{
    sub_8DCE70(this);
}

const void *Car::GetRtti() const
{
    return &dword_20D6EF0;
}

const void *Car::GetRttiStatic()
{
    return &dword_20D6EF0;
}

void Car::WarmUp()
{
    sub_8DCFA0(this);
}

void Car::Update(int32_t dt)
{
    sub_9101D0(reinterpret_cast<uint8_t *>(this), dt);
}

void Car::clean()
{
    sub_8DBF70(this);
}

// Binary VA: 0x900040
void Car::grabSceneNode(bool load)
{
    Vehicle::grabSceneNode(load);
    void *sceneNode = GetGlitchSceneNode();
    if (sceneNode == nullptr)
        return;

    static constexpr const char *kWheelNodeFormats[3] = {
        "wheel_front_%s-node",
        "wheel_back_%s-node",
        "wheel_back_%s%d-node",
    };

    auto *wheelBytes = static_cast<uint8_t *>(m_wheelEntries);
    char nodeName[260];
    for (int32_t wheelIdx = 0; wheelIdx < m_numberOfWheels; ++wheelIdx)
    {
        const char *side = ((wheelIdx & 1) == 0) ? "right" : "left";
        const int32_t axleIdx = wheelIdx / 2;
        const int32_t fmtIdx = (axleIdx <= 2) ? axleIdx : 2;
        if (wheelIdx <= 3)
            std::sprintf(nodeName, kWheelNodeFormats[fmtIdx], side);
        else
            std::sprintf(nodeName, kWheelNodeFormats[fmtIdx], side, axleIdx);

        void *wheelNode = FindChildSceneNode(sceneNode, nodeName);
        *reinterpret_cast<void **>(wheelBytes + 92 * wheelIdx) = wheelNode;
    }

    void *firstWheelNode = *reinterpret_cast<void **>(m_wheelEntries);
    const float *wheelBbox = G4_VCALL<const float *>(firstWheelNode, 60);
    m_field5BC[0] = static_cast<uint32_t>((wheelBbox[4] - wheelBbox[1]) * 0.5f);

    void *interiorNode = FindChildSceneNode(sceneNode, "interior-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_timer38C)),
        static_cast<int>(reinterpret_cast<uintptr_t>(interiorNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    if (selfBytes[0x51F] == 0)
    {
        auto *presetTable = reinterpret_cast<const uint8_t *>(static_cast<uintptr_t>(dword_20D90F0));
        const bool useMorpherSkin = presetTable[540u * dword_20BAD70 + 146u] != 0;
        const char *bodyMeshUid = useMorpherSkin ? "car_body-mesh-morpher-skin" : "car_body-mesh-skin";
        void *bodyNode = FindChildSceneNode(sceneNode, bodyMeshUid);
        m_vec3A4[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(bodyNode));
    }

    g4r_8a62d0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)));
    g4r_c81720();
    sub_86D0C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), false);
    sub_86D100();
    sub_86C480();

    if ((m_flags & 1u) != 0)
        CreateBody();
}

void Car::dropSceneNode()
{
    sub_8DCBA0(reinterpret_cast<uint32_t *>(this));
}

void Car::enable()
{
    sub_8DBFA0(this);
}

void Car::disable()
{
    sub_8DBFD0(this);
}

void Car::_cleanupSounds(bool /*flag*/)
{
    sub_90F4F0(this);
}

void Car::SmoothRPMCurveForSound(PhysicsVehicleStatus &st, int32_t dt)
{
    sub_8DDFD0(
        this,
        &st,
        dt);
}

void Car::playDriveSfx(uint32_t /*dt*/)
{
    // 0x8dbd10: nop
}

double Car::GetWheelWidth() const
{
    return static_cast<double>(sub_8DBCD0(this));
}

// Binary VA: 0x93b1f0
void Car::CreateBody()
{
    Vehicle::CreateBody();
    CreateWheels(nullptr);
    if (m_physicsVehicleBody != nullptr)
        return;

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);

    const G4Vec3f pos = GetPosition();
    *reinterpret_cast<G4Vec3f *>(selfBytes + 0xA50) = pos;
    const G4Quatf &rot = GetRotation();
    *reinterpret_cast<G4Quatf *>(selfBytes + 0xA5C) = rot;
    *reinterpret_cast<G4Vec3f *>(selfBytes + 0xA78) = m_centerOfMass;

    const char *objName = GetName();
    g4_std::string::assign(
        reinterpret_cast<const void **>(selfBytes + 0xA14),
        reinterpret_cast<int *>(const_cast<char *>(objName)),
        std::strlen(objName));

    // Copy LevelObject water buoyancy/drag parameters (+0x144..+0x15b) into PhysicsCarCInfo (+0xa28..+0xa3f).
    std::memcpy(selfBytes + 0xA28, &m_waterVolumeFactor, 6 * sizeof(uint32_t));

    ResolvePhysicsFilePath(*reinterpret_cast<G4CowStringSlot *>(selfBytes + 0xA18), m_physicsFile.data);

    // Mirror axle wheel suspension parameters from base handling to drift (+0x11d4) and burnout (+0x152c).
    for (int axle = 0; axle < 8; ++axle)
    {
        const uint32_t baseOff = 0xB18u + static_cast<uint32_t>(axle) * 0x50u;
        const uint32_t driftOff = 0x11D8u + static_cast<uint32_t>(axle) * 0x50u;
        const uint32_t burnoutOff = 0x1530u + static_cast<uint32_t>(axle) * 0x50u;
        const uint32_t val00 = *reinterpret_cast<uint32_t *>(selfBytes + baseOff);
        const uint32_t val18 = *reinterpret_cast<uint32_t *>(selfBytes + baseOff + 0x18u);
        const uint32_t val20 = *reinterpret_cast<uint32_t *>(selfBytes + baseOff + 0x20u);

        *reinterpret_cast<uint32_t *>(selfBytes + driftOff) = val00;
        *reinterpret_cast<uint32_t *>(selfBytes + driftOff + 0x18u) = val18;
        *reinterpret_cast<uint32_t *>(selfBytes + driftOff + 0x20u) = val20;

        *reinterpret_cast<uint32_t *>(selfBytes + burnoutOff) = val00;
        *reinterpret_cast<uint32_t *>(selfBytes + burnoutOff + 0x18u) = val18;
        *reinterpret_cast<uint32_t *>(selfBytes + burnoutOff + 0x20u) = val20;
    }

    auto *hardpointHeights = m_hardpointHeight;
    auto *wheelWidthPercents = m_wheelWidthPercent;

    // Duplicate even-wheel parameters to paired odd-wheel slots across all 8 axle pairs (16 wheels).
    for (int wheelIdx = 0; wheelIdx < 16; wheelIdx += 2)
    {
        const uint32_t pairOff = static_cast<uint32_t>(wheelIdx / 2) * 0x50u;
        const uint32_t wordPairOff = static_cast<uint32_t>(wheelIdx) * 4u;

        // Base handling wheel pair
        auto *basePair = selfBytes + 0xB18u + pairOff;
        const float baseSusp = *reinterpret_cast<float *>(basePair + 0x08u);
        *reinterpret_cast<float *>(basePair + 0x30u) = baseSusp;
        const float baseSuspDoubled = baseSusp + baseSusp;
        *reinterpret_cast<uint32_t *>(basePair + 0x48u) = *reinterpret_cast<uint32_t *>(basePair + 0x20u);
        *reinterpret_cast<uint32_t *>(basePair + 0x40u) = *reinterpret_cast<uint32_t *>(basePair + 0x18u);
        *reinterpret_cast<uint32_t *>(basePair + 0x28u) = *reinterpret_cast<uint32_t *>(basePair + 0x00u);
        *reinterpret_cast<uint32_t *>(basePair + 0x3Cu) = *reinterpret_cast<uint32_t *>(basePair + 0x14u);
        *reinterpret_cast<uint32_t *>(basePair + 0x34u) = *reinterpret_cast<uint32_t *>(basePair + 0x0Cu);
        *reinterpret_cast<float *>(basePair + 0x10u) = baseSuspDoubled;
        *reinterpret_cast<float *>(basePair + 0x38u) = baseSuspDoubled;
        sub_6645E0();
        *reinterpret_cast<float *>(basePair + 0x1Cu) = kDoubleGravity;
        *reinterpret_cast<float *>(basePair + 0x44u) = kDoubleGravity;

        *reinterpret_cast<uint32_t *>(selfBytes + 0xE04u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xE00u + wordPairOff);
        selfBytes[0xE59u + wheelIdx] = selfBytes[0xE58u + wheelIdx];
        *reinterpret_cast<uint32_t *>(selfBytes + 0xE6Cu + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xE68u + wordPairOff);
        selfBytes[0xEA9u + wheelIdx] = selfBytes[0xEA8u + wheelIdx];
        *reinterpret_cast<uint32_t *>(selfBytes + 0xEBCu + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xEB8u + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0xF04u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF00u + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0xF44u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF40u + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0xF84u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF80u + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0xFC4u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0xFC0u + wordPairOff);

        if (wheelIdx > 5)
        {
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF00u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF10u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF40u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF50u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF80u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF90u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xFC0u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xFD0u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF04u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF14u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF44u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF54u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xF84u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xF94u);
            *reinterpret_cast<uint32_t *>(selfBytes + 0xFC4u + wordPairOff) = *reinterpret_cast<uint32_t *>(selfBytes + 0xFD4u);
            hardpointHeights[wheelIdx >> 1] = hardpointHeights[2];
        }

        // Drift handling wheel pair
        auto *driftPair = selfBytes + 0x11D8u + pairOff;
        const float driftSusp = *reinterpret_cast<float *>(driftPair + 0x08u);
        *reinterpret_cast<float *>(driftPair + 0x30u) = driftSusp;
        const float driftSuspDoubled = driftSusp + driftSusp;
        *reinterpret_cast<uint32_t *>(driftPair + 0x3Cu) = *reinterpret_cast<uint32_t *>(driftPair + 0x14u);
        *reinterpret_cast<uint32_t *>(driftPair + 0x34u) = *reinterpret_cast<uint32_t *>(driftPair + 0x0Cu);
        *reinterpret_cast<float *>(driftPair + 0x10u) = driftSuspDoubled;
        *reinterpret_cast<float *>(driftPair + 0x38u) = driftSuspDoubled;
        sub_6645E0();
        *reinterpret_cast<float *>(driftPair + 0x1Cu) = kDoubleGravity;
        *reinterpret_cast<uint32_t *>(driftPair + 0x48u) = *reinterpret_cast<uint32_t *>(driftPair + 0x20u);
        *reinterpret_cast<uint32_t *>(driftPair + 0x40u) = *reinterpret_cast<uint32_t *>(driftPair + 0x18u);
        *reinterpret_cast<float *>(driftPair + 0x44u) = kDoubleGravity;
        *reinterpret_cast<uint32_t *>(driftPair + 0x28u) = *reinterpret_cast<uint32_t *>(driftPair + 0x00u);

        *reinterpret_cast<uint32_t *>(selfBytes + 0x1458u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x1454u + wordPairOff);
        selfBytes[0x1495u + wheelIdx] = selfBytes[0x1494u + wheelIdx];
        *reinterpret_cast<uint32_t *>(selfBytes + 0x14A8u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x14A4u + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0x14F0u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x14ECu + wordPairOff);

        // Burnout handling wheel pair
        auto *burnoutPair = selfBytes + 0x1530u + pairOff;
        const float burnoutSusp = *reinterpret_cast<float *>(burnoutPair + 0x08u);
        *reinterpret_cast<uint32_t *>(burnoutPair + 0x3Cu) = *reinterpret_cast<uint32_t *>(burnoutPair + 0x14u);
        *reinterpret_cast<float *>(burnoutPair + 0x30u) = burnoutSusp;
        const float burnoutSuspDoubled = burnoutSusp + burnoutSusp;
        *reinterpret_cast<uint32_t *>(burnoutPair + 0x34u) = *reinterpret_cast<uint32_t *>(burnoutPair + 0x0Cu);
        *reinterpret_cast<float *>(burnoutPair + 0x10u) = burnoutSuspDoubled;
        *reinterpret_cast<float *>(burnoutPair + 0x38u) = burnoutSuspDoubled;
        sub_6645E0();
        *reinterpret_cast<float *>(burnoutPair + 0x1Cu) = kDoubleGravity;
        *reinterpret_cast<uint32_t *>(burnoutPair + 0x48u) = *reinterpret_cast<uint32_t *>(burnoutPair + 0x20u);
        *reinterpret_cast<uint32_t *>(burnoutPair + 0x40u) = *reinterpret_cast<uint32_t *>(burnoutPair + 0x18u);
        *reinterpret_cast<float *>(burnoutPair + 0x44u) = kDoubleGravity;
        *reinterpret_cast<uint32_t *>(burnoutPair + 0x28u) = *reinterpret_cast<uint32_t *>(burnoutPair + 0x00u);

        *reinterpret_cast<uint32_t *>(selfBytes + 0x17B0u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x17ACu + wordPairOff);
        selfBytes[0x17EDu + wheelIdx] = selfBytes[0x17ECu + wheelIdx];
        *reinterpret_cast<uint32_t *>(selfBytes + 0x1800u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x17FCu + wordPairOff);
        *reinterpret_cast<uint32_t *>(selfBytes + 0x1848u + wordPairOff) =
            *reinterpret_cast<uint32_t *>(selfBytes + 0x1844u + wordPairOff);
    }

    *reinterpret_cast<uint32_t *>(selfBytes + 0xE48) = *reinterpret_cast<uint32_t *>(selfBytes + 0xDA0);
    sub_6645E0();
    *reinterpret_cast<float *>(selfBytes + 0x1190) = 0.0f;
    *reinterpret_cast<float *>(selfBytes + 0x1194) = 0.0f;
    *reinterpret_cast<float *>(selfBytes + 0x1198) = m_extraGravityWs;
    *reinterpret_cast<float *>(selfBytes + 0xE50) = kDegToRad * m_maxSteeringAngle;
    *reinterpret_cast<float *>(selfBytes + 0xE54) = 0.44583336f * m_maxSpeedFullSteeringAngle;
    sub_6645E0();

    *reinterpret_cast<float *>(selfBytes + 0xAA0) = 0.0f;
    *reinterpret_cast<float *>(selfBytes + 0xAA4) = 0.0f;
    *reinterpret_cast<float *>(selfBytes + 0xAA8) = kGravityZ;
    *reinterpret_cast<float *>(selfBytes + 0xE44) = 0.0f;

    const int32_t numWheels = *reinterpret_cast<int32_t *>(selfBytes + 0xB10);
    auto *wheelEntriesBase = static_cast<uint8_t *>(m_wheelEntries);
    for (int32_t i = 0; i < numWheels; ++i)
    {
        const auto *entry = reinterpret_cast<const float *>(wheelEntriesBase + 92 * i);
        const float radiusM = static_cast<float>(static_cast<int32_t>(entry[7] + 0.5f)) * kCmToMeters;
        const float widthM = wheelWidthPercents[i >> 1] * radiusM;
        const uint32_t wheelOff = static_cast<uint32_t>(i) * 0x28u;

        *reinterpret_cast<float *>(selfBytes + 0xB14u + wheelOff) = radiusM;
        *reinterpret_cast<float *>(selfBytes + 0x11D4u + wheelOff) = radiusM;
        *reinterpret_cast<float *>(selfBytes + 0x152Cu + wheelOff) = radiusM;
        *reinterpret_cast<float *>(selfBytes + 0xB1Cu + wheelOff) = widthM;
        *reinterpret_cast<float *>(selfBytes + 0x11DCu + wheelOff) = widthM;
        *reinterpret_cast<float *>(selfBytes + 0x1534u + wheelOff) = widthM;

        *reinterpret_cast<float *>(selfBytes + 0xE44) +=
            radiusM * (*reinterpret_cast<float *>(selfBytes + 0xE00u + static_cast<uint32_t>(i) * 4u));

        auto *hardpoint = reinterpret_cast<G4Vec3f *>(selfBytes + 0x1000u + static_cast<uint32_t>(i) * 12u);
        hardpoint->x = entry[5] * kCmToMeters;
        hardpoint->y = entry[6] * kCmToMeters;
        hardpoint->z = hardpointHeights[i >> 1];
    }

    // Original v1.8.2f behavior: spawns body +1000 cm above ground with a fixed initial quaternion
    // before sub_870CB0 syncs the physics body transform back to the vehicle.
    sub_6645E0();
    *reinterpret_cast<float *>(selfBytes + 0xA58) += 1000.0f;
    ComputeRotationFromTo(
        *reinterpret_cast<G4Quatf *>(selfBytes + 0xA5C),
        G4Vec3f{0.0f, -1.0f, 0.0f},
        G4Vec3f{0.0f, -1.0f, 0.0f},
        G4Vec3f{-1.0f, 0.5f, 0.0f});

    *reinterpret_cast<void **>(selfBytes + 0xA10) = this;
    *reinterpret_cast<uint32_t *>(selfBytes + 0xA44) = 3u;
    *reinterpret_cast<float *>(selfBytes + 0xB0C) += 1.0f;
    *reinterpret_cast<int32_t *>(selfBytes + 0x11C8) = m_wheelsCollideWithWater ? 3 : 4;
    *reinterpret_cast<PhysicsVehicleWheelFrictionCallback **>(selfBytes + 0x11C0) =
        static_cast<PhysicsVehicleWheelFrictionCallback *>(this);

    void *sceneNode = GetGlitchSceneNode();
    const float *sceneBbox = G4_VCALL<const float *>(sceneNode, 60);
    float bboxCopy[6];
    std::memcpy(bboxCopy, sceneBbox, sizeof(bboxCopy));

    auto *boxVec = reinterpret_cast<uint32_t *>(selfBytes + 0xA1C);
    ClearPhysicsBoxVector(boxVec);

    // Front collision box (+0x1884)
    *reinterpret_cast<uint32_t *>(selfBytes + 0x1888) = 1u;
    std::memcpy(selfBytes + 0x188C, bboxCopy, sizeof(bboxCopy));
    PushBackPhysicsBox(boxVec, reinterpret_cast<uint32_t *>(selfBytes + 0x1884));

    // Middle/roof collision box (+0x18f8)
    *reinterpret_cast<uint32_t *>(selfBytes + 0x18FC) = 3u;
    *reinterpret_cast<uint32_t *>(selfBytes + 0x194C) = 0u;
    std::memcpy(selfBytes + 0x1900, bboxCopy, sizeof(bboxCopy));
    PushBackPhysicsBox(boxVec, reinterpret_cast<uint32_t *>(selfBytes + 0x18F8));

    // Back collision box (+0x196c)
    *reinterpret_cast<uint32_t *>(selfBytes + 0x1970) = 2u;
    std::memcpy(selfBytes + 0x1974, bboxCopy, sizeof(bboxCopy));
    PushBackPhysicsBox(boxVec, reinterpret_cast<uint32_t *>(selfBytes + 0x196C));

    void *physMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsVehicleBody = G4_VCALL<void *>(physMgr, 92, m_physicsCarCInfo);

    if (m_physicsVehicleBody != nullptr)
    {
        void *physBodyBase = GetPhysicsBodyVirtualBase(m_physicsVehicleBody);
        if (G4_VCALL<void *>(physBodyBase, 40) != nullptr)
        {
            float bodyAabb[6];
            GetPhysicsBodyAabb(physBodyBase, bodyAabb);
            bodyAabb[0] -= 20.0f;
            bodyAabb[1] -= 20.0f;
            bodyAabb[2] -= 20.0f;
            bodyAabb[3] += 20.0f;
            bodyAabb[4] += 20.0f;
            bodyAabb[5] += 20.0f;

            const float spanX = bodyAabb[3] - bodyAabb[0];
            const float spanY = bodyAabb[4] - bodyAabb[1];
            const float spanZ = bodyAabb[5] - bodyAabb[2];

            // Front box bounds (entry 0, float offsets [2..7])
            auto *frontBoxes = *reinterpret_cast<float **>(
                static_cast<uint8_t *>(G4_VCALL<void *>(physBodyBase, 40)) + 16);
            std::memcpy(frontBoxes + 2, bodyAabb, sizeof(bodyAabb));
            frontBoxes[6] = spanY * 0.33f + bodyAabb[1];
            frontBoxes[4] = bodyAabb[5] - spanZ;

            // Back box bounds (entry 2, float offsets [60..65])
            auto *backBoxes = *reinterpret_cast<float **>(
                static_cast<uint8_t *>(G4_VCALL<void *>(physBodyBase, 40)) + 16);
            std::memcpy(backBoxes + 60, bodyAabb, sizeof(bodyAabb));
            backBoxes[61] = bodyAabb[4] - spanY * 0.25f;
            backBoxes[62] = bodyAabb[5] - spanZ;

            // Middle/roof box bounds (entry 1, float offsets [31..36])
            auto *midBoxes = *reinterpret_cast<float **>(
                static_cast<uint8_t *>(G4_VCALL<void *>(physBodyBase, 40)) + 16);
            std::memcpy(midBoxes + 31, bodyAabb, sizeof(bodyAabb));
            midBoxes[32] = frontBoxes[6];
            midBoxes[35] = backBoxes[61];
            const float insetMinX = spanX * 0.25f + bodyAabb[0];
            midBoxes[31] = insetMinX;
            midBoxes[33] = bodyAabb[5] - 0.25f * spanZ;
            midBoxes[34] = insetMinX + 0.5f * spanX;
        }
    }

    sub_870CB0(reinterpret_cast<float *>(this));
}

void Car::ChangeHandling(int32_t handling)
{
    sub_8E8990(reinterpret_cast<uint32_t *>(this), handling);
}

void Car::UpdateCollision(int32_t dt)
{
    sub_8DC040(this, dt);
}

void Car::PostLoad(bool flag)
{
    sub_8DC0E0(this, flag ? 1 : 0);
}

double Car::getMaxSpeed() const
{
    return static_cast<double>(sub_95F080(this));
}

void Car::UpdateVFX(bool flag)
{
    sub_937490(this, flag ? 1 : 0);
}

void Car::setMaxSpeed(const float &speed)
{
    sub_8DBD20(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Car::setMaxTorque(const float &torque)
{
    sub_8DBD60(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Car::SetupSceneNodeHierarchy()
{
    sub_900410(this);
}

const char *Car::GetAnamorphicMeshHintName() const
{
    return sub_8DBDA0();
}

const char *Car::GetGlowMeshHintName() const
{
    return sub_8DBDC0();
}

void Car::VerifyLayout()
{
    struct Probe : Car { uint8_t tail; };
    static_assert(sizeof(Car) == 0x1a88, "Car sizeof mismatch");
    static_assert(alignof(Car) == 4, "Car alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1a88, "Car dsize mismatch");
    static_assert(offsetof(Car, m_carField9E8) == 0x9e8, "Car::m_carField9E8 offset mismatch");
    static_assert(offsetof(Car, m_carEmitter9EC) == 0x9ec, "Car::m_carEmitter9EC offset mismatch");
    static_assert(offsetof(Car, m_physicsCarCInfo) == 0xa0c, "Car::m_physicsCarCInfo offset mismatch");
    static_assert(offsetof(Car, m_vfxFlyingParticlesHitEnergyThreshold) == 0x1a74,
                  "Car::m_vfxFlyingParticlesHitEnergyThreshold offset mismatch");
}

// ============================================================================
// Hovercraft
// ============================================================================

Hovercraft::Hovercraft(const char *className)
    : Car(className)
{
    InitHovercraftOwnFields(this);
}

Hovercraft::~Hovercraft()
{
    g4_Hovercraft_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Hovercraft::DeclareProperties()
{
    sub_916E60(this);
}

// Binary VA: 0x8e2d20
void Hovercraft::PostLoadProperties()
{
    Vehicle::PostLoadProperties();

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);
    m_vfxFlyingParticlesSpeedThreshold *= kKmhToCmPerSec;
    *reinterpret_cast<int32_t *>(selfBytes + 0xB10) = m_numberOfWheels;
    *reinterpret_cast<uint32_t *>(selfBytes + 0x9D4) = *reinterpret_cast<uint32_t *>(selfBytes + 0xE40);
    *reinterpret_cast<uint32_t *>(selfBytes + 0x9D8) = *reinterpret_cast<uint32_t *>(selfBytes + 0xD94);

    sub_86AB70(static_cast<int>(reinterpret_cast<uintptr_t>(&m_hoverPropeller1AB4)));

    *reinterpret_cast<float *>(selfBytes + 0x1B10) *= kMetersToCm;
    *reinterpret_cast<float *>(selfBytes + 0x1B14) *= kMetersToCm;

    const int32_t vfxId0 = *reinterpret_cast<int32_t *>(selfBytes + 0x1B34);
    if (!sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(GetVFXManagerInstance())), vfxId0))
        *reinterpret_cast<int32_t *>(selfBytes + 0x1B34) = -1;

    const int32_t vfxId1 = *reinterpret_cast<int32_t *>(selfBytes + 0x1B38);
    if (!sub_78CBA0(static_cast<int>(reinterpret_cast<uintptr_t>(GetVFXManagerInstance())), vfxId1))
        *reinterpret_cast<int32_t *>(selfBytes + 0x1B38) = -1;
}

const void *Hovercraft::GetRtti() const
{
    return &dword_20D6ED4;
}

const void *Hovercraft::GetRttiStatic()
{
    return &dword_20D6ED4;
}

void Hovercraft::Update(int32_t dt)
{
    sub_9107D0(this, dt);
}

// Binary VA: 0x9020a0
void Hovercraft::grabSceneNode(bool load)
{
    Car::grabSceneNode(load);
    void *sceneNode = GetGlitchSceneNode();

    void *propNode = FindChildSceneNode(sceneNode, "Helis_00-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_hoverPropeller1AB4.m_timer)),
        static_cast<int>(reinterpret_cast<uintptr_t>(propNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    g4r_c81720();

    void *waterClipNode = FindChildSceneNode(sceneNode, "water_clipping-mesh");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_hoverTimer1A88)),
        static_cast<int>(reinterpret_cast<uintptr_t>(waterClipNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    ConfigureWaterClippingMesh(m_hoverTimer1A88, dword_20D6ED0);

    void *waterTrailDummy = FindChildSceneNode(sceneNode, "dummy_p_watertrail_boat_00-node");
    if (waterTrailDummy != nullptr)
    {
        const auto *dummyPos = G4_VCALL<const uint32_t *>(waterTrailDummy, 180);
        m_hoverTail1B20[2] = dummyPos[0];
        m_hoverTail1B20[3] = dummyPos[1];
        m_hoverTail1B20[4] = dummyPos[2];
    }

    char rudderName[16];
    for (uint32_t rudderIdx = 0;; ++rudderIdx)
    {
        std::snprintf(rudderName, sizeof(rudderName), "Rudder_%02u-node", rudderIdx);
        void *rudderNode = FindChildSceneNode(sceneNode, rudderName);
        if (rudderNode == nullptr)
            break;
        PushBackRawPointer(m_hoverData1AF4, rudderNode);
    }

    sub_86D100();
    if ((m_flags & 1u) != 0)
        CreateBody();
}

void Hovercraft::dropSceneNode()
{
    sub_8DF080(reinterpret_cast<uint32_t *>(this));
}

double Hovercraft::GetMeshUpOffset() const
{
    return static_cast<double>(sub_8DCAC0(reinterpret_cast<float *>(const_cast<Hovercraft *>(this))));
}

void Hovercraft::startDriving()
{
    sub_8DCBD0(this);
}

void Hovercraft::stopDriving()
{
    // sub_8DC8D0 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_8DC8D0(0.0L, this);
}

void Hovercraft::turn(bool flag, float value)
{
    sub_8DC000(this, flag ? 1 : 0, value);
}

bool Hovercraft::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F210()) & 0xFFu) != 0;
}

double Hovercraft::getMaxSpeed() const
{
    return static_cast<double>(sub_95F220(this));
}

void Hovercraft::UpdateVFX(bool flag)
{
    sub_937D60(this, flag ? 1 : 0);
}

void Hovercraft::VerifyLayout()
{
    struct Probe : Hovercraft { uint8_t tail; };
    static_assert(sizeof(Hovercraft) == 0x1b80, "Hovercraft sizeof mismatch");
    static_assert(alignof(Hovercraft) == 4, "Hovercraft alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1b80, "Hovercraft dsize mismatch");
    static_assert(offsetof(Hovercraft, m_hoverTimer1A88) == 0x1a88, "Hovercraft::m_hoverTimer1A88 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverEmitter1A94) == 0x1a94, "Hovercraft::m_hoverEmitter1A94 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverPropeller1AB4) == 0x1ab4, "Hovercraft::m_hoverPropeller1AB4 offset mismatch");
    static_assert(offsetof(Hovercraft, m_hoverHandle1B1C) == 0x1b1c, "Hovercraft::m_hoverHandle1B1C offset mismatch");
}

// ============================================================================
// Boat
// ============================================================================

Boat::Boat(const char *className)
    : Vehicle(className)
{
    InitBoatOwnFields(this);
}

Boat::~Boat()
{
    g4_Boat_DestroyOwnFields(reinterpret_cast<uint32_t *>(this));
}

void Boat::DeclareProperties()
{
    sub_9171F0(this);
}

void Boat::PostLoadProperties()
{
    sub_8DD080(this);
}

const void *Boat::GetRtti() const
{
    return &dword_20D6F04;
}

const void *Boat::GetRttiStatic()
{
    return &dword_20D6F04;
}

void Boat::WarmUp()
{
    sub_8DC250(this);
}

void Boat::Update(int32_t dt)
{
    sub_8E0610(this, dt);
}

void Boat::init()
{
    sub_8DBF10(this);
}

// Binary VA: 0x901500
void Boat::grabSceneNode(bool load)
{
    Vehicle::grabSceneNode(load);
    void *sceneNode = GetGlitchSceneNode();

    void *prop0Node = FindChildSceneNode(sceneNode, "Helis_00-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_boatPropeller0.m_timer)),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop0Node)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    void *prop1Node = FindChildSceneNode(sceneNode, "Helis_01-node");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_boatPropeller1.m_timer)),
        static_cast<int>(reinterpret_cast<uintptr_t>(prop1Node)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    if ((static_cast<uint32_t>(g4r_c81720()) & 0xFFu) != 0 && (m_flags & 1u) != 0)
        CreateBody();

    void *waterClipNode = FindChildSceneNode(sceneNode, "water_clipping-mesh");
    sub_520270(
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_boatTimer9E8)),
        static_cast<int>(reinterpret_cast<uintptr_t>(waterClipNode)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));

    ConfigureWaterClippingMesh(m_boatTimer9E8, dword_20D6F00);

    void *waterTrailDummy = FindChildSceneNode(sceneNode, "dummy_p_watertrail_boat_00-node");
    if (waterTrailDummy != nullptr)
    {
        const auto *dummyPos = G4_VCALL<const uint32_t *>(waterTrailDummy, 180);
        m_boatTail135C[0] = dummyPos[0];
        m_boatTail135C[1] = dummyPos[1];
        m_boatTail135C[2] = dummyPos[2];
    }

    sub_86D100();
    if ((m_flags & 1u) != 0)
        CreateBody();
}

void Boat::dropSceneNode()
{
    sub_8DCD40(reinterpret_cast<uint32_t *>(this));
}

int32_t Boat::getProperty(int32_t propId) const
{
    return sub_8DC150(this, propId);
}

void Boat::SpecialUpdateStatus(PhysicsVehicleStatus &st)
{
    sub_8DCFD0(
        this,
        reinterpret_cast<float *>(&st));
}

void Boat::playDriveSfx(uint32_t /*dt*/)
{
    sub_90EA00(reinterpret_cast<uint8_t *>(this));
}

void Boat::startDriving()
{
    sub_8DCC10(this);
}

void Boat::stopDriving()
{
    // sub_8DC910 has a phantom leading long double parameter in DecompForwardDecls.h
    sub_8DC910(0.0L, this);
}

// Binary VA: 0x93c8f0
void Boat::CreateBody()
{
    Vehicle::CreateBody();
    if (m_physicsVehicleBody != nullptr)
        return;

    auto *selfBytes = reinterpret_cast<uint8_t *>(this);

    const G4Vec3f pos = GetPosition();
    *reinterpret_cast<G4Vec3f *>(selfBytes + 0xADC) = pos;
    const G4Quatf &rot = GetRotation();
    *reinterpret_cast<G4Quatf *>(selfBytes + 0xAE8) = rot;
    *reinterpret_cast<G4Vec3f *>(selfBytes + 0xB04) = m_centerOfMass;

    // Copy LevelObject water buoyancy/drag parameters (+0x144..+0x15b) into PhysicsBoatCInfo (+0xab4..+0xacb).
    std::memcpy(selfBytes + 0xAB4, &m_waterVolumeFactor, 6 * sizeof(uint32_t));

    ResolvePhysicsFilePath(*reinterpret_cast<G4CowStringSlot *>(selfBytes + 0xAA4), m_physicsFile.data);

    *reinterpret_cast<void **>(selfBytes + 0xA9C) = this;
    const char *objName = GetName();
    g4_std::string::assign(
        reinterpret_cast<const void **>(selfBytes + 0xAA0),
        reinterpret_cast<int *>(const_cast<char *>(objName)),
        std::strlen(objName));
    *reinterpret_cast<uint32_t *>(selfBytes + 0xAD0) = 3u;

    void *sceneNode = GetGlitchSceneNode();
    const float *sceneBbox = G4_VCALL<const float *>(sceneNode, 60);
    *reinterpret_cast<uint32_t *>(selfBytes + 0x12C0) = 1u;
    std::memcpy(selfBytes + 0x12C4, sceneBbox, 6 * sizeof(float));

    PushBackPhysicsBox(
        reinterpret_cast<uint32_t *>(selfBytes + 0xAA8),
        reinterpret_cast<uint32_t *>(selfBytes + 0x12BC));

    void *physMgr = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_6645E0()));
    m_physicsVehicleBody = G4_VCALL<void *>(physMgr, 92, m_physicsBoatCInfo);

    if (m_physicsVehicleBody != nullptr)
    {
        void *physBodyBase = GetPhysicsBodyVirtualBase(m_physicsVehicleBody);
        if (G4_VCALL<void *>(physBodyBase, 40) != nullptr)
        {
            float bodyAabb[6];
            GetPhysicsBodyAabb(physBodyBase, bodyAabb);
            for (int i = 0; i < 6; ++i)
                bodyAabb[i] *= 1.1f;

            auto *collisionBoxes = *reinterpret_cast<float **>(
                static_cast<uint8_t *>(G4_VCALL<void *>(physBodyBase, 40)) + 16);
            std::memcpy(collisionBoxes + 2, bodyAabb, sizeof(bodyAabb));
        }
    }
}

bool Boat::hasWheels() const
{
    return (static_cast<uint32_t>(sub_95F020()) & 0xFFu) != 0;
}

// Binary VA: 0x8ddab0
void Boat::PostLoad(bool flag)
{
    if (flag)
        Vehicle::PostLoad(true);
    if ((m_flags & 1u) != 0)
        CreateBody();
}

double Boat::getMaxSpeed() const
{
    return static_cast<double>(sub_95F030(this));
}

// Binary VA: 0x935a20
void Boat::UpdateVFX(bool flag)
{
    Vehicle::UpdateVFX(flag);
    sub_935740(static_cast<int>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0);
    g4r_933ff0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), flag ? 1 : 0);
}

void Boat::setMaxSpeed(const float &speed)
{
    sub_8DBC90(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&speed)));
}

void Boat::setMaxTorque(const float &torque)
{
    sub_8DBCB0(
        this,
        reinterpret_cast<uint32_t *>(const_cast<float *>(&torque)));
}

void Boat::VerifyLayout()
{
    struct Probe : Boat { uint8_t tail; };
    static_assert(sizeof(Boat) == 0x1368, "Boat sizeof mismatch");
    static_assert(alignof(Boat) == 4, "Boat alignof mismatch");
    static_assert(offsetof(Probe, tail) == 0x1368, "Boat dsize mismatch");
    static_assert(offsetof(Boat, m_boatTimer9E8) == 0x9e8, "Boat::m_boatTimer9E8 offset mismatch");
    static_assert(offsetof(Boat, m_boatEmitter9F4) == 0x9f4, "Boat::m_boatEmitter9F4 offset mismatch");
    static_assert(offsetof(Boat, m_boatPropeller0) == 0xa14, "Boat::m_boatPropeller0 offset mismatch");
    static_assert(offsetof(Boat, m_boatPropeller1) == 0xa54, "Boat::m_boatPropeller1 offset mismatch");
    static_assert(offsetof(Boat, m_physicsBoatCInfo) == 0xa98, "Boat::m_physicsBoatCInfo offset mismatch");
    static_assert(offsetof(Boat, m_boatHandle1350) == 0x1350, "Boat::m_boatHandle1350 offset mismatch");
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20654A8, _ZTV4Boat, 8); // [ZTV] 0x20654a8
G4_BIND_VTABLE(off_20657F8, _ZTV4Boat, 856); // [ZTV] 0x20657f8
G4_BIND_VTABLE(off_2065808, _ZTV4Boat, 872); // [ZTV] 0x2065808
G4_BIND_VTABLE(off_2065814, _ZTV4Boat, 884); // [ZTV] 0x2065814
G4_BIND_VTABLE(off_2065828, _ZTV3Car, 8); // [ZTV] 0x2065828
G4_BIND_VTABLE(off_2065B78, _ZTV3Car, 856); // [ZTV] 0x2065b78
G4_BIND_VTABLE(off_2065B88, _ZTV3Car, 872); // [ZTV] 0x2065b88
G4_BIND_VTABLE(off_2065B94, _ZTV3Car, 884); // [ZTV] 0x2065b94
G4_BIND_VTABLE(off_2065F48, _ZTV10Hovercraft, 8); // [ZTV] 0x2065f48
G4_BIND_VTABLE(off_2066298, _ZTV10Hovercraft, 856); // [ZTV] 0x2066298
G4_BIND_VTABLE(off_20662A8, _ZTV10Hovercraft, 872); // [ZTV] 0x20662a8
G4_BIND_VTABLE(off_20662B4, _ZTV10Hovercraft, 884); // [ZTV] 0x20662b4
// Bound 12 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
