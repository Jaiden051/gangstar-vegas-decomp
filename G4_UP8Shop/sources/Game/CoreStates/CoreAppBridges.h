#pragma once

// Phase 2 Wave 21 Slice A: Core App / Engine-Bridge Gameplay Classes (v1.8.2f x86 ground truth)
// 10 classes, 11 sub-vtables, 54 slots, zero PCH collisions.
// Exact tag matches:
//   struct WorldPart    (DecompForwardDecls.h:13533)
//   struct VFX          (DecompForwardDecls.h:284)
//   struct HudElement   (DecompForwardDecls.h:13208)
//   class GraphicHUD    (Game/HUD/HudElement.h:5)
//   class SwfMinimapHud (Game/HUD/MiniMap.h:6)

#include "Game/Camera/Camera.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/Entity/GameObjectInterface.h"
#include "Game/Entity/Handleable.h"
#include "Game/Entity/XmlMap.h"
#include "Game/HUD/HudElement.h"
#include "Game/Persistence/Persistence.h"

#include <cstddef>
#include <cstdint>

struct HudElement;
struct WorldPart;

// Opaque 2D float rectangle (glitch::core::rect<float>, 16 bytes, align 4).
struct G4Rectf {
    float m_left;
    float m_top;
    float m_right;
    float m_bottom;
};

// Raw 36-byte gameswf::CharacterHandle storage (align 4).
struct G4SwfCharHandleRaw {
    uint32_t m_words[9]; // +0x00..+0x23
};

// SwfMinimapHud pool entry metadata (52 bytes, align 4).
struct G4SwfMinimapPool {
    G4VectorRaw        m_entries;   // +0x00..+0x0b (std::vector<Entry52>)
    G4SwfCharHandleRaw m_container; // +0x0c..+0x2f (gameswf::CharacterHandle)
    uint32_t           m_reserved;  // +0x30..+0x33
};

namespace glitch {
namespace scene {

// Abstract scene LOD change callback (original: glitch::scene::ILodChangeCallback,
// vtable off_204A6F0 [3 slots: D1, D0, pure], sizeof == 0x04, dsize == 0x04, align == 4).
class ILodChangeCallback {
public:
    ILodChangeCallback() = default;
    virtual ~ILodChangeCallback();                                      // [0..1] D1 (0x5e6ab0), D0 (0x5e7540)
    virtual void operator()(uint32_t a, uint32_t b, uint32_t c) = 0;    // [2]    +0x08 (__cxa_pure_virtual)

    static void VerifyLayout();
};

// Abstract scene batch event callback (original: glitch::scene::IOnBatchEventCallback,
// vtable off_204A738 [3 slots: D1, D0, pure], sizeof == 0x04, dsize == 0x04, align == 4).
class IOnBatchEventCallback {
public:
    IOnBatchEventCallback() = default;
    virtual ~IOnBatchEventCallback();                                   // [0..1] D1 (0x5e6050), D0 (0x5e76c0)
    virtual void operator()(uint32_t eventId, const void *matPtr) = 0;  // [2]    +0x08 (__cxa_pure_virtual)

    static void VerifyLayout();
};

} // namespace scene
} // namespace glitch

// WorldPart embedded batch-event callback (original: OnBatchEventCallback / TU03,
// vtable off_204A750 [3 slots], C++ base: glitch::scene::IOnBatchEventCallback,
// sizeof == 0x0c [12 B], dsize == 0x0c, align == 4).
class OnBatchEventCallback : public glitch::scene::IOnBatchEventCallback {
public:
    OnBatchEventCallback() = default;
    ~OnBatchEventCallback() override;                                   // [0..1] D1 (0x5e6af0), D0 (0x5e7510)
    void operator()(uint32_t eventId, const void *matPtr) override;     // [2]    +0x08 (0x6020a0) [g4r]

    static void VerifyLayout();

    uint32_t   m_eventType;                                             // +0x04 (0 or 1)
    WorldPart *m_owner;                                                 // +0x08
};

// Streaming world partition (original: WorldPart.cpp / TU03,
// vtables off_204A708 [+0, 5 slots] / off_204A724 [+12, 3 slots, top=-12],
// C++ bases: XmlMap (+0), glitch::scene::ILodChangeCallback (+12),
// C1: 0x5eca40 [g4r], D1: 0x5fb1d0, sizeof == 0x1c4 [452 B], dsize == 0x1c4, align == 4).
// Tag MUST be `struct` to match DecompForwardDecls.h:13533.
struct WorldPart : public XmlMap, public glitch::scene::ILodChangeCallback {
    WorldPart();                                                        // C1: 0x5eca40 [g4r]

    void DeclareProperties() override;                                  // [0]    +0x00 (0x5e9680)
    void PostLoadProperties() override;                                 // [1]    +0x04 (0x5e6b10, nop)
    ~WorldPart() override;                                              // [2..3] D1 (0x5fb1d0), D0 (0x5fb4b0), Thn12 (0x5fb1c0/0x5fb4a0)
    void operator()(uint32_t a, uint32_t b, uint32_t c) override;       // [4]    +0x10 (0x5e6b30, nop), Thn12 (0x5e6b20)

    static void VerifyLayout();

    int32_t              m_partId;                                      // +0x10 (-1)
    volatile int32_t    *m_ref14;                                       // +0x14 (sub_5459C0)
    volatile int32_t    *m_ref18;                                       // +0x18 (sub_5459C0)
    uint32_t            *m_vbaseRef1C;                                  // +0x1c (vbase -16 + sub_5459C0)
    void                *m_pvsDatabase;                                 // +0x20 (glitch::scene::CPVSDatabase*)
    volatile int32_t    *m_ref24;                                       // +0x24 (sub_5459C0)
    volatile int32_t    *m_ref28;                                       // +0x28 (sub_5459C0)
    void                *m_vcall2C;                                     // +0x2c (vcall +4 drop)
    void                *m_vcall30;                                     // +0x30 (vcall +4 drop)
    uint32_t            *m_vbaseRef34;                                  // +0x34 (vbase -16 + sub_5459C0)
    uint32_t             m_colladaFactoryVptr;                          // +0x38 (&off_205ED28 / &off_20490A8)
    G4VectorRaw          m_colladaFactoryVec;                           // +0x3c..+0x47 (sub_5EDFE0 + gll_operator_delete_arr)
    OnBatchEventCallback m_batchCallback0;                              // +0x48..+0x53 (type 0)
    OnBatchEventCallback m_batchCallback1;                              // +0x54..+0x5f (type 1)
    G4CowStringSlot      m_partName;                                    // +0x60
    G4RbTreeRaw          m_segmentMaps[6];                              // +0x64..+0xf3 (6 x 24B SSegmentExt RB-trees)
    G4RbTreeRaw          m_uintMapF4;                                   // +0xf4..+0x10b (24B uint->uint RB-tree)
    G4DequeRaw           m_deque10C;                                    // +0x10c..+0x133
    G4DequeRaw           m_deque134;                                    // +0x134..+0x15b
    uint32_t             m_runtimeData15C[12];                          // +0x15c..+0x18b
    G4RbTreeRaw          m_uintPairMap18C;                              // +0x18c..+0x1a3 (24B uint->pair RB-tree)
    G4CowStringSlot      m_physicsFile;                                 // +0x1a4 (XML "physicsFile")
    G4CowStringSlot      m_leveldesign;                                 // +0x1a8 (XML "leveldesign")
    G4CowStringSlot      m_graphicalMap;                                // +0x1ac (XML "graphicalMap")
    G4CowStringSlot      m_physicalMap;                                 // +0x1b0 (XML "physicalMap")
    G4CowStringSlot      m_dlcId;                                       // +0x1b4 (XML "dlcId")
    G4CowStringSlot      m_roadMap;                                     // +0x1b8 (XML "roadMap")
    G4CowStringSlot      m_roadMapInfo;                                 // +0x1bc (XML "roadMapInfo")
    uint32_t             m_flags1C0;                                    // +0x1c0
};

// Pure abstract video playback interface (original: IMediaPlayer / TU20,
// vtable off_206B1B8 [5 pure slots, NO virtual destructor], sizeof == 0x04, dsize == 0x04, align == 4).
class IMediaPlayer {
public:
    IMediaPlayer() = default;
    virtual void playMovie(const char *path) = 0;                       // [0] +0x00 (__cxa_pure_virtual)
    virtual void playMovie() = 0;                                       // [1] +0x04 (__cxa_pure_virtual)
    virtual void stopMovie() = 0;                                       // [2] +0x08 (__cxa_pure_virtual)
    virtual void pauseMovie() = 0;                                      // [3] +0x0c (__cxa_pure_virtual)
    virtual bool isFinish() = 0;                                        // [4] +0x10 (__cxa_pure_virtual)

    static void VerifyLayout();
};

// Android video playback stub/bridge (original: MediaPlayerAndroid / TU20,
// vtable off_206B1D8 [5 slots], C++ base: IMediaPlayer, sizeof == 0x04, dsize == 0x04, align == 4).
class MediaPlayerAndroid : public IMediaPlayer {
public:
    MediaPlayerAndroid() = default;
    void playMovie(const char *path) override;                          // [0] +0x00 (0xbc19a0, nop)
    void playMovie() override;                                          // [1] +0x04 (0xbc19b0, nop)
    void stopMovie() override;                                          // [2] +0x08 (0xbc19c0, nop)
    void pauseMovie() override;                                         // [3] +0x0c (0xbc19d0, nop)
    bool isFinish() override;                                           // [4] +0x10 (0xbc19e0 -> true)

    static void VerifyLayout();
};

// Abstract HUD rendering backend interface (original: IGraphicHUD / TU11,
// vtable off_205B6A8 [21 slots: 17 pure + D1/D0 + 2 pure], sizeof == 0x04, dsize == 0x04, align == 4).
// Zero-PCH base of PCH-blocked SwfHud (which also inherits MenuFlashBase -> gameswf::FlashFX).
class IGraphicHUD {
public:
    IGraphicHUD() = default;
    virtual void Initialize() = 0;                                      // [0]  +0x00
    virtual void Finalize() = 0;                                        // [1]  +0x04
    virtual void ReleaseControllerId(int32_t id) = 0;                   // [2]  +0x08
    virtual void SetVisible(const char *name, bool vis, const char *ctx) = 0; // [3] +0x0c
    virtual bool IsVisible(const char *name, const char *ctx) = 0;      // [4]  +0x10
    virtual void CallMethod(const char *name, const char *method,
                            const int32_t &argc, const char *ctx,
                            const int32_t *args) = 0;                   // [5]  +0x14
    virtual void Execute(const char *name, bool flag,
                         const char *arg, const char *ctx) = 0;         // [6]  +0x18
    virtual void InitElement(const char *name, const char *ctx) = 0;    // [7]  +0x1c
    virtual void GlobalToLocal(const char *name, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool flag) = 0; // [8] +0x20
    virtual void LocalToGlobal(const char *name, int32_t x, int32_t y,
                               int32_t &outX, int32_t &outY, bool flag) = 0; // [9] +0x24
    virtual void SetValue(const char *name, float val,
                          const char *prop, const char *ctx) = 0;       // [10] +0x28
    virtual void SetValue(const char *name, const char *val,
                          const char *prop, const char *ctx) = 0;       // [11] +0x2c
    virtual void SetTransparency(const char *name, float alpha,
                                 const char *ctx) = 0;                  // [12] +0x30
    virtual void SetPosition(float x, float y,
                             const char *name, const char *ctx) = 0;    // [13] +0x34
    virtual void RegisterTouchEvent(const char *name, HudElement *elem,
                                    const char *ctx) = 0;               // [14] +0x38
    virtual bool SetWorldToScreenPosition(const G4Vec3f &pos, const char *name,
                                          bool clamp, void *smoothVal) = 0; // [15] +0x3c
    virtual void GetViewport(G4Rectf &outRect) = 0;                     // [16] +0x40
    virtual ~IGraphicHUD();                                             // [17..18] D1 (0x818810), D0 (0x818b00)
    virtual int32_t GetValue(const char *name, const char *prop,
                             const char *ctx, bool flag) = 0;           // [19] +0x4c
    virtual void GetBound(const char *name, bool flag,
                          G4Rectf &outRect, const char *ctx) = 0;       // [20] +0x50

    static void VerifyLayout();
};

// GraphicHUD pImpl wrapper owned by CHudManager (original: GraphicHUD / TU11,
// vtable off_205B428 [2 slots: D1, D0], C1: 0x801ba0, sizeof == 0x08, dsize == 0x08, align == 4).
// Tag MUST be `class` to match Game/HUD/HudElement.h:5.
class GraphicHUD {
public:
    explicit GraphicHUD(IGraphicHUD *impl);                             // C1: 0x801ba0
    virtual ~GraphicHUD();                                              // [0..1] D1 (0x7f3fe0), D0 (0x7f4190)

    static void VerifyLayout();

    IGraphicHUD *m_impl;                                                // +0x04
};

// Flash minimap HUD controller owned by MiniMap (original: SwfMinimapHud / TU11,
// vtable off_205B208 [2 slots: D1, D0], C1: 0x812060 [g4r], sizeof == 0x94 [148 B], dsize == 0x94, align == 4).
// Tag MUST be `class` to match Game/HUD/MiniMap.h:6.
class SwfMinimapHud {
public:
    explicit SwfMinimapHud(IGraphicHUD *hud);                           // C1: 0x812060 [g4r]
    virtual ~SwfMinimapHud();                                           // [0..1] D1 (0x80e610), D0 (0x80e760)

    static void VerifyLayout();

    G4SwfMinimapPool   m_iconPool0;                                     // +0x04..+0x37 (52 B)
    G4SwfMinimapPool   m_iconPool1;                                     // +0x38..+0x6b (52 B)
    IGraphicHUD       *m_graphicHud;                                    // +0x6c
    G4SwfCharHandleRaw m_rootHandle;                                    // +0x70..+0x93 (36 B)
};

// Handleable particle/audio visual effect instance (original: VFX.cpp / TU10,
// vtable off_205A260 [2 slots: D1 (0x7b76e0 [g4r]), D0 (0x7b7870)],
// C++ base: Gangstar::Handleable (+0, 28 B), C1: 0x7ac2b0,
// sizeof == 0x14c [332 B], dsize == 0x14c, align == 4).
// Tag MUST be `struct` to match DecompForwardDecls.h:284.
// ARM32 ABI NOTE: m_emitter at +0x12c (4 mod 8!) uses align-4 G4VoxEmitterHandleFull.
struct VFX : public Gangstar::Handleable {
    VFX();                                                              // C1: 0x7ac2b0
    ~VFX() override;                                                    // [0..1] D1 (0x7b76e0 [g4r]), D0 (0x7b7870)

    static void VerifyLayout();

    uint32_t               m_vfxHeader1C[4];                            // +0x1c..+0x2b
    G4DequeRaw             m_vfxDeque2C;                                // +0x2c..+0x53 (40 B)
    G4CowStringSlot        m_str54;                                     // +0x54
    uint32_t               m_vfxData58[19];                             // +0x58..+0xa3 (76 B)
    G4Mat4f                m_transform;                                 // +0xa4..+0xe3 (64 B)
    uint32_t               m_vfxDataE4[4];                              // +0xe4..+0xf3 (16 B)
    G4CowStringSlot        m_strF4;                                     // +0xf4
    uint32_t               m_vfxDataF8[2];                              // +0xf8..+0xff (8 B)
    uint32_t               m_handle100;                                 // +0x100 (sub_5F76C0)
    uint32_t               m_handle104;                                 // +0x104 (sub_5F76C0)
    uint32_t              *m_ptr108;                                    // +0x108 (sub_5EDFE0)
    uint32_t               m_vfxData10C[4];                             // +0x10c..+0x11b (16 B)
    uint32_t              *m_ptr11C;                                    // +0x11c (sub_7A98F0 / g4r_7b6610 / sub_5EDFE0)
    uint32_t              *m_refObj120;                                 // +0x120 (intrusive vbase -12 drop)
    uint32_t               m_vfxData124[2];                             // +0x124..+0x12b (8 B)
    G4VoxEmitterHandleFull m_emitter;                                   // +0x12c..+0x14b (32 B, 4 mod 8 -> MUST stay align 4!)
};
