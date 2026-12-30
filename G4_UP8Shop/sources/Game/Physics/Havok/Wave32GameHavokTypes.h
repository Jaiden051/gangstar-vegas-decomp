#pragma once
// Phase 2 Wave 32E (Final Slice C): 19 Game -> Havok Subclasses
// (18 Wave 32E-2 classes + 1 Wave 30D-6 straggler PhysicsIgnoreBodyRayHitCollector).
// Paired with HavokDynamicsExtraBases.h (4 Wave 32E-1 SDK bases/Cinfos) -> 23 classes total.
// 100% ZERO-PCH; verified against v1.8.2f x86 libGangstar4.so ground truth.

#include "Core/Utils/DecompTypes.h"
#include "havok/HavokVehicleLegacyDecls.h"
#include "havok/HavokPhysicsListeners.h"
#include "Game/CoreStates/Wave24GameManagers.h"

#include <cstddef>
#include <cstdint>

// Internal ABI-identical hkpEntityListener secondary base for MI subclasses of hkpAction
// (PhysicsVehicleInstance, PhysicsHavokBodyAction) where slot [3] merges with
// hkpAction::vslot_08_entityRemovedCallback without adding a bogus primary vtable slot.
class G4HkpEntityListenerForAction {
public:
    virtual ~G4HkpEntityListenerForAction(); // [0..1]
    virtual void entityAddedCallback(void *entity); // [2] +0x08 (nop)
    virtual int32_t vslot_08_entityRemovedCallback(void *a0); // [3] +0x0c (matches hkpAction[8])
    virtual void entityShapeSetCallback(void *entity); // [4] +0x10 (0x6b0cc0)
    virtual void entitySetMotionTypeCallback(void *entity); // [5] +0x14 (nop)
    virtual void entityDeletedCallback(void *entity); // [6] +0x18 (nop)
};

// 1. PhysicsHavokEntityContactListener (32E-2: sizeof=12, dsize=12, align=4; _ZTV 0x204ea80, 84B, 2 subs: ott=0 [10], ott=-4 [7])
class PhysicsHavokEntityContactListener : public hkpContactListener, public hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    void contactPointCallback(const hkpContactPointEvent &e) override; // [0] 0x687b80 [g4r]
    void collisionAddedCallback(const hkpCollisionEvent &e) override; // [1] 0x6821a0 (nop)
    void collisionRemovedCallback(const hkpCollisionEvent &e) override; // [2] 0x6821b0 (nop)
    ~PhysicsHavokEntityContactListener() override; // [3..4] D1=0x6b13b0 D0=0x6b1ac0 (global _ZdlPv; Thn4)
    // Declaration order matches x86 sub0[8]=entityDeletedCallback, sub0[9]=entityRemovedCallback
    void entityDeletedCallback(void *entity) override; // [8] 0x684130 (Thn4 0x684120)
    void entityRemovedCallback(void *entity) override; // [9] 0x6b1390 (nop; Thn4 0x6b1380)
    uint32_t m_userData; // +0x08
};

// 2. PhysicsHavokWind (32E-2: sizeof=80, dsize=80, align=4; _ZTV 0x204eb20, 44B, 9 slots)
class PhysicsHavokWind : public hkpWind {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsHavokWind() override; // [0..1] D1=0x6b19c0 D0=0x6b2340 (hkRef delete 80)
    int32_t vslot_05_getWindVector(const void *a0, void *a1) const override; // [5] 0x689fd0
    int32_t vslot_07_applyWind(void *a0, float a1, float a2, void *a3, void *a4) override; // [7] 0x69a860 (PHANTOM_LD shielded)
    int32_t vslot_08_applyWindWithDrag(void *a0, float a1, float a2, float a3, void *a4, void *a5) override; // [8] 0x69a4b0 (PHANTOM_LD shielded)
    uint32_t m_windData[18]; // +0x08..+0x4f
};

// 3. GlfHkFileSystem (32E-2: sizeof=8, dsize=8, align=4; _ZTV 0x204eb60, 52B, 11 slots)
class GlfHkFileSystem : public hkAndroidAssetManagerFileSystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~GlfHkFileSystem() override; // [0..1] D1=0x6b1a00 D0=0x6b22d0 (hkRef delete 8)
    G4HkSret4 openReader(const char *a0, int32_t a1) override; // [5] 0x68dc50 [SRET]
    int32_t vslot_07() override; // [7] 0x6b0ef0 (-> 2)
    int32_t vslot_08() override; // [8] 0x6b0f00 (-> 2)
};

// 4. PhysicsHavokCollisionFilter (32E-2: sizeof=52, dsize=52, align=4; _ZTV 0x204eba0, 148B, 5 subs: ott=0,-8,-12,-16,-20)
class PhysicsHavokCollisionFilter : public hkpCollisionFilter {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsHavokCollisionFilter() override; // [0..1] D1=0x6823d0 D0=0x685fc0 (hkRef delete 52)
    G4HkBoolSret vslot_ccf_isCollisionEnabled(const void *a0, const void *a1) const override; // [6] 0x682420 (Thn8)
    G4HkBoolSret vslot_scf_isCollisionEnabled1(const void *a0, const void *a1, const void *a2, const void *a3, uint32_t a4) const override; // [7] 0x682530 (Thn12)
    G4HkBoolSret vslot_scf_isCollisionEnabled2(const void *a0, const void *a1, const void *a2, const void *a3, const void *a4, uint32_t a5, uint32_t a6) const override; // [8] 0x682480 (Thn12)
    G4HkBoolSret vslot_rscf_isCollisionEnabled(const void *a0, const void *a1, uint32_t a2) const override; // [10] 0x682670 (Thn16)
    G4HkBoolSret vslot_rcf_isCollisionEnabled(const void *a0, const void *a1) const override; // [11] 0x6826d0 (Thn20)
    virtual int32_t vslot_12_getCollisionFilterType() const; // [12] 0x6b1480 (-> 0)
    uint32_t m_gameFilterWord; // +0x30
};

// 5. hkpWindRegion (32E-2: sizeof=36, dsize=36, align=4; _ZTV 0x2052200, 52B, 2 subs: ott=0 [6], ott=-8 [3])
class hkpWindRegion : public hkReferencedObject, public hkpWorldPostCollideListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkReferencedObject::operator delete;
    ~hkpWindRegion() override; // [0..1] D1=0x68d780 D0=0x68e0f0 (hkRef delete 36; Thn8)
    int32_t vslot_wpcl_postCollideCallback(void *a0, const void *a1) override; // [5] 0x69b250 (Thn8 0x69b240)
    uint32_t m_pad_0c; // +0x0c
    void *m_phantom; // +0x10 (hkRefPtr, released in dtor)
    void *m_wind; // +0x14 (hkRefPtr, released in dtor)
    uint32_t m_data_18[3]; // +0x18..+0x23
};

// 6. PhysicsVehicleWheelCollideBase (32E-2: sizeof=40, dsize=40, align=4; _ZTV 0x2052340, 84B, 19 slots)
class PhysicsVehicleWheelCollideBase : public hkpVehicleWheelCollide {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsVehicleWheelCollideBase() override; // [0..1] D1=0x6892a0 D0=0x688f40 (hkRef delete 40)
    int32_t vslot_05_init(const void *a0) override; // [5] 0x682d70
    int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) override; // [6] 0x6b16a0 (nop)
    int32_t vslot_07_getPhantoms(void *a0) override; // [7] 0x6b1680 (nop)
    int32_t vslot_08_updateBeforeCollisionDetection(const void *a0) override; // [8] 0x6b1690 (nop)
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x685ee0
    void * vslot_10_addToWorld(void *a0) override; // [10] 0x683000
    int32_t vslot_11_removeFromWorld() override; // [11] 0x683010
    int32_t vslot_12_setCollisionFilterInfo(uint32_t a0) override; // [12] 0x683020
    virtual void * vslot_14(void *a0, void *a1, float *a2, int32_t a3, int8_t a4); // [14] 0x69dbc0 [g4r]
    virtual int32_t vslot_15(float a0, int8_t a1); // [15] 0x682d90
    virtual void vslot_16(); // [16] 0x682ef0
    virtual int32_t vslot_17(void *a0, int32_t a1, void *a2, void *a3); // [17] 0x68cd60
    virtual int32_t vslot_18(void *a0, int32_t a1, void *a2); // [18] 0x682f40
    uint8_t m_flags_0a; // +0x0a (aligned after hkpVehicleWheelCollide dsize=10)
    uint8_t m_pad_0b;   // +0x0b
    uint32_t m_wheelCollisionFilterInfo; // +0x0c
    G4HkArrayRaw m_wheelObjects; // +0x10..+0x1b (elemSize=4, elements deleted via vcall +4 in dtor)
    uint32_t m_data_1c[3]; // +0x1c..+0x27
};

// 7. PhysicsVehicleRayCastWheelCollide (32E-2: sizeof=40, dsize=40, align=4; _ZTV 0x20523a0, 88B, 20 slots)
class PhysicsVehicleRayCastWheelCollide : public PhysicsVehicleWheelCollideBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsVehicleRayCastWheelCollide() override; // [0..1] D1=0x689400 D0=0x689330 (hkRef delete 40)
    int32_t vslot_05_init(const void *a0) override; // [5] 0x683030
    int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) override; // [6] 0x686700
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x685e40
    virtual float * vslot_19(void *a0, float *a1, float *a2); // [19] 0x687fb0
};

// 8. PhysicsVehicleLinearCastWheelCollideBase (32E-2: sizeof=128, dsize=128, align=4; _ZTV 0x2052400, 92B, 21 slots)
class PhysicsVehicleLinearCastWheelCollideBase : public PhysicsVehicleRayCastWheelCollide {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsVehicleLinearCastWheelCollideBase() override; // [0..1] D1=0x68df80 D0=0x68ebb0 (split derived-only; hkRef delete 128)
    int32_t vslot_05_init(const void *a0) override; // [5] 0x685b60
    int32_t vslot_06_collideWheels(float a0, const void *a1, void *a2) override; // [6] 0x6871e0 [g4r_6871e0]
    int32_t vslot_07_getPhantoms(void *a0) override; // [7] 0x683d30
    int32_t vslot_08_updateBeforeCollisionDetection(const void *a0) override; // [8] 0x6855b0
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x68b2e0
    void * vslot_10_addToWorld(void *a0) override; // [10] 0x683d00
    int32_t vslot_11_removeFromWorld() override; // [11] 0x683cc0
    int32_t vslot_12_setCollisionFilterInfo(uint32_t a0) override; // [12] 0x683230
    virtual float * vslot_20(int32_t a0, float *a1); // [20] 0x683050
    void *m_ref_28; // +0x28 (hkRefPtr, released in dtor)
    uint32_t m_data_2c[9]; // +0x2c..+0x4f
    G4HkArrayRaw m_arr_50; // +0x50..+0x5b (elemSize=80)
    G4HkArrayRaw m_arr_5c; // +0x5c..+0x67 (elemSize=4)
    G4HkArrayRaw m_arr_68; // +0x68..+0x73 (elemSize=4)
    uint32_t m_data_74[3]; // +0x74..+0x7f
};

// 9. GlfFileStreamHkReader (32E-2: sizeof=12, dsize=12, align=4; _ZTV 0x2054c60, 60B, 13 slots)
class GlfFileStreamHkReader : public hkSeekableStreamReader {
public:
    struct Self { uint8_t opaque[256]; };
    ~GlfFileStreamHkReader() override; // [0..1] D1=0x684a10 D0=0x688770 (hkRef delete 12)
    G4HkSret4 isOk() const override; // [5] 0x682270 [SRET]
    int32_t read(void *a0, int32_t a1) override; // [6] 0x684ec0
    int32_t vslot_09_isSeekTellSupported() override; // [9] 0x6b1450
    G4HkSret4 seek(int32_t a0, int32_t a1) override; // [10] 0x6822e0 [SRET]
    int32_t tell() const override; // [11] 0x682350
    virtual G4HkBoolSret vslot_12_isSeekable() const; // [12] 0x682290 [1-byte SRET]
    void *m_fileStream; // +0x08 (glf::FileStreamImpl*)
};

// 10. PhysicsVehicleInstance (32E-2: sizeof=180, dsize=180, align=4; _ZTV 0x2054e20, 120B, 2 subs: ott=0 [19], ott=-148 [7])
class PhysicsVehicleInstance : public hkpVehicleInstance, public G4HkpEntityListenerForAction {
public:
    struct Self { uint8_t opaque[256]; };
    using hkpVehicleInstance::operator delete;
    ~PhysicsVehicleInstance() override; // [0..1] D1=0x6b1d10 D0=0x6b3d00 (split derived-only; hkRef delete 180; Thn148)
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x6b5320 [g4r]
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x6b2060 (Thn148 0x6b2050)
    void entityDeletedCallback(void *entity) override; // [18] 0x6b3eb0 (Thn148 0x6b3ea0)
    G4HkArrayRaw m_listenedEntities; // +0x98..+0xa3 (elemSize=4, removed & freed in dtor)
    uint32_t m_tail_a4[4]; // +0xa4..+0xb3
};

// 11. PhysicsVehicleLinearCastWheelCollide (32E-2: sizeof=128, dsize=128, align=4; _ZTV 0x2054ec0, 92B, 21 slots)
class PhysicsVehicleLinearCastWheelCollide : public PhysicsVehicleLinearCastWheelCollideBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsVehicleLinearCastWheelCollide() override; // [0..1] D1=0x6b4c30 D0=0x6b4d90 (hkRef delete 128)
    int32_t vslot_13_wheelCollideCallback(const void *a0, uint8_t a1, void *a2) override; // [13] 0x6b43c0 [g4r]
};

// 12. PhysicsHavokWorldBorder (32E-2: sizeof=72, dsize=72, align=4; _ZTV 0x2055040, 124B, 4 subs: ott=0,-8,-12,-16)
class PhysicsHavokWorldBorder : public hkpBroadPhaseBorder {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsHavokWorldBorder() override; // [0..1] D1=0x6b1e90 D0=0x6b2ab0 (hkRef delete 72)
    int32_t vslot_05_maxPositionExceededCallback(void *a0) override; // [5] 0x6b2c00 [g4r]
    uint32_t m_gameWorldBorderWord; // +0x44
};

// 13. WaterTriggerVolume (32E-2: sizeof=72, dsize=72, align=4; _ZTV 0x2055140, 168B, 4 subs: ott=0,-8,-12,-16)
class WaterTriggerVolume : public hkpTriggerVolume {
public:
    struct Self { uint8_t opaque[256]; };
    ~WaterTriggerVolume() override; // [0..1] D1=0x6b1f00 D0=0x6b2960 (hkRef delete 72)
    int32_t vslot_05_triggerEventCallback(void *a0, int32_t a1) override; // [5] 0x6b38b0
    void entityShapeSetCallback(void *entity) override; // [14] 0x6b1fc0 (Thn16 0x6b1fb0)
    uint32_t m_waterTriggerWord; // +0x44
};

// 14. PhysicsHavokClosestRayHitCollector (32E-2: sizeof=112, dsize=104, align=16; _ZTV 0x2055200, 20B, 3 slots)
class alignas(16) PhysicsHavokClosestRayHitCollector : public hkpClosestRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x6b2000
    ~PhysicsHavokClosestRayHitCollector() override; // [1..2] D1=0x6b1850 D0=0x6b2420 (hkRouter blockFree 112)
    const void *m_ignoreCollidable; // +0x60
    uint32_t m_pad_64; // +0x64 (dsize=104, padded to 112)
};

// 15. PhysicsHavokRayHitCollector (32E-2: sizeof=28, dsize=28, align=4; _ZTV 0x2055218, 20B, 3 slots)
class PhysicsHavokRayHitCollector : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x6b21f0
    ~PhysicsHavokRayHitCollector() override; // [1..2] D1=0x6b1870 D0=0x6b2d40 (global _ZdlPv)
    const void *m_ignoreCollidable; // +0x08
    G4HkArrayRaw m_hits; // +0x0c..+0x17 (elemSize=80, freed in dtor)
    uint32_t m_hitCount; // +0x18
};

// 16. PhysicsVehicleBrake (32E-2: sizeof=28, dsize=28, align=4; _ZTV 0x20558e0, 32B, 6 slots)
class PhysicsVehicleBrake : public hkpVehicleDefaultBrake {
public:
    struct Self { uint8_t opaque[256]; };
    ~PhysicsVehicleBrake() override; // [0..1] D1=0x6d26b0 D0=0x6d33d0 (hkRef delete 28; chains hkpVehicleDefaultBrake dtor)
    int32_t vslot_05_calcBreakingInfo(float a0, const void *a1, const void *a2, void *a3) override; // [5] 0x6bca10
    float m_minSpeedToBlock; // +0x18
};

// 17. PhysicsHavokBodyAction (32E-2: sizeof=36, dsize=36, align=4; _ZTV 0x2057820, 104B, 2 subs: ott=0 [15], ott=-28 [7])
class PhysicsHavokBodyAction : public hkpUnaryAction, public G4HkpEntityListenerForAction {
public:
    struct Self { uint8_t opaque[256]; };
    using hkpUnaryAction::operator delete;
    ~PhysicsHavokBodyAction() override; // [0..1] D1=0x6bac30 D0=0x6bbc70 (hkRef delete 36; Thn28)
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x6ba9e0
    int32_t vslot_08_entityRemovedCallback(void *a0) override; // [8] 0x6baad0 (Thn28 0x6baac0)
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x6bbd60
    void entityAddedCallback(void *entity) override; // [10] 0x6bb390 (Thn28 0x6bb380)
    virtual void * vslot_11(void *a0); // [11] 0x6bb7b0
    virtual void * vslot_12(); // [12] 0x6bb770
    virtual int32_t vslot_13(); // [13] 0x6bb700
    virtual int32_t vslot_14(); // [14] 0x6baf00 [g4r]
    uint32_t m_bodyActionWord; // +0x20
};

// 18. PhysicsHavokBuoyancyAction (32E-2: sizeof=64, dsize=64, align=4; _ZTV 0x20578a0, 92B, 2 subs: ott=0 [12], ott=-28 [7])
class PhysicsHavokBuoyancyAction : public hkpUnaryAction, public hkpEntityListener {
public:
    struct Self { uint8_t opaque[256]; };
    using hkpUnaryAction::operator delete;
    ~PhysicsHavokBuoyancyAction() override; // [0..1] D1=0x6d34a0 D0=0x6d3600 (split derived-only; hkRef delete 64; Thn28)
    int32_t vslot_05_applyAction(const void *a0) override; // [5] 0x6bf040 [g4r]
    int32_t vslot_09_clone(const void *a0, const void *a1) const override; // [9] 0x6d3230
    void entityAddedCallback(void *entity) override; // [10] 0x6bb330 (Thn28 0x6bb320)
    void entityDeletedCallback(void *entity) override; // [11] 0x6bceb0 (Thn28 0x6bcea0)
    uint32_t m_data_20[2]; // +0x20..+0x27
    G4HkArrayRaw m_arr_28; // +0x28..+0x33 (elemSize=16, freed in dtor)
    G4HkArrayRaw m_arr_34; // +0x34..+0x3f (elemSize=32, freed in dtor)
    // Legacy decompiled static members & shims (zero-mangling-churn)
    static hkpAction::Self * addToWorld_thunk(int a1, int a2);
    static hkpAction::Self * addToWorld(hkpAction::Self *a1, int a2);
    static int removeReference_thunk(int a1);
    static int removeReference(int a1);
    static int applyAction(long double a1, int a2, int a3, const hkMatrix3f::Self *a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, float a18, float a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, float a57, float a58, float a59, float a60, float a61, float a62, float a63, float a64);
    static int clone();
    static int Destroy(hkpUnaryAction::Self *a1);
    template <typename A1> static inline int applyAction(A1 a1) {
        return PhysicsHavokBuoyancyAction::applyAction(0.0L, g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<const hkMatrix3f::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0), g4_arg_cast<float>(0));
    }
};

// 19. PhysicsIgnoreBodyRayHitCollector (30D-6 straggler: sizeof=112, dsize=100, align=16; _ZTV 0x2055328, 20B, 3 slots)
class alignas(16) PhysicsIgnoreBodyRayHitCollector : public hkpRayHitCollector {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t vslot_00_addRayHit(const void *a0, const void *a1) override; // [0] 0x6b2140
    ~PhysicsIgnoreBodyRayHitCollector() override; // [1..2] D1=0x6b1990 D0=0x6b1a50 (global _ZdlPv)
    alignas(16) uint8_t m_rayHitOutput[80]; // +0x10..+0x5f (hkpWorldRayCastOutput)
    const void *m_ignoreCollidable;         // +0x60 (dsize=100, padded to 112)
};

// 20. PhysicsHavokWorld (3A-12d Blocker #1: sizeof=372, dsize=372, align=4; _ZTV 0x2052240, 244B, 2 subs: ott=0 [54], ott=-172 [3])
class PhysicsHavokWorld : public PhysicsWorld, public hkpWorldPostCollideListener {
public:
    struct Self { uint8_t opaque[512]; };
    static void operator delete(void *p, size_t nbytes); // HK_MEMORY_ROUTER_BLOCKFREE (0x6ac070 -> blockFree(this, 372))
    ~PhysicsHavokWorld() override; // [0..1] D1=0x6abd20 (split derived-only), D0=0x6ac070; Thn172 S[0]=0x6abd10 S[1]=0x6ac060
    bool Init() override; // [2] 0x68e270 [g4r]
    bool Init(const PhysicsWorldCInfo &info) override; // [3] 0x6840c0
    void Terminate() override; // [4] 0x682d50 (nop)
    bool Load(const G4CowStringSlot &path, const PhysicsBodyCInfo &info) override; // [5] 0x6a9490
    void Unload() override; // [6] 0x6aba20
    void UnloadArea(const G4CowStringSlot &area) override; // [7] 0x6a92e0 [g4r]
    void Update(float dt, bool flag) override; // [8] 0x684dc0
    void UpdateThreaded(float dt, bool flag) override; // [9] 0x685320 [g4r]
    void WaitUpdate() override; // [10] 0x682d40 (nop)
    double GetFixedTimestep() const override; // [11] 0x6b1320 (softfp double = 0.016f)
    bool RayCast(const QueryCollideRay &ray, CollideOutput &out) override; // [12] 0x6a4530 [g4r]
    bool RayCast(const QueryCollideRay &ray, G4VectorRaw &outList) override; // [13] 0x6afb10 [g4r]
    bool RayGroupCast(int32_t a1, int32_t count, bool flag, char *a4, int32_t *a5) override; // [14] 0x6aefa0 [g4r] (6-word ABI)
    bool Query(const QueryInput &input, G4VectorRaw &outList) override; // [15] 0x6ad560 [g4r]
    int32_t CreateCache(const QueryCollideShape &shape) override; // [16] 0x69d260 [g4r]
    void ReleaseCache(const char *name) override; // [17] 0x68e600
    void SetCachePosition(const char *name, const G4Vec3f &pos) override; // [18] 0x689a70 [g4r]
    void MarkPieceBreakable(const BreakablePieceInfo &info) override; // [19] 0x684090
    void UnmarkPieceBreakable(int32_t a, int32_t b) override; // [20] 0x68b120
    void *CreateRagdoll(PhysicsRagdollCInfo &info) override; // [21] 0x687090
    PhysicsExplosion *CreateExplosion(const PhysicsExplosionCInfo &info) override; // [22] 0x6882d0
    PhysicsBody *CreateBodyImpl(const PhysicsBodyCInfo &info) override; // [23] 0x6a1020 [g4r]
    void ProcessCollision() override; // [28] 0x684020
    virtual int32_t vslot_38(void *a1, int8_t a2, void **a3); // [38] 0x6b0540 [g4r]
    virtual int32_t vslot_39(int32_t a1, int32_t a2, uint8_t a3, int32_t a4); // [39] 0x68ded0
    virtual uint32_t vslot_40(const char *a1, uint32_t a2, uint32_t a3, uint8_t a4); // [40] 0x69c140 [g4_sub_69C140]
    virtual int32_t vslot_41(int32_t a1); // [41] 0x684bd0
    virtual int32_t vslot_42(void *a1); // [42] 0x685820
    virtual bool vslot_43(int32_t a1, uint32_t a2); // [43] 0x68c200
    virtual void *vslot_44(int32_t a1); // [44] 0x6a32f0 [g4r]
    virtual int32_t vslot_45(int32_t a1, int32_t a2, uint8_t a3, int32_t a4); // [45] 0x68de00
    virtual int32_t vslot_46(int32_t a1, int32_t a2, int32_t a3); // [46] 0x6ac0d0
    virtual int32_t vslot_47(); // [47] 0x682d60 (-> 0)
    virtual void *vslot_48(); // [48] 0x68a2b0 [g4r]
    virtual void *vslot_49(int32_t a1); // [49] 0x6a4cf0
    virtual void vslot_50(int32_t a1, float a2, float a3, int32_t a4); // [50] 0x689490
    virtual int32_t vslot_51(); // [51] 0x68d740
    virtual void vslot_52(); // [52] 0x6883f0 [g4r]
    int32_t vslot_wpcl_postCollideCallback(void *a0, const void *a1) override; // [53] 0x693f60 (Thn172 S[2]=0x693f50)

    uint32_t     m_havokData_b0[4];   // +0xb0..+0xbf
    G4RbTreeRaw  m_areaBodyMap;       // +0xc0..+0xd7
    G4RbTreeRaw  m_loadInPlaceMap;    // +0xd8..+0xef
    void        *m_stringListNext;    // +0xf0
    void        *m_stringListPrev;    // +0xf4
    uint32_t     m_hashMap_f8[4];     // +0xf8..+0x107
    uint32_t     m_hashMap_108[4];    // +0x108..+0x117
    uint32_t     m_hashMap_118[4];    // +0x118..+0x127
    uint32_t     m_field_128;         // +0x128
    void        *m_physicsContext;    // +0x12c
    G4HkArrayRaw m_arr_130;           // +0x130..+0x13b (elemSize=64)
    G4HkArrayRaw m_extStrings_13c;    // +0x13c..+0x147 (elemSize=4)
    G4HkArrayRaw m_ownedObjs_148;     // +0x148..+0x153 (elemSize=4)
    void        *m_visualDebugger;    // +0x154
    void        *m_ref_158;           // +0x158
    uint32_t     m_data_15c[2];       // +0x15c..+0x163
    G4HkArrayRaw m_arr_164;           // +0x164..+0x16f (elemSize=4)
    void        *m_mutex_170;         // +0x170..+0x173
};
