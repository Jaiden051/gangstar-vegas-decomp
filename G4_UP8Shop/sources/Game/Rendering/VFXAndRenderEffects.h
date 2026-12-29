#pragma once

// Phase 2 Slice 54 (Wave 24A Part 1): VFX, Render Effects, Curves & Asset Cache
// 13 concrete + 4 abstract classes = 18 sub-vtables, zero PCH collisions.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86; TU05, TU10, TU11, TU15).

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/TweakerSystem.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. VFXManager (TU10, MI: off_205A288 [3, top=0] + off_205A29C [6, top=-8])
// REVERSED base order vs TweakerSystem's 7 MI singletons!
// sizeof == 0x178 (376 B), dsize == 376, align == 4.
// ============================================================================
class VFXManager
    : public glf::Singleton<VFXManager>
    , public Tweakable {
public:
    // RAII holder placed before m_fileListA/B/C so C++ member destruction matches
    // exact x86 ~VFXManager() order: 9 COW strings -> 3x FileListingTweaker ->
    // m_activeList -> m_vfxPools -> m_sceneNodes[2..0] -> ~Tweakable -> ~Singleton.
    struct PoolsAndNodes {
        PoolsAndNodes();
        ~PoolsAndNodes();

        uint32_t   *m_sceneNodes[3]; // +0x00..+0x0b (VFXManager +0x70..+0x7b)
        G4RbTreeRaw m_vfxPools;      // +0x0c..+0x23 (VFXManager +0x7c..+0x93)
        bool        m_flag94;        // +0x24        (VFXManager +0x94; +3 B pad)
        G4ListRaw   m_activeList;    // +0x28..+0x2f (VFXManager +0x98..+0x9f)
    };

    VFXManager();                    // C1: 0x7b3590 (g4r_7b3590)
    ~VFXManager() override;          // [0..1] D1: 0x7b7d00, D0: 0x7b7e60; Thn-8: 0x7b7cf0/0x7b7e50
    void Refresh() override;         // Pri [2] 0x77b2d0; Sec(-8) [5] Thn-8: 0x77b2c0

    static void VerifyLayout();

    PoolsAndNodes                         m_poolsAndNodes; // +0x70..+0x9f (48 B)
    FileListingTweaker                    m_fileListA;     // +0xa0..+0xbf (32 B)
    FileListingTweaker                    m_fileListB;     // +0xc0..+0xdf (32 B)
    FileListingTweaker                    m_fileListC;     // +0xe0..+0xff (32 B)
    bool                                  m_bool100;       // +0x100 (+3 B pad)
    GrapherTweakers::AutoTweakerSlot      m_slot104;       // +0x104..+0x10b (str +260)
    bool                                  m_bool10C;       // +0x10c (+3 B pad)
    GrapherTweakers::AutoTweakerSlot      m_slot110;       // +0x110..+0x117 (str +272)
    G4Vec3f                               m_vec118;        // +0x118..+0x123 (12 B)
    GrapherTweakers::AutoTweakerSlot      m_slot124;       // +0x124..+0x12b (str +292)
    float                                 m_float12C;      // +0x12c
    GrapherTweakers::AutoTweakerSlot      m_slot130;       // +0x130..+0x137 (str +304)
    float                                 m_float138;      // +0x138
    GrapherTweakers::AutoTweakerSlot      m_slot13C;       // +0x13c..+0x143 (str +316)
    float                                 m_float144;      // +0x144
    GrapherTweakers::AutoTweakerSlot      m_slot148;       // +0x148..+0x14f (str +328)
    int32_t                               m_int150;        // +0x150
    GrapherTweakers::AutoTweakerSlot      m_slot154;       // +0x154..+0x15b (str +340)
    bool                                  m_bool15C;       // +0x15c (+3 B pad)
    GrapherTweakers::AutoTweakerSlot      m_slot160;       // +0x160..+0x167 (str +352)
    GrapherTweakers::AutoTweakerButtonSlot m_btn168;       // +0x168..+0x177 (str +360)
};

// ============================================================================
// 2. PostEffects & ScreenEffects (TU05, off_204DED8 & off_204DEE8)
// ============================================================================

// PostEffects (TU05, off_204DED8 [2 slots], C1: 0x665ff0, sizeof == 0x50 [80 B], align == 4).
class PostEffects {
public:
    explicit PostEffects(void *sceneManager); // C1: 0x665ff0
    virtual ~PostEffects();                   // [0..1] D1: 0x65dac0, D0: 0x65dc70

    static void VerifyLayout();

    uint32_t          m_params04[8];      // +0x04..+0x23
    void             *m_material;         // +0x24 (CMaterial*)
    volatile int32_t *m_materialRenderer; // +0x28 (CMaterialRenderer*)
    void             *m_sceneManager;     // +0x2c
    uint32_t         *m_vbaseRef30;       // +0x30 (vbase -16 + sub_5459C0)
    volatile int32_t *m_ref34;            // +0x34 (sub_5459C0)
    uint32_t          m_state38[6];       // +0x38..+0x4f
};

// ScreenEffects (TU05, off_204DEE8 [2 slots], C1: 0x667a40, sizeof == 0x20 [32 B], align == 4).
class ScreenEffects {
public:
    explicit ScreenEffects(void *sceneManager); // C1: 0x667a40
    virtual ~ScreenEffects();                   // [0..1] D1: 0x65d9f0, D0: 0x65db90

    static void VerifyLayout();

    uint32_t          m_params04[2];      // +0x04..+0x0b
    void             *m_material;         // +0x0c (CMaterial*)
    volatile int32_t *m_materialRenderer; // +0x10 (CMaterialRenderer*)
    void             *m_sceneManager;     // +0x14
    uint32_t         *m_vbaseRef18;       // +0x18 (vbase -16 + sub_5459C0)
    volatile int32_t *m_ref1C;            // +0x1c (sub_5459C0)
};

// ============================================================================
// 3. MapTileTextureLoader (TU10, off_205A2C0 [2 slots], sizeof == 0x2c [44 B])
// ============================================================================
class MapTileTextureLoader {
public:
    explicit MapTileTextureLoader(int32_t tileIndex); // C1: 0x79c1b0 (g4r_79c1b0)
    virtual ~MapTileTextureLoader();                  // [0..1] D1: 0x79c0c0, D0: 0x79c150

    static void VerifyLayout();

    void    *m_texture;    // +0x04 (CTexture*, released via sub_5ED480)
    float    m_bounds[4];  // +0x08..+0x17
    bool     m_flag18;     // +0x18
    bool     m_flag19;     // +0x19 (+2 B pad)
    uint32_t m_width;      // +0x1c
    uint32_t m_height;     // +0x20
    uint32_t m_origWidth;  // +0x24
    uint32_t m_origHeight; // +0x28
};

// ============================================================================
// 4. AssetFileCache (TU15, off_2061988 [2 slots], sizeof == 0x2c [44 B])
// ============================================================================
class AssetFileCache : public glf::Singleton<AssetFileCache> {
public:
    AssetFileCache();           // C1: 0x8a83e0
    ~AssetFileCache() override; // [0..1] D1: 0x8a8030, D0: 0x8a8800

    static void VerifyLayout();

    G4RbTreeRaw m_hashMap; // +0x08..+0x1f (M_erase 0x8bfce0)
    G4VectorRaw m_paths;   // +0x20..+0x2b (vector of glitch SAllocator strings)
};

// ============================================================================
// 5. ParamValueBase<T> / ConstValue<T> / CurveValue<T> (TU11, 12 vtables, NO vdtor)
// ============================================================================

struct G4CurveVec2 {
    float x;
    float y;
};

struct G4CurveVec4 {
    float x;
    float y;
    float z;
    float w;
};

// Return type trait: x86 x87 st(0) float return -> ARM32 softfp double (r0:r1);
// Vec2 (8B), Vec3 (12B), Vec4 (16B) return via hidden r0 sret on ARM32 AAPCS.
template <typename T>
struct ParamValueGetReturn {
    using Type = T;
};

template <>
struct ParamValueGetReturn<float> {
    using Type = double;
};

// Abstract 3-slot parameter value base (NO virtual destructor; _ZTV == 20 B).
// Vtables: off_205B708 (float), off_205B750 (Vec2), off_205B798 (Vec3), off_205B7E0 (Vec4).
template <typename T>
class ParamValueBase {
public:
    virtual void                                Set(float t, const T &val) = 0; // [0] +0x00
    virtual typename ParamValueGetReturn<T>::Type Get(float t) const = 0;       // [1] +0x04
    virtual void                                Clear() = 0;                    // [2] +0x08
};

// Constant parameter value (NO virtual destructor; _ZTV == 20 B; sizeof == 4 + sizeof(T)).
// Vtables: off_205B720 (float), off_205B768 (Vec2), off_205B7B0 (Vec3), off_205B7F8 (Vec4).
template <typename T>
class ConstValue : public ParamValueBase<T> {
public:
    ConstValue();
    void                                Set(float t, const T &val) override; // [0]
    typename ParamValueGetReturn<T>::Type Get(float t) const override;       // [1]
    void                                Clear() override;                    // [2] (NOP)

    static void VerifyLayout();

    T m_value; // +0x04
};

// Keyframed RB-tree curve value (NO virtual destructor; _ZTV == 20 B; sizeof == 0x1c [28 B]).
// Vtables: off_205B738 (float), off_205B780 (Vec2), off_205B7C8 (Vec3), off_205B810 (Vec4).
template <typename T>
class CurveValue : public ParamValueBase<T> {
public:
    CurveValue();
    void                                Set(float t, const T &val) override; // [0]
    typename ParamValueGetReturn<T>::Type Get(float t) const override;       // [1]
    void                                Clear() override;                    // [2]

    static void VerifyLayout();

    G4RbTreeRaw m_keys; // +0x04..+0x1b (hdr at +0x08)
};

extern template class ParamValueBase<float>;
extern template class ParamValueBase<G4CurveVec2>;
extern template class ParamValueBase<G4Vec3f>;
extern template class ParamValueBase<G4CurveVec4>;

extern template class ConstValue<float>;
extern template class ConstValue<G4CurveVec2>;
extern template class ConstValue<G4Vec3f>;
extern template class ConstValue<G4CurveVec4>;

template <> void        CurveValue<float>::Set(float t, const float &val);
template <> double      CurveValue<float>::Get(float t) const;
template <> void        CurveValue<float>::Clear();

template <> void        CurveValue<G4CurveVec2>::Set(float t, const G4CurveVec2 &val);
template <> G4CurveVec2 CurveValue<G4CurveVec2>::Get(float t) const;
template <> void        CurveValue<G4CurveVec2>::Clear();

template <> void        CurveValue<G4Vec3f>::Set(float t, const G4Vec3f &val);
template <> G4Vec3f     CurveValue<G4Vec3f>::Get(float t) const;
template <> void        CurveValue<G4Vec3f>::Clear();

template <> void        CurveValue<G4CurveVec4>::Set(float t, const G4CurveVec4 &val);
template <> G4CurveVec4 CurveValue<G4CurveVec4>::Get(float t) const;
template <> void        CurveValue<G4CurveVec4>::Clear();

extern template class CurveValue<float>;
extern template class CurveValue<G4CurveVec2>;
extern template class CurveValue<G4Vec3f>;
extern template class CurveValue<G4CurveVec4>;
