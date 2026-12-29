#pragma once
// Phase 2 Wave 28A Completion: gameswf::SceneNode (1 VTT class, 2 ZTCs, 79 slots).
// Completes 100% of namespace gameswf::* (114 / 114 polymorphic classes).
// 100% Zero-PCH; verified against v1.8.2f x86 libGangstar4.so and ARM32 Clang.

#include <cstddef>
#include <cstdint>
#include <type_traits>

#include "Core/Utils/DecompTypes.h"
#include "GlitchLegacyFwd.h"
#include "gameswf/GameSwfCharacterTypes.h"

namespace gameswf {

namespace SceneNodeParameters { struct Self; }

// gameswf::SceneNode (x86 _ZTV 0x208f1e0, 372 B, 3 subs, 72 pri slots, _ZTT 32 B, 2 ZTCs, sizeof=584, nvsize=572)
class SceneNode : public glitch::scene::ISceneNode {
public:
    struct Self { uint8_t opaque[256]; };

    SceneNode() = default;
    ~SceneNode() override;                                                       // derived-only cleanup (w[65..68], w[131..138]; ~ISceneNode runs via C++)
    void onRegisterSceneNodeInternal(const void *ctx) override;                  // [4]
    const glitch::core::aabbox3d<float> &getBoundingBox() const override;        // [15]
    void getCullingData(glitch::scene::ICullingDataConsumer &consumer) override; // [21]
    G4GlitchIntrusivePtrSret clone() const override;                             // [56] SRET
    virtual void render(void *ctx);                                              // [71]

    uint32_t m_swfNodeFields[78]; // +0x104..+0x23b (312 B -> nvsize == 572, vbases @ +572/+576, sizeof == 584)

    // Legacy static methods
    static void Construct(Self *self, gameswf::Player::Self *a2, glitch::scene::ISceneNode::Self *a3, const gameswf::SceneNodeParameters::Self *a4);
    static void Construct(Self *self, int *vtt, gameswf::Player::Self *a3, glitch::scene::ISceneNode::Self *a4, const gameswf::SceneNodeParameters::Self *a5);
    static gameswf::Player::Self *updateInverseTransform(Self *self);
    static int getCullingData(Self *self, glitch::scene::ICullingDataConsumer *a2);
    static void vthunk_Destroy(Self *self);
    static void Destroy(Self *self);
    static void Destroy(Self *self, uint32_t *a2);
    static unsigned int *collectUVs(int a1, uint32_t *a2, glitch::video::SVertexStream::Self *a3, signed int a4);
    static int initCorners(Self *self);
    static void buildDlist(Self *self, gameswf::Character::Self *a2);
    static int onRegisterSceneNodeInternal(Self *self);
    static int getCollisionUV(int a1, float *a2, float *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, float a36, float a37, float a38, int a39, int a40, float a41, float a42, float a43, float a44, float a45, float a46, int a47, float a48, float a49, float a50, int a51, float a52, float a53, float a54, int a55, float a56, float a57, float a58, int a59, float a60, float a61, float a62, int a63, float a64);
    static float *getLocalMouse(Self *self, gameswf::Character::Self *a2, float *a3, float *a4);
    static int *getWorldMouse(Self *self, int *a2, int *a3);
    static void render();
    static char *getBoundingBox(Self *self);
    static Self *clone(Self *self);

    // Legacy template shims
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Self *>::value && g4_can_pass<A2, gameswf::Character::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0>
    static inline float *getLocalMouse(A1 a1, A2 a2, A3 a3, A4 a4) { return getLocalMouse(g4_arg_cast<Self *>(a1), g4_arg_cast<gameswf::Character::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
    template <typename... A>
    static inline gameswf::Player::Self *updateInverseTransform(A&&... a) { return g4_adapt_call(static_cast<gameswf::Player::Self *(*)(Self *)>(&SceneNode::updateInverseTransform), a...); }
};

} // namespace gameswf
