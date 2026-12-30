#pragma once

#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/Online/OnlineClanAndVip.h"
#include "Game/Online/SystemSingletons.h"
#include "Game/Rendering/SceneUserDataAndGameplayMisc.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Phase 2 Slice #74: Wave 30D-1 (9 unlanded classes) + Wave 30D-5 (18 pure
// interfaces & small functors) = 27 ZERO-PCH classes, 43 virtual slots.
//
// Note: The 5 glf::Singleton<LNService/VFXManager/Trace/DebugSwitches/ConfigFile>
// vtables in 30D-1 are already emitted in libGangstar4Core.a and are not
// duplicated here.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

// ============================================================================
// Part A: Wave 30D-1 Unlanded Singletons & Small Concrete Classes (9)
// ============================================================================

// 1. OnlineAvatarProfile (TU01, 0x02048400, 16 B _ZTV, 2 slots, opNew(0x94 = 148 B))
class OnlineAvatarProfile : public OnlineProfileBase {
public:
    ~OnlineAvatarProfile() override; // [0..1] D1: 0x4f2100, D0: 0x4f2000

    uint32_t m_fields[34]; // +0x0c..+0x93 -> sizeof == 148 (0x94)
};

// 2. RefCountedUserData (TU01, 0x02048410, 24 B _ZTV, 4 slots, sizeof == 8)
class RefCountedUserData : public glitch::IUserData {
public:
    ~RefCountedUserData() override; // [0..1] D1: 0x5418a0, D0: 0x541d00
    void grab() override;           // [2]    0x542530
    void drop() override;           // [3]    0x542670

    int32_t m_refCount; // +0x04 -> sizeof == 8
};

// 3. OnlineTrackingPayload (TU01, 0x02048450, 16 B _ZTV, 2 slots, opNew(0x1a8 = 424 B))
class OnlineTrackingPayload {
public:
    virtual ~OnlineTrackingPayload(); // [0..1] D1: 0x4f11b0, D0: 0x4f7fb0

    uint32_t m_fields[105]; // +0x04..+0x1a7 -> sizeof == 424 (0x1a8)
};

// 4. ColladaUserData (TU01, 0x02049060, 16 B _ZTV, 2 slots, derives from ::DataManager, sizeof == 132)
class ColladaUserData : public ::DataManager {
public:
    ~ColladaUserData() override; // [0..1] D1: 0x542540, D0: 0x542970 (= default -> ::DataManager::~DataManager)
};

// 5. UrlConnectionSingleton (TU02, 0x020493b8, 16 B _ZTV, 2 slots, sizeof == 24, dsize == 21 TAIL PAD)
class UrlConnectionSingleton : public glf::Singleton<UrlConnectionSingleton> {
public:
    ~UrlConnectionSingleton() override; // [0..1] D1: 0x550b90, D0: 0x550c00

    G4CowStringSlot m_str08;  // +0x08
    void           *m_urlConn;// +0x0c
    uint32_t        m_f10;    // +0x10
    bool            m_flag14; // +0x14 (dsize == 21, sizeof == 24)
};

namespace glwebtools {

// 6. glwebtools::ScopedLockBase (TU02, 0x02049608, 16 B _ZTV, 2 slots, sizeof == 4)
class ScopedLockBase {
public:
    virtual ~ScopedLockBase(); // [0..1] D1: 0x59c3e0, D0: 0x59c520
};

// 7. glwebtools::ScopedLock (TU02, 0x02049618, 16 B _ZTV, 2 slots, sizeof == 8)
class ScopedLock : public ScopedLockBase {
public:
    ~ScopedLock() override; // [0..1] D1: 0x59c7c0, D0: 0x59cb40

    void *m_mutex; // +0x04 -> sizeof == 8
};

} // namespace glwebtools

// 8. glf::Singleton<TU14Manager> (TU14, 0x0205cd20, 16 B _ZTV, 2 slots, sizeof == 8, dsize == 5)
struct TU14Manager {};
extern template class glf::Singleton<TU14Manager>;

// 9. CharacterMaterialCache (TU17, 0x02067200, 16 B _ZTV, 2 slots, sizeof == 9632 = 0x25a0)
class CharacterMaterialCache {
public:
    virtual ~CharacterMaterialCache(); // [0..1] D1: 0x96c350, D0: 0x96ca30

    uint32_t m_data[2407]; // +0x04..+0x259f -> sizeof == 9632 (0x25a0)
};

// ============================================================================
// Part B: Wave 30D-5 Pure-Abstract 1-3 Slot Interfaces & Small Functors (18)
// All 18 have NO virtual destructor (14 total __cxa_pure_virtual slots).
// ============================================================================

// 10. IOpenGraphCallback (TU02, 0x020494e8, 16 B _ZTV, 2 pure, sizeof == 4)
class IOpenGraphCallback {
public:
    IOpenGraphCallback();
    virtual void v0() = 0; // [0] pure
    virtual void v1() = 0; // [1] pure
};

// 11. IProjectileCallback (TU03, 0x0204a570, 12 B _ZTV, 1 pure, sizeof == 4)
class IProjectileCallback {
public:
    IProjectileCallback();
    virtual void v0() = 0; // [0] pure
};

// 12. IWeaponryCallback (TU03, 0x0204a6e0, 12 B _ZTV, 1 pure, sizeof == 4)
class IWeaponryCallback {
public:
    IWeaponryCallback();
    virtual void v0() = 0; // [0] pure
};

// 13. VehicleCollisionDamageFunctor (TU04, 0x0204b818, 12 B _ZTV, 1 slot, sizeof == 16)
class VehicleCollisionDamageFunctor {
public:
    virtual void Apply(int d); // [0] 0x61ed30

    uint32_t m_fields[3]; // +0x04..+0x0f -> sizeof == 16
};

// 14. VehicleCollisionImpulseFunctor (TU04, 0x0204b828, 12 B _ZTV, 1 slot, sizeof == 16)
class VehicleCollisionImpulseFunctor {
public:
    virtual void Apply(int d); // [0] 0x649b70 [g4r_649b70]

    uint32_t m_fields[3]; // +0x04..+0x0f -> sizeof == 16
};

// 15. IMenuActionCallback (TU04, 0x0204c2c0, 12 B _ZTV, 1 pure, sizeof == 4)
class IMenuActionCallback {
public:
    IMenuActionCallback();
    virtual void v0() = 0; // [0] pure
};

namespace menu {
namespace menuEventMgr {

// 16. menu::menuEventMgr::MenuEventHandlerBase (TU04, 0x0204c2d0, 16 B _ZTV, 1 pure + 1 concrete, sizeof == 4)
class MenuEventHandlerBase {
public:
    virtual void OnMenuEvent() = 0;       // [0] pure
    virtual bool WillHandleDialogClose(); // [1] 0x653120
};

} // namespace menuEventMgr
} // namespace menu

// 17. IMenuDialogCallback (TU04, 0x0204c2e0, 12 B _ZTV, 1 pure, sizeof == 4)
class IMenuDialogCallback {
public:
    IMenuDialogCallback();
    virtual void v0() = 0; // [0] pure
};

// 18. IVirtualButtonListener (TU11, 0x0205b628, 20 B _ZTV, 3 pure, sizeof == 4)
class IVirtualButtonListener {
public:
    IVirtualButtonListener();
    virtual void v0() = 0; // [0] pure
    virtual void v1() = 0; // [1] pure
    virtual void v2() = 0; // [2] pure
};

// 19. MinimapVirtualButtonFunctor (TU11, 0x0205b658, 12 B _ZTV, 1 slot, sizeof == 52)
class MinimapVirtualButtonFunctor {
public:
    virtual void Call(); // [0] 0x818800 [g4r_818800]

    uint32_t m_fields[12]; // +0x04..+0x33 -> sizeof == 52
};

// 20. ISceneTweakerCallbackA (TU15, 0x02061a70, 12 B _ZTV, 1 pure, sizeof == 4)
class ISceneTweakerCallbackA {
public:
    ISceneTweakerCallbackA();
    virtual void v0() = 0; // [0] pure
};

// 21. ISceneTweakerCallbackB (TU15, 0x02061a80, 12 B _ZTV, 1 pure, sizeof == 4)
class ISceneTweakerCallbackB {
public:
    ISceneTweakerCallbackB();
    virtual void v0() = 0; // [0] pure
};

// 22. IInventoryFilterBase (TU16, 0x020643b8, 16 B _ZTV, 2 slots, sizeof == 4)
class IInventoryFilterBase {
public:
    virtual void    v0(); // [0] 0x95efc0 (NOP)
    virtual int32_t v1(); // [1] 0x8db800
};

// 23. CharacterInteractionFunctor (TU17, 0x02067ac8, 12 B _ZTV, 1 slot, sizeof == 12)
class CharacterInteractionFunctor {
public:
    virtual void Call(); // [0] 0xa03740 [g4r_a03740]

    uint32_t m_fields[2]; // +0x04..+0x0b -> sizeof == 12
};

// 24. IStreamWriteFunctor (TU20, 0x0206af50, 12 B _ZTV, 1 pure, sizeof == 4)
class IStreamWriteFunctor {
public:
    IStreamWriteFunctor();
    virtual int32_t Write(const void *p, size_t n) = 0; // [0] pure
};

// 25. StreamWriteFunctor (TU20, 0x0206af60, 12 B _ZTV, 1 slot, sizeof == 16)
class StreamWriteFunctor : public IStreamWriteFunctor {
public:
    int32_t Write(const void *p, size_t n) override; // [0] 0xbc1960

    bool     m_flag;   // +0x04 (+3 B pad)
    uint32_t m_count;  // +0x08
    void    *m_stream; // +0x0c -> sizeof == 16
};

// 26. IExtraDataReadFunctor (TU20, 0x0206af70, 12 B _ZTV, 1 pure, sizeof == 4)
class IExtraDataReadFunctor {
public:
    IExtraDataReadFunctor();
    virtual size_t Read(void *dst, size_t n) = 0; // [0] pure
};

// 27. ExtraDataReadFunctor (TU20, 0x0206af80, 12 B _ZTV, 1 slot, sizeof == 16)
class ExtraDataReadFunctor : public IExtraDataReadFunctor {
public:
    size_t Read(void *dst, size_t n) override; // [0] 0xbc2c10 [g4r_bc2c10]

    void    *m_src;  // +0x04
    bool     m_flag; // +0x08 (+3 B pad)
    uint32_t m_pos;  // +0x0c -> sizeof == 16
};
